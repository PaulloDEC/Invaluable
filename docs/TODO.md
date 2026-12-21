# To-do

Newest priorities at the top.

## 1. Scenery models culled at wide aspect ratios (reported 2026-12-21, researched 2026-12-22, not fixed yet)

At 21:9 some models that are on screen aren't drawn (level 1 street: the blue neon sign, the big street lamps). Screenshots: docs/reference/cull_21x9.jpg, cull_16x9.jpg.

**Cause: a bug in our wide_view change, not the game's culling.** fn_00432010 builds two lists each frame:

- the draw list: pointers at 0x1BC0300, count 0x1C088A0;
- the update list: pointers at 0x1BC1BE0, count 0x1C0A6C4, with each entry's object number at 0x1B89E00.

The object drawer (0x42EE60) skips object numbers 0-15 (the players' slots), but at 0x42EECC it reads the number from 0x1B89E00 using the position in the *draw* list. In the original every drawn object is also in the update list, so there is always a number to read. wide_view adds draw-only objects, so the draw list can be longer than the update list, and entries past its end read a slot nobody filled this frame: 0 (skipped) or a leftover from an earlier, longer list (drawn). Hence objects missing at the start of a session and appearing after moving about. The highest-numbered objects are lost, wherever they are on screen.

Simulated from the level files with the game's own camera code (start-up placements only, table assumed empty = worst case). Level 1 start: 16:9 has 58 drawn / 58 updated, none lost; 21:9 has 96 / 58, 38 skipped, including the sign (objects 335/336) and lamps (90/92 and their bulbs 356/357). On-screen objects at risk over 522 camera nodes in 21 levels: 16:9 19%, 21:9 38%, 32:9 48%. So 16:9 is affected too, less often. 4:3 isn't.

**Second fault, same change: the draw list can overflow.** There is room for 256 entries (0x1BC0300-0x1BC06FF), then live game variables (0x1BC0700, the group id 0x1BC074C, timers 0x1BC0760, the list at 0x1BC07A0). Most needed: 4:3 184, 16:9 213, 21:9 309 (TREE1; also EVAC1, ARCH2), 32:9 355. Past 256 we overwrite game state, so this one can affect gameplay.

**Proposed fix**

1. 0x42EECC: test the object's own address instead (`cmp esi, 0x1B8B920` / `jb`, i.e. object 16 on; fits in the same bytes).
2. Give the draw list its own 1024-entry array (the object table's size): fn_00432010 and the drawer's read at 0x42EEB3 are its only users.

**Other limits (separate, by aspect ratio)**

| Limit | 21:9 | 32:9 |
| --- | --- | --- |
| Model on-screen test 0x44424C: x -250..890 on a 640 grid (0x216B290/0x216B28C), plus the model's radius. Screen half-width 569 at 21:9, 853 at 32:9; the test allows 570 | just fits | 21% of on-screen models lost, all at the sides |
| Same function: within 12000 of the camera on each axis (0x216B2A0/A8/B0) | about 0.1% | about 4% |
| Pick-ups 0x455CC0: within 10400 (0x487CF0, not widened) | about 1%, far corners (estimated from scenery positions) | about 8% (same) |
| Terrain and object box: widening capped at 2.15 (32:9 needs 2.67) | fine | terrain may stop short of the far sides |

Sprites (14000), model lights (11000) and blob shadows (7000) are fixed distances too; not measured. The polygon queue isn't a limit: it flushes when full (18000).

Afterwards: demo checks `--all` and `--all --host`. The drawer also counts down each drawn object's hit flash (+0x98), so check that at a wide resolution too.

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
