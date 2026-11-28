# SUGGESTIONS — general techniques (and postoffice-specific notes)

This file is written for the next agent reverse-engineering a **sibling** daemon under
`C:\serverside_re\`. The first section is module-agnostic: it is what actually saved time on
`PostOfficeDaemon.exe 0.0.210.367`. The second section records facts specific to postoffice.
The older shared playbooks (`C:\serverside_re\SUGGESTIONS.md` and
`C:\serverside_re\marketdealer\SUGGESTIONS.md`) are still worth reading first.

---

## 1. General techniques that paid off

### Start with the oracles, not with the implementation

1. **Copy a sibling's whole RE toolchain and retarget its constants.** `analysis/dump_process.py`,
   `pe_image.py`, `rebuild_pe.py`, `analyze.py`, `showfn.py`, `run_ghidra.ps1` and the Ghidra `.java`
   scripts can be reused nearly verbatim. The only per-binary constants are:
   - `ENTRY` — find `mainCRTStartup` by scanning for the indirect call to `__set_app_type` in the
     `.pdata` function containing it (`rebuild_pe.py` comment explains the search).
   - `TEXT_LO/HI` — from the on-disk `.text` virtual size.
   - `IAT_LO/HI` — scan `.rdata` for *runs* of qwords that appear in `addr2imp`; zero padding between
     DLL groups is normal, so collect runs rather than one contiguous block.
2. **A read-only memory snapshot is the ground truth for a packed NCSoft exe.** Use
   `OpenProcess(QUERY_INFORMATION|VM_READ) + ReadProcessMemory` on the *running production process*;
   never stop it and never write to `D:\service\`. On-disk strings are packer noise; runtime tables
   (handler dispatch, config structs, vtable slots) are initialised at startup and only exist in the
   snapshot. `analysis/rebuild_pe.py` produces both a loadable unpacked exe and an oracle DLL
   (same image flagged as a DLL with no DllMain) for calling original functions by RVA.
3. **Build a private oracle instance before writing code.** Copy the exe+DLLs from
   `D:\service\<Module>\bin` to `tests\orig_run`, rewrite the config with a port offset (e.g.
   +3000) and absolute private paths, use a raw ODBC string to a restored `*_RE` database, and point
   outbound peer ports at a tiny Python stub. Probe real packets with short Python scripts and save
   raw replies. That byte-level spec resolves every ambiguity the decompiler leaves, and it costs
   minutes compared with hours of guessing field widths from assembly.
4. **Function names are usually recoverable for free.** Most functions log their own
   `__FUNCTION__` literal as a vararg. `analyze.py` picks those up; with 144/783 named functions the
   decompilation is readable. Do **not** hardcode a sibling's RVA layout for module grouping — use
   `__FILE__` literals plus nearest-neighbour smoothing, which works for any sibling.
5. **Handler dispatch tables are in the packer region but populated at runtime.** Read them from
   `image.raw` at `base + runtime_RVA`, not from the rebuilt PE (that region is zero/encrypted on
   disk). This gives exact command IDs and the text-command list for management consoles in one
   shot.
6. **Recover `XmlConfigDef` mechanically.** Entries are 5 qwords (`offset, name, type|flags,
   default, description`), stride `0x28`, starting one qword before the first name pointer. Group
   headers use `offset == -1`. This yields every option name, offset, type, default and description
   verbatim, so `PrintAll` and validation stay faithful.
7. **Export the DB schema/procs from a private restore, never from production.** A
   `BACKUP DATABASE ... TO DISK` (no COMPRESSION on Express) + `RESTORE ... WITH MOVE` to
   `<DB>_RE`, then query `sys.sql_modules` with `System.Data.SqlClient.SqlConnection` (integrated auth
   works). Bind every parameter/col with its **own** `SQLLEN` indicator; aliasing corrupts wide
   strings and NULL detection. If a proc has many trailing optional params (e.g. 86), bind all of
   them with SQL_NULL_DATA — ODBC CALL syntax does not infer defaults.
8. **Preserve log identity exactly.** Keep the original file name, line number, level, tag and
   function string in every `LOG` call. Normalized log diffs then highlight real behavioural
   differences instead of drowning in noise. Pointer values, ephemeral local ports and IOCP/timer
   interleaving are expected noise; normalise them and compare record multisets *and* prefix order.
9. **Test both modes and both timescales.** Service mode with `--conf` catches protocol/config/DB
   bugs; double-click/window mode (`CREATE_NEW_CONSOLE`, no args) catches console, font, message-pump
   and long-idle timer bugs that short probes never show. Run idle tests for the full 2 minutes —
   several defects here only appeared after ~15–60 s.
10. **Screenshot the window with `PrintWindow(hwnd, mem, 2)`** into a PNG and compare class, rect,
    title, control rectangles, font and colour. The original caption can be racy between two values;
    accept either rather than "fixing" it. A high raw pixel-diff is normal when the log text contains
    live timestamps — compare the static chrome separately from the text.
11. **Windows/PowerShell harness quirks:** prefer dedicated file tools over shell redirection;
    `[IO.File]::WriteAllText` instead of `Set-Content -Encoding` (unavailable here); set
    `$env:PYTHONIOENCODING='utf-8'`; when generating C++ from PowerShell single-quoted strings,
    `\n` stays literal — use a Python patch script with real newlines. Spawn test daemons with
    `Start-Process -WindowStyle Hidden`; kill only test PIDs before a rebuild or `build.bat` fails
    with LNK1104.
12. **Commit early, document the evidence, and verify the shipped artifact.** Put the exact
    commands and outputs in `analysis/verification.md`; hash-compare `release\*.exe` with a fresh
    `build\*.exe` and the ship configs with production. Create a missing GitHub repo with
    `gh repo create <owner>/<name> --public --source=. --remote=origin --push` (if `origin` already
    exists, `gh` cannot add it — just `git remote set-url` and `git push`).

### Pitfalls that cost time (check these first on a sibling)

- `Packet_Decompose` in the reused BloodLib consumes the command field as the first format
  character, and the original format strings already contain it. Do not add/invent a leading `h`
  unless you also add a matching destination pointer; test with a known hello packet immediately.
- `TimerQueue::Add()` is **one-shot**. Every periodic `HandleEvent()` must re-add itself, using
  `interval - resolutionMs` because `Update()` advances the cursor / fires heap timers on the next
  tick before the handler runs. Forgetting this makes the daemon look fine for 5 seconds and then
  silently stop logging timers.
- The console window and its `GetMessage` loop must be created on the **same thread**. If
  `Create()` runs on the daemon thread and `ShowRun()` on another, `kMsgRefresh` posts are never
  dispatched and the log view freezes after startup.
- Some originals show debug/trace records in the window (postoffice does), others only notice+;
  check the captured screenshot before copying a sibling's `if (level < 3) return;`.
- Auto-scroll: a log view that starts at scroll position 0 shows the *oldest* lines forever. Pin to
  the bottom on each refresh unless the original demonstrably lets the user scroll.
- Font colour may come from `HKCU\Software\Bloodlust\<window title>`. A different caption selects a
  different registry key and can turn black text blue. Check the registry before changing font
  defaults.
- A "management port" that looks like a packet port in the decompiler may actually be a
  line-oriented **text console** on the wire. Always send a probe line (`Hello\n`) as well as a
  binary packet.
- Peer stubs must keep connections open. A stub that closes after one reply creates reconnect noise
  that completely changes the log shape and can mask real differences.
- `Start-Process` from this harness gives no console, so the daemon silently takes service mode and
  exits. Use `-WindowStyle Hidden` for service-mode tests and `CREATE_NEW_CONSOLE` for double-click
  tests.

---

## 2. Postoffice-specific facts (additions to the general list)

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
- **Reply formats** (verified against the oracle): agent hello success `[len][cmd=2]`, failure
  `[len][cmd=3][u16 reason]` with reasons 2 (decompose), 4 (connection type), 5 (packet version);
  world hello success cmd 2, failures 6 (service version), 7 (economy version), 8 (world config
  mismatch). Registration success uses cmd 5 with `"hqq"` (tid, postId); failure cmd 6 `"hqqE"`.
- **The management port is a text console**, not the packet port that `ManagementPacketHandler.cpp`
  suggests: send `Hello\n`, `ResetPostStatus <id> <invoice> <pcid>\n`, etc. and read a single line.
  Its reply text echoes the typed command token (except `Hello`).
- **Cachegate hello** is `[len=10][cmd=1][u16 4][u16 10][u16 0]`; the stub in
  `tests/fake_cachegate_persist.py` proves it and answers hello-ok so the daemon reaches
  `service ready`. The ping relay uses `hhhqq` and fires twice at startup (second after the
  15 s relay timeout), then repeats every 60 s.
- **Log ordering gotcha**: a fast cachegate causes IOCP-worker ordering races between
  `Session::ConnectTo` and `CacheGateSessionHandler::OnConnect`, and between `SetServiceState` and
  `HandleCacheGateHelloOk`. Treat those two swaps as noise when diffing logs.
- **DB**: `PostOfficeDB_RE` is a private restore; `usp_RegisterPost` has 86 parameters (16 core +
  10 x 7 item), so bind all of them (NULL indicators for unused items). `LoadRetryReadyPostList`
  reads status 2 rows and joins up to 10 attached items.
- Never bind production ports 20500/20501/30500 or connect to production cachegate 20800 in tests;
  use 23500/23501/33500/23800 as in `tests/e2e/run_compare.ps1`.
- **Double-click result**: same window class/size/fonts/colours/controls as the original; normalized
  2-minute log overlap was 315/325 records (96.9%). See `analysis/doubleclick/README.md`.
