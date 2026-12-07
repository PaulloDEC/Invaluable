# Task for Gemini: add the level's 3D models to the terrain viewer

You are extending an existing C11 + SDL3 + OpenGL 3.3 core-profile program, "terrain_viewer", which draws the terrain of a level from the 1999 PC game Expendable. It already works. Its files are attached: CMakeLists.txt, src/viewer.c, src/terrain.c/.h, src/pcx.c/.h, src/gl_funcs.c/.h. Keep its structure, keys and behaviour; add to it.

The goal: also draw every object placed in the level, using the game's own model files (PlayStation TMD format), with their textures, positions and rotations. Everything below comes from the game's decompiled code and is exact unless marked "assumption".

Deliver complete files (not diffs): new src/bdf.c/.h, src/models.c/.h, and the changed viewer.c, pcx.c/.h, CMakeLists.txt. Plain C11, compiles warning-free with MSVC and GCC. No other libraries. Don't use compiler extensions (no lambdas, no nested functions, no VLAs).

## 1. Command line and file access

New usage: `terrain_viewer <game folder> <level folder name> <prefix>`, e.g. `terrain_viewer "D:\Games\Expendable" CITY1 city1`. The level files are in `<game folder>\<level folder name>\`. (The old 2-argument form `<level folder> <prefix>` can go.)

Every file name below is relative to the game folder, e.g. `TMD\12345678.TMD`, `PCX\PX0000.PCX`, `CITY1\PAGE_00.PCX`. Load each file like the game does:

1. First from the archive: `<game>\bdf\master.dta` is the index, `<game>\master.bdf` the data (try `<game>\bdf\master.bdf` too if the first is missing).
   master.dta layout (little-endian): `u32 header; u32 count; u32 poolSize; u32 nameOffs[count]; u32 offsets[count]; u32 sizes[count]; char namePool[poolSize];` Entry i's name is the zero-terminated string at `namePool + nameOffs[i]`, stored in UPPER CASE with backslashes (e.g. `TMD\12345678.TMD`). Look the requested name up after upper-casing it and turning `/` into `\`. Its bytes are `sizes[i]` bytes at `offsets[i]` in master.bdf.
2. Otherwise from disk: `<game>\<name>`. Windows is case-insensitive, but also handle case on other systems by trying the name as given, upper case, and lower case (the existing open_file_case_insensitive idea).

Write this as `bdf.c/.h`: `int bdf_open(const char *gameFolder); uint8_t *res_load(const char *name, size_t *size);` (malloc'd buffer, NULL if missing), `void bdf_close(void);`. Use res_load for everything, including the terrain files and the terrain PCX pages, so the viewer works whether files are loose or archived. Change load_pcx_rgba to decode from a memory buffer (`load_pcx_rgba_mem(const uint8_t *data, size_t size, int *w, int *h)`), and change load_terrain_mesh to read its .raw files through res_load (the terrain file names are `<level folder>\<prefix>til.raw` etc.).

## 2. Texture slots

The game uses 64 texture "slots"; a model triangle's page number IS the slot number. Make the texture array 64 layers of 256x256 (any slot whose file is missing, or isn't 256x256, gets the existing checkerboard). The terrain keeps using slots 0-11 exactly as now.

| Slot | File (relative to game folder; `L` = level folder, `p` = prefix) | Transparency (assumption, see below) |
| --- | --- | --- |
| 0-11 | `L\<p>g00.pcx` .. `L\<p>g11.pcx` (the terrain pages, as now) | none |
| 12 | `pcx\smokey.pcx` | key |
| 13 | `pcx\expl.pcx` | key |
| 14 | `pcx\tpage14.pcx` | none |
| 15 | `L\envmap.pcx` | none |
| 16-22 | `pcx\game_00.pcx` .. `pcx\game_06.pcx` | key |
| 23-28 | `L\page_00.pcx` .. `L\page_05.pcx` | key |
| 29 | `pcx\fire.pcx` | key |
| 30 | `pcx\fxbase.pcx` | none |
| 31 | `pcx\polyfont.pcx` | key |
| 32-63 | `pcx\px0000.pcx` .. `pcx\px0031.pcx` | key |

Transparency (assumption: PlayStation convention): for "key" slots, a pixel whose palette RGB is exactly (0,0,0) gets alpha 0, everything else alpha 255. "none" slots are fully opaque. In the fragment shader, discard fragments with texture alpha < 0.5 (only for model triangles; the terrain is unchanged). Key **T** toggles the colour key on/off (re-upload the affected layers or keep two copies; whatever is simplest), so we can see whether the assumption is right.

## 3. Model list: models.dta

Two files, concatenated in this order: `TMD\models.dta` (shared) then `L\models.dta` (the level's). Each is an array of 18-byte records (count = file size / 18):

```
+0x00 char name[13]   zero-terminated, e.g. "12345678.TMD"
+0x0D u8   kind       0 = normal model, 1 = chrome (applies to an already-loaded kind-0 model), 2 = morph frame (vertices only)
+0x0E i16  id         model id (0..1023)
+0x10 i16  texBase    added to page numbers
```

Load every kind-0 record: the file is `TMD\<name>`. Store the resulting mesh by id (an array of 1024 pointers; a later record with the same id replaces an earlier one). For kind-1 records, mark the textured triangles of model `id` as chrome (draw them as usual for now, but key **C** toggles drawing them with a flat light-grey instead of the texture so we can find them). Ignore kind-2 records.

## 4. TMD file to mesh (port this exactly)

TMD layout (little-endian): `u32 id (0x41); u32 flags; u32 nObjects;` then at offset 0x0C the first object entry: `u32 vertTop; u32 nVerts; u32 normalTop; u32 nNormals; u32 primTop; u32 nPrims; i32 scale;` The three `...Top` values are byte offsets **relative to offset 0x0C** (the start of the object table). Only the first object is used.

Vertices: nVerts entries of 8 bytes: `i16 x, y, z, pad`. Model-space position = (x, y, z) * (4.0/9.0).
Normals: nNormals entries of 8 bytes: `i16 x, y, z, pad`, value / 4096.0.

Primitives: walk nPrims packets starting at primTop. Read `u32 kind` at the packet start; only four kinds occur. Byte offsets are from the packet start. Stop the loop (and keep what you have) on any other kind.

```
kind 0x34000609  smooth textured triangle, packet 0x1C bytes
    u8 at +4,+5 = u0,v0   u16 at +6 = cba (ignore)
    u8 at +8,+9 = u1,v1   u16 at +0xA = tsb
    u8 at +0xC,+0xD = u2,v2
    i16 at +0x10 n0, +0x12 v0, +0x14 n1, +0x16 v1, +0x18 n2, +0x1A v2   (normal and vertex indices)
kind 0x24000507  flat textured triangle, packet 0x18 bytes
    UVs and tsb as above
    i16 at +0x10 n (one normal), +0x12 v0, +0x14 v1, +0x16 v2
kind 0x30000406  smooth coloured triangle, packet 0x14 bytes
    u8 at +4,+5,+6 = r,g,b
    i16 at +8 n0, +0xA v0, +0xC n1, +0xE v1, +0x10 n2, +0x12 v2
kind 0x20000304  flat coloured triangle, packet 0x10 bytes
    u8 at +4,+5,+6 = r,g,b
    i16 at +8 n, +0xA v0, +0xC v1, +0xE v2
```

Page of a textured triangle, from `tsb & 0x1F`:
```
6,7 -> 0    8,9 -> 1    0xA,0xB -> 2    0xC,0xD -> 3    0xE,0xF -> 4
0x16,0x17 -> 5    0x18,0x19 -> 6    0x1A,0x1B -> 7
then page = that + texBase
0x1C,0x1D -> page 0xFF (no texture: draw with vertex colour only, white base)
0x1E,0x1F -> page 0x1E (slot 30), texBase NOT added
anything else -> page = texBase - 1
```
Any final page outside 0..63 (other than 0xFF): draw untextured magenta, so we notice.

UVs: if `tsb & 1`, add 0x80 to each u byte, wrapping at 256 (`u = (u + 0x80) & 0xFF`). Then u = byte / 256.0, v = byte / 256.0. Then, unless the page is 0x0F, nudge each triangle's UVs towards its centre to stop bleeding: `cu = (u0+u1+u2)/3`, for each corner `if (u < cu) u += 1/512.0; else if (u > cu) u -= 1/512.0;` and the same for v with cv.

Each triangle keeps: 3 positions, 3 normals (flat triangles use the one normal for all three corners), 3 UVs, page, a base colour (textured: white (1,1,1); coloured: r,g,b / 255), and a "chrome" flag.

**Winding:** the game culls back faces itself on screen. Don't enable GL_CULL_FACE for models (draw both sides) so a wrong guess about winding can't hide anything.

## 5. Where the objects are: obj.dta and obl.dta

`L\<prefix>obj.dta`: object types, 0x44 bytes each. Of each record you need: `+0x02 i16 modelId`.
`L\<prefix>obl.dta`: placements, 0x48 bytes each (count = size / 0x48). Of each record:
```
+0x00 float x, y, z        world position (same units as the terrain: one cell = 512)
+0x1C u16 angleX, +0x1E u16 angleY, +0x20 u16 angleZ    (65536 = full turn)
+0x24 i16 typeIndex        index into obj.dta
```
For each placement: model = models[obj[typeIndex].modelId]; skip it if the type index is out of range or the model wasn't loaded. Print a summary at start-up: number of placements, how many drawn, and the list of missing model ids.

## 6. Transform (exact; get this right, it's where things usually go wrong)

The game works with row vectors (v' = v * M) and 3x3 matrices stored row-major. With an angle a = word * (2*pi/65536), s = sin(a), c = cos(a):

```
Rz(az) = [  c  s  0 ]     Rx(ax) = [ 1  0  0 ]     Ry(ay) = [ c  0 -s ]
         [ -s  c  0 ]              [ 0  c  s ]              [ 0  1  0 ]
         [  0  0  1 ]              [ 0 -s  c ]              [ s  0  c ]

M = Rz(az) * Rx(ax) * Ry(ay)          (ordinary row-major matrix products)
game_world = model_vertex (as a row vector) * M + (x, y, z)
```

In code, for a row vector v and row-major M: `w[j] = v[0]*M[0][j] + v[1]*M[1][j] + v[2]*M[2][j]`. Normals use the same M (no translation).

The viewer shows the terrain with **game (x, y, z) -> viewer (x, -y, -z)** (the game's y points down; terrain.c builds `pos = (col*512, -map*32, -row*512)` when the Y flip is off). Apply exactly the same mapping to the transformed model vertices and normals, after the step above, and make the Y key flip models along with the terrain (when the flip is on, terrain y is +map*32, so map game y -> +y for models too).

Do the transform on the CPU when building the mesh: put all model triangles of the level into one VBO (same Vertex layout as the terrain, plus a normal and a flags field if you need them), so drawing stays one or two draw calls.

## 7. Lighting (simple, for now)

Model vertex colour = base colour * (ambient + diffuse * max(0, dot(N, L))), with N the world-space normal (after the viewer mapping), L = normalize(0.3, 1.0, 0.5), ambient 0.45, diffuse 0.65, clamped to 1. The existing brightness keys and fog apply to models too.

## 8. Keys to add

- **M**: toggle drawing models.
- **T**: toggle the colour key (section 2).
- **C**: toggle chrome triangles shown as flat grey (section 3).
- **B**: toggle a small coloured cross (three lines, 256 units long) at every placement position, including placements whose model is missing, so we can see where objects should be.
- Extend **P** (debug print) to print the nearest placement to the camera: index, type index, model id, position, angles.

Keep the existing keys working. Print the new keys in the start-up help.

## 9. Done when

It compiles with the attached CMakeLists.txt (add the new .c files), runs as `terrain_viewer <game> <level folder> <prefix>`, prints the loading summary, and shows the terrain as before plus textured models standing on it.
