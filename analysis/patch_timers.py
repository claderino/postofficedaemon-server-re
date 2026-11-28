# --- header: add interval to timer classes -------------------------------------------------------
p = r'C:\serverside_re\postoffice\PostOfficeDaemon\src\PostOffice\PostOfficeApp.h'
s = open(p, encoding='utf-8').read()
s = s.replace('    explicit PingTimer(App* app) : app_(app) {}',
              '    PingTimer(App* app, u32 intervalMs) : app_(app), intervalMs_(intervalMs) {}')
s = s.replace('    explicit RelayTimeoutTimer(App* app) : app_(app) {}',
              '    RelayTimeoutTimer(App* app, u32 intervalMs) : app_(app), intervalMs_(intervalMs) {}')
s = s.replace('    explicit UnsentPostTimer(App* app) : app_(app) {}',
              '    UnsentPostTimer(App* app, u32 intervalMs) : app_(app), intervalMs_(intervalMs) {}')
s = s.replace('    App* app_;\n};\nclass RelayTimeoutTimer',
              '    App* app_;\n    u32 intervalMs_;\n};\nclass RelayTimeoutTimer')
s = s.replace('    App* app_;\n};\nclass UnsentPostTimer',
              '    App* app_;\n    u32 intervalMs_;\n};\nclass UnsentPostTimer')
s = s.replace('    App* app_;\n};\n\n// -------------------------------------------------------------------------------------------------\n// Application',
              '    App* app_;\n    u32 intervalMs_;\n};\n\n// -------------------------------------------------------------------------------------------------\n// Application')
open(p, 'w', encoding='utf-8').write(s)

# --- implementation: reschedule and fix ping ------------------------------------------------------
p = r'C:\serverside_re\postoffice\PostOfficeDaemon\src\PostOffice\PostOfficeApp.cpp'
s = open(p, encoding='utf-8').read()
resched = '''
    // TimerQueue::Add is one-shot: reschedule exactly like the original's timer objects.
    AddRef();
    blood::TimerQueue* q = blood::DaemonTimers();
    blood::Daemon* d = blood::Daemon::Instance();
    if (q && d && !d->IsTerminated() && !q->Add(intervalMs_, this)) {
        LOGAT(0, 0x1d, L"Timer.cpp", L"[%s], %s; failed to add timer", L"timer", L"TimerQueue::Add");
    }
    Release();
'''
for marker in ('void PingTimer::HandleEvent() {', 'void RelayTimeoutTimer::HandleEvent() {',
               'void UnsentPostTimer::HandleEvent() {'):
    start = s.index(marker)
    end = s.index('\n}\n', start)
    s = s[:end] + resched + s[end:]

old = '''void App::SendPingRelay() {
    if (!cachegateOk_ || !cacheSession_) return;
    // ping relay: relay header [fromWid:u16][toWid:u16][relayTid:u64][hint:u16][reserved:u16]
    // then economy cmd 0x407 ping request [cmd:u16][hint:u16][pingSeq:u32].
    static u32 seq = 0;
    ++seq;
    u16 from = 0, to = ServiceWorldId();
    u64 tid = 1;
    u16 hint = 0x407, reserved = 0;
    blood::Session::SendFmt(cacheSession_, "hhqhhhH", 4, from, to, tid, hint, reserved,
                            static_cast<u16>(0x407), seq);
}
'''
new = '''void App::SendPingRelay() {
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
    const u16 from = 0;
    const u64 tid = 1;
    LOGAT(1, 0x73, L"CacheGateChannel.cpp", L"[%s], %s; composed relay header, fromWid:%u, toWid:%u, relayTid:0x%I64X, hint:%u, reserved:%u",
        kTagCacheChannel, L"CacheGateChannel::composeRelayHeader", from, to, tid, 0x407, 0);
    LOGAT(1, 0x78, L"PingRelay.cpp", L"[%s], %s; composed ping relay request packet, fromWid:%u, toWid:%u, relayTid:0x%I64X, pingSeq:%I64u",
        L"relay context", L"PingRelayContext::ComposeRequestPacket", from, to, tid, (u64)seq);
    blood::Session::SendFmt(cacheSession_, "hhhqq", 4, from, to, tid, (u64)seq);
    LOGAT(3, 0x27, L"PingRelay.cpp", L"[%s], %s; sent ping relay request, relayTid:0x%I64X",
        L"relay context", L"PingRelayContext::processRelayRequest", tid);
}
'''
assert old in s
s = s.replace(old, new)
open(p, 'w', encoding='utf-8').write(s)

# --- daemon: construct timers with intervals -----------------------------------------------------
p = r'C:\serverside_re\postoffice\PostOfficeDaemon\src\PostOffice\PostOfficeDaemon.cpp'
s = open(p, encoding='utf-8').read()
s = s.replace('pingTimer_ = new PingTimer(&app_);\n        relayTimer_ = new RelayTimeoutTimer(&app_);\n        unsentTimer_ = new UnsentPostTimer(&app_);',
              'pingTimer_ = new PingTimer(&app_, static_cast<u32>(Config()->PingInterval()) * 1000u);\n        relayTimer_ = new RelayTimeoutTimer(&app_, 1000u);\n        unsentTimer_ = new UnsentPostTimer(&app_, static_cast<u32>(Config()->DeliveryRetryInterval()) * 1000u);')
s = s.replace('swprintf_s(title, 512, L"%s %s", GetLogTag(), GetName());',
              'swprintf_s(title, 512, L"BnS Console");')
open(p, 'w', encoding='utf-8').write(s)

# --- console DLL: original draws all log text black ----------------------------------------------
p = r'C:\serverside_re\postoffice\PostOfficeDaemon\bsConsole_sv64\src\ConsoleWindow.cpp'
s = open(p, encoding='utf-8').read()
s = s.replace('    levelColor_[2] = 0x00FF0000;   // INFO  - blue',
              '    levelColor_[2] = 0x00000000;   // INFO  - black (postoffice console)')
s = s.replace('    levelColor_[3] = 0x00808080;   // TRACE - gray',
              '    levelColor_[3] = 0x00000000;   // TRACE - black (postoffice console)')
s = s.replace('    levelColor_[0] = 0x000000FF;   // ERROR - red (COLORREF 0x00BBGGRR)',
              '    levelColor_[0] = 0x00000000;   // ERROR - black (postoffice console)')
open(p, 'w', encoding='utf-8').write(s)
print('patched timers, ping, title, colors')
