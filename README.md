# postoffice-server-re

Feature-equivalent reconstruction of NCSoft Blade&Soul `PostOfficeDaemon.exe` 0.0.210.367.

- `PostOfficeDaemon/` — MSVC x64 source (`src/BloodLib`, `src/PostOffice`), `build.bat`, configs and data
- `release/` — shippable exe + rebuilt DLLs + byte-identical production config/data
- `analysis/` — read-only memory snapshot tooling, Ghidra decompilation, DB schema/procs, verification notes
- `tests/` — private test instances of the original and reconstruction plus differential probes

Quick start (never use production ports/DB for tests):

```
cd PostOfficeDaemon
build.bat
..\release\PostOfficeDaemon.exe --version
```

See `SUMMARY.md` for the reverse-engineering record and `analysis/verification.md` for the test table.
