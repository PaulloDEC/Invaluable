# To-do

Newest priorities at the top.

## Open issues

- **Level 2 (EVAC1) end cutscene, first shot: most of the scenery missing** (reported 2026-12-24, Deck and Windows/NVIDIA). Theory, not confirmed in the game: the camera is inside the rock beside the tunnel.
  - The shot's script (Evac1scr.dta, int 20141, "SWOOP THE CAMERA OVER THE TRAIN") attaches the camera to a moving object with op 123 flags 131: x and y only. z stays where the gameplay camera was when the shot began. The next shot uses 255 (all axes). Our op 123 and 0x4322E0 match the original's machine code, so the original should do it too.
  - Camera path x 97687 -> 84536, y 3772 -> 4501. Simulated: up to z 37750 it's in the tunnel; from about z 38000 it is under the ground for 67-82% of the shot (cells are only drawn from their upper side, so most of the scenery goes).
  - The bomb's area is x 96192-97214, z 34432-35518. Player still at the bomb: camera z about 35600-36800, fine. Player at z 36500 or more when the shot starts: 38000 or more.
  - Test: stay at the bomb / walk to the far side of the tracks. If confirmed: limit z for this shot.
- **ROG Ally fullscreen gaps:** fullscreen leaves gaps showing the desktop. Waiting on a log from the Ally (`host: high-DPI ... screen WxH` and `gl: window WxH ...`) and its Windows display scale. Suspect: the screen measured in scaled units.
- **AMD cutscene bug** (Vega 10 on Windows only; see RENDERER.md "Open: lost 3D in the level 1 cutscene on AMD"). Patches of missing ground remain with `flush_draws`. Possibly limit `flush_draws` to older AMD GPUs; a real fix might be a different graphics API path.
- **Alt+Enter/F11 to a window** doesn't offer the restart that the Display Options switch does, so the picture keeps the screen's shape.

## Done, worth keeping an eye on

- **Scenery missing at wide aspect ratios** (fixed 2026-12-22; RENDERER.md "Drawing beyond the 4:3 view"): demo checks match at 21:9, and Paul's quick look at level 1 at 21:9 is right. Not looked at yet: the busiest levels (TREE1, ARCH2, EVAC1), and 32:9.
- **Fullscreen stutter at 3440x1440, 100 Hz** (fixed 2026-12-22): the blank-frame diagnostics; confirmed smooth.

## Before release

- Remove the diagnostics and testing switches (blank_frames, draw_trace, depth_clamp, depth_clear_far, debug_*), and their ini entries.
- Demo checks: `python tools/demo_check.py "<game folder>" --all` and `--all --host`.
- Release zip: the `invaluable` artifact (invaluable.exe, invaluable_core.dll, invaluable.ini, README.md).
- README: fill in once there's a Releases page.

## Ideas

- An ini setting to start a new game on a chosen level (testing; the PC cheats `bod` + `mrbenn` skip levels for now).
- Translations (on hold).
