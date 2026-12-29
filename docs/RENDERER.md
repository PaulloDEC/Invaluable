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

## Texture slots (game_RunLevel, 0x421E80)

The texture loader 0x457330 (path, slot, mode) fills 64 slots; a polygon's "page" is the slot number.

| Slot | File | Mode |
| --- | --- | --- |
| 0-11 | `<lv>\<lv>g00-g11.pcx` (terrain) | 0 |
| 12 | `pcx\smokey.pcx` | 2 |
| 13 | `pcx\expl.pcx` | 2 |
| 14 | `pcx\tpage14.pcx` (or tpage14b.pcx, mode 1, depending on 0x45D0E0) | 0 |
| 15 | `<lv>\envmap.pcx` (chrome) | 2 |
| 16-22 | `pcx\game_00-06.pcx` | 1 |
| 23-28 | `<lv>\page_00-05.pcx` (the level's model textures) | 1 |
| 29 | `pcx\fire.pcx` | 1 |
| 30 | `pcx\fxbase.pcx` | 0 |
| 31 | `pcx\polyfont.pcx` | 1 |
| 32-63 | `pcx\px0000-px0031.pcx` (shared model textures) | 0 |

The mode (0/1/2) is probably how transparency is made (none / colour key / additive?); not read yet. Files come from master.bdf when listed in bdf\master.dta, otherwise from disk (res_LoadFile).

## Models (loading: rnd_models.c, verified against all 3,383 TMD files)

- `tmd\models.dta` (shared) + `<lv>\models.dta` (the level's): 18-byte records: name (`12345678.TMD`, 13 bytes), kind (byte +0x0D: 0 normal, 1 chrome, 2 morph frame), model id (short +0x0E), texture base (short +0x10). Each model is `TMD\<name>`, a PlayStation TMD with one object.
- Kind 0: converted to "D3DM" in g_modelData[id] (0x1B2F620): vertex count, normal count, triangle count, vertices (TMD shorts x 4/9), normals (shorts / 4096), then one record per triangle, then "ENDM". Only four TMD primitive kinds exist in the game:
  - 0x34000609 smooth textured triangle -> type 1: 3 vertex, 3 normal indices, page, 6 UVs
  - 0x24000507 flat textured -> type 2: 3 vertex, 1 normal, page, 6 UVs
  - 0x30000406 smooth coloured -> type 6: 3 vertex, 3 normal, RGB
  - 0x20000304 flat coloured -> type 5: 3 vertex, 1 normal, RGB
  - Page = (TMD tsb & 0x1F mapped 6/7->0, 8/9->1, A/B->2, C/D->3, E/F->4, 16/17->5, 18/19->6, 1A/1B->7) + texture base; tsb pair 1C/1D -> 0xFF (no texture), 1E/1F -> slot 0x1E (fxbase). UV = byte / 256; tsb bit 0 adds 128 to u (right half of the page); then each UV is moved 1/512 towards the triangle's centre (except page 0xF).
  - Also loaded: `CLD\<name>.CLD` collision shapes (32 bytes each) and `SPR\<name>.SPR` sprites/lights attached to the model (20 bytes each).
- Kind 1 (chrome): marks the textured triangles of an already-loaded model as types 3/4 (same layout as 2/1): environment mapped with slot 15.
- Kind 2: vertices and normals only ("D3DS", g_modelDataS 0x1B31660): the frames of morph animations (see 0x448900).

## Drawing a model (0x44D400; entry 0x44D3F0: eax = position, edx = angles, ecx = model id, st0 = scale)

- Matrix (row vectors, v' = v M): M = Scale x Rz x Rx x Ry x Camera, angles as 16-bit words (65536 = full turn), Rz = [c s 0; -s c 0; 0 0 1], Rx = [1 0 0; 0 c s; 0 -s c], Ry = [c 0 -s; 0 1 0; s 0 c] (mat3_FromAngles; mat3_TransformVec multiplies a row vector). Translation = (position - camera position) x Camera. Then per vertex: projection by the per-depth table 0x1FE9C3C and the depth colour/fog 0x1DFCEBC.
- Lighting per normal (0x444FD8): each normal rotated by the object's angles (Z, then X, then Y), colour = ambient (the object's light colour, or the level default) + for each of up to 4 nearest point lights (records 0x4A bytes at 0x125CAC0, sorted by distance): max(0, -dot(normal, light direction)) x light colour. Mode 3 (flags & 7 == 3): full white, no lighting. A white flash (0x546510) when hit.
- Triangles: the opcode in each record indexes a 7-entry table: 0x4A3C04 normally (1: 0x445600 smooth textured, 2: 0x445900 flat textured, 3/4: chrome, 5: 0x447DB0 flat coloured, 6: 0x447700 smooth coloured); other tables for the hit flash (0x4A3C58), translucent (0x4A3C3C) and a third mode (0x4A3C20). Each culls back faces (2D cross product of the projected corners), builds a polygon with per-vertex lit colour (by normal) and fog colour (by vertex) and queues it (0x458870 -> the render-state buckets).
- Morph models (0x448900): positions blended between two D3DS frames (type [0x38]/[0x39], factor from the object), triangles from a D3DM model.

## Level objects (where models are placed)

- `<lv>\<lv>obj.dta`: object types, 0x44 bytes each (to 0x1BB7A60): +0 type id, +2 model id (short), more fields (see lvl_setup.c).
- `<lv>\<lv>obl.dta`: placements, 0x48 bytes each (to 0x1B358E0): +0 position (3 floats, same world units as the terrain), +0x1C/+0x1E/+0x20 angles x/y/z (words), +0x24 type index (short) into obj.dta, more fields (lvl_setup.c).
- Also `cam.dta` (0x24 each), `scc.dta`, `pic.dta` (pick-ups, 0x1C each), `ext.dta` (level settings: start positions, ambient light ...).
- Which objects are drawn as models: the draw list (0x432010) takes objects near the camera whose type +4 is non-zero; the drawer (0x42EE60) then skips objects 0-15 (players, drawn by 0x41B7C0), objects without flag 2 (placement +0x2C), type id 101 (0x464010), and those with type +0x12 bit 0; type +0x26 is the draw mode: 0 model, 1/2 sprite (0x460FB0), 3 (0x462F20) and 5 (0x4636B0) effects. Objects with a missing model are drawn as model 0x7FB.
- An object's model id = its type's +2; drawn at its position with its angles (lvl_Setup copies them into the object).

## Objects (0x42EE60: "level lights" in the tracker, actually the object drawer)

- Walks the draw list (pointers at 0x1BC0300, count 0x1C088A0) of objects (0xB0-byte records at 0x1B8AE20): position [0..2], type pointer [3], flags [4]/[5], angles (words at +0x18/+0x1A/+0x1C), model id [8], blend mode from [0x18] (1 -> 0, 2 -> 1, 3 -> 2, otherwise 3; flag [5] bit 3 adds 0x200), light colour [0x20..0x22], second colour [0x23..0x25], hit-flash counter [0x26], shadow size [0x13] (0x41B0C0 draws a blob shadow; 1000+ means "always").
- Lighting per object: 0x443AA0 sets the model light colour from the object ([4] bit 0x200) or the level ambient (0x1C0A620..); objects with [4] bit 0x80 take it from the terrain under them (0x40E3D0).
- Objects attached to a parent (type flag [0x68] bit 0x40, parent index in the type's [0x40]) take the parent's position and angles, plus the parent's recoil/bob offsets.
- Close objects (view depth < 0x487A88) are drawn as models: 0x448900 for morph-animated ones (type [0x38]/[0x39] = the two model ids blended by type [0xF]; flag [4] bit 3), otherwise 0x44D3F0 (one model, scale 1.0). Farther ones (up to 0x487A90) only as their glow colour, faded with depth. Everything is sent as polygons through 0x458E70.
- 0x458E70 queues polygons by render state; 0x459050 (end of frame) sets the Direct3D states for each bucket and draws them.
- Other draw lists: shots (0x44C870 over 64 records at 0x11EC040), debris polygons (0x443350, 512 records at 0x125DDA0), the players and their weapons (0x41B7C0), pick-ups (0x455CC0).

## The polygon queue and render states (0x458E70 / 0x457C60 / 0x459050)

- Every polygon arrives in screen space as a 0x88-byte record: x[0..3], y[4..7], z (view depth, used for clipping and 1/z)[8..11], u[0xC..], v[0x10..], flags [0x14], diffuse colours [0x15..0x17], specular/fog colours [0x19..0x1B] (alpha = fog factor), alpha [0x1D], texture page (byte at +0x84). 0x458E70 takes quads, 0x458870 triangles; polygons crossing the near plane are clipped (table 0x4B0B18 -> 0x458260/0x458420), then 0x457C60 stores the triangle (rhw = constant / (z + bias)) in one of 0x159 buckets (up to 7,000 triangles each; 18,000 in all, flushed early when full).
- Bucket = page (0..31: the page & 0x1F unless one of the high flags is set) plus:
  - flag 0x10000 (vertex alpha from [0x1D]) +0x20; flag 0x800 +0x40; flag 0x20000 -> 0x80+page (alpha 0);
  - flag 0x200000 -> 0xB0 (shadow, untextured) or 0x145 (stencil variant); 0x800000 -> 0xB2 + (page & 0x3F); 0x1000000 -> 0xF2 + (page & 0x3F); 0x2000000 -> 0x132 + (page & 0xF); 0x4000000 (no texture) -> 0x143 (0x144 with alpha); 0x10000000 with page 16..28 -> 0x148 + (page & 0xF) (a second texture stage).
- Texture of a bucket: the texture objects at 0x551028 + n x 0x20. Ordinary buckets use slot (bucket & 0x1F); slot 0x1E (fxbase) is replaced by an animated page, 0x551428 + ((0x7C10B8 >> 2) & 0x1F) x 0x20 = slots 32..63 (px0000-px0031: 32 frames, a new one every 4 ticks), when 0x1185DA8 is set. Buckets 0xB2.. use texture objects 0x80.. (another set: effects/sprites, not loaded by game_RunLevel).
- The flush draws the buckets in the order of the table at 0x4AFD50 (345 entries), changing Direct3D states (SetRenderState = vtable +0x58, SetTextureStageState +0xA0) at certain buckets:
  - start: z-func LESSEQUAL, alpha blending off, fog on, z-write on, texture stage 0 modulate (texture x diffuse);
  - order: opaque 0-15 (terrain), untextured 0x143, 0xB2-0xF1, then additive SRCALPHA/ONE 0xF2-0x131 (glows), 2x modulate DESTCOLOR/SRCCOLOR 0x132-0x141 (detail), opaque 16-31 (models), 0x147-0x158 (second stage), additive ONE/ONE 0x20-0x3F (vertex alpha), 0x145/0x146 (stencil), multiplicative ZERO/SRCCOLOR (or SRCALPHA/INVSRCALPHA) 0x80-0x9F with z-write off (shadows), z-write off 0x40-0x7F, untextured 0x144, shadow 0xB0 (ZERO/SRCALPHA), 0xB1 (back to opaque), 0xA0-0xAF.
- Colour key: every texture surface gets SetColorKey(source, 0), and COLORKEYENABLE is on (0x45CEDC). The surfaces are 8-bit paletted, so it is palette index 0 that is transparent.
- The mode argument of the texture loader (0/1/2) is not read yet (smokey, expl and envmap use 2: probably alpha from brightness).

## Projected shadows

- 0x448900 (end) picks up to g_cpuModeA lights per model, 0x447E00 flattens the model along the light, sets every corner on the terrain's height and moves it 50 units towards the camera; 0x448408 queues the triangles with flag 0x200000 (bucket 0xB0) and 0x457C10 sets one depth for the whole shadow (0x4AFD30), its nearest corner's. Not drawn if the model is more than 3000 above or below the terrain.
- Bucket 0xB0: picture x vertex alpha, z-func LESS, z-write on. One depth, written, means overlapping triangles darken a pixel once. It also means a shadow covers anything standing between its nearest corner and its other parts. And it is drawn after the flames and glows, which write no depth, so it darkens those in front of it.
- Changed ([gfx] shadow_fix=1):
  - order (src/game/shadow_order.c): the added buckets 0x20-0x3F and 0x60-0x7F are split into what the terrain drawer queued (light pools, wet sheen: drawn before the shadows, so still darkened) and the rest (flames, glows, sparks: after them). 0x459050 is run three times with a shortened order table.
  - depth (ddgl.c, is_shadow): each corner's own depth, worked back from 1/w; no depth written; the stencil buffer (the canvas is now 24+8 bits) darkens each pixel once.
- Tolerance: simulated on EVAC1's terrain, as drawn (depth linear on screen across 512-unit cells), a triangle of 60 / 150 / 300 units needs more than the 50 units already there for 0.6 / 0.9 / 1.5% of points, mostly real hills in the way.
- Blob shadows (0x41B0C0, buckets 0x80-0x9F) were always drawn before the glows.

## Fog

- Vertex fog through the specular alpha: the per-depth table 0x1DBCEC0 (indexed by depth + 0xFFFF; 0x1DFCEBC is depth 0) is 0xFF000000 (no fog) up to depth 0x1A00, then the alpha falls linearly to 0 at 0x2000 (0x40E930). The terrain reads the same table at +0x200 entries (0x1DFD6BC).
- Fog colour (render state 0x22, set by 0x456D60 each frame): the level's ext.dta ints at +0x34/+0x38/+0x3C (0x1C0A608/60C/610), red, green, blue. A random flicker replaces it when 0x532168 is set (lightning?).
- Ambient light for models: ext.dta +0x4C/+0x50/+0x54 (0x1C0A620..).

## Model lights and glows (SPR files)

- `SPR\<model>.SPR`: 20-byte entries per model: position in model space (3 floats), kind (short +0xC), id (short +0xE), colour R, G, B (bytes +0x10..+0x12), intensity (byte +0x13).
- 0x453460 (called by the object drawer for every drawn object, before the model and also for types that aren't drawn as models) rotates each position like the model (Z, then X, then Y) and adds the object's position. Kind 0 draws sprite `id`; kind 1 draws the sprite in the table at 0x4A418C (8-byte records, short at +2), skipping 0; kind 2 entries are particle emitters, spawned by 0x4535D0 (fx_SpawnParticle with the table 0x4A66F2).
- The sprite drawer 0x460FB0 (position, rotation, intensity, sprite): skipped beyond 14,000 units on any axis; past depth 0x1B59 the intensity is reduced by the fog table; a camera-facing quad of half size width x scale x 0.5 by height x scale x 0.5 (world units), UVs u0..u0 + width/256, v0..v0 + height/256, page from the sprite table, colour = min(R, intensity), min(G, intensity), min(B, intensity). Polygon flags from the table | 0x41A1: most are 0x10800 (additive ONE/ONE, no z-write), 0x20000 multiplies, 0x1000 / 0x40000 add the sprite to the lens-flare lists (0x11B8B20, 0x11BB9A0).
- The sprite table: 0x4B71D0, 28-byte records: u0, v0 (floats), width, height (texels, floats; negative flips), scale (float), polygon flags, page. Pages 12 (smokey), 13 (expl), 14 (tpage14), 29 (fire), 30 (fxbase), 31 (polyfont). tools/terrain_viewer/src/sprite_table.h is a copy of it.

## Terrain second passes, light cones

- Cell handlers 1-15 (efx.raw 1..15, all the same code, e.g. 0x4105A0) draw the base quad (0x40FB60) and then the same quad again with the envmap (slot 15) mapped in screen space: u = screen x x (640 / width) x 0.002 + scroll, v = screen y x (480 / height) x 0.002 + scroll (scales 0x1E37968/0x1E37964, set by 0x416650), colour = the corner's lit colour (baked + dynamic light) faded by fog, flags 0x948A1 (additive ONE/ONE, no z-write; bucket 0x6F). The scroll (0x531FDC/0x531FE0) moves by -0.00022/-0.00015 per logic step. This is the "wet street" sheen: bright only where the ground is lit, so it shows as pools of moving light under lamps.
- Handler 0 (0x410040) is the base quad only; 96 is the base quad only too.
- Handlers 32-95 call 0x4121D0(n = handler - 32): emboss bump mapping, when bump mapping is on (0x45D120, 0x4A2D88) and the cell is near (depth <= 0.27, about 4,300 units); otherwise the plain base quad (0x40FDE0). Three passes: bumpmaps\bump_n.pcx (texture object 0x80+n, flag 0x800000, opaque, grey 0x7F, UV 0..1 over the cell); bumpmaps\lite_n.pcx (0xC0+n, flag 0x1000000: SRCALPHA/ONE, colour and alpha 0x7F, UV shifted by the light gradient from the corners' +0x40 colours, faded out from depth 0.22); then the cell's own texture with its lit colour (flag 0x2000000: DESTCOLOR/SRCCOLOR, i.e. 2x modulate over the bump). d3d_LoadBumpMaps (0x457890) loads the 64 pairs, and pcx\chrome.pcx as texture 0x7F.
- Handlers 97-111: base quad, then fxbase (page 30) with u, v 1/256..0.496 across the cell, colour = half the corner's lit colour (fog-faded), additive (0x948A1). Handler 96 + m (m = 1..14) sets the corners whose bit is set in m to black (bit 0 = c0 .. bit 3 = c3), so a group of cells makes one soft pool of light; 111 keeps all four. These are the lamp light pools.
- Shiny objects: when the object's type has flag 0x20 (type +0x12; object [5] bit 0x20 -> 0x546500), the textured triangles get flag 0x10000000 and second UVs = the turned normal's (x, z) (0x4A3BDC..); triangles on pages 16..28 go to buckets 0x148+ (when 0x1185DB4 is set), drawn with a second texture stage (0x456690): pcx\chrome.pcx (texture 0x7F, loaded with the bump maps when 0x1185DA8/0x1185DAC), linear filtering (stage states 16/17 = 2 are MAG/MINFILTER, not addressing), COLOROP MODULATE2X over the lit texture.
- Chrome triangles (types 3/4, 0x445B10/0x445D80): the lit textured triangle, then the same triangle with the envmap (slot 15), u = turned normal x, v = turned normal z, lit colour, flags 0x148A1 (additive).
- Draw mode 3 objects are light cones (0x462F20): two rings of 4, 8 or 16 points (placement +0x38: 0, 1, more) of radius +0x3A/2 at the object and +0x3C/2 at y = +0x36, turned by the object's angles; quads coloured from placement bytes +0x2E/+0x30/+0x32 at the top and +0x3E/+0x40/+0x42 at the bottom, page 30 (u 1/512..0.119, v 0.881..1.0), additive, no z-write, colours faded by fog past depth 1000; plus sprite 0x110 (white) at the object.
- Draw mode 5 (0x4636B0) is an electric arc: random jittered segments between two points, which also light the terrain (0x40E5A0).
- The dynamic light grid (0x1DBCE0C, 3 bytes per terrain point): 0x40E5A0(x, z, rgb bits) adds 0x20 per channel (to 0x60), 0x40E670 adds 0x40 (to 0xC0); called by shots, explosions, pick-ups, weapons, arcs and particles; it fades every frame.
- Textures are 8-bit paletted surfaces (CreatePalette / SetPalette in 0x408480). The colour key (palette index 0) is set only when bit 0 of the loader's mode is set (0x457547: 0x5535B4 = mode & 1; mode 2 keys only when 0x559CE0 is set): game_00-06, page_00-05, fire and polyfont are keyed; the terrain pages, tpage14, fxbase and the px pages are not.
- Handler 16 (0x411850) draws the envmap in screen space instead of the cell's texture (opaque, both scrolls): mirrors and glass. Handler 98 (0x412DD0) adds a quarter of fxbase (u, v 1/256..0.496) at half the lit colour, additively. Handlers 1-15 scroll the envmap in u only.
- Model lighting (0x444FD8, 0x444470): ambient + up to 4 lights from the list built each frame by 0x443AF0 (64 records of 0x4A bytes at 0x125CAC0; type 1 directional, 2 point with falloff, 4 spot, 8 particle). The frame render (0x423710) adds the level's two directional lights at the camera: colours ext.dta +0x58/+0x5C/+0x60 and +0x64/+0x68/+0x6C, angles (x, y words) +0x9C and +0xA4; direction = (0, 0, 1) turned about X then Y (0x443C1C); contribution = -dot(turned normal, direction) x colour when positive. Particles (explosions, muzzle flashes) add point lights. Per channel: light mode 0 clamps at 255, 1 and 2 put the excess into the specular colour; mode 3 is unlit white. The object's mode is its [0x18] (type +0x1E for ordinary models): below 1 -> 3, 1 -> 0, 2 -> 1, 3 -> 2. Ambient: placement flag 0x80 -> the terrain's baked colour / 2 + level ambient / 4 (0x40E3D0); flag 0x200 -> the placement's colour bytes +0x2E/+0x30/+0x32; else the level ambient (ext.dta +0x4C/+0x50/+0x54).

## Frame

0x4219A0 (the frame render, now C): camera set-up (cam_SetView), Direct3D begin/clear, fog colour (0x456D60), sky, the terrain (0x42EE60 lights, 0x40F960, ...), objects, effects (0x46A9D0 and others), shots, particles and sprites, HUD (0x41A000, 0x41B4C0, 0x41B7C0, 0x463C10...), debug text, end. Projection is done in software (cam_WorldToView, 0x401F20; tables from 0x401980) and vertices go to DrawPrimitive already transformed.

## To do

- terrain: done
- objects: done (models, placement, lighting); still to read: the 0x458870 polygon record, the transparency modes, morph blending details
- the point lights at 0x125CAC0 (model lighting) and the light cones; water (the objb_ second passes)
- texture loader modes 0/1/2; the second texture set (0x80..) and the 0x10000000 second stage
- particles, sprites, shots; the HUD layout

## DirectX calls and the OpenGL renderer

invaluable.exe can replace DirectDraw/Direct3D (DirectX 6) with its own OpenGL implementation (src/gfx/ddgl.c; `[gfx] renderer=gl`). The game's calls, recorded with `[gfx] ddlog=1` (src/gfx/ddwrap.c), are: a 640x480x16 primary flip chain with one back buffer and a 16-bit z buffer; 1555 textures with mip chains, filled in system memory and copied with IDirect3DTexture2::Load; screen-space vertices (FVF 0x1C4 / 0x2C4: XYZRHW, diffuse, specular, 1 or 2 UV sets) drawn as fans and indexed lists; two texture stages; vertex fog. Menus, loading screens and videos write pixels by locking the back buffer (or the primary, for videos).

The OpenGL version draws everything into one framebuffer of the mode size x `scale`. 3D goes through a shader that reproduces the texture stages, specular and fog. Back-buffer locks get a 16-bit buffer filled with a marker colour (RGB565 0x0821); on Unlock, every pixel the game changed is drawn over the framebuffer in order with the 3D. Flip draws the framebuffer into the window (4:3 kept unless `stretch=1`). Methods the game doesn't call are generated stubs (tools/gen_ddwrap.py --native) that log "not implemented" once to invaluable.log.

## Port features in invaluable.exe (December 2026)

- **Resolution and aspect** (host.c `choose_resolution`): the game reads its display size from the registry (HKLM\Software\Rage\Expendable\Options, ResolutionX/Y; 0x42E3C0 -> 0x4A19BC/0x4A19C0) and draws its 3D at that size and aspect ratio. invaluable.exe supplies it ([gfx] resolution=auto: screen or window size).
- **Menus' 640x480 screen** (0x424EC0): the original stretches it through per-column tables (0x424D90: 0x1D0C740, 0x1C70B80) with room for about 2,500 pixels, so wider screens crashed. Replaced by `gl_menu_present` (a texture).
- **2D aspect**: frames without depth-tested drawing (menus, loading screens) are shown at 4:3; video frames (written to the primary surface) are left alone. During play the 2D comes from text 0x462720 (flag 0x10: position already in screen pixels), rectangles 0x462BC0 and sprites 0x4624D0, all on a 640x480 grid scaled by width/640 and height/480; hud2d.c tells them the screen is 4:3 wide and moves their x to centre it. Quads are queued as 4-vertex entries and triangles as 3-vertex entries (0x559CE8, stride 0x8C, count 0x5465C0).
- **In-between frames** (interp.c): game_RunLevel's loop draws a frame, runs the logic steps, flips, then spins until the next pass (g_waitHook is called in that wait). During play the pass's own frame is skipped (g_inv_skipframe) and every frame is drawn from the wait, at a steady delay behind real time on the logic clock (0x1C2BF24), interpolating between the states kept after each pass. Interpolated: camera (0x1F27530 / 0x1F27680; scripted camera 0x1D09700 / 0x1C6C5A8), players (0x1C6EA80, 2 x 0x20E: position +0, angles +0x30), objects in the list at 0x1BC1BE0 (count 0x1C0A6C4; position +0, angles +0x18; identity +0x20; the frame render rebuilds this list from the camera, so values are restored by record), shots/effects (256 x 0x118 at 0x1186BC0: angles +0x78, live/id +0x82) and debris/pickup models (256 x 0x48 at 0x11E0360: angles +0x28, model +0x30, live +0x32). Logic passes run 30 or 45 ms batches (FrameScaling, coarse tick timer), hence the delay rather than "one batch behind".
- **Menu input** (fn_004252d0, menu_press.c): the menus read Up/Down from window messages (virtual-key table 0x1297920) only if still held, and ignore them for a call after a held key; presses are now counted as they happen.

### Drawing beyond the 4:3 view (`[gfx] wide_view`, 2026-12-22)

k = width / height x 0.75 (1 at 4:3, 1.78 at 21:9, 2.67 at 32:9).

- **Terrain** (0x40F430): view volume widened by k, at most 2.15 (the point cache is 64 cells wide), so at 32:9 it may stop short of the far sides.
- **Objects**: 0x432010 lists what is within 10400 of the camera (draw list 0x1BC0300, room for 256; update list 0x1BC1BE0 with object numbers at 0x1B89E00). Objects further out, up to 10400 x k (same cap), go to a list of our own and are drawn in a second pass of 0x42EE60 (src/game/wide_draw.c). The first pass is the original's.
  - They used to be added to the game's draw list. The drawer looks up entry i's object number in the *update* list's table, so entries past that list's end were skipped (0) or drawn (a leftover number), depending on earlier frames: the sign and lamps missing at 21:9 in level 1. The list could also overflow into live game variables (up to 309 entries at 21:9, 355 at 32:9).
- **Pick-ups** (0x455CC0, 10400): second pass too. Its flag at +0x44 also decides which pick-ups fall and make sounds (0x4560B0), and it uses rand, so both are put back.
- **Models' on-screen test** (0x44424C): 12000 on x and z, and x -250..890 of a 640-wide screen plus the radius; both widened by k, no cap.
- Not widened: sprites (14000), lights on models (11000), blob shadows (7000).

### To do (port, from play-testing)

- Projected shadows fade out with distance: allow a longer shadow draw distance.
- (Paul, Dec 2026) Sometimes a session runs at about 60 fps instead of the monitor's 100 Hz, depending on the start; not investigated yet, waiting for more data (the frame statistics in invaluable.log may help).

- (Paul, 12 Dec, research first) **Downsampling like DuckStation**: render the 3D at a high resolution and filter it down to a 480-line (640x480) or 600-line (800x600) picture, then scale that up to the window, keeping the 2D (HUD, menus) crisp at full resolution. Look at how DuckStation does it (its "downsampling" modes) and report viability/difficulty.
- (Paul, 12 Dec, research first) **Camera following**: the camera follows the player in jerky steps around corners and on small adjustments instead of easing. Read the camera code (0x405140 and around) and see what can be smoothed.
- (Paul, 12 Dec) **HUD filtering**: the in-game HUD with the same choice of scaling (sharp / smooth / sharp bilinear) as the menus.

- Done: the menus' animations step once per screen drawn (no clock); menu screens are held to [gfx] menu_fps (60).
- Done: the start-up exception is in RPCRT4.dll, handled there; faults outside the game and the DLL are now logged as "exception ... in another module", with the module name.
- Note (Paul, 2026-12-11, intermittent, not actioned): at 1920x1080 and above, camera and object movement sometimes showed a small hitch about once a second; at 1280x720 it was always smooth. After many resolution and fullscreen/windowed changes it went away at every resolution. Cause unknown (the PC, background software, overlays?). If it comes back: log frame times (interp stats every 5 s) at both resolutions and compare.

### Findings and fixes, 11-12 December 2026

- **Animation blends run 0..100, not 0..1** (0x448900 scales them by 0.01; obj_SetAnimation tests > 49). Player walk/run (modes 0/1): 10 keyframes, k0 +0xA0, k1 = (k0+1) % 10 at +0xA4, phase +0x44 0..100, advancing 0.75 x speed per logic step (game_UpdatePlayers near 0x41F0xx). Player sequences (mode 7): 20-byte entries {key, next key, blend step, steps} at +0x94; +0x50 counts up by the step to step x steps. Object animations: state block +0xE0/+0xE4 keys, +0x3C blend 0..100. interp.c now interpolates all three.
- **Per-frame state in the frame render**: the random numbers (C rand at 0x4CC5B4, the game's table indices 0x1EE2ECC / 0x1EE2EC0), the terrain shimmer (0x1DAC9A0 towards 0x1D16340) and the dynamic light grid (*0x1DBCE0C, 3 bytes a point) are restored for every in-between frame of a logic step, so fire flicker, sparks, shimmer and light fades run at the game's own rate.
- **Movies**: two players. Bink (0x464D80): 640-wide frames at x = (W - 640) / 2, y = (H - h) / 2 into the visible surface. Smacker (0x464260, used by the intro movies, the "second player" in the log): the Smack struct pointer at 0x1185F38 (+8 height); 320-wide frames drawn 640 wide, on every other line when 2h fits (the black scanlines), after clearing the whole screen once before the video is open. invaluable.exe wraps every call (and g_movieHook for the two in game_b14.c) to set gl_movie and flush input afterwards; [gfx] movie_fill / movie_scanlines.
- **Input after movies**: the movie player waits on "a key was pressed" (0x536A78, set by the window procedure on WM_KEYDOWN); the menus act when the key is let go (the VK table 0x1297920 is the key state, cleared on WM_KEYUP). After a movie, keys held lose their key-down messages until let go (a WH_GETMESSAGE hook) and controller buttons read as up, in both the menu path and the DirectInput joystick state.
- **Player "joined" flags**: 0x1F27558 (player 1) and 0x1F2755C (player 2), used by the camera (0x405140). Both player records are updated every step even when player 2 hasn't joined.
- **Laser sight**: 0x46E970 (from the player draw 0x41B7C0 while player +0x88 counts down) draws the beam with 0x46E6A0, crossed quads every 128 units. The dot is a sprite.
- **Wide view**: terrain visibility comes from a view volume whose corner x values are immediates in 0x40F430 (+-1800 near, +-7077.5 far); the object box is +-10400 (0x487AE8, double) around 0x20A9C40/48 in fn_00432010, which also decides which objects are updated. invaluable.exe widens the terrain volume and adds a draw-only box (g_wideHook), by (W/H)/(4/3), capped at 2.15.
- **Projected shadows**: 0x448900 draws them for models whose squared distance (0x1249F6C) is under the constant at 0x216B730 (25000000, i.e. 5000 units; its only use), from lights in 0x125CAA0 brighter than 0x216B72C (0.1). [gfx] shadow_distance multiplies the distance (default 2).
- **Clock**: interp lines QPC up with GetTickCount (the logic clock) by a running maximum; corrections after the first are eased in at 0.25 ms a frame instead of jumping.

## Stutter when vsync doesn't wait (12 Dec)

The intermittent stutter at 4K/120 Hz: logs of the bad runs show "flip and wait" 0.0–0.1 ms (smooth
runs 7.2–7.7 ms), about 108–110 frames a second and nearly every frame past the newest state. The
swap returned at once although vsync was on, so frames weren't held to the refreshes. Cause:
NVIDIA's "Vulkan/OpenGL present method" back on "Prefer layered on DXGI swapchain" (it resets after
a reboot); a windowed/fullscreen switch could also put the game in or out of the bad state, even on
"Prefer native". Fix: `vsync_pace` (ddgl.c) counts swaps under 1 ms; at 108 of 120 frames it holds
frames to the compositor (DwmFlush), or to the display rate by the clock if DwmFlush doesn't wait
either, and stops once swaps wait by themselves again. `[gfx] vsync_pacing=0` turns it off.

Also: time spent in the in-game options menu moved the logic clock on in one jump, taken as one
10-second batch, which set the in-between delay ("showing ... behind") to 10+ s. Jumps over 250 ms
now restart the state ring instead.

Later the same day, with the pacing working (120 frames a second, 7.4 ms waits), the judder was
still there: every frame was "past the newest state". The logic's clock (0x1C2BF24) steps in 15 ms
units behind GetTickCount, which itself only moves every 15.6 ms; frames are timed by QPC lined up
with GetTickCount. The delay creeps down to the longest recent batch + 4 ms, and on some runs that
left the newest state always a few ms short, so frames held it and motion moved only with the logic
(about 64 Hz). Fix: a learnt margin (interp.c g_margin), +0.5 ms whenever a frame runs out of
states, -0.0005 ms a frame; logged on the "frames:" line. Also the pacing detector now counts only
frames that come at least as fast as the refresh (the 60 fps menus found the driver's queue empty,
so their swaps returned at once even with vsync working, and switched pacing on).

Then a run with NVIDIA on "layered" (vsync still blocking, 7.4 ms waits) learnt the full 40 ms margin
and still ran out of states on ~13% of frames: the frame clock was ahead of the logic by more than
any sensible delay. Root cause: the QPC/GetTickCount line-up only ever moved later, so one late
reading (thread held up between the two clock reads, often around level start) shifted it ahead for
the whole session; how far varied by run, which is why the judder came and went. Now lined up with
the logic clock itself (clk is never ahead of real time): the largest clk - QPC over the last 64
passes, eased in both directions, so a bad reading ages out in about a second.

Confirmed by four runs (native and layered, fullscreen and switching): no judder. Tidy-up after run 4,
where a 47 ms line-up correction at level start, eased in at 0.25 ms a frame, starved frames meanwhile
and inflated the learnt margin to ~30 ms (extra latency, slow to decay): corrections now ease in at up
to an eighth of the gap a frame (max 2 ms), the margin doesn't learn while a correction is pending,
and it decays at 0.002 ms a frame (1 ms per ~4 s).

## HUD layer, HUD scaling and downsampling (12 Dec)

- **Telling the HUD apart**: the HUD's three 2D calls (text 0x462720, rectangles 0x462BC0, sprites
  0x4624D0, wrapped in hud2d.c) queue polygons into 0x559CE8 (0x8C each: up to four 0x20-byte
  vertices x, y, z, 1/w, diffuse, specular, u, v; +0x80 flags, +0x84 vertex count; count 0x5465C0).
  hud2d.c sets every queued vertex's 1/w to GL_HUD_RHW (1.2345678, uniform across a 2D polygon, so
  harmless); ddgl.c's draw() checks it per triangle and batches HUD triangles separately.
  The queue is bucket-sorted by state (0x4581D5 into 0x7C1708; draw order table 0x4AFD50, 345
  buckets, drawn by 0x459050), so HUD and world polygons interleave in draw calls; flag 0x200000 =
  2D (z set from 0x4AFD30 by 0x457C10).
- **HUD layer**: an RGBA framebuffer the size of the picture in window pixels (bind_hud), cleared on
  first use each frame, premultiplied alpha (blends: additive keeps coverage, others add it; opaque
  draws forced to alpha 1), composited over the picture at present. `[gfx] hud_layer=0` turns it off.
- **HUD scaling** (`hud_scaling`): the HUD batches' stage-0 texture filtered nearest (0), linear (1),
  or "sharp" (2: linear with texel coordinates snapped by fwidth, crisp texels with one-pixel soft
  edges) in the 3D shader (uSharpTex).
- **Downsampling** (`downsample` = lines, 480/600): the canvas becomes (W x k) by (H x k), k = the
  picture height / H rounded up (2..8); at present a box-filter pass (k_fsbox) averages it to W x H,
  then it is drawn with the sharp-bilinear 2D path (layer 4, bottom row first). Only frames with 3D
  (2D screens unchanged); render_scale ignored (greyed in Display Options). Like DuckStation's
  "Box" downsampling; our HUD is already separate, so no "adaptive" mode is needed.

## The X logo that opens and closes a level (29 Dec)

A black shape from smokey.pcx (0,192, 32x32) drawn by 0x462050; its size starts at 0x462290 (opening) or
0x4622C0 (closing) and is moved on by 0x4622F0. The original changes width and height at speeds of
their own (4.5% x width/640 and x height/480 a step), so away from 4:3 it is squashed when a level
opens and stretched when one ends, and it runs faster at higher resolutions (0.4 s instead of 2 at
4K). Now one size for both, at the 640x480 speed, the closing by the clock, starting bigger on wide
screens so the black still covers them (hud2d.c, wipe_*); in-between frames blend the opening's size.

## Cutscene bars filled by the card (24 Dec)

Two cutscenes at the end of ARCH2 fell from 120 to about 40 fps at 4K/120 Hz (a third, earlier
in ARCH2, to 90). Two causes. The black bars (two fills of the back buffer a frame, 3840x324 each)
were written pixel by pixel into the 2D layer with a memcpy each: about 8 ms a frame ("game drawing"
0.6 -> 7.9 ms). That just fits a refresh, but leaves the swap nothing to wait for, so `vsync_pace` took
vsync for broken and added its own wait: two or three refreshes a frame. Now plain fills of the back
buffer are a scissored glClear on the canvas (`fill_canvas`, the same pixels as before), and
`vsync_pace` ignores frames that took over 60% of a refresh to make, and stops when its wait makes
frames miss refreshes.

## 2D layer: only the written part (13 Dec)

The level 1 UFO cutscene dropped 120 -> ~100 fps with ragged frame times (11/8 ms alternating):
the new renderer counters showed the 2D layer sent ~1.1 times a frame (cutscene black bars drawn
with 2D fills each frame), each time the whole mode-size layer (16 MB at 4K) re-specified with
glTexImage2D (driver stall) and the whole layer refilled with the marker. Now the written part is
tracked (g_ld: Blt/BltFast dest rects, Lock rects, all of it otherwise), only that is refilled,
sent (glTexSubImage2D, UNPACK_ROW_LENGTH) into one of three textures in turn, and drawn through a
scissor.

## Open: lost 3D in the level 1 cutscene on AMD (Vega 10, driver 23.10.24.05)

From a few seconds into the UFO cutscene the 3D vanishes on Paul's ThinkPad (AMD Vega 10): the whole
picture comes out the clear (fog) colour, frame after frame. NVIDIA is fine at any resolution. What's known:
- the 3D is sent and drawn (millions of samples pass the depth test; its depths are in the depth
  buffer afterwards) but the colour is the clear colour; depth clamping, the depth clear value, the
  viewport clipping, the depth/alpha tests and a ring of vertex buffers made no difference;
- reading a pixel back after every draw (draw_trace) or glFlush after every draw ([gfx] flush_draws,
  now on by default with AMD) mostly cures it: what's left are patches of ground missing, rectangular
  groups of cells (probably whole draws, one texture page each) from the same moment on;
- sending only the changed rows of the 2D layer (the cutscene bars) didn't change it.
A newer AMD driver (Dec 2026) made no difference.
Next ideas: stop setting texture parameters and uniforms when they're unchanged (every draw sets
them now); the order of the 2D layer composite (drawn before the frame's clear, so the bars are
lost anyway: see the black-bars task); a core-profile context.
(The bars turned out to be missing for another reason: game_RunLevel fills them after its end
scene, but with in-between frames on every shown frame comes from interp.c, which didn't draw
them; it does now.) Later results: no bug under Linux/Proton (Mesa) on the same laptop, and none
on Windows on a ROG Ally (RDNA 3); so likely AMD's older Windows driver branch for Vega-era GPUs.
flush_draws could then be limited to those GPUs.
The diagnostics used for this ([log] blank_frames and draw_trace; [gfx] debug_*, depth_clamp,
depth_clear_far) were removed on 2026-12-24; they are in the history before that (59777a7).
