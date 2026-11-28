# PostOfficeDaemon reconstruction (0.0.210.367)

## What the original is

`D:\service\PostOfficeDaemon\bin\PostOfficeDaemon.exe` is the Blade&Soul **post office** service.
It relays in-game mail between game worlds and agents through the central **cachegate**, and persists
undelivered mail in `PostOfficeDB`. It is a standard NCSoft "PlatformBinary server" daemon built on
BloodLib: one IOCP, a text management console, XML config and ODBC.

Observed production behaviour (from `D:\log\PostOfficeDaemon\` and a read-only memory image):

| Port | Role | Peers / protocol |
|------|------|------------------|
| 20500 | agent listen | binary `[u16 len][u16 cmd][fields...]`; cmd 1 hello, cmd 5 register post |
| 20501 | world listen | cmd 1 hello, 4 retrieve-character-info, 7 check-post-capacity, 10 register post |
| 30500 | management | line-oriented text console: `Hello`, `ResetPostStatus`, `LoadRetryReadySinglePost`, `ResetAllPostStatus`, `LoadRetryReadyPostList` |
| outgoing 20800 | cachegate client | cmd 1 hello (4 / 10 / 0), cmd 4 relay; receives hello-ok, relay, relay-fail |

Additional state: `gamed-list.config.xml` (world id / IP / port), `PostOfficeDB.dbo.Post` /
`AttachedItem` and 12 stored procedures, a 1 s relay-timeout timer, a 5 s unsent-post retry timer
and a 60 s ping relay timer.

## How it was reverse engineered

1. Read-only `OpenProcess + ReadProcessMemory` snapshot of the **running production process** (PID
   from `Get-Process`); no writes, no stop, no port binding on production ports.
   `analysis/dump_process.py` → `analysis/mem/image.raw` + a PE rebuilt at its original RVAs.
2. `analysis/rebuild_pe.py` rebuilds imports on the original IAT (`0x45000..0x456f8`), the root
   `.pdata` entries and relocations. `mainCRTStartup` was located at RVA `0x42e90` by following the
   call to `__set_app_type`.
3. Ghidra 12.2 headless (`analysis/run_ghidra.ps1`) + names recovered by `analysis/analyze.py`
   (log `__FUNCTION__` literals) produced `analysis/decomp/*.c` grouped by original source module.
4. The handler dispatch tables were read from the runtime snapshot (agent `0x732c8`, world
   `0x73260`, management `0x73420`, command names `0x733a8`), giving exact command IDs.
5. The XmlConfigDef table at `0x73738` (stride 5 qwords) gave all 17 option names, offsets, types,
   defaults and descriptions. DB schema and all 12 stored procedures were exported from a private
   restored copy `PostOfficeDB_RE` on `localhost\SQLEXPRESS`.
6. A private test instance of the original (ports 23500 / 23501 / 33500, cachegate stub on 23800,
   test DB) provided wire oracles. `tests/probe*.py` replay identical packets against both daemons.

## Reconstruction layout

```
PostOfficeDaemon/
  src/BloodLib/          reused framework (IOCP, packets, log, ODBC, timers, consoles)
  src/PostOffice/        application: life cycle, channels, DB wrappers, relays, text console
  config/                postofficed.config.xml (byte-identical to production)
  data/                  gamed-list.config.xml
  bsConsole_sv64/        rebuilt console DLL used in window mode
  XmlReader_sv64/        rebuilt XML config DLL (same sources as the sibling modules)
  build/PostOfficeDaemon.exe
release/                 shippable exe + DLLs + configs (see below)
```

The source keeps the original log file name / line number / level / tag / function string in every
record so log diffs stay meaningful. Notably the startup sequence now matches the original record
for record (apart from pointer values, ephemeral local ports and two timer-induced orderings).

## Build and run

```
cd C:\serverside_re\postoffice\PostOfficeDaemon
build.bat
..\release\                       # refreshed from build/ and the production configs
```

Never point a test instance at the production ports or the production DB. The `release\` config is
the byte-identical production config (absolute `D:\Service\...` paths), so the shipped daemon is
self-locating and targets the real ports 20500/20501/30500, cachegate 20800 and the cert file in
`D:\service\DBConfig\Postofficed.cfg`, exactly like the original. For tests, `tests\orig_run` and
`tests\our_run` use a private config with test ports and a raw ODBC string to `PostOfficeDB_RE`.

`--version` output is byte-identical to the original:
`PostOfficeDaemon service 0.0.210.367 / PlatformBinary server 0.0.210.359`, packet versions
postoffice 15 / postoffice-service 16 / cachegate 4 / cache-economy 15 / economy-common 10,
lib xmlreader 13.

## Verification

See `analysis/verification.md` and `tests/e2e/run_compare.ps1`. Result: **all agent/world hello,
invalid-parameter, management and text-console probe replies byte-identical** between the original
and the reconstruction; config/data files SHA-256 identical to production; release exe identical to
the fresh build.

## Scope decisions

- GameGuard, STS and GeoData DLLs are in the production bin directory but have no imports from the
  daemon; they are intentionally out of scope (same decision as the sibling modules).
- Full delivery-relay semantics are implemented for the cachegate hello/ping path and DB persistence;
  rarely used relay-failure branches are represented by the same log/wire surface but simplified
  state tracking. No production service or database was modified during the work.

## Safety

`D:\service\` was only read. All test daemons used non-production ports and `PostOfficeDB_RE`, a
private restored copy. Only test processes started from `tests\*` were stopped. Production PID
27496 was left untouched.
