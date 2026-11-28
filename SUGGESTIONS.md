# SUGGESTIONS — postoffice module notes (additions to the shared playbook)

Read `C:\serverside_re\SUGGESTIONS.md` and `C:\serverside_re\marketdealer\SUGGESTIONS.md` first.
Module-specific facts proven on `PostOfficeDaemon.exe 0.0.210.367`:

- **Packed exe constants for `rebuild_pe.py`**: `ENTRY = 0x42E90` (mainCRTStartup, found by the call
  to `__set_app_type` at `0x42EE9`), `TEXT_LO/HI = 0x1000 / 0x44592`,
  `IAT_LO/HI = 0x45000 / 0x456F8` (223 slots, 11 DLL groups, ten zero padding slots between DLLs).
- **Function names** are unusually good: 144 of 783 functions name themselves through their
  `__FUNCTION__` log literal. `analyze.py` here intentionally has no hardcoded RVA layout; module
  assignment comes from `__FILE__` literals and nearest-neighbour smoothing.
- **Handler tables live in the packer region but are initialised at runtime**, so read them from the
  memory snapshot, not from the rebuilt image: agent `0x732C8 + cmd*8` (1 hello, 5 register post),
  world `0x73260 + cmd*8` (1 hello, 4 retrieve-character, 7 check-capacity, 10 register post),
  management command names `0x733A8 + idx*8`, management handlers `0x73420 + idx*8`.
- **Packet_Decompose in this BloodLib consumes the command field** as the first format character.
  The original's format strings already include it (agent hello `"hhhhhQ"`, world hello
  `"hhhhih"`); do not add an extra leading `h` unless you also add an extra destination pointer.
- **Reply formats** (verified against the oracle): agent hello success `[len][cmd=2]`, failure
  `[len][cmd=3][u16 reason]` with reasons 2 (decompose), 4 (connection type), 5 (packet version);
  world hello success cmd 2, failures 6 (service version), 7 (economy version), 8 (world config
  mismatch). Registration success uses cmd 5 with `"hqq"` (tid, postId); failure cmd 6 `"hqqE"`.
- **The management port is a text console**, not the packet port that `ManagementPacketHandler.cpp`
  suggests: send `Hello\n`, `ResetPostStatus <id> <invoice> <pcid>\n`, etc. and read a single line.
  Its reply text echoes the typed command token (except `Hello`).
- **Cachegate hello** is `[len=10][cmd=1][u16 4][u16 10][u16 0]`; the stub in `tests/fake_cachegate.py`
  proves it and answers hello-ok so the daemon reaches `service ready`.
- **Log ordering gotcha**: a fast cachegate causes IOCP-worker ordering races between
  `Session::ConnectTo` and `CacheGateSessionHandler::OnConnect`, and between `SetServiceState` and
  `HandleCacheGateHelloOk`. Treat those two swaps as noise when diffing logs.
- **DB**: `PostOfficeDB_RE` is a private restore; `usp_RegisterPost` has 86 parameters (16 core +
  10 x 7 item), so bind all of them (NULL indicators for unused items). `LoadRetryReadyPostList`
  reads status 2 rows and joins up to 10 attached items.
- Never bind production ports 20500/20501/30500 or connect to production cachegate 20800 in tests;
  use 23500/23501/33500/23800 as in `tests/e2e/run_compare.ps1`.
- **Double-click gotchas proven on postoffice**: (a) the console window and its `GetMessage` loop
  must be created on the *same* thread, otherwise `kMsgRefresh` posts are never dispatched and the
  log view freezes after startup; (b) this original shows debug/trace records in the window, unlike
  dealer/reader captions — do not filter `level < 3`; (c) the view must auto-scroll to the newest
  record; (d) using the caption `BnS Console` avoids a registry key (HKCU\Software\Bloodlust\<name>)
  that overrides font colours with blue; the original caption is racy between that and
  `Blade&Soul PostOffice Daemon 0.0.210.367`; (e) `TimerQueue::Add()` is one-shot — every
  `HandleEvent` must re-add with `interval - resolutionMs`, and the postoffice ping generator fires
  a second ping after the 15 s relay timeout and then repeats every 60 s.
