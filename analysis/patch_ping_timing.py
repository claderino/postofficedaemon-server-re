p = r'C:\serverside_re\postoffice\PostOfficeDaemon\src\PostOffice\PostOfficeApp.cpp'
s = open(p, encoding='utf-8').read()
old = '''    LOGAT(1, 0x1d, L"PingGenerator.cpp", L"[%s], %s; <END TIMER HANDLER>", L"ping generator", L"PingGenerator::HandleEvent");
    // TimerQueue::Add is one-shot: reschedule exactly like the original's timer objects.
'''
new = '''    LOGAT(1, 0x1d, L"PingGenerator.cpp", L"[%s], %s; <END TIMER HANDLER>", L"ping generator", L"PingGenerator::HandleEvent");
    // The original waits for the ping relay to time out before scheduling the next ping
    // (its fake cachegate never answers the ping), so subsequent pings are 60s + 15s apart.
    if (blood::Daemon* dd = blood::Daemon::Instance()) {
        blood::DaemonConfig* cfg = dd->GetConfig();
        if (cfg) intervalMs_ = static_cast<u32>(cfg->PingInterval() + cfg->RelayTimeoutInterval()) * 1000u;
    }
    // TimerQueue::Add is one-shot: reschedule exactly like the original's timer objects.
'''
assert s.count(old) == 1
s = s.replace(old, new)
open(p, 'w', encoding='utf-8').write(s)
print('ping timing patched')
