# To-do

Newest priorities at the top.

## Open issues

- **Level 2 (EVAC1) end cutscene, first shot: most of the scenery missing** (reported 2026-12-24, Deck and Windows/NVIDIA). Fix in place and confirmed by Paul (with downsampling on); cause not known yet, waiting on the log's `shot:` lines.
  - The shot's script (Evac1scr.dta, int 20141, "SWOOP THE CAMERA OVER THE TRAIN") attaches the camera to moving object 467 with op 123 flags 131: x and y only. z stays where the drawn camera was when the shot began.
  - Paul's screenshot (player standing still at the armed bomb) best fits a camera at about z 47500, x 93500 (a rough fit): some 11,000 units from the tunnel, so it is inside the rock and most of the scenery is past the drawing distance (8192).
  - Running the original's level logic in the emulator, player at the bomb: z 36543, in the tunnel. So something in the real run puts the drawn camera far off when op 123 runs. (An earlier theory, the player walking off, is wrong: it happens standing still.)
  - Fix (scr_ops9.c, `evac1_train_shot`, invaluable.exe only): this shot uses the object's own z (36155) if the camera is more than 1,500 from it. It also logs `shot:` lines with the cameras and the player, to find the cause. Remove the logging once that's known.
- **ROG Ally fullscreen gaps:** fullscreen leaves gaps showing the desktop. Waiting on a log from the Ally (`host: high-DPI ... screen WxH` and `gl: window WxH ...`) and its Windows display scale. Suspect: the screen measured in scaled units.
- **AMD cutscene bug** (Vega 10 on Windows only; see RENDERER.md "Open: lost 3D in the level 1 cutscene on AMD"). Patches of missing ground remain with `flush_draws`. Possibly limit `flush_draws` to older AMD GPUs; a real fix might be a different graphics API path.

## Done, worth keeping an eye on

- **Alt+Enter/F11** (2026-12-24): when the switch changes the shape the picture should have, a Windows question offers a restart (menu_fullscreen_toggled, options.c). Asked once per shape; the level's clock skips the time it is open. To be tried.
- **Scenery missing at wide aspect ratios** (fixed 2026-12-22; RENDERER.md "Drawing beyond the 4:3 view"): demo checks match at 21:9, and Paul's quick look at level 1 at 21:9 is right. Not looked at yet: the busiest levels (TREE1, ARCH2, EVAC1), and 32:9.
- **Fullscreen stutter at 3440x1440, 100 Hz** (fixed 2026-12-22): the blank-frame diagnostics; confirmed smooth.

## Before release

- Remove the `shot:` logging in scr_ops9.c (op 123). The other diagnostics and testing switches went on 2026-12-24.
- Demo checks: `python tools/demo_check.py "<game folder>" --all` and `--all --host`.
- Release zip: the `invaluable` artifact (invaluable.exe, invaluable_core.dll, invaluable.ini, README.md).
- README: fill in once there's a Releases page.

## Ideas

- An ini setting to start a new game on a chosen level (testing; the PC cheats `bod` + `mrbenn` skip levels for now).
- Translations (on hold).
