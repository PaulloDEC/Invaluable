# To-do

Newest priorities at the top.

## 1. Wide-screen drawing: check in the game (fixed 2026-12-22)

Models went missing at the sides of wide screens; see RENDERER.md "Drawing beyond the 4:3 view". Demo check `--all --host --background` on 2026-12-22 (build 234bbea, drawing at 21:9): all demos match. Still to check by eye: the level 1 street at 21:9 (docs/reference/cull_*.jpg), and nothing missing or popping at the sides elsewhere.

## Open issues

- **ROG Ally fullscreen gaps:** fullscreen leaves gaps showing the desktop. Waiting on a log from the Ally (`host: high-DPI ... screen WxH` and `gl: window WxH ...`) and its Windows display scale. Suspect: the screen measured in scaled units.
- **AMD cutscene bug** (Vega 10 on Windows only; see RENDERER.md "Open: lost 3D in the level 1 cutscene on AMD"). Patches of missing ground remain with `flush_draws`. Possibly limit `flush_draws` to older AMD GPUs; a real fix might be a different graphics API path.
- **Alt+Enter/F11 to a window** doesn't offer the restart that the Display Options switch does, so the picture keeps the screen's shape.

## Before release

- Remove the diagnostics and testing switches (blank_frames, draw_trace, depth_clamp, depth_clear_far, debug_*), and their ini entries.
- Demo checks: `python tools/demo_check.py "<game folder>" --all` and `--all --host`.
- Release zip: the `invaluable` artifact (invaluable.exe, invaluable_core.dll, invaluable.ini, README.md).
- README: fill in once there's a Releases page.

## Ideas

- An ini setting to start a new game on a chosen level (testing; the PC cheats `bod` + `mrbenn` skip levels for now).
- Translations (on hold).
