# The original renderer: what it draws from (port milestone 3, step 1)

Working notes, started 2026-12-06. Reference screenshots: docs/reference/ (level 1, 1920x1080 through dgVoodoo with "keep aspect"; the game renders non-4:3 resolutions with correct proportions, see NOTES "Probe results", only the HUD is stretched).

## Level files

game_RunLevel loads them per level (`%s\%s<name>`, level folder and prefix from the table at 0x4A2388, 6 bytes per level):

| File | Size | Loaded to (pointer) | What it seems to be |
| --- | --- | --- | --- |
| `<lv>til.raw` | 256x256 bytes | 0x1DBCC4C | terrain tile index per cell (190 values in city1) |
| `<lv>flg.raw` | 256x256 | 0x1D44960 | per-cell flags/texture variants |
| `<lv>map.raw` | 256x256 | 0x1E1A37C | heights (mid-grey base with raised blocks: the buildings and walkways) |
| `<lv>red/grn/blu.raw` | 256x256 each | 0x1D44964 / 0x1DAC98C / 0x1D44920 | baked per-vertex light colour (RGB) |
| `<lv>wat.raw` | 256x256 | 0x1D4492C | water / extra layer (86-255) |
| `<lv>det.raw` | 256x256 | 0x1E1A380 | detail / collision: high nibble = cell type, read by the logic everywhere (`map[(x>>9) + (z>>1 & 0xFF00)]`) |
| `<lv>efx.raw` | 256x256 | 0x1DBCBB0 | effect markers (lamps, steam vents?) |
| `<lv>g00-g11.pcx/.DDS` | | texture slots | terrain texture pages |
| `page_00-09.pcx/.DDS` | | texture slots | model texture pages |
| `envmap.pcx` | | | environment map (chrome) |
| `MODELS.DTA` | | | the level's model list |

The map is 256x256 cells of 512 world units (the logic shifts positions right by 9). One level file set can hold several areas side by side (city1's layers show separate blocks).

## Models

TMD (PlayStation) files converted at load to the "D3DM" format (NOTES, stage 10): counts, float vertices and normals, then one record per triangle with type (1 smooth textured, 2 flat textured, 5/6 coloured, 3/4 chrome), UVs and texture page. Pointers in g_modelData (0x1B2F620) and g_modelDataS (0x1B31660, vertices and normals only).

## Frame

0x4219A0 (the frame render, now C): camera set-up (cam_SetView), Direct3D begin/clear, fog colour (0x456D60), sky, the terrain (0x42EE60 lights, 0x40F960, ...), objects, effects (0x46A9D0 and others), shots, particles and sprites, HUD (0x41A000, 0x41B4C0, 0x41B7C0, 0x463C10...), debug text, end. Projection is done in software (cam_WorldToView, 0x401F20; tables from 0x401980) and vertices go to DrawPrimitive already transformed.

## To do

- terrain: how til/flg/map become polygons (tile shapes, which g-page, UVs), and how red/grn/blu light them
- objects: model, animation frame, position/angles, lighting per object
- the light cones and lamp glows; fog/distance fade; water
- particles, sprites, shots; the HUD layout
