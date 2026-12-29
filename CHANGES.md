# Changes

## Next version

- The X logo that opens and closes a level keeps its shape on every screen, and runs at its original speed at any resolution.

## 0.9 (December 2026)

The first public release. What's new for players is in README.md; how it works is in docs/RENDERER.md and docs/OPTIONS_MENUS.md.

## Before 0.9: the decompilation

- Stage 15 batch 1 (verified): the shot spawner (fx_Spawn), shot impacts (0x466070, 11 KB) and debris (7 functions hooked). Two-player demo 16 found a stage 13 bug in game_UpdatePlayers (fixed). New: demo_check.py --diff runs the original and C versions of one function side by side in the game and reports the first difference.
- Stage 14 batch 3 (verified): more level-object behaviours, the action chooser (0x43B120), and five functions from batches 1-2 now checked (14 functions hooked). The emulator check gets real object pointers, model tables and entry registers for them.
- Stage 14 batch 2 (verified): camera paths (cam.dta), per-frame game counters, the ground test, three behaviours from batch 1 (11 functions hooked). Converter fixes for integer stack slots, float stores into integer arrays and signed 2-byte pieces. 0x43A150 copies the original's reads of stale stack when no table entry matches.
- Stage 14 batch 1 (verified, 53 functions): game flow. game_RunLevel (the level loop) and obj_UpdateAll (the per-step object update), the level-object behaviours, level loading and set-up helpers, the restart screen, arcade/demo start, level select saves, score popups . The replay check's fingerprints work with the C level loop. Ghidra now shows sprintf's arguments. Converter fixes for float globals read by x87 instructions, integer fields copied from objects, -NAN constants, short arguments and Windows imports. The emulator check now runs the object update loop.
- Stage 13 batch 2: the shots (0x468DD0) and 18 stage 12 leftovers (19 functions hooked). Ghidra now uses cdecl for the game's own functions, which fixes most functions it couldn't decompile cleanly. Converter fixes for integer fields typed as float, double constants, and switches on float-typed fields.
- Stage 13 batch 1: the player. game_UpdatePlayers and the player-action routine (0x46B9B0), with nine helpers (11 functions hooked). Ghidra now sees what __ftol converts, so float-to-int code can be converted. Converter fixes: per-function global types no longer leak into the next function; local arrays kept contiguous with their neighbours. The emulator check fills the player records and sets up terrain and models.
- Stage 12 batch 2: 41 game-logic functions (44 at first; 0x438EA0, 0x433370 and 0x43D750 taken out after demo checks) (object behaviours, damage and flow helpers), converted with tools/g2c2.py and checked with tools/emu/check_fn.py. Second build after the first demo run: float/int copy rules in the converter fixed four functions. Also fixes a float-store fault in a batch 1 function (fn_00477290) that the demos do not reach.
- Stage 12 batch 1: 46 game functions, converted with tools/g2c2.py and checked with tools/emu/check_fn.py.
- Stage 11 batch 10: the remaining 210 script opcode handlers (208–439), checked in the emulator. All script opcodes are now decompiled.
- Stage 11 batch 9: script opcode handlers 76–206 (129 handlers), converted from Ghidra output and checked in the emulator.
- tools/record_demo.py records new reference demos for any level; demo_check.py --all includes them.
- Stage 11 batch 8: script opcode handlers 31–75, checked in the emulator.
- demo_check.py shows the tools' commit and the commit the DLL was built from (now embedded in the DLL), and warns if they differ.
- Stage 11 batch 7: the script interpreter and opcode handlers 0–30, checked in the emulator.
- Stage 10 batch 6: lvl_Setup (level object table), checked in the emulator on randomised levels.
- Stage 10 batch 5: the three TMD model parsers, with hooks for register-argument functions. Checked against the original on every model file in an emulator (tools/emu).
- Batch 4: game font colour tables; model list loader.
- Stage 9 batch 3: config.txt reading and writing, PCX images, text drawing entry, effects pages (9 functions). demo_check.py compares config.txt when a run rewrites it.
- Stage 9 batch 2: 14 more functions (camera setup and shake, sin/cos and projection tables, world-to-screen projection, terrain height, language file, colour conversion).
- Stage 9 batch 1: 28 core functions decompiled and hooked (maths, memory, files and the master.bdf archive, strings, timer, random table, demo files). `tools/x87sym.py` prints the original's floating-point expressions with exact grouping.
- Window mode: `[window] windowed=1` makes the game open a normal centred window (size set by `width`/`height`) instead of a borderless window covering the desktop. Needs dgVoodoo set to Windowed.
- Wishlist probes (stage 4b): `[probes] log=1` writes probes.log with per-frame timing, screen and projection values, and control input.
- Demo-replay check (stage 4): test mode plays any recorded demo with no frame cap and writes a per-tick state fingerprint; `tools/demo_check.py` compares original and decompiled code and reports the first difference. Self-test passed on demo 30.
- Hook DLL (stage 3): loads as a smackw32.dll proxy, checks the game build, installs hooks listed in `src/hooks_table.c`, reads `invaluable.ini`, writes `invaluable.log`.
- Patch: the broken CPU test is always skipped, so go_start.exe runs without -nocputest and other switches such as -timedemo work.
- `[hooks] enabled=0` now turns off only the hooks; the CPU-test patch has its own switch, so the original code can be compared without the startup crash.
- First decompiled functions: `hs_Load` and `hs_Save` (hiscores and save slots).
