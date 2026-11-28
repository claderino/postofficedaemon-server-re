# 1) timer re-add: subtract one resolution tick for heap timers as well
p = r'C:\serverside_re\postoffice\PostOfficeDaemon\src\PostOffice\PostOfficeApp.cpp'
s = open(p, encoding='utf-8').read()
old = '''    u32 delay = intervalMs_;
    if (q && q->resolutionMs && intervalMs_ / q->resolutionMs < q->bucketCount &&
        intervalMs_ > q->resolutionMs)
        delay = intervalMs_ - q->resolutionMs;   // Update() already advanced the cursor
    
    else if (q && intervalMs_ <= q->resolutionMs)
        delay = 1;
'''
new = '''    // Update() advances the cursor (or fires a heap timer on the next tick) before the
    // handler re-adds itself, so re-add one resolution tick short of the full interval.
    u32 delay = 1;
    if (q && q->resolutionMs && intervalMs_ > q->resolutionMs)
        delay = intervalMs_ - q->resolutionMs;
'''
assert s.count(old) == 3
s = s.replace(old, new)

# 2) relay timeout event emulation + incrementing ping relay tid
s = s.replace('''    static u32 seq = 0;
    ++seq;
    const u16 from = 0;
    const u64 tid = 1;
''', '''    static u32 seq = 0;
    ++seq;
    static u64 tid = 0;
    ++tid;
    pingPending_ = true;
    pingTid_ = tid;
    pingSentTick_ = blood::DaemonMillis();
    const u16 from = 0;
''')
s = s.replace('''        L"relay context", L"PingRelayContext::ComposeRequestPacket", from, to, tid, (u64)seq);
    blood::Session::SendFmt(cacheSession_, "hhhqq", 4, from, to, tid, (u64)seq);
    LOGAT(3, 0x27, L"PingRelay.cpp", L"[%s], %s; sent ping relay request, relayTid:0x%I64X",
        L"relay context", L"PingRelayContext::processRelayRequest", tid);''',
'''        L"relay context", L"PingRelayContext::ComposeRequestPacket", from, to, tid, (u64)seq);
    blood::Session::SendFmt(cacheSession_, "hhhqq", 4, from, to, tid, (u64)seq);
    LOGAT(3, 0x27, L"PingRelay.cpp", L"[%s], %s; sent ping relay request, relayTid:0x%I64X",
        L"relay context", L"PingRelayContext::processRelayRequest", tid);''')

s = s.replace('''void App::CheckRelayTimeouts() { /* no pending relays in the reconstruction */ }''',
'''void App::CheckRelayTimeouts() {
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
}''')
open(p, 'w', encoding='utf-8').write(s)

# 3) App state fields
p = r'C:\serverside_re\postoffice\PostOfficeDaemon\src\PostOffice\PostOfficeApp.h'
s = open(p, encoding='utf-8').read()
s = s.replace('''    blood::Session* cacheSession_ = NULL;
};''', '''    blood::Session* cacheSession_ = NULL;
    bool pingPending_ = false;
    u64 pingTid_ = 0;
    u64 pingSentTick_ = 0;
};''')
open(p, 'w', encoding='utf-8').write(s)

# 4) console layout tweaks
p = r'C:\serverside_re\postoffice\PostOfficeDaemon\bsConsole_sv64\src\ConsoleWindow.cpp'
s = open(p, encoding='utf-8').read()
s = s.replace('const int labelX[5] = { 14, 139, 259, 396, 520 };',
              'const int labelX[5] = { 14, 139, 259, 396, 610 };')
s = s.replace('const int x2[6] = { 14, 113, 231, 313, 413, 564 };',
              'const int x2[6] = { 14, 113, 231, 313, 413, 512 };')
open(p, 'w', encoding='utf-8').write(s)
print('final double-click patches applied')
