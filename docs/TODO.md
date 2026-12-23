# To-do

Newest priorities at the top.

## Open issues

- **ROG Ally fullscreen gaps:** fullscreen leaves gaps showing the desktop. Waiting on a log from the Ally (`host: high-DPI ... screen WxH` and `gl: window WxH ...`) and its Windows display scale. Suspect: the screen measured in scaled units.
- **AMD cutscene bug** (Vega 10 on Windows only; see RENDERER.md "Open: lost 3D in the level 1 cutscene on AMD"). Patches of missing ground remain with `flush_draws`. Possibly limit `flush_draws` to older AMD GPUs; a real fix might be a different graphics API path.

## Done, worth keeping an eye on

- **Level 2 (EVAC1) end cutscene, first shot** (2026-12-24): our bug, not the original's. scr_op123 (and scr_op090) copied the drawn camera's x and z into variables Ghidra had typed as integers, which converted the floats: the scripted camera started at x 0, z 0. This shot only sets x and y afterwards, so z stayed 0. Found from the log ("drawn camera 0 2607 0"). Fixed with MOV4; the workaround and its logging are gone. (The earlier estimate of z 47500 from the screenshot was wrong.)
- **No camera shake from heavy steps** (2026-12-24): the same kind of mistake in fn_0043d1c0 (float constants and the shake 0x5320C0 read as integers). Found by compiling with -Wfloat-conversion and checking every constant in 0x487000-0x488FFF read as an integer; nothing else in use has it (fn_0040f960 and fn_0041b5f0 do, but aren't hooked: fix before hooking them).
- **Projected shadows over flames and objects** (2026-12-24; RENDERER.md "Projected shadows"): to be looked at in the game. Watch for: shadows missing on floors that are models (bridges, trains), since they lie on the terrain below; flicker on bumpy ground. `[gfx] shadow_fix=0` = the original way.
- **Alt+Enter/F11** (2026-12-24): when the switch changes the shape the picture should have, a Windows question offers a restart (menu_fullscreen_toggled, options.c). Asked once per shape; the level's clock skips the time it is open. To be tried.
- **Scenery missing at wide aspect ratios** (fixed 2026-12-22; RENDERER.md "Drawing beyond the 4:3 view"): demo checks match at 21:9, and Paul's quick look at level 1 at 21:9 is right. Not looked at yet: the busiest levels (TREE1, ARCH2, EVAC1), and 32:9.
- **Fullscreen stutter at 3440x1440, 100 Hz** (fixed 2026-12-22): the blank-frame diagnostics; confirmed smooth.

## Before release

- Demo checks: `python tools/demo_check.py "<game folder>" --all` and `--all --host`.
- Release zip: the `invaluable` artifact (invaluable.exe, invaluable_core.dll, invaluable.ini, README.md).
- README: fill in once there's a Releases page.

## Ideas

- An ini setting to start a new game on a chosen level (testing; the PC cheats `bod` + `mrbenn` skip levels for now).
- Translations (on hold).
