# The original renderer: what it draws from (port milestone 3, step 1)

Working notes, started 2026-12-06. Reference screenshots: docs/reference/ (level 1, 1920x1080 through dgVoodoo with "keep aspect"; the game renders non-4:3 resolutions with correct proportions, see NOTES "Probe results", only the HUD is stretched).

## Level files

game_RunLevel loads them per level (`%s\%s<name>`, level folder and prefix from the table at 0x4A2388, 6 bytes per level):

| File | Size | Loaded to (pointer) | What it seems to be |
| --- | --- | --- | --- |
| `<lv>til.raw` | 256x256 bytes | 0x1DBCC4C | texture of each cell: through the table 0x1E37860 to a texture slot; 0xC0 and up are not drawn |
| `<lv>flg.raw` | 256x256 | 0x1D44960 | per-cell flags (bit 3: don't draw) |
| `<lv>map.raw` | 256x256 | 0x1E1A37C | height of each grid point: y = value x 32 |
| `<lv>red/grn/blu.raw` | 256x256 each | 0x1D44964 / 0x1DAC98C / 0x1D44920 | baked light colour of each grid point (RGB) |
| `<lv>wat.raw` | 256x256 | 0x1D4492C | water level per point: points with height <= this get the water treatment |
| `<lv>det.raw` | 256x256 | 0x1E1A380 | cell type for the logic: high nibble = type, read everywhere (`map[(x>>9) + (z>>1 & 0xFF00)]`) |
| `<lv>efx.raw` | 256x256 | 0x1DBCBB0 | how a cell is drawn: index into the handler table 0x49D020 (the `objb_*` functions, 112 of them; the tracker's name "object behaviour" is wrong) |
| `<lv>g00-g11.pcx/.DDS` | | texture slots | terrain texture pages |
| `page_00-09.pcx/.DDS` | | texture slots | model texture pages |
| `envmap.pcx` | | | environment map (chrome) |
| `MODELS.DTA` | | | the level's model list |

The map is 256x256 cells of 512 world units (the logic shifts positions right by 9). One level file set can hold several areas side by side (city1's layers show separate blocks).

## Terrain drawing (0x40F960 -> 0x414C70 per point -> 0x416650 per cell)

- The terrain is a heightfield on the 256x256 grid: point (col, row) is at x = col*512, z = row*512, y = map*32 (minus the camera). 0x40F430 works out the visible range of columns for each row (0x1D26B74 / 0x1D26F78).
- **0x414C70, per visible point:** transforms it by the camera matrix (mat3 from the angles at 0x2129C60), projects it with the per-depth table (0x1FE9C3C), and fills a 0x68-byte record in a 64x64 cache at 0x1D44980: screen x/y/z, the cell's tile, flags, handler index, logic type, and colours:
  - lit colour = baked RGB + the **dynamic light** grid (0x1DBCE0C, 3 bytes per point: lights add to it and it fades by 16 per frame) - a darkening grid (0x1D44924), clamped to 0..255;
  - fog/alpha from a depth table (0x1DFD6BC; full colour up to depth 0x16E0, none past 0x2000);
  - an animated value per point (0x1DAC9A0 stepping towards 0x1D16340 by 2 per frame and bouncing): the shimmer (water surface, lamp flicker?).
- **0x416650, per visible cell:** culls cells off screen or facing away (2D cross products of the four corners), then calls handler 0x49D020[efx] for cells whose texture < 0xC0 and flag bit 3 clear. A handler draws the quad (0x40FB60, the base layer: four corners, UVs, colours) and may add a second pass with its own blend mode and UVs (objb_001: a layer scaled by the screen size), e.g. reflections, caustics or detail. All drawing goes through 0x458E70 (one polygon, already in screen space).

### Cell geometry, textures and UVs (confirmed from 0x416650 / 0x40FB60)

- The point cache index is (col - first col) x 64 + (row counter); record 0x68 bytes. For the cell at (col, row) the four corners are c3 = point (col, row), c0 = (col, row+1), c1 = (col+1, row+1), c2 = (col+1, row); the quad goes to 0x458E70 in the order c0, c1, c2, c3. The cell's own values (texture, flags) are those of c3.
- Texture: t = 0x1E37860[til] (an identity table at level start, so t = til unless a script changes it). Page = t >> 4 (the level's g00-g11 pages, 256x256), tile = t & 15 in a 4x4 grid of 64x64 tiles: u0 = (t & 3) x 0.25, v0 = ((t >> 2) & 3) x 0.25.
- UVs (corrected 2026-12-07 after the viewer showed jumbled multi-tile surfaces): with a = 1/512 and b = 0.248047, u_c3 = u0+a, u_c2 = u0+b, v_c1 = v0+a, v_c3 = v0+b; flag bit 0 swaps u_c3/u_c2, bit 1 swaps v_c1/v_c3; corners c0..c3 get (u_c3,v_c1), (u_c2,v_c1), (u_c2,v_c3), (u_c3,v_c3); bit 2 rotates them (each corner takes the next one's coordinates). Bit 3: the cell isn't drawn.
- Height: the game's y points down: y = map x 32 means a bigger value is lower (confirmed in the viewer).
- Vertex colour: record +0x30 (lit RGB) as the diffuse colour, record +0x44 as the second colour (alpha = the depth fade).

## Models

TMD (PlayStation) files converted at load to the "D3DM" format (NOTES, stage 10): counts, float vertices and normals, then one record per triangle with type (1 smooth textured, 2 flat textured, 5/6 coloured, 3/4 chrome), UVs and texture page. Pointers in g_modelData (0x1B2F620) and g_modelDataS (0x1B31660, vertices and normals only).

## Objects (0x42EE60: "level lights" in the tracker, actually the object drawer)

- Walks the draw list (pointers at 0x1BC0300, count 0x1C088A0) of objects (0xB0-byte records at 0x1B8AE20): position [0..2], type pointer [3], flags [4]/[5], angles (words at +0x18/+0x1A/+0x1C), model id [8], blend mode from [0x18] (1 -> 0, 2 -> 1, 3 -> 2, otherwise 3; flag [5] bit 3 adds 0x200), light colour [0x20..0x22], second colour [0x23..0x25], hit-flash counter [0x26], shadow size [0x13] (0x41B0C0 draws a blob shadow; 1000+ means "always").
- Lighting per object: 0x443AA0 sets the model light colour from the object ([4] bit 0x200) or the level ambient (0x1C0A620..); objects with [4] bit 0x80 take it from the terrain under them (0x40E3D0).
- Objects attached to a parent (type flag [0x68] bit 0x40, parent index in the type's [0x40]) take the parent's position and angles, plus the parent's recoil/bob offsets.
- Close objects (view depth < 0x487A88) are drawn as models: 0x448900 for morph-animated ones (type [0x38]/[0x39] = the two model ids blended by type [0xF]; flag [4] bit 3), otherwise 0x44D3F0 (one model, scale 1.0). Farther ones (up to 0x487A90) only as their glow colour, faded with depth. Everything is sent as polygons through 0x458E70.
- 0x458E70 queues polygons by render state; 0x459050 (end of frame) sets the Direct3D states for each bucket and draws them.
- Other draw lists: shots (0x44C870 over 64 records at 0x11EC040), debris polygons (0x443350, 512 records at 0x125DDA0), the players and their weapons (0x41B7C0), pick-ups (0x455CC0).

## Frame

0x4219A0 (the frame render, now C): camera set-up (cam_SetView), Direct3D begin/clear, fog colour (0x456D60), sky, the terrain (0x42EE60 lights, 0x40F960, ...), objects, effects (0x46A9D0 and others), shots, particles and sprites, HUD (0x41A000, 0x41B4C0, 0x41B7C0, 0x463C10...), debug text, end. Projection is done in software (cam_WorldToView, 0x401F20; tables from 0x401980) and vertices go to DrawPrimitive already transformed.

## To do

- terrain: how til/flg/map become polygons (tile shapes, which g-page, UVs), and how red/grn/blu light them
- objects: model, animation frame, position/angles, lighting per object
- the light cones and lamp glows; fog/distance fade; water
- particles, sprites, shots; the HUD layout
