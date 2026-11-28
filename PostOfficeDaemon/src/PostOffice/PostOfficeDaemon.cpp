// Blade&Soul Post Office Daemon - life cycle, management console and process entry point.
#include "PostOfficeApp.h"
#include "../BloodLib/Log.h"

#include <process.h>
#include <algorithm>
#include <sstream>

SOURCE_FILE("PostOfficeDaemon.cpp");

namespace postoffice {

using blood::u16; using blood::u32; using blood::u64;

namespace {
App* gApp = NULL;
HANDLE gStopEvent = NULL;
HANDLE gManageThread = NULL;
SOCKET gManageSocket = INVALID_SOCKET;

void ManageReply(SOCKET s, const std::string& prefix, const std::string& text) {
    std::string line = prefix + text + " \n";
    send(s, line.c_str(), static_cast<int>(line.size()), 0);
}

// The original management port is a line oriented text console (not a packet port).
unsigned WINAPI ManageThread(void* arg) {
    SOCKET listenSocket = static_cast<SOCKET>(reinterpret_cast<ULONG_PTR>(arg));
    while (gManageSocket == listenSocket) {
        fd_set fds;
        FD_ZERO(&fds); FD_SET(listenSocket, &fds);
        timeval tv = {0, 200000};
        if (select(0, &fds, NULL, NULL, &tv) <= 0) continue;
        SOCKET c = accept(listenSocket, NULL, NULL);
        if (c == INVALID_SOCKET) continue;
        char buf[2048];
        std::string pending;
        while (true) {
            int n = recv(c, buf, sizeof(buf), 0);
            if (n <= 0) break;
            pending.append(buf, n);
            size_t e;
            while ((e = pending.find('\n')) != std::string::npos) {
                std::string line = pending.substr(0, e);
                pending.erase(0, e + 1);
                while (!line.empty() && (line[line.size()-1] == '\r' || line[line.size()-1] == ' '))
                    line.resize(line.size()-1);
                std::string cmd = line.substr(0, line.find(' '));
                std::string upper = cmd;
                std::transform(upper.begin(), upper.end(), upper.begin(),
                               [](unsigned char ch) { return static_cast<char>(toupper(ch)); });
                if (upper == "HELLO") {
                    ManageReply(c, "", "Hello, How are you?");
                } else if (upper == "RESETALLPOSTSTATUS") {
                    ManageReply(c, cmd + " ", gApp->ResetAllFailurePosts()
                        ? "succeeded to reset all delivery failure post [retry ready status]"
                        : "failed to reset all delivery failure post [retry ready status]");
                } else if (upper == "LOADRETRYREADYPOSTLIST") {
                    ManageReply(c, cmd + " ", gApp->LoadRetryReadyList()
                        ? "succeeded to load retry ready post list"
                        : "failed to load retry ready post list");
                } else if (upper == "RESETPOSTSTATUS" || upper == "LOADRETRYREADYSINGLEPOST") {
                    std::istringstream is(line);
                    std::string name, a, b, d;
                    is >> name >> a >> b >> d;
                    u64 pid = strtoull(a.c_str(), NULL, 0);
                    u64 inv = strtoull(b.c_str(), NULL, 0);
                    u64 pc = strtoull(d.c_str(), NULL, 0);
                    char detail[256];
                    if (upper == "RESETPOSTSTATUS") {
                        bool ok = gApp->UpdatePostStatus(pid, 2);
                        if (ok) ManageReply(c, cmd + " ", "succeeded to update post status [retry ready status]");
                        else {
                            snprintf(detail, sizeof(detail),
                                     "failed to update post status [retry ready status], dbRetValue:1, "
                                     "postId:0x%I64X, invoiceId:0x%I64X, recipientPcId:0x%I64X", pid, inv, pc);
                            ManageReply(c, cmd + " ", detail);
                        }
                    } else {
                        bool ok = gApp->LoadRetryReadySingle(pid, inv, pc);
                        if (ok) ManageReply(c, cmd + " ", "succeeded to load retry ready single post");
                        else {
                            snprintf(detail, sizeof(detail),
                                     "failed to load retry ready single post, dbRetValue:0, "
                                     "postId:0x%I64X, invoiceId:0x%I64X, recipientPcId:0x%I64X", pid, inv, pc);
                            ManageReply(c, cmd + " ", detail);
                        }
                    }
                } else if (line.empty() || std::any_of(line.begin(), line.end(), [](unsigned char ch) { return ch < 0x20 && ch != 0x09; })) {
                    ManageReply(c, " ", "failed to decompose command");
                    break;
                } else {
                    ManageReply(c, cmd + " ", "invalid packet command");
                }
            }
        }
        closesocket(c);
    }
    return 0;
}

} // namespace

class PostOfficeDaemon : public blood::Daemon {
public:
    PostOfficeDaemon() {
        app_.SetDaemon(this);
        gApp = &app_;
        memset(&xml_, 0, sizeof(xml_));
    }
    ~PostOfficeDaemon() override { shutdown(); }

    const wchar_t* GetServiceName() override { return L"BnS PostOffice Daemon"; }
    const wchar_t* GetLogTag() override { return L"postofficed"; }
    const wchar_t* GetName() override { return L"Blade&Soul PostOffice Daemon"; }
    const wchar_t* GetDescription() override { return L"Blade&Soul PostOffice Daemon"; }
    int GetTimerInterval() override { return 1000; }
    int GetTimerMaxTime() override { return 30; }
    int GetWorkerThreadCount() override { return GetConfig() ? GetConfig()->WorkerThread() : 0; }
    blood::DaemonConfig* Config() const { return GetConfig(); }

    bool initLog() override;
    bool initialize() override;
    bool initNetwork() override;
    bool onStart() override;
    void shutdown() override;
    bool reload(const wchar_t*, int) override { return true; }
    bool cooldown() override { return true; }
    void setStatus(int status) override { if (GetConsole()) GetConsole()->SetState(status); }

private:
    blood::XmlReaderApi xml_;
    App app_;
    AgentChannelMgr* agentMgr_ = NULL;
    WorldChannelMgr* worldMgr_ = NULL;
    CacheGateChannelMgr* cacheMgr_ = NULL;
    PingTimer* pingTimer_ = NULL;
    RelayTimeoutTimer* relayTimer_ = NULL;
    UnsentPostTimer* unsentTimer_ = NULL;
    bool started_ = false;
};

bool PostOfficeDaemon::initLog() {
    static const wchar_t* func = L"PostOfficeDaemon::initLog";
    if (!blood::XmlReader_Open(&xml_)) {
        LOG(0, 0x98, L"[%s], %s; failed to load config, config:0x%p", L"postofficed", func, (void*)NULL);
        return false;
    }
    blood::DaemonConfig* config = new blood::DaemonConfig();
    if (!config->Load(ConfigPath(), &xml_)) {
        LOG(0, 0x98, L"[%s], %s; failed to load config, config:0x%p", L"postofficed", func, (void*)config);
        delete config;
        blood::XmlReader_Close(&xml_);
        return false;
    }
    SetConfig(config);
    if (config->RootPath() && config->RootPath()[0]) SetCurrentDirectoryW(config->RootPath());

    blood::Log* log = GetLog();
    blood::LogMedia* consoleMedia = dynamic_cast<blood::LogMedia*>(GetConsole());
    if (log && consoleMedia && !log->AddMedia(consoleMedia)) {
        LOG(0, 0xc0, L"[%s], %s; failed to initialize console media", L"postofficed", func);
        return false;
    }
    blood::LogFile* logFile = new blood::LogFile(GetLogTag(), config->LogPath(), StartTime(), GetCurrentProcessId());
    if (log && !log->AddMedia(logFile)) {
        LOG(0, 0xc4, L"[%s], %s; failed to initialize log file media", L"postofficed", func);
        return false;
    }
    if (config->WorkerThread() < 0 || config->MaxAgentSessionCount() < 0 ||
        config->MaxWorldSessionCount() < 0 || config->RelayTimeoutInterval() <= 0 ||
        config->PingInterval() <= 0 || config->DeliveryRetryInterval() <= 0 ||
        config->AgentListenPort() <= 0 || config->WorldListenPort() <= 0 ||
        config->ManagePort() <= 0 || config->ServiceWorldId() <= 0) {
        LOG(0, 0xc9, L"[%s], %s; invalid configuration", L"postofficed", func);
        return false;
    }
    return true;
}

bool PostOfficeDaemon::initialize() {
    static const wchar_t* func = L"PostOfficeDaemon::initialize";
    blood::DaemonConfig* config = Config();
    const char* certPath = config ? config->CertFile() : NULL;
    FILE* f = NULL;
    if (!certPath) {
        LOG(0, 0xe0, L"[%s], %s; cannot execute, error:%d", L"postofficed", func, 2);
        return false;
    }
    if (fopen_s(&f, certPath, "rb") != 0 || !f) {
        LOG(0, 0xe0, L"[%s], %s; cannot execute, error:%d", L"postofficed", func, 3);
        return false;
    }
    char raw[1001] = {};
    size_t n = fread(raw, 1, 1000, f);
    fclose(f);
    wchar_t conn[1001] = {};
    MultiByteToWideChar(CP_ACP, 0, raw, static_cast<int>(n), conn, 1000);
    if (!blood::Db::Init(conn)) {
        LOG(0, 0xf2, L"[%s], %s; failed to initialize db, dbId:%d", L"postofficed", func, 1);
        return false;
    }
    LOG(3, 0xfb, L"[%s], %s; daemon initialization success", L"postofficed", func);
    return true;
}

bool PostOfficeDaemon::initNetwork() {
    static const wchar_t* func = L"PostOfficeDaemon::initNetwork";
    blood::DaemonConfig* c = Config();
    blood::Network* net = blood::Network::Instance();
    if (!net || !net->Initialize(static_cast<u32>(c->WorkerThread()))) {
        LOG(0, 0x103, L"[%s], %s; failed to initialize network", L"postofficed", func);
        return false;
    }
    if (!app_.LoadWorldConfig()) {
        LOG(0, 0x106, L"[%s], %s; failed to initialize world config manager", L"postofficed", func);
        return false;
    }

    cacheMgr_ = new CacheGateChannelMgr(&app_);
    if (!net->OpenPort(1, 0, 2, cacheMgr_, 64)) {
        LOG(0, 0x118, L"[%s], %s; failed to open cachegate connection port, portId:%u", L"postofficed", func, 1);
        return false;
    }
    blood::Port* cp = net->FindPort(1);
    in_addr addr = {};
    addr.S_un.S_addr = inet_addr(WideToAnsi(c->CachegateIpAddress()).c_str());
    u64 sid = 0;
    blood::Session* cs = cp ? cp->CreateOutgoingSession(&sid, addr, static_cast<u16>(c->CachegateListenPort()), 2) : NULL;
    if (!cs || !cs->ConnectTo(c->CachegateIpAddress(), static_cast<u16>(c->CachegateListenPort()), true,
                              L"CacheGateChannel.cpp", 0)) {
        LOG(0, 0x121, L"[%s], %s; failed to make cachegate session, portId:%u, cachegateIpAddr:%s, cachegatePort:%u",
            L"postofficed", func, 1, c->CachegateIpAddress(), c->CachegateListenPort());
        return false;
    }

    agentMgr_ = new AgentChannelMgr(&app_);
    if (!net->OpenPort(2, static_cast<u16>(c->AgentListenPort()), 2, agentMgr_,
                       static_cast<u32>(c->MaxAgentSessionCount())) || !net->StartPort(2)) {
        LOG(0, 0x13a, L"[%s], %s; failed to open agent listen port, portId:%u, portNumber:%u",
            L"postofficed", func, 2, c->AgentListenPort());
        return false;
    }
    worldMgr_ = new WorldChannelMgr(&app_);
    if (!net->OpenPort(3, static_cast<u16>(c->WorldListenPort()), 2, worldMgr_,
                       static_cast<u32>(c->MaxWorldSessionCount())) || !net->StartPort(3)) {
        LOG(0, 0x144, L"[%s], %s; failed to open world listen port, portId:%u, portNumber:%u",
            L"postofficed", func, 3, c->WorldListenPort());
        return false;
    }

    // Text management console on its own TCP port.
    gManageSocket = socket(AF_INET, SOCK_STREAM, 0);
    int reuse = 1;
    setsockopt(gManageSocket, SOL_SOCKET, SO_REUSEADDR, (const char*)&reuse, sizeof(reuse));
    sockaddr_in sa = {};
    sa.sin_family = AF_INET;
    sa.sin_addr.s_addr = htonl(INADDR_ANY);
    sa.sin_port = htons(static_cast<u16>(c->ManagePort()));
    if (bind(gManageSocket, (sockaddr*)&sa, sizeof(sa)) == 0 && listen(gManageSocket, 16) == 0) {
        gManageThread = (HANDLE)_beginthreadex(NULL, 0, ManageThread,
            reinterpret_cast<void*>(static_cast<ULONG_PTR>(gManageSocket)), 0, NULL);
        LOG(3, 0x151, L"[%s], %s; opened management port successfully, portId:%u, portNumber:%u",
            L"postofficed", func, 4, c->ManagePort());
    } else {
        LOG(0, 0x14e, L"[%s], %s; failed to open management port, portId:%u, portNumber:%u",
            L"postofficed", func, 4, c->ManagePort());
        return false;
    }
    LOG(3, 0x154, L"[%s], %s; network initialization success", L"postofficed", func);
    return true;
}

bool PostOfficeDaemon::onStart() {
    static const wchar_t* func = L"PostOfficeDaemon::onStart";
    time_t t0 = time(NULL);
    app_.LoadUnsentPosts();
    LOG(3, 0x1e8, L"[%s], %s; database loading time:%dsec", L"postofficed", L"PostOfficeDaemon::loadAllUnsentPostFromDB", static_cast<int>(time(NULL) - t0));
    LOG(3, 0x1f3, L"[%s], %s; opened agent port successfully, portId:%u, portNumber:%u",
        L"postofficed", L"PostOfficeDaemon::openListenPort", 2, Config()->AgentListenPort());
    LOG(3, 0x1f9, L"[%s], %s; opened world port successfully, portId:%u, portNumber:%u",
        L"postofficed", L"PostOfficeDaemon::openListenPort", 3, Config()->WorldListenPort());
    blood::TimerQueue* q = blood::DaemonTimers();
    if (q) {
        pingTimer_ = new PingTimer(&app_, static_cast<u32>(Config()->PingInterval()) * 1000u);
        relayTimer_ = new RelayTimeoutTimer(&app_, 1000u);
        unsentTimer_ = new UnsentPostTimer(&app_, static_cast<u32>(Config()->DeliveryRetryInterval()) * 1000u);
        q->Add(1000, relayTimer_);
        q->Add(Config()->DeliveryRetryInterval() * 1000, unsentTimer_);
        q->Add(Config()->PingInterval() * 1000, pingTimer_);
    }
    started_ = true;
    LOG(3, 0x168, L"[%s], %s; service ready", L"postofficed", func);
    return true;
}

void PostOfficeDaemon::shutdown() {
    if (!started_) return;
    started_ = false;
    LOG(3, 0x17c, L"[%s], %s; service shutdown", L"postofficed", L"PostOfficeDaemon::shutdown");
    blood::Network* net = blood::Network::Instance();
    if (net) {
        net->StopPort(2);
        net->StopPort(3);
        net->StopPort(1);
        net->Finalize();
    }
    if (gManageSocket != INVALID_SOCKET) closesocket(gManageSocket);
    gManageSocket = INVALID_SOCKET;
    blood::Db::CloseAll(0);
    blood::XmlReader_Close(&xml_);
}

blood::Daemon* CreateDaemon() { return new PostOfficeDaemon(); }

} // namespace postoffice

int wmain(int argc, wchar_t** argv) {
    blood::Daemon* daemon = postoffice::CreateDaemon();
    for (int i = 1; i < argc; ++i) {
        if (argv[i] && _wcsicmp(argv[i], L"--version") == 0) {
            wprintf(L"%s\n", daemon->GetName());
            wprintf(L"%s %s %s / PlatformBinary server %s\n", L"PostOfficeDaemon", L"service",
                    daemon->Version(), L"0.0.210.359");
            wprintf(L"packet postoffice %d.0\n", 15);
            wprintf(L"packet postoffice-service %d.0\n", 16);
            wprintf(L"packet cachegate %d.0\n", 4);
            wprintf(L"packet cache-economy %d.0\n", 15);
            wprintf(L"packet economy-common %d.0\n", 10);
            wprintf(L"lib xmlreader %s.0\n", L"13");
            return 0;
        }
    }
    return blood::DaemonMain(daemon, argc, argv);
}
