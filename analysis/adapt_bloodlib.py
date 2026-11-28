#!/usr/bin/env python3
"""Adapt the reused marketreaderagent BloodLib to the postofficed config layout."""
import os, re
ROOT = r'C:\serverside_re\postoffice\PostOfficeDaemon\src\BloodLib'

# ---- XmlReader.h: replace DaemonConfigData -------------------------------------------------------
p = os.path.join(ROOT, 'XmlReader.h')
s = open(p, encoding='utf-8').read()
start = s.index('// Packed configuration of the MarketReader daemon')
end = s.index('#pragma pack(pop)', start) + len('#pragma pack(pop)')
new = r'''// Packed configuration of postofficed, recovered from the XmlConfigDef table in
// PostOfficeDaemon.exe 0.0.210.367 (RVA 0x73738, stride 5 qwords).
//   +0x00 root-path, +0x08 log-path, +0x10 config-path, +0x18 cert-file (char*),
//   +0x20 worker-thread, +0x24 max-agent-session-count, +0x28 max-world-session-count,
//   +0x2c dump-type, +0x30 relay-timeout-interval, +0x34 ping-interval,
//   +0x38 delivery-retry-interval, +0x3c agent-listen-port, +0x40 world-listen-port,
//   +0x44 manage-port, +0x48 cachegate-ip-address (wide string), +0x50 cachegate_listen-port,
//   +0x54 service-world-id.
#pragma pack(push, 4)
struct DaemonConfigData {
    const wchar_t* rootPath;               // +0x00
    const wchar_t* logPath;                // +0x08
    const wchar_t* configPath;             // +0x10
    const char* certFile;                  // +0x18 (type 8: UTF-8/ANSI string)
    int32_t workerThread;                  // +0x20
    int32_t maxAgentSessionCount;          // +0x24
    int32_t maxWorldSessionCount;          // +0x28
    int32_t dumpType;                      // +0x2c
    int32_t relayTimeoutInterval;          // +0x30
    int32_t pingInterval;                  // +0x34
    int32_t deliveryRetryInterval;         // +0x38
    int32_t agentListenPort;               // +0x3c
    int32_t worldListenPort;               // +0x40
    int32_t managePort;                    // +0x44
    const wchar_t* cachegateIpAddress;     // +0x48
    int32_t cachegateListenPort;           // +0x50
    int32_t serviceWorldId;                // +0x54
};
#pragma pack(pop)'''
s = s[:start] + new + s[end:]
open(p, 'w', encoding='utf-8').write(s)

# ---- ConfigOptions.cpp ---------------------------------------------------------------------------
p = os.path.join(ROOT, 'ConfigOptions.cpp')
s = open(p, encoding='utf-8').read()
start = s.index('const XmlConfigDef kDaemonConfigDefs')
end = s.index('};', start) + 2
new = r'''const XmlConfigDef kDaemonConfigDefs[22] = {
    { -1, L"", 0, 0, NULL, L"path" },
    {  0x00, L"root-path", 7, 1, NULL, L"full root path" },
    {  0x08, L"log-path", 7, 1, NULL, L"full log path" },
    {  0x10, L"config-path", 7, 1, NULL, L"full config path" },
    { -1, L"", 0, 0, NULL, L"certification" },
    {  0x18, L"cert-file", 8, 1, NULL, L"certification file path" },
    { -1, L"", 0, 0, NULL, L"system configuration" },
    {  0x20, L"worker-thread", 1, 0, NULL, L"0 is system recommend" },
    {  0x24, L"max-agent-session-count", 1, 0, NULL, L"0 is default" },
    {  0x28, L"max-world-session-count", 1, 0, L"100", L"0 is default" },
    {  0x2c, L"dump-type", 1, 0, L"2", L"0: no dump, 1: minimal dump(default), 2: full dump" },
    {  0x30, L"relay-timeout-interval", 1, 0, L"15", L"relay timeout interval(sec). default = 15" },
    {  0x34, L"ping-interval", 1, 0, L"60", L"ping interval with cached(sec). default = 60" },
    {  0x38, L"delivery-retry-interval", 1, 0, L"5", L"delivery retry interval(sec). default = 5" },
    { -1, L"", 0, 0, NULL, L"network configuration" },
    {  0x3c, L"agent-listen-port", 1, 0, L"20500", L"agent listen port" },
    {  0x40, L"world-listen-port", 1, 0, L"20501", L"world listen port" },
    {  0x44, L"manage-port", 1, 0, L"30500", L"daemon debug port" },
    { -1, L"", 0, 0, NULL, L"cachegate configuration" },
    {  0x48, L"cachegate-ip-address", 6, 0, L"127.0.0.1", L"cachegate ip address" },
    {  0x50, L"cachegate_listen-port", 1, 0, L"20800", L"cachegate listen port" },
    { -1, L"", 0, 0, NULL, L"economy service configuration" },
    {  0x54, L"service-world-id", 1, 1, L"10010", L"service world id" },
};'''
s = s[:start] + new + s[end:]
s = s.replace('const XmlConfigDef kDaemonConfigDefs[22]', 'const XmlConfigDef kDaemonConfigDefs[23]')
open(p, 'w', encoding='utf-8').write(s)

# ---- Daemon.h: config definitions and accessors ---------------------------------------------------
p = os.path.join(ROOT, 'Daemon.h')
s = open(p, encoding='utf-8').read()
s = s.replace('extern const XmlConfigDef kDaemonConfigDefs[15];', 'extern const XmlConfigDef kDaemonConfigDefs[23];')
s = s.replace('const int kDaemonConfigDefCount = 15;', 'const int kDaemonConfigDefCount = 23;')
s = s.replace('const size_t kDaemonConfigSize = 0x34;', 'const size_t kDaemonConfigSize = 0x58;')
s = s.replace('const wchar_t* CertFile() const;', 'const char* CertFile() const;')
s = s.replace('    int ListenPort() const;\n    int ManagePort() const;',
              '    int ListenPort() const;\n    int WorldListenPort() const;\n    int ManagePort() const;\n    int MaxWorldSessionCount() const;\n    int RelayTimeoutInterval() const;\n    int PingInterval() const;\n    int DeliveryRetryInterval() const;\n    int CachegateListenPort() const;\n    const wchar_t* CachegateIpAddress() const;')
open(p, 'w', encoding='utf-8').write(s)

# ---- DaemonConfig.cpp ----------------------------------------------------------------------------
p = os.path.join(ROOT, 'DaemonConfig.cpp')
s = open(p, encoding='utf-8').read()
s = s.replace('market_readerd.config.xml', 'postofficed.config.xml')
s = s.replace('L"market_readerd"', 'L"postofficed"')
s = s.replace('static_assert(sizeof(DaemonConfigData) == 0x34, "packed config size");',
              'static_assert(sizeof(DaemonConfigData) == 0x58, "packed config size");')
s = s.replace('static_assert(offsetof(DaemonConfigData, logPath) == 0x00, "packed config offset");\nstatic_assert(offsetof(DaemonConfigData, rootPath) == 0x08, "packed config offset");\nstatic_assert(offsetof(DaemonConfigData, certFile) == 0x10, "packed config offset");\nstatic_assert(offsetof(DaemonConfigData, workerThread) == 0x18, "packed config offset");\nstatic_assert(offsetof(DaemonConfigData, dumpType) == 0x20, "packed config offset");\nstatic_assert(offsetof(DaemonConfigData, listenPort) == 0x24, "packed config offset");\nstatic_assert(offsetof(DaemonConfigData, serviceWorldId) == 0x2c, "packed config offset");',
              'static_assert(offsetof(DaemonConfigData, rootPath) == 0x00, "packed config offset");\nstatic_assert(offsetof(DaemonConfigData, logPath) == 0x08, "packed config offset");\nstatic_assert(offsetof(DaemonConfigData, certFile) == 0x18, "packed config offset");\nstatic_assert(offsetof(DaemonConfigData, agentListenPort) == 0x3c, "packed config offset");\nstatic_assert(offsetof(DaemonConfigData, serviceWorldId) == 0x54, "packed config offset");')
start = s.index('const wchar_t* DaemonConfig::RootPath() const')
end = s.index('} // namespace blood', start)
new = r'''const wchar_t* DaemonConfig::RootPath() const { return data_ ? data_->rootPath : NULL; }
const wchar_t* DaemonConfig::DataPath() const { return data_ ? data_->configPath : NULL; }
const char* DaemonConfig::CertFile() const { return data_ ? data_->certFile : NULL; }
const wchar_t* DaemonConfig::LogPath() const { return data_ ? data_->logPath : NULL; }
const wchar_t* DaemonConfig::ConfigPath() const { return data_ ? data_->configPath : NULL; }
const wchar_t* DaemonConfig::TransactionLogPath() const { return NULL; }
int DaemonConfig::WorkerThread() const { return data_ ? data_->workerThread : 0; }
int DaemonConfig::MaxAgentSessionCount() const { return data_ ? data_->maxAgentSessionCount : 0; }
int DaemonConfig::MaxWorldSessionCount() const { return data_ ? data_->maxWorldSessionCount : 0; }
int DaemonConfig::DumpType() const { return data_ ? data_->dumpType : 0; }
int DaemonConfig::RelayTimeoutInterval() const { return data_ ? data_->relayTimeoutInterval : 0; }
int DaemonConfig::PingInterval() const { return data_ ? data_->pingInterval : 0; }
int DaemonConfig::DeliveryRetryInterval() const { return data_ ? data_->deliveryRetryInterval : 0; }
int DaemonConfig::ListenPort() const { return data_ ? data_->agentListenPort : 0; }
int DaemonConfig::WorldListenPort() const { return data_ ? data_->worldListenPort : 0; }
int DaemonConfig::ManagePort() const { return data_ ? data_->managePort : 0; }
const wchar_t* DaemonConfig::CachegateIpAddress() const { return data_ ? data_->cachegateIpAddress : NULL; }
int DaemonConfig::CachegateListenPort() const { return data_ ? data_->cachegateListenPort : 0; }
int DaemonConfig::ServiceWorldId() const { return data_ ? data_->serviceWorldId : 0; }
int DaemonConfig::MaxSearchCount() const { return 0; }

'''
s = s[:start] + new + s[end:]
open(p, 'w', encoding='utf-8').write(s)

# ---- Daemon.cpp: identity strings ------------------------------------------------------------------
p = os.path.join(ROOT, 'Daemon.cpp')
s = open(p, encoding='utf-8').read()
s = s.replace('L"0.0.210.380"', 'L"0.0.210.367"')
s = s.replace('L"MarketReaderDaemon"', 'L"PostOfficeDaemon"')
s = s.replace('L"0.0.210.359"', 'L"0.0.210.359"')
open(p, 'w', encoding='utf-8').write(s)
print('adapted')
