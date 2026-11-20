# Changes

## Unreleased

- Hook DLL (stage 3): loads as a smackw32.dll proxy, checks the game build, installs hooks listed in `src/hooks_table.c`, reads `invaluable.ini`, writes `invaluable.log`.
- Patch: the broken CPU test is always skipped, so go_start.exe runs without -nocputest and other switches such as -timedemo work.
- First decompiled functions: `hs_Load` and `hs_Save` (hiscores and save slots).
