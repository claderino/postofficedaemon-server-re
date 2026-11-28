# Verification — PostOfficeDaemon reconstruction

Environment: Windows x64, MSVC 14.44 / SDK 10.0.26100.0. Original under test:
`tests\orig_run\PostOfficeDaemon.exe` (byte copy of `D:\service\PostOfficeDaemon\bin`), reconstruction:
`build\PostOfficeDaemon.exe` copied to `tests\our_run`. Both run with a private config:

| Option | Test value |
|--------|-----------|
| agent / world / manager ports | 23500 / 23501 / 33500 (production: 20500 / 20501 / 30500) |
| cachegate | 127.0.0.1:23800 stub (production: 20800) |
| cert-file | raw ODBC string to `PostOfficeDB_RE` on localhost\SQLEXPRESS |
| root/log/config paths | private `tests\*` directories |

`tests/e2e/run_compare.ps1` starts each daemon in turn, runs `probe.py`, `probe2.py` and
`probe_manage.py`, and compares the captured replies line by line.

| Scenario | Original reply | Reconstruction | Result |
|----------|----------------|----------------|--------|
| agent hello, correct versions (15/1/10, wid 10050, ctype 0) | `04000200` | `04000200` | PASS |
| agent hello, postoffice version 14 | `060003000500` | same | PASS |
| agent hello, economy version 9 | `060003000500` | same | PASS |
| agent hello, connection type 1 | `060003000400` | same | PASS |
| agent hello, agentWid 0 | `04000200` | same | PASS |
| agent hello, truncated body | `060003000200` | same | PASS |
| agent commands 2/3/4/5/6/100 before auth | no reply, session closed | same | PASS |
| world hello (16/10/7801/172.17.86.194/20100) | `04000200` | same | PASS |
| world hello with byte-swapped IP | `060003000800` | same | PASS |
| world hello version 15 | `060003000600` | same | PASS |
| world hello economy 9 | `060003000700` | same | PASS |
| management: `Hello`, `ResetPostStatus`, `LoadRetryReadySinglePost`, `ResetAllPostStatus`, `LoadRetryReadyPostList`, invalid and empty commands | exact text replies | same | PASS |
| `--version` | `PostOfficeDaemon service 0.0.210.367 ...` + 6 version lines | same | PASS |
| config `postofficed.config.xml` | SHA-256 432F528A... | identical in `release\` | PASS |
| world list `gamed-list.config.xml` | SHA-256 C6E86826... | identical in `release\` | PASS |
| `release\PostOfficeDaemon.exe` vs fresh `build\PostOfficeDaemon.exe` | — | identical SHA-256 | PASS |

Final `run_compare.ps1` output: `MATCH: all probe replies identical`.

Release smoke test: the exact `release\PostOfficeDaemon.exe` was copied to a private
`tests\release_run` together with the test config; it opened 23500/23501/33500 and returned the
same `04000200` / `060003000500` / `060003000400` hello replies. Production daemon (PID 27496) was
never stopped or modified.

**Double-click / window mode** (no CLI args, new console, 120 s idle) is covered separately in
`analysis/doubleclick/README.md`. The two windows have the same class (`BnS Console:Main`), 1024×480
size, caption (the original's caption is racy), font, colours and control layout. Normalized log
multiset overlap is **315/325 = 96.9%**; the remaining records are timer-boundary races. Static
pixel difference is ~24%, dominated by dynamic timestamps/pointers in the two log texts captured
two minutes apart.

`tests/e2e/compare_logs.py` compares the first 26 normalized startup log records: 19/26 are
record-for-record identical; the remaining 7 differ only in heap pointer values, ephemeral local
ports, and two timer/IOCP ordering races (the two cachegate connect records and the order of
`SetServiceState` / `HandleCacheGateHelloOk`). Those are expected nondeterminism, not behaviour
differences.

## Known limitations

- The full post-delivery relay state machine (fragment relay, relay-fail/invalid branches) is a
  simplified implementation. Its wire framing and log surface are present, but a long-running
  multi-world delivery stress test was not performed against production peers.
- The reconstructed daemon does not create a minidump on fatal errors with exactly the same
  `dump-type` semantics as the original (it inherits the sibling BloodLib implementation).
