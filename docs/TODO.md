# To-do

Newest priorities at the top.

## 1. Scenery models culled at wide aspect ratios (reported 2026-12-21)

At 21:9, some 3D decoration models that are on screen aren't drawn. Level 1 street: at 16:9 the blue neon sign (top left) and the big street lamps (right) show; at 21:9, from the same spot, they're missing. They appear once the player moves, so the game is culling them as out of view: it was only ever made for 4:3. Screenshots: docs/reference/cull_21x9.jpg, cull_16x9.jpg.

- Check every visibility test at every aspect ratio, not only this one.
- What `[gfx] wide_view` already covers (host.c wide_hook): the terrain's visible-column range (0x40F43F-0x40F521, widened by width/height x 0.75, capped at 2.15) and the object draw distance (game_b12.c, `wd`). These decorations must be culled by some other test, perhaps an on-screen test using the 4:3 projection (cam_WorldToView, 0x401F20), or a separate list or radius for scenery.
- They show at 16:9 (factor 1.33) but not at 21:9 (1.78): look for a fixed margin or a test that isn't widened at all.
- Whatever is changed must only affect drawing, never the logic: demo checks with `--all` and `--all --host` afterwards.

## Open issues

- **ROG Ally fullscreen gaps:** fullscreen leaves gaps showing the desktop. Waiting on a log from the Ally (`host: high-DPI ... screen WxH` and `gl: window WxH ...`) and its Windows display scale. Suspect: the screen measured in scaled units.
- **AMD cutscene bug** (Vega 10 on Windows only; see RENDERER.md "Open: lost 3D in the level 1 cutscene on AMD"). Patches of missing ground remain with `flush_draws`. Possibly limit `flush_draws` to older AMD GPUs; a real fix might be a different graphics API path.
- **Alt+Enter/F11 to a window** doesn't offer the restart that the Display Options switch does, so the picture keeps the screen's shape.

## Before release

- Remove the diagnostics and testing switches (blank_check, draw_trace, depth_clamp, depth_clear_far, debug_*), and their ini entries.
- Demo checks: `python tools/demo_check.py "<game folder>" --all` and `--all --host`.
- Release zip: the `invaluable` artifact (invaluable.exe, invaluable_core.dll, invaluable.ini, README.md).
- README: fill in once there's a Releases page.

## Ideas

- An ini setting to start a new game on a chosen level (testing; the PC cheats `bod` + `mrbenn` skip levels for now).
- Translations (on hold).
