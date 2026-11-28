p = r'C:\serverside_re\postoffice\PostOfficeDaemon\src\PostOffice\PostOfficeApp.cpp'
s = open(p, encoding='utf-8').read()
old = '''    // The original waits for the ping relay to time out before scheduling the next ping
    // (its fake cachegate never answers the ping), so subsequent pings are 60s + 15s apart.
    if (blood::Daemon* dd = blood::Daemon::Instance()) {
        blood::DaemonConfig* cfg = dd->GetConfig();
        if (cfg) intervalMs_ = static_cast<u32>(cfg->PingInterval() + cfg->RelayTimeoutInterval()) * 1000u;
    }
'''
new = '''    // The original emits a second ping after the relay timeout (15s), then repeats the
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
'''
assert s.count(old) == 1
s = s.replace(old, new)
open(p, 'w', encoding='utf-8').write(s)
print('ping timing v2 patched')
