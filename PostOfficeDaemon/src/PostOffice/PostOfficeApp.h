// Blade&Soul Post Office Daemon - reconstruction of PostOfficeDaemon.exe 0.0.210.367.
#pragma once
#include "../BloodLib/Daemon.h"
#include "../BloodLib/Db.h"
#include "../BloodLib/Network.h"
#include "../BloodLib/Packet.h"
#include "../BloodLib/Timer.h"
#include "../BloodLib/XmlReader.h"

#include <string>
#include <vector>

namespace postoffice {

using blood::u8; using blood::u16; using blood::u32; using blood::u64;
using blood::i64;

std::string WideToAnsi(const wchar_t* text);

// -------------------------------------------------------------------------------------------------
// One post, as stored in Post/attached rows.  Field order matches usp_RegisterPost's parameters.
// -------------------------------------------------------------------------------------------------
struct AttachedItem {
    u8 type = 0, category = 0;
    u64 instanceId = 0;
    int dataId = 0;
    int level = 0;
    u64 amount = 0;
    std::wstring xml;
};

struct PostData {
    u16 tid = 0;
    u64 invoiceId = 0;
    u8 postType = 0, deliveryReason = 0;
    u64 postHint = 0;
    unsigned char reservedHint[16] = {};
    u8 senderServiceType = 0;
    u16 senderWid = 0;
    u64 senderPcId = 0;
    unsigned char senderAccountId[16] = {};
    std::wstring senderWorldName, senderName;
    u16 recipientWid = 0;
    u64 recipientPcId = 0;
    std::wstring recipientName, title, message;
    std::vector<AttachedItem> items;
    u64 postId = 0;
    u8 status = 0;
};

// -------------------------------------------------------------------------------------------------
// Config of the world list (gamed-list.config.xml), one entry per game world.
// -------------------------------------------------------------------------------------------------
struct WorldConfig { u16 wid = 0; u32 ip = 0; u16 port = 0; };

class App;

// -------------------------------------------------------------------------------------------------
// Channel managers (one per port)
// -------------------------------------------------------------------------------------------------
class AgentChannelMgr : public blood::ChannelManager {
public:
    explicit AgentChannelMgr(App* app) : app_(app) {}
    bool OnAccept(blood::Session* s) override;
    void OnClose(blood::Session* s) override;
    bool PacketHandler(blood::Session* s, blood::Packet* p) override;
private:
    App* app_;
};

class WorldChannelMgr : public blood::ChannelManager {
public:
    explicit WorldChannelMgr(App* app) : app_(app) {}
    bool OnAccept(blood::Session* s) override;
    void OnClose(blood::Session* s) override;
    bool PacketHandler(blood::Session* s, blood::Packet* p) override;
private:
    App* app_;
};

class CacheGateChannelMgr : public blood::ChannelManager {
public:
    explicit CacheGateChannelMgr(App* app) : app_(app) {}
    bool OnConnect(blood::Session* s) override;
    void OnClose(blood::Session* s) override;
    bool PacketHandler(blood::Session* s, blood::Packet* p) override;
private:
    App* app_;
};

// -------------------------------------------------------------------------------------------------
// Timers
// -------------------------------------------------------------------------------------------------
class PingTimer : public blood::Timer {
public:
    PingTimer(App* app, u32 intervalMs) : app_(app), intervalMs_(intervalMs) {}
    void HandleEvent() override;
private:
    App* app_;
    u32 intervalMs_;
};
class RelayTimeoutTimer : public blood::Timer {
public:
    RelayTimeoutTimer(App* app, u32 intervalMs) : app_(app), intervalMs_(intervalMs) {}
    void HandleEvent() override;
private:
    App* app_;
    u32 intervalMs_;
};
class UnsentPostTimer : public blood::Timer {
public:
    UnsentPostTimer(App* app, u32 intervalMs) : app_(app), intervalMs_(intervalMs) {}
    void HandleEvent() override;
private:
    App* app_;
    u32 intervalMs_;
};

// -------------------------------------------------------------------------------------------------
// Application
// -------------------------------------------------------------------------------------------------
class App {
public:
    App();
    void SetDaemon(blood::Daemon* d) { daemon_ = d; }
    blood::Daemon* Daemon() const { return daemon_; }
    blood::DaemonConfig* Config() const { return daemon_ ? daemon_->GetConfig() : NULL; }

    // life cycle helpers called from PostOfficeDaemon's virtuals
    bool LoadWorldConfig();
    bool LoadUnsentPosts();
    bool RegisterPost(const PostData& post, u64* outPostId, int* dbRet);
    bool UpdatePostStatus(u64 postId, int status);
    bool LoadRetryReadySingle(u64 postId, u64 invoiceId, u64 pcid);
    bool LoadRetryReadyList();
    bool ResetAllFailurePosts();
    void SendPingRelay();
    void CheckRelayTimeouts();
    void CheckUnsentPosts();

    // network helpers
    void SendAgentHelloAck(blood::Session* s, u16 wid, u8 connectionType, int failReason);
    void SendWorldHelloAck(blood::Session* s, u16 wid, int failReason);
    void SendRelayToWorld(u16 targetWid, const blood::Packet& packet);

    const std::vector<WorldConfig>& Worlds() const { return worlds_; }
    u16 ServiceWorldId() const;
    bool CachegateAvailable() const { return cachegateOk_; }
    void SetCachegateAvailable(bool v) { cachegateOk_ = v; }
    blood::Session* CachegateSession() const { return cacheSession_; }
    void SetCachegateSession(blood::Session* s) { cacheSession_ = s; }

private:
    blood::Daemon* daemon_ = NULL;
    std::vector<WorldConfig> worlds_;
    bool cachegateOk_ = false;
    blood::Session* cacheSession_ = NULL;
    bool pingPending_ = false;
    u64 pingTid_ = 0;
    u64 pingSentTick_ = 0;
};

// The daemon class and text management console live in PostOfficeDaemon.cpp / ManageConsole.cpp.
blood::Daemon* CreateDaemon();

} // namespace postoffice
