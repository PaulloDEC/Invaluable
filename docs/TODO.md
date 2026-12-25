# To-do

Newest priorities at the top.

## Open issues

- **"Restart now" loses saved games** (found 2026-12-25 by reading the code, not tried in the game; fix before release). Saves and high scores live in memory and are only written to misc\savegame.dta and hiscores.dta by hs_Save, which only the game's normal exit calls (0x440EEB). The options menu's restart (host.c, the RESTART_CODE path) calls cfg_WriteConfigTxt and then ends the process, so saves made since the start are lost. Fix: call hs_Save there too. Consider also calling it right after a save is made, so a crash doesn't lose it (the original has that problem).
- **Bitdefender** (2026-12-24): flagged invaluable.exe in the first build with the icon; the version details cured it. Before release: check the final zip on VirusTotal.
- **Stutter and a silent exit on the Deck** (2026-12-24, build c5842da, ARCH2; the build before, 1d02d42, ran the same level clean). One run of each.
  - Exit, likely: weapon 8 (pick-up type 47, two of them in ARCH2) wrote 12 bytes into a 6-byte stack variable on every shot (fn_0046b9b0, frame_3c), in all builds so far. MSVC's stack check ends the process at once for that, with nothing in the log, which matches. The new empty-weapon rule can select it by itself. Not proven. Fixed, with the same in fn_004384a0 (2 bytes). A scan of all stack frames passed as positions, angles or matrices found no others.
  - Stalls (up to 500 ms, from the first seconds): fell in texture uploads, drawing and logic alike, so probably the whole process was held up from outside.
  - Run on 1e09dc9 (Deck just restarted, game on the SD card, about 3/4 of the level, past the switches): no stalls at all, memory steady (217 MB), clean exit. So reading from a cold SD card doesn't cause it by itself; a card busy with something else still could. Sounds no longer read the disk during play (src/host/soundbank.c, [game] sounds_in_memory). Not explained for certain: keep watching; the `stall`, `memory:` and exit code log lines stay in.
- **ROG Ally fullscreen gaps:** fullscreen leaves gaps showing the desktop. Waiting on a log from the Ally (`host: high-DPI ... screen WxH` and `gl: window WxH ...`) and its Windows display scale. Suspect: the screen measured in scaled units.
- **AMD cutscene bug** (Vega 10 on Windows only; see RENDERER.md "Open: lost 3D in the level 1 cutscene on AMD"). Patches of missing ground remain with `flush_draws`. Possibly limit `flush_draws` to older AMD GPUs; a real fix might be a different graphics API path.

## Done, worth keeping an eye on

- **Slow cutscenes at 4K/120 Hz** (2026-12-24, end of ARCH2; RENDERER.md "Cutscene bars filled by the card"): to be confirmed. Watch for: bars missing or a wrong size in any cutscene, and judder on NVIDIA's "layered" setting (the pacing check changed).
- **Icon** (2026-12-24): Paul's, in invaluable.exe (src/host/stub.rc) and the game window. tools/make_icon.py makes res/invaluable.ico from res/invaluable_icon.png.
- **Cutscene check** (2026-12-24): every script opcode and most hooked functions compared with the original again, now with globals that were 0 set to other values (zeros_read/poke in tools/emu/check_scr.py; a zero hid the EVAC1 camera bug). Found and fixed: ops 90 and 123 kept only the pitch of the drawn camera, not its yaw; op 91 (move an object along an angle) could lose the yaw; ops 263/264 (sounds placed in the world) passed only x; fn_0046ed90 and game_UpdatePlayers_dc wrote 4 bytes past a stack variable. Scripts that attach the camera without aiming it, so could have shown the yaw one: ARCH2, ROOF1, SNOW3, TREE3. Only EVAC1's leaves out x or z. Not compared (the emulator can't run them): a few effects and level-loading functions.
- **Empty weapon** (2026-12-24): the original goes to weapon slot 0, and pick-ups fill the slots from 2 down (0x454D00), so that's usually the stock weapon. Now the next slot with ammunition ([game] next_weapon_when_empty, Game Options); demos keep the original rule.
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
