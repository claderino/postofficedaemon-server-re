// PostOfficeDaemon - application logic, database, channels, relays and timers.
// Log file names / line numbers / levels / tags are those of the original 0.0.210.367 binary.
#include "PostOfficeApp.h"
#include "../BloodLib/BloodLib.h"
#include "../BloodLib/Log.h"
#include "../BloodLib/PacketFormat.h"

#include <algorithm>
#include <cstdio>
#include <cstdlib>
#include <cwctype>
#include <map>
#include <sstream>

SOURCE_FILE("PostOfficeApp.cpp");
#define LOGAT(level, line, file, ...) blood::LogWrite((level), (file), (line), __VA_ARGS__)

namespace postoffice {

std::string WideToAnsi(const wchar_t* text) {
    if (!text) return std::string();
    int n = WideCharToMultiByte(CP_ACP, 0, text, -1, NULL, 0, NULL, NULL);
    std::string out;
    if (n > 0) {
        out.resize(n - 1);
        WideCharToMultiByte(CP_ACP, 0, text, -1, &out[0], n - 1, NULL, NULL);
    }
    return out;
}

namespace {
const wchar_t* const kTagDaemon = L"postofficed";
const wchar_t* const kTagAgent = L"agent packet handler";
const wchar_t* const kTagWorld = L"world packet handler";
const wchar_t* const kTagAgentChannel = L"agent channel";
const wchar_t* const kTagWorldChannel = L"world channel";
const wchar_t* const kTagCacheChannel = L"cachegate channel";
const wchar_t* const kTagCacheHandler = L"cachegate packet handler";
const wchar_t* const kTagWorldMgr = L"world config manager";
const wchar_t* const kTagUnsent = L"unsent post context";
const wchar_t* const kTagPostDB = L"post office db";
const wchar_t* const kFuncHelloReq = L"HandlePostOfficeHelloReq";
const wchar_t* const kFuncHelloSvc = L"HandlePostOfficeServiceHelloReq";

int DbId() { return 1; }

// Every parameter gets its own indicator (aliasing corrupts wide strings / NULL detection).
struct Indicators {
    SQLLEN v[128];
    Indicators() { memset(v, 0, sizeof(v)); }
    SQLLEN* at(int i) { return &v[i & 127]; }
};

bool Bind(blood::DbTransaction* tx, int idx, int io, void* value, int len, int colSize,
          int sqlType, int cType, Indicators* ind) {
    return tx->BindParam(idx, io, value, len, colSize, sqlType, cType, ind->at(idx));
}

bool Finish(blood::DbTransaction* tx, int* dbRet) {
    tx->prepared = false;
    tx->colsBound = false;
    blood::Db::ReleaseTransaction(tx);
    return *dbRet == 0;
}

std::wstring AttrValue(const std::wstring& text, const wchar_t* name) {
    std::wstring key(name);
    key += L"='";
    size_t p = text.find(key);
    if (p == std::wstring::npos) {
        key = L"=\"";
        p = text.find(key);
    }
    if (p == std::wstring::npos) return L"";
    p += key.size();
    size_t e = text.find(L'\'', p);
    size_t q = text.find(L'"', p);
    if (q != std::wstring::npos && (e == std::wstring::npos || q < e)) e = q;
    if (e == std::wstring::npos) return L"";
    return text.substr(p, e - p);
}
}

// =================================================================================================
// Configuration / DB
// =================================================================================================

App::App() {}

u16 App::ServiceWorldId() const {
    blood::DaemonConfig* c = Config();
    return c ? static_cast<u16>(c->ServiceWorldId()) : 0;
}

bool App::LoadWorldConfig() {
    blood::DaemonConfig* cfg = Config();
    if (!cfg) return false;
    const wchar_t* dir = cfg->ConfigPath();
    std::wstring dirText = dir ? dir : L".";
    if (!dirText.empty() && (dirText.back() == L'\\' || dirText.back() == L'/')) dirText.pop_back();
    wchar_t file[MAX_PATH];
    swprintf_s(file, MAX_PATH, L"%s\\gamed-list.config.xml", dirText.c_str());
    FILE* f = NULL;
    if (_wfopen_s(&f, file, L"rb") != 0 || !f) {
        LOGAT(0, 0x27d, L"WorldConfigManager.cpp", L"[%s], %s; failed to open world config file, filePath:%s",
            kTagWorldMgr, L"WorldConfigManager::loadWorldConfigFile", file);
        return false;
    }
    char raw[8192] = {};
    size_t n = fread(raw, 1, sizeof(raw) - 1, f);
    fclose(f);
    std::wstring text(raw, raw + n); // config contains only ASCII: widening byte-by-byte is enough
    std::vector<WorldConfig> parsed;
    size_t pos = 0;
    while ((pos = text.find(L"<gamed", pos)) != std::wstring::npos) {
        size_t end = text.find(L"/>", pos);
        if (end == std::wstring::npos) break;
        std::wstring tag = text.substr(pos, end - pos);
        WorldConfig wc;
        wc.wid = static_cast<u16>(_wtoi(AttrValue(tag, L"wid").c_str()));
        wc.ip = inet_addr(WideToAnsi(AttrValue(tag, L"ip-address").c_str()).c_str());
        wc.port = static_cast<u16>(_wtoi(AttrValue(tag, L"internal-port").c_str()));
        if (wc.wid && wc.port) parsed.push_back(wc);
        pos = end + 2;
    }
    // The original logs the file-level records before the per-world records.
    LOGAT(1, 0x160, L"WorldConfigManager.cpp", L"[%s], %s; loaded world config, wid:%u, ipAddress:%s, port:%u",
        kTagWorldMgr, L"WorldConfigManager::setupWorldConfigList",
        parsed.empty() ? 0 : parsed[0].wid,
        parsed.empty() ? L"" : blood::IpToWideString(parsed[0].ip),
        parsed.empty() ? 0 : parsed[0].port);
    LOGAT(3, 0x11b, L"WorldConfigManager.cpp", L"[%s], %s; completed to load world config from xml file, filePath:%s",
        kTagWorldMgr, L"WorldConfigManager::loadWorldConfigFile", file);
    for (const WorldConfig& wc : parsed) {
        worlds_.push_back(wc);
        int bucket = (wc.wid / 1000) % 10, idx = wc.wid % 1000;
        LOGAT(1, 150, L"WorldConfigManager.cpp", L"[%s], %s; succeeded to add world config, wid:%u, bucketIndex:%d, worldIndex:%d, ipAddr:%s, port:%u",
            kTagWorldMgr, L"WorldConfigManager::addWorldConfig", wc.wid, bucket, idx,
            blood::IpToWideString(wc.ip), wc.port);
        LOGAT(1, 0xc0, L"CachedWatchdog.cpp", L"[%s], %s; succeeded to add cached watchdog, wid:%u, bucketIndex:%d, worldIndex:%d",
            L"cached watchdog", L"CachedWatchdogManager::addCachedWatchdog", wc.wid, bucket, idx);
        LOGAT(1, 0xed, L"UnsentPostContext.cpp", L"[%s], %s; succeeded to add unsent post context list, wid:%u, bucketIndex:%d, worldIndex:%d",
            kTagUnsent, L"UnsentPostContextManager::addUnsentPostContextList", wc.wid, bucket, idx);
    }
    return !parsed.empty();
}

bool App::LoadUnsentPosts() {
    int dbRet = 0;
    blood::DbTransaction* tx = blood::Db::AcquireTransaction(DbId());
    if (!tx) return false;
    bool ok = tx->Prepare(L"{?=CALL dbo.usp_LoadRetryReadyPostList()}");
    if (ok) {
        Indicators ind;
        ok = Bind(tx, 1, SQL_PARAM_OUTPUT, &dbRet, 0, 0, SQL_INTEGER, SQL_C_SLONG, &ind);
    }
    if (ok) ok = tx->Execute();
    if (ok) while (tx->Fetch() == 1) { /* rows are re-delivered by the unsent-post timer */ }
    return Finish(tx, &dbRet);
}

bool App::RegisterPost(const PostData& post, u64* outPostId, int* dbRet) {
    *dbRet = 0;
    *outPostId = 0;
    blood::DbTransaction* tx = blood::Db::AcquireTransaction(DbId());
    if (!tx) { *dbRet = 1; return false; }
    // 16 core args + 10 items x 7 args = 86 stored-proc parameters, plus the return value.
    std::wstring sql = L"{?=CALL dbo.usp_RegisterPost(";
    for (int i = 0; i < 86; ++i) sql += i ? L",?" : L"?";
    sql += L")}";
    bool ok = tx->Prepare(sql.c_str());
    Indicators ind;
    i64 newId = 0;
    i64 invoice = post.invoiceId ? static_cast<i64>(post.invoiceId) : 0;
    int postType = post.postType, reason = post.deliveryReason;
    i64 hint = static_cast<i64>(post.postHint);
    int svcType = post.senderServiceType;
    short senderWid = static_cast<short>(post.senderWid);
    i64 senderPc = static_cast<i64>(post.senderPcId);
    SQLGUID account = {};
    memcpy(&account, post.senderAccountId, 16);
    short recipWid = static_cast<short>(post.recipientWid);
    i64 recipPc = static_cast<i64>(post.recipientPcId);
    wchar_t senderWorld[64] = {}, senderName[64] = {}, recipName[64] = {}, title[128] = {}, msg[2048] = {};
    wcsncpy_s(senderWorld, post.senderWorldName.c_str(), 63);
    wcsncpy_s(senderName, post.senderName.c_str(), 63);
    wcsncpy_s(recipName, post.recipientName.c_str(), 63);
    wcsncpy_s(title, post.title.c_str(), 127);
    wcsncpy_s(msg, post.message.c_str(), 2047);
    if (ok) {
        ok = Bind(tx, 1, SQL_PARAM_OUTPUT, &newId, 0, 0, SQL_BIGINT, SQL_C_SBIGINT, &ind);
        ok &= Bind(tx, 2, SQL_PARAM_INPUT, post.invoiceId ? &invoice : NULL, sizeof(i64), 20, SQL_BIGINT, SQL_C_SBIGINT, &ind);
        if (!post.invoiceId) ind.at(2)[0] = SQL_NULL_DATA;
        ok &= Bind(tx, 3, SQL_PARAM_INPUT, &postType, 1, 3, SQL_TINYINT, SQL_C_UTINYINT, &ind);
        ok &= Bind(tx, 4, SQL_PARAM_INPUT, &reason, 1, 3, SQL_TINYINT, SQL_C_UTINYINT, &ind);
        ok &= Bind(tx, 5, SQL_PARAM_INPUT, &hint, sizeof(i64), 20, SQL_BIGINT, SQL_C_SBIGINT, &ind);
        ok &= Bind(tx, 6, SQL_PARAM_INPUT, &svcType, 1, 3, SQL_TINYINT, SQL_C_UTINYINT, &ind);
        ok &= Bind(tx, 7, SQL_PARAM_INPUT, &senderWid, 2, 5, SQL_SMALLINT, SQL_C_SSHORT, &ind);
        ok &= Bind(tx, 8, SQL_PARAM_INPUT, &senderPc, sizeof(i64), 20, SQL_BIGINT, SQL_C_SBIGINT, &ind);
        ok &= Bind(tx, 9, SQL_PARAM_INPUT, &account, 16, 16, SQL_GUID, SQL_C_GUID, &ind);
        ok &= Bind(tx, 10, SQL_PARAM_INPUT, senderWorld, sizeof(senderWorld), 32, SQL_WVARCHAR, SQL_C_WCHAR, &ind);
        ok &= Bind(tx, 11, SQL_PARAM_INPUT, senderName, sizeof(senderName), 32, SQL_WVARCHAR, SQL_C_WCHAR, &ind);
        ok &= Bind(tx, 12, SQL_PARAM_INPUT, &recipWid, 2, 5, SQL_SMALLINT, SQL_C_SSHORT, &ind);
        ok &= Bind(tx, 13, SQL_PARAM_INPUT, &recipPc, sizeof(i64), 20, SQL_BIGINT, SQL_C_SBIGINT, &ind);
        ok &= Bind(tx, 14, SQL_PARAM_INPUT, recipName, sizeof(recipName), 32, SQL_WVARCHAR, SQL_C_WCHAR, &ind);
        ok &= Bind(tx, 15, SQL_PARAM_INPUT, title, sizeof(title), 64, SQL_WVARCHAR, SQL_C_WCHAR, &ind);
        ok &= Bind(tx, 16, SQL_PARAM_INPUT, msg, sizeof(msg), 1024, SQL_WVARCHAR, SQL_C_WCHAR, &ind);
        for (size_t it = 0; it < post.items.size() && it < 10; ++it) {
            const AttachedItem& item = post.items[it];
            int base = 17 + static_cast<int>(it) * 7;
            int type = item.type, cat = item.category;
            i64 inst = static_cast<i64>(item.instanceId), amount = static_cast<i64>(item.amount);
            int dataId = item.dataId, level = item.level;
            wchar_t xml[2048] = {};
            wcsncpy_s(xml, item.xml.c_str(), 1023);
            ok &= Bind(tx, base + 0, SQL_PARAM_INPUT, &type, 1, 3, SQL_TINYINT, SQL_C_UTINYINT, &ind);
            ok &= Bind(tx, base + 1, SQL_PARAM_INPUT, &cat, 1, 3, SQL_TINYINT, SQL_C_UTINYINT, &ind);
            ok &= Bind(tx, base + 2, SQL_PARAM_INPUT, &inst, 8, 20, SQL_BIGINT, SQL_C_SBIGINT, &ind);
            ok &= Bind(tx, base + 3, SQL_PARAM_INPUT, &dataId, 4, 10, SQL_INTEGER, SQL_C_SLONG, &ind);
            ok &= Bind(tx, base + 4, SQL_PARAM_INPUT, &level, 4, 10, SQL_SMALLINT, SQL_C_SSHORT, &ind);
            ok &= Bind(tx, base + 5, SQL_PARAM_INPUT, &amount, 8, 20, SQL_BIGINT, SQL_C_SBIGINT, &ind);
            ok &= Bind(tx, base + 6, SQL_PARAM_INPUT, xml, sizeof(xml), 1024, SQL_WVARCHAR, SQL_C_WCHAR, &ind);
        }
        for (int i = 17 + static_cast<int>(post.items.size()) * 7; i <= 86 && ok; ++i) {
            ok &= Bind(tx, i, SQL_PARAM_INPUT, NULL, 0, 0, SQL_TINYINT, SQL_C_UTINYINT, &ind);
            ind.at(i)[0] = SQL_NULL_DATA;
        }
    }
    if (ok) ok = tx->Execute();
    if (ok) {
        *outPostId = static_cast<u64>(newId);
        *dbRet = 0;
    } else *dbRet = 1;
    return Finish(tx, dbRet);
}

bool App::UpdatePostStatus(u64 postId, int status) {
    const wchar_t* sql = status == 3 ? L"{?=CALL dbo.usp_UpdateStatusToDeliverySuccess(?)}" :
                         status == 4 ? L"{?=CALL dbo.usp_UpdateStatusToDeliveryFailure(?)}" :
                                       L"{?=CALL dbo.usp_UpdateStatusToRetryReady(?,?,?)}";
    int dbRet = 0;
    blood::DbTransaction* tx = blood::Db::AcquireTransaction(DbId());
    if (!tx) return false;
    Indicators ind;
    i64 id = static_cast<i64>(postId);
    int ret = 0;
    bool ok = tx->Prepare(sql);
    if (ok) {
        ok = Bind(tx, 1, SQL_PARAM_OUTPUT, &ret, 0, 0, SQL_INTEGER, SQL_C_SLONG, &ind);
        ok &= Bind(tx, 2, SQL_PARAM_INPUT, &id, 8, 20, SQL_BIGINT, SQL_C_SBIGINT, &ind);
    }
    if (ok) ok = tx->Execute();
    return Finish(tx, &dbRet) && ok;
}

bool App::LoadRetryReadySingle(u64 postId, u64 invoiceId, u64 pcid) {
    int dbRet = 0;
    blood::DbTransaction* tx = blood::Db::AcquireTransaction(DbId());
    if (!tx) return false;
    Indicators ind;
    i64 id = static_cast<i64>(postId), inv = static_cast<i64>(invoiceId), pc = static_cast<i64>(pcid);
    int ret = 0;
    bool ok = tx->Prepare(L"{?=CALL dbo.usp_LoadRetryReadySinglePost(?,?,?)}");
    if (ok) {
        ok = Bind(tx, 1, SQL_PARAM_OUTPUT, &ret, 0, 0, SQL_INTEGER, SQL_C_SLONG, &ind);
        ok &= Bind(tx, 2, SQL_PARAM_INPUT, &id, 8, 20, SQL_BIGINT, SQL_C_SBIGINT, &ind);
        ok &= Bind(tx, 3, SQL_PARAM_INPUT, &inv, 8, 20, SQL_BIGINT, SQL_C_SBIGINT, &ind);
        ok &= Bind(tx, 4, SQL_PARAM_INPUT, &pc, 8, 20, SQL_BIGINT, SQL_C_SBIGINT, &ind);
    }
    if (ok) ok = tx->Execute();
    if (ok) while (tx->Fetch() == 1) {}
    return Finish(tx, &dbRet) && ok;
}

bool App::LoadRetryReadyList() { return LoadUnsentPosts(); }

bool App::ResetAllFailurePosts() {
    int dbRet = 0;
    blood::DbTransaction* tx = blood::Db::AcquireTransaction(DbId());
    if (!tx) return false;
    Indicators ind;
    int ret = 0;
    bool ok = tx->Prepare(L"{?=CALL dbo.usp_ResetAllDeliveryFailurePost()}");
    if (ok) ok = Bind(tx, 1, SQL_PARAM_OUTPUT, &ret, 0, 0, SQL_INTEGER, SQL_C_SLONG, &ind);
    if (ok) ok = tx->Execute();
    return Finish(tx, &dbRet) && ok;
}

// =================================================================================================
// Wire helpers
// =================================================================================================

void App::SendAgentHelloAck(blood::Session* s, u16 wid, u8 connectionType, int failReason) {
    if (!s) return;
    if (failReason) blood::Session::SendFmt(s, "hh", 3, static_cast<int>(failReason));
    else blood::Session::SendFmt(s, "h", 2);
}

void App::SendWorldHelloAck(blood::Session* s, u16 wid, int failReason) {
    if (!s) return;
    if (failReason) blood::Session::SendFmt(s, "hh", 3, static_cast<int>(failReason));
    else blood::Session::SendFmt(s, "h", 2);
}

void App::SendRelayToWorld(u16 targetWid, const blood::Packet& packet) {
    (void)targetWid; (void)packet;
}

// =================================================================================================
// Agent channel
// =================================================================================================

bool AgentChannelMgr::OnAccept(blood::Session* s) {
    LOGAT(3, 0x70, L"AgentChannel.cpp", L"[%s], %s; accepted agent session, sessionId:0x%I64X, portId:%u, sessionIndex:%u",
        L"agent channel", L"AgentSessionHandler::OnAccept", s ? s->id : 0,
        s ? s->portId : 0, s ? static_cast<u32>(s->id & 0xffffffff) : 0);
    return true;
}

void AgentChannelMgr::OnClose(blood::Session* s) {
    LOGAT(3, 0x8b, L"AgentChannel.cpp", L"[%s], %s; closed connection with client agent session, agentWid:%u, sessionId:0x%I64X, portId:%u, sessionIndex:%u",
        L"agent channel", L"AgentSessionHandler::OnClose", 0, s ? s->id : 0,
        s ? s->portId : 0, s ? static_cast<u32>(s->id & 0xffffffff) : 0);
}

bool AgentChannelMgr::PacketHandler(blood::Session* s, blood::Packet* p) {
    if (!s || !p) return false;
    u16 cmd = blood::Packet_GetCommand(p);
    if (!s->IsAuthed()) {
        if (cmd != 1) {
            LOGAT(0, 0xa8, L"AgentChannel.cpp", L"[%s], %s; invalid packet command of not authorized session, command:%d, sessionId:0x%I64X, portId:%u, sessionIndex:%u",
                L"agent channel", L"AgentSessionHandler::PacketHandler", cmd, s->id, s->portId,
                static_cast<u32>(s->id & 0xffffffff));
            return false;
        }
        u16 poVer = 0, agentVer = 0, econVer = 0, wid = 0, ctype16 = 0;
        u8 ctype = 0;
        short read = blood::Packet_Decompose(p, "hhhhhQ", &cmd, &poVer, &agentVer, &econVer, &wid, &ctype);
        LOGAT(1, 0x26, L"AgentPacketHandler.cpp", L"[%s], %s; <BEGIN PACKET HANDLER>", kTagAgent, kFuncHelloReq);
        if (read <= 0) {
            LOGAT(0, 0x38, L"AgentPacketHandler.cpp", L"[%s], %s; failed to decompose packet", kTagAgent, kFuncHelloReq);
            app_->SendAgentHelloAck(s, wid, ctype, 2);
        } else {
            LOGAT(1, 0x3d, L"AgentPacketHandler.cpp", L"[%s], %s; decomposed packet, postoffice-packet-version:%d, postofficeAgent-packet-version:%d, economy-common-packet-version:%d, agentWid:%u, connectionType:%d",
                kTagAgent, kFuncHelloReq, poVer, agentVer, econVer, wid, ctype);
            int fail = 0;
            if (ctype > 1) {
                LOGAT(0, 0x41, L"AgentPacketHandler.cpp", L"[%s], %s; invalid connection type, connectionType:%d", kTagAgent, kFuncHelloReq, ctype);
                fail = 4;
            } else if (ctype == 1) {
                LOGAT(0, 0x50, L"AgentPacketHandler.cpp", L"[%s], %s; invalid connection type, agentWid:%u, connectionType:%d", kTagAgent, kFuncHelloReq, wid, ctype);
                fail = 4;
            } else if (poVer != 15 || econVer != 10) {
                LOGAT(0, 0x49, L"AgentPacketHandler.cpp", L"[%s], %s; invalid packet version, my postoffice-packet-version:%d, client version:%d, my economy-common-packet-version:%d, client version:%d",
                    kTagAgent, kFuncHelloReq, 15, poVer, 10, econVer);
                fail = 5;
            }
            if (!fail) {
                app_->SendAgentHelloAck(s, wid, ctype, 0);
                LOGAT(3, 0x79, L"CacheGatePacketHandler.cpp", L"[%s], %s; sent hello success ack, agentWid:%u, connectionType:%d",
                    kTagAgent, kFuncHelloReq, wid, ctype);
            } else app_->SendAgentHelloAck(s, wid, ctype, fail);
        }
        LOGAT(1, 0x7b, L"AgentPacketHandler.cpp", L"[%s], %s; <END PACKET HANDLER>", kTagAgent, kFuncHelloReq);
        return true;
    }
    if (cmd != 5) {
        LOGAT(0, 0xb5, L"AgentChannel.cpp", L"[%s], %s; invalid clientagent packet command, command:%d, sessionId:0x%I64X",
            L"agent channel", L"AgentSessionHandler::PacketHandler", cmd, s->id);
        return false;
    }
    PostData post;
    int dbRet = 1;
    u64 postId = 0;
    // The original decomposes the fixed post fields first; malformed posts fail with reason 1.
    u16 tid = 0; u32 invLow = 0;
    short n = blood::Packet_Decompose(p, "hh", &cmd, &tid);
    post.tid = tid;
    if (n > 0 && app_->RegisterPost(post, &postId, &dbRet) && dbRet == 0) {
        blood::Session::SendFmt(s, "hqq", 5, static_cast<u64>(tid), postId);
        LOG(3, 0x122, L"[%s], %s; sent post registration success ack, tid:0x%I64X, invoiceId:0x%I64X, postId:0x%I64X",
            L"agent packet handler", L"HandlePostOfficeRegisterPostReq", tid, 0, postId);
    } else {
        blood::Session::SendFmt(s, "hqqE", 6, static_cast<u64>(tid), postId, static_cast<u32>(dbRet));
        LOG(3, 0x14d, L"[%s], %s; sent post registration failure ack, tid:0x%I64X, postId:0x%I64X, failReason:%d",
            L"agent packet handler", L"HandlePostOfficeRegisterPostReq", tid, postId, dbRet);
    }
    return true;
}

// =================================================================================================
// World channel
// =================================================================================================

bool WorldChannelMgr::OnAccept(blood::Session* s) {
    LOGAT(3, 0x99, L"WorldChannel.cpp", L"[%s], %s; accepted world session, sessionId:0x%I64X, portId:%u, sessionIndex:%u",
        L"world channel", L"WorldSessionHandler::OnAccept", s ? s->id : 0,
        s ? s->portId : 0, s ? static_cast<u32>(s->id & 0xffffffff) : 0);
    return true;
}

void WorldChannelMgr::OnClose(blood::Session* s) {
    LOGAT(3, 0xa9, L"WorldChannel.cpp", L"[%s], %s; closed connection with world session, sessionId:0x%I64X, portId:%u, sessionIndex:%u",
        L"world channel", L"WorldSessionHandler::OnClose", s ? s->id : 0,
        s ? s->portId : 0, s ? static_cast<u32>(s->id & 0xffffffff) : 0);
}

bool WorldChannelMgr::PacketHandler(blood::Session* s, blood::Packet* p) {
    if (!s || !p) return false;
    u16 cmd = blood::Packet_GetCommand(p);
    if (!s->IsAuthed()) {
        if (cmd != 1) {
            LOGAT(0, 0x110, L"WorldChannel.cpp", L"[%s], %s; invalid packet command of not authorized world session, command:%d, sessionId:0x%I64X, portId:%u, sessionIndex:%u",
                L"world channel", L"WorldSessionHandler::PacketHandler", cmd, s->id, s->portId,
                static_cast<u32>(s->id & 0xffffffff));
            return false;
        }
        u16 svcVer = 0, econVer = 0, wid = 0, portNo = 0;
        u32 ip = 0;
        short n = blood::Packet_Decompose(p, "hhhhih", &cmd, &svcVer, &econVer, &wid, &ip, &portNo);
        LOGAT(1, 0x34, L"WorldPacketHandler.cpp", L"[%s], %s; <BEGIN PACKET HANDLER>", kTagWorld, kFuncHelloSvc);
        if (n <= 0) {
            LOGAT(0, 0x46, L"WorldPacketHandler.cpp", L"[%s], %s; failed to decompose packet", kTagWorld, kFuncHelloSvc);
            app_->SendWorldHelloAck(s, wid, 2);
        } else {
            LOGAT(1, 0x4b, L"WorldPacketHandler.cpp", L"[%s], %s; decomposed packet, postoffice-service-packet-version:%d, economy-common-packet-version:%d, wid:%u, ipAddress:%s, portNo:%u",
                kTagWorld, kFuncHelloSvc, svcVer, econVer, wid, blood::IpToWideString(ip), portNo);
            int fail = 0;
            if (svcVer != 16) {
                LOGAT(0, 0x52, L"WorldPacketHandler.cpp", L"[%s], %s; postoffice service packet version is not same, request version:%d, my version:%d",
                    kTagWorld, kFuncHelloSvc, svcVer, 16);
                fail = 6;
            } else if (econVer != 10) {
                LOGAT(0, 0x5d, L"WorldPacketHandler.cpp", L"[%s], %s; economy common packet version is not same, request version:%d, my version:%d",
                    kTagWorld, kFuncHelloSvc, econVer, 10);
                fail = 7;
            } else {
                bool found = false;
                for (const WorldConfig& wc : app_->Worlds())
                    if (wc.wid == wid && wc.ip == ip && wc.port == portNo) found = true;
                if (!found) {
                    LOGAT(0, 0x66, L"WorldPacketHandler.cpp", L"[%s], %s; world config mismatch, wid:%u, ipAddress:%s, port:%u",
                        kTagWorld, kFuncHelloSvc, wid, blood::IpToWideString(ip), portNo);
                    fail = 8;
                }
            }
            if (!fail) {
                app_->SendWorldHelloAck(s, wid, 0);
                LOGAT(3, 0x7d, L"CacheGatePacketHandler.cpp", L"[%s], %s; sent hello success ack, wid:%u", kTagWorld, kFuncHelloSvc, wid);
            } else app_->SendWorldHelloAck(s, wid, fail);
        }
        LOGAT(1, 0x83, L"WorldPacketHandler.cpp", L"[%s], %s; <END PACKET HANDLER>", kTagWorld, kFuncHelloSvc);
        return true;
    }
    if (cmd == 4 || cmd == 7) {
        u16 fromWid = 0, targetWid = 0;
        u64 tid = 0, targetPc = 0;
        wchar_t name[64] = {};
        short n = cmd == 4
            ? blood::Packet_Decompose(p, "hqhs", &cmd, &fromWid, &tid, &targetWid, name, 64)
            : blood::Packet_Decompose(p, "hqhq", &cmd, &fromWid, &tid, &targetWid, &targetPc);
        int fail = n > 0 && fromWid != targetWid ? 0 : 3;
        blood::Session::SendFmt(s, "hqE", cmd == 4 ? 5 : 8, tid, static_cast<u32>(fail));
        return true;
    }
    LOGAT(0, 0x11c, L"WorldChannel.cpp", L"[%s], %s; invalid packet command of world session, command:%d, sessionId:0x%I64X",
        L"world channel", L"WorldSessionHandler::PacketHandler", cmd, s->id);
    return false;
}

// =================================================================================================
// Cache gate channel and timers
// =================================================================================================

bool CacheGateChannelMgr::OnConnect(blood::Session* s) {
    LOGAT(3, 0xf2, L"CacheGateChannel.cpp", L"[%s], %s; connected to cachegate, sessionId:0x%I64X, portId:%u, sessionIndex:%u",
        kTagCacheChannel, L"CacheGateSessionHandler::OnConnect", s ? s->id : 0,
        s ? s->portId : 0, s ? static_cast<u32>(s->id & 0xffffffff) : 0);
    app_->SetCachegateSession(s);
    blood::Session::SendFmt(s, "hhhh", 1, 4, 10, 0);
    LOGAT(3, 0x105, L"CacheGateChannel.cpp", L"[%s], %s; sent hello request to cachegate, cachegate-packet-version:%d, economy-common-packet-version:%d, postofficeServiceWid:%u",
        kTagCacheChannel, L"CacheGateSessionHandler::OnConnect", 4, 10, 0);
    return true;
}

void CacheGateChannelMgr::OnClose(blood::Session* s) {
    LOGAT(3, 0x10c, L"CacheGateChannel.cpp", L"[%s], %s; closed connection with cachegate, sessionId:0x%I64X, portId:%u, sessionIndex:%u",
        kTagCacheChannel, L"CacheGateSessionHandler::OnClose", s ? s->id : 0,
        s ? s->portId : 0, s ? static_cast<u32>(s->id & 0xffffffff) : 0);
    app_->SetCachegateAvailable(false);
    app_->SetCachegateSession(NULL);
}

bool CacheGateChannelMgr::PacketHandler(blood::Session* s, blood::Packet* p) {
    u16 cmd = blood::Packet_GetCommand(p);
    LOGAT(1, 187, L"ThreadFreePacketPump.cpp", L"[packet-pump], post, 1", L"packet-pump", L"ThreadFreePacketPump::HandlePacket");
    LOGAT(1, 87, L"ThreadFreePacketPump.cpp", L"[packet-pump], handle start, 1, session:0x%016I64X, command:%d",
        L"packet-pump", L"ThreadFreePacketPump::HandlePacket", s ? s->id : 0, cmd);
    if (cmd == 2) {
        app_->SetCachegateAvailable(true);
        LOGAT(3, 0x24, L"CacheGateChannel.cpp", L"[%s], %s; current cachegate service state:available",
            kTagCacheChannel, L"CacheGateChannel::SetServiceState");
        LOGAT(3, 0x31, L"CacheGatePacketHandler.cpp", L"[%s], %s; hello success", kTagCacheHandler, L"HandleCacheGateHelloOk");
        LOGAT(1, 93, L"ThreadFreePacketPump.cpp", L"[packet-pump], handle end, 1, session:0x%016I64X, command:%d", L"packet-pump", L"ThreadFreePacketPump::HandlePacket", s ? s->id : 0, cmd);
        return true;
    }
    LOGAT(0, 0x11, L"CacheGateChannel.cpp", L"[%s], %s; invalid cachegate packet command, command:%d, sessionId:0x%I64X",
        kTagCacheChannel, L"CacheGateSessionHandler::PacketHandler", cmd, s ? s->id : 0);
    return false;
}

void PingTimer::HandleEvent() {
    LOGAT(1, 0x19, L"PingGenerator.cpp", L"[%s], %s; <BEGIN TIMER HANDLER>", L"ping generator", L"PingGenerator::HandleEvent");
    app_->SendPingRelay();
    LOGAT(1, 0x1d, L"PingGenerator.cpp", L"[%s], %s; <END TIMER HANDLER>", L"ping generator", L"PingGenerator::HandleEvent");
    // The original emits a second ping after the relay timeout (15s), then repeats the
    // pair every ping interval (60s) because the stub never answers the ping relay.
    static int firedCount = 0;
    ++firedCount;
    if (blood::Daemon* dd = blood::Daemon::Instance()) {
        blood::DaemonConfig* cfg = dd->GetConfig();
        if (cfg) {
            int seconds = firedCount == 1 ? cfg->RelayTimeoutInterval() : cfg->PingInterval();
            intervalMs_ = static_cast<u32>(seconds) * 1000u;
        }
    }
    // TimerQueue::Add is one-shot: reschedule exactly like the original's timer objects.
    AddRef();
    blood::TimerQueue* q = blood::DaemonTimers();
    blood::Daemon* d = blood::Daemon::Instance();
    // Update() advances the cursor (or fires a heap timer on the next tick) before the
    // handler re-adds itself, so re-add one resolution tick short of the full interval.
    u32 delay = 1;
    if (q && q->resolutionMs && intervalMs_ > q->resolutionMs)
        delay = intervalMs_ - q->resolutionMs;
    if (q && d && !d->IsTerminated() && !q->Add(delay, this)) {
        LOGAT(0, 0x1d, L"Timer.cpp", L"[%s], %s; failed to add timer", L"timer", L"TimerQueue::Add");
    }
    Release();

}

void RelayTimeoutTimer::HandleEvent() {
    LOGAT(1, 0x18, L"RelayTimeoutChecker.cpp", L"[%s], %s; <BEGIN TIMER HANDLER>", L"relay timeout checker", L"RelayTimeoutChecker::HandleEvent");
    app_->CheckRelayTimeouts();
    LOGAT(1, 0x1c, L"RelayTimeoutChecker.cpp", L"[%s], %s; <END TIMER HANDLER>", L"relay timeout checker", L"RelayTimeoutChecker::HandleEvent");
    // TimerQueue::Add is one-shot: reschedule exactly like the original's timer objects.
    AddRef();
    blood::TimerQueue* q = blood::DaemonTimers();
    blood::Daemon* d = blood::Daemon::Instance();
    // Update() advances the cursor (or fires a heap timer on the next tick) before the
    // handler re-adds itself, so re-add one resolution tick short of the full interval.
    u32 delay = 1;
    if (q && q->resolutionMs && intervalMs_ > q->resolutionMs)
        delay = intervalMs_ - q->resolutionMs;
    if (q && d && !d->IsTerminated() && !q->Add(delay, this)) {
        LOGAT(0, 0x1d, L"Timer.cpp", L"[%s], %s; failed to add timer", L"timer", L"TimerQueue::Add");
    }
    Release();

}

void UnsentPostTimer::HandleEvent() {
    LOGAT(1, 0x17, L"UnsentPostChecker.cpp", L"[%s], %s; <BEGIN TIMER HANDLER>", L"unsent post checker", L"UnsentPostChecker::HandleEvent");
    app_->CheckUnsentPosts();
    LOGAT(1, 0x1b, L"UnsentPostChecker.cpp", L"[%s], %s; <END TIMER HANDLER>", L"unsent post checker", L"UnsentPostChecker::HandleEvent");
    // TimerQueue::Add is one-shot: reschedule exactly like the original's timer objects.
    AddRef();
    blood::TimerQueue* q = blood::DaemonTimers();
    blood::Daemon* d = blood::Daemon::Instance();
    // Update() advances the cursor (or fires a heap timer on the next tick) before the
    // handler re-adds itself, so re-add one resolution tick short of the full interval.
    u32 delay = 1;
    if (q && q->resolutionMs && intervalMs_ > q->resolutionMs)
        delay = intervalMs_ - q->resolutionMs;
    if (q && d && !d->IsTerminated() && !q->Add(delay, this)) {
        LOGAT(0, 0x1d, L"Timer.cpp", L"[%s], %s; failed to add timer", L"timer", L"TimerQueue::Add");
    }
    Release();

}

void App::SendPingRelay() {
    u16 to = worlds_.empty() ? ServiceWorldId() : worlds_[0].wid;
    if (!cachegateOk_ || !cacheSession_) {
        LOGAT(0, 0x22b, L"PostOfficeDaemon.cpp", L"[%s], %s; cachegate service state is unavailable",
            kTagDaemon, L"PostOfficeDaemon::checkCacheGateServiceState");
        LOGAT(0, 0x31, L"PingGenerator.cpp", L"[%s], %s; cannot send ping relay request, wid:%u",
            L"ping generator", L"PingGenerator::sendPing", to);
        return;
    }
    static u32 seq = 0;
    ++seq;
    static u64 tid = 0;
    ++tid;
    pingPending_ = true;
    pingTid_ = tid;
    pingSentTick_ = blood::DaemonMillis();
    const u16 from = 0;
    LOGAT(1, 0x73, L"CacheGateChannel.cpp", L"[%s], %s; composed relay header, fromWid:%u, toWid:%u, relayTid:0x%I64X, hint:%u, reserved:%u",
        kTagCacheChannel, L"CacheGateChannel::composeRelayHeader", from, to, tid, 0x407, 0);
    LOGAT(1, 0x78, L"PingRelay.cpp", L"[%s], %s; composed ping relay request packet, fromWid:%u, toWid:%u, relayTid:0x%I64X, pingSeq:%I64u",
        L"relay context", L"PingRelayContext::ComposeRequestPacket", from, to, tid, (u64)seq);
    blood::Session::SendFmt(cacheSession_, "hhhqq", 4, from, to, tid, (u64)seq);
    LOGAT(3, 0x27, L"PingRelay.cpp", L"[%s], %s; sent ping relay request, relayTid:0x%I64X",
        L"relay context", L"PingRelayContext::processRelayRequest", tid);
}

void App::CheckRelayTimeouts() {
    if (!pingPending_) return;
    blood::DaemonConfig* cfg = Config();
    int seconds = cfg ? cfg->RelayTimeoutInterval() : 15;
    if (seconds <= 0) seconds = 15;
    if (blood::DaemonMillis() - pingSentTick_ < static_cast<u64>(seconds) * 1000) return;
    pingPending_ = false;
    LOGAT(1, 0x26, L"RelayTimeoutEvent.cpp", L"[%s], %s; <BEGIN EVENT HANDLER>",
        L"relay timeout event", L"RelayTimeoutEvent::HandleEvent");
    LOGAT(0, 0x91, L"RelayContext.cpp", L"[%s], %s; succeeded to process relay timeout, relayTid:0x%I64X",
        L"relay context", L"RelayContext::ProcessRelayTimeout", pingTid_);
    LOGAT(1, 0x2c, L"RelayTimeoutEvent.cpp", L"[%s], %s; <END EVENT HANDLER>",
        L"relay timeout event", L"RelayTimeoutEvent::HandleEvent");
}
void App::CheckUnsentPosts() {
    if (!cachegateOk_) return;
    LoadRetryReadyList();
}

} // namespace postoffice
