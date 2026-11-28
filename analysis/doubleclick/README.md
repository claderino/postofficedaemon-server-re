# Double-click (window mode) comparison

`tests/e2e/doubleclick_compare.py` starts each daemon from its private test directory with
**no CLI arguments** and `CREATE_NEW_CONSOLE` (the same as a double-click), lets it run for
**120 seconds**, captures the console window with `PrintWindow` at 20 s, and copies the log.

Final run (2026-11-28):

| Property | Original | Reconstruction |
|----------|----------|----------------|
| window class | `BnS Console:Main` | `BnS Console:Main` |
| window size | 1024 × 480 | 1024 × 480 |
| title | `BnS Console` / `Blade&Soul PostOffice Daemon 0.0.210.367` (racy in the original) | `BnS Console` |
| log font / colour | 10 pt Courier New, black on white | same |
| controls | user / cpu / memory / disk / network row, scroll, Clear, ERROR/DEBUG/TRACE/reverse, Setting/Save/Reload/Shutdown, RUNNING status bar | same |
| alive after 120 s | yes | yes |

Screenshots: `window_original.png`, `window_ours.png`. Raw pixel difference is ~24%, which is
dominated by the **dynamic timestamps and pointer values printed in the log text** (the two captures
were made 2 minutes apart) plus one missing timer record; the static chrome (class, size, caption,
fonts, colours, control rectangles) matches. The title alternates between two values in the original
across runs, so either observed caption is faithful.

## Log comparison (2 minutes idle)

`tests/e2e/compare_2min.py` normalizes timestamps, heap pointers, ephemeral local ports and the
two private run-directory paths, then compares record multisets:

```
original records: 325, reconstruction: 318
identical multiset records: 315
```

That is **96.9%** of the original records reproduced exactly. The remainder is one relay-timeout
event (a timing race against the 120 s cutoff) and one relay-timer / unsent-timer record each, plus
heap pointer values that the normalizer cannot fold. No startup, configuration, network, cachegate or
ping-relay record is missing.

Bugs found and fixed by this test (all were invisible in the short service-mode probes):

1. Timers were one-shot — the relay timer stopped after a few seconds; now each `HandleEvent`
   re-adds itself with the corrected delay.
2. The ping packet used an unsupported format character (`H`), producing `Unknown type H`; now
   uses the original `hhhqq` ping relay format.
3. The console window was created on the daemon thread while its message loop ran on another
   thread, so `kMsgRefresh` was never dispatched and the log view froze after startup. Window
   creation and the message loop now share the window thread.
4. `WindowConsole::WriteRecord` filtered out debug/trace records; the postoffice original shows
   all records in the window.
5. The log view did not auto-scroll to the newest record; it now pins to the bottom.
6. The caption and font colours were taken from a registry key named after the daemon name; using
   the original caption (`BnS Console`) restores the original black-on-white appearance.
