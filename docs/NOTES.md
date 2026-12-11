# Expendable decompilation: notes (stages 1-2)

Target: `go_start.exe` (MSVC 5.0, built 1999-04-27). Always run the original with `-nocputest`.

## Contents of this bundle

| Path | What it is |
| --- | --- |
| `tracker/functions.csv` | The function tracker: one row per function, the single record of progress |
| `tracker/script_opcodes.json` | Script VM opcode number to handler address (428 opcodes, 422 handlers) |
| `tools/ghidra_scripts/*.java` | Headless Ghidra scripts used to build the project (re-runnable) |
| `tools/build_tracker.py` | Builds `functions.csv` from the Ghidra export plus pointer and SIMD scans |
| `tools/peinfo.py`, `funcscan.py`, `strxref.py`, `ahk_decode.py` | Survey tools from the planning stage |

The Ghidra project is a separate zip (`expendable_ghidra_project.zip`). It contains the game binary, so keep it out of any public repository.

## Opening the Ghidra project

1. Install Ghidra **11.4.2** (the version used here; newer versions will upgrade the project on open).
2. Unzip `expendable_ghidra_project.zip` anywhere. You get `Expendable.gpr` and `Expendable.rep`.
3. In Ghidra: File > Open Project > choose `Expendable.gpr`, then double-click `go_start.exe`.

## Tracker columns

| Column | Meaning |
| --- | --- |
| address, size | Entry point and body size in bytes |
| module | First-cut module from the address map (core, game, fe, sys, lvl, rnd, net, d3d, snd, flow, crt) |
| name | Current name (FUN_xxxxxx = not yet identified) |
| status | unknown / named / decompiled / hooked / verified; skip-crt and skip-thunk are never decompiled |
| tags | Seam tags (VIEW, TIME, INPUT, RSTATE) added by hand as functions are understood. Automatic: 3DNOW / SSE / MMX (CPU-specific paths, skipped under -nocputest), MEDIA (Miles/Bink/Smacker calls), TIME, INPUT |
| table | How the function is reached besides direct calls: objBehaviour, table42, scriptop, dataptr (pointer in a data section), codeptr (address stored into a global at runtime) |
| callers, callees | Direct call/jump counts |
| imports | Imported APIs called |
| strings | Up to four strings the function references |
| notes | Free text; script handlers list their opcode numbers |

## Numbers

| Item | Count |
| --- | --- |
| Functions in total | 1,504 |
| Game functions to decompile | 1,295 (about 489 KB) |
| MSVC runtime (skip) | 204 |
| Import thunks (skip) | 5 |
| Script opcode handlers | 422 (36 KB, median 61 bytes) |
| Object behaviour handlers (0x49D020) | 117 |
| Functions over 4 KB | 15 |
| Functions with 3DNow!/SSE code (skip) | 11 |
| Functions with no reference found | 54 (mostly small networking routines; probably a COM callback table) |

Coverage: function bodies cover all of the game's code range except about 3 KB, mostly switch tables.

## New findings

- **The game logic is largely script-driven.** `scr_RunObjectScript` (around 0x43ED60) interprets u16 opcodes from each object's script (`obj+0x84` start, `+0x88` end, `+0x90` resume point). Bit 15 is a flag; the low 15 bits index a 440-slot handler table at 0x1C0A700, which `scr_InitOpcodeTable` (0x47A780) fills at level setup. The level `*scr.dta` files are these scripts.
- The address range 0x464000 to 0x47CC20, provisionally called "flow", is mostly these opcode handlers (421 of its 474 functions). It needs renaming in stage 2.
- 0x47B880 to 0x47CC07 is not code: it holds DirectInput data-format tables linked from dinput.lib. They are labelled as data in the project.
- The runtime starts at 0x47CC20 (`__fpmath`).

## Known rough edges

- A few functions have suspiciously small bodies (4 to 16 bytes) where Ghidra split shared code; they are left as found.
- Most runtime functions are still FUN_ names in the crt module. They are skipped anyway; the common file and string ones are named (stage 2).

# Stage 2: module map and naming

## Module map

| Range | Module | Contents |
| --- | --- | --- |
| 0x401000-0x404130 | math | vectors, matrices, angle rotation; sin/cos tables indexed by 16-bit angle (0x1F69C20 / 0x2129C80); the 3DNow! variants |
| 0x404130-0x40DB20 | core | CPU test, BDF archive, DirectDraw set-up, textures, file loading, config writer, font, random table |
| 0x40DB20-0x40E040 | input | DirectInput set-up, force feedback |
| 0x40E040-0x424000 | game | map queries (world units >> 9 = map cell), objects, lighting, HUD, debug displays, level state |
| 0x424000-0x42E000 | fe | hiscores, saves, timedemo, attract mode, credits, menus |
| 0x42E000-0x42EBA0 | sys | registry settings, DirectInput devices |
| 0x42EBA0-0x43FEB0 | lvl | level loading and set-up, object AI helpers, script interpreter loop |
| 0x43FEB0-0x4421E0 | app | WinMain, window procedure, message pump, config.txt reader |
| 0x4421E0-0x4537F0 | rnd | world, terrain and model rendering, TMD models |
| 0x4537F0-0x4538E0 | input | DirectInput mouse |
| 0x4538E0-0x456000 | net | DirectPlay networking |
| 0x456000-0x45D290 | d3d | Direct3D back end |
| 0x45D290-0x460320 | snd | Miles audio, EAX, sound bank, CD/WAV music |
| 0x460320-0x464260 | fx | effects and particles (provisional) |
| 0x464260-0x4654D0 | vid | Smacker video walls, Bink FMV |
| 0x4654D0-0x46F1A0 | flow | restart/continue screens and three large unnamed routines of about 11 KB each (provisional) |
| 0x46F1A0-0x47B870 | scr | script opcode handlers and their helpers |
| 0x47B870-0x47CC20 | lib | import thunks, DirectInput data tables |

## Names

- `tracker/names.tsv` holds every hand-assigned name with a confidence rating (sure / likely / guess) and the evidence. `ApplyNames.java` pushes it into Ghidra; `build_tracker.py` copies the rating into the tracker's notes column.
- Meaningful names: 155 of the 873 non-script game functions (18%): 77 sure, 38 likely, 31 guess, 9 from stage 1.
- Structural names: 560 (scr_opNNN = script opcode handler, objb_NNN = object behaviour table slot, t42_NN = 42-slot table slot). They say how a function is reached, not what it does.
- The 25% target was met only if structural names count. The rest of the naming is better done module by module during decompilation, where each function is read properly; forcing guesses now would give misleading names.
- A spot-check caught one swapped pair: `demo_LoadRec` (0x40AA50) reads misc\game%d.rec and `demo_SaveRec` (0x40AAA0) writes it. So the game has a working demo recorder, which can make new reference demos for testing.

## Other findings

- `cd_PlayTrackWav` (0x4600E0) plays music from `vcd2\%d.wav` or `vcd4\%d.wav`: the game can play its soundtrack from WAV files instead of CD audio. Those folders are not in this archive.
- `txt_DrawString(string, x, y, colour)` (0x40AC50, 224 callers) is the main text-drawing call; `str_Get(index)` (0x4096B0) returns a string from the language file.

# Stage 3: hook DLL

Done 2026-11-20.

- `smackw32.dll` proxy loads with the game, checks the go_start.exe build (PE timestamp 0x3725BCD7), applies the CPU-test patch and installs the hooks in `src/hooks_table.c`. Each hook checks the original's first 8 bytes before patching.
- `invaluable.ini`: `[patches] nocputest` (separate from hooks), `[hooks] enabled` master switch, one switch per hook.
- First hooked functions: `hs_Load` (runs at startup) and `hs_Save` (runs when quitting). Both confirmed in the game: full files read and written.
- Tracker statuses: decompiled = C written; hooked = running in the game; verified = demo-replay check passes (from stage 4).

# Stage 4: demo playback, the game tick and the replay check

## How the game runs a tick (`game_RunLevel`, 0x421E80)

- Correction (from the stage 4 self-test): logic runs in small fixed sub-steps. `obj_UpdateAll` runs 3 times per demo tick (the tick counter 0x1C0BA40 and the demo random-table index both advance by 3). Demos always use 3 sub-steps per tick, which is why replays are deterministic. In normal play the number of sub-steps per frame probably comes from the elapsed time rounded to 15 ms; still to be confirmed (stages 4b/18).
- Frame limiter (GetTickCount): normal play waits at least 15 ms per tick (32 ms when 0x536AD4 is set); network play waits 30 ms; demo playback waits 50 ms (20 ticks per second); timedemo (`g_frameMode` = 2) does not wait at all. The elapsed time is rounded down to a multiple of 15 ms and clamped to 15-499 ms (0x1C6EA64), but only the debug display reads it.
- For high-framerate rendering this means: keep the logic sub-step fixed and interpolate drawing between sub-steps.

## Demos (`misc\game<N>.rec`)

- 200,000 bytes: 2 players x 50,000 ticks of a 16-bit word. Bits 0-9 = up, down, left, right, fire1-6 (the flags at 0x531A14-0x531A38). The first word doubles as the demo length in ticks; ticks start at 1.
- Input is digital only: an analog control scheme needs its own recording format.
- `g_demoMode` (0x49B834): 0 normal, 1 recording (`demo_SaveRec` writes the file afterwards), 2 playback. Playback ends when the tick passes the length.
- Recordings exist for levels 0-4, 30 and 31. Level numbers index the name table at 0x4A2388 (6 bytes each): 0 CAVE1 (cut, files missing, so game0.rec is unplayable), 1 CITY1, 2 EVAC1, 3 ROOF1, 4 CITY3, ... 30 DEMO1, 31 DEMO2. Entries 22 onwards are mostly DAMP2 placeholders, apart from 25 (NETO2) and 30-31.
- The attract mode always plays level 30 (`demo_StartPlayback`). -timedemo plays level 31 as fast as possible, then writes timedemo.txt and exits.
- In demo modes `rng_Next` uses index 0x1EE2EC0 instead of 0x1EE2ECC.

## Replay check

- Environment variables (set by `tools/demo_check.py`): `INVALUABLE_DEMO=<level>` plays that recording as a timedemo; `INVALUABLE_FPLOG=<file>` writes a fingerprint per tick; `INVALUABLE_HOOKS=0|1` overrides the ini; `INVALUABLE_BREAK=<tick>` injects a deliberate fault.
- The fingerprint is taken at the call to `app_PumpMessages` inside the tick loop (call site 0x422DBB). It records the tick counter (0x1C0BA40), demo tick, both random-table indices, an FNV hash of the first 0x70 bytes of every live object (list 0x1BC1BE0, count 0x1C0A6C4), both player records (0x1C6EB58, 2 x 0x20E bytes) and the camera position and angles.
- `python tools/demo_check.py <game folder>` compares original code (hooks off) with decompiled code (hooks on). `--selftest` checks the checker; `--all` runs every playable demo (1-4, 30, 31). The default is demo 30.

## Stage 4 result (2026-11-20)

`demo_check.py --selftest` on demo 30: two original runs identical over 4,735 ticks; a fault injected at tick 500 was caught at once (random index), then spread to objects (+3 ticks), camera (+303) and players (+585). Every fingerprint field takes over 4,000 distinct values, so it tracks real movement.

# Stage 4b: wishlist probes

## Logic steps per frame (decoded from game_RunLevel, 0x423568-0x423625)

`dt` = elapsed ms, rounded down to 15 ms and clamped to 15-499 (0x1C6EA64). The frame then runs N logic sub-steps (the loop ending at 0x423A7D; each runs obj_UpdateAll and the other updates):

| Mode | N |
| --- | --- |
| Demo record/playback | 3 |
| Network | from 0x11E5D80 |
| Normal, FrameScaling off | round(dt x 70 / 1000) |
| Normal, FrameScaling on (0x536AD4) | dt x 70 / 1000, truncated, clamped to 2-7 |

So logic targets about 70 sub-steps per second in normal play (60 in demos: 3 per 50 ms tick). Because dt is rounded to 15 ms, the real rate wobbles with the frame rate. A port can run a fixed 70 Hz logic step and interpolate drawing.

## Projection (cam_WorldToView, 0x401F20; tables built by 0x401980 at level start)

- Screen x = X x recip[z] + centreX (0x20A9C4C); screen y = Y x recip[z] + centreY (0x20A9C38). The same per-depth scale table (0x1FA9C40) is used for both axes.
- centreX/Y = screenW/2, screenH/2 from 0x49B7B8/0x49B7BC (the screen size). 0x49B7C0/0x49B7C4 hold the configured resolution.
- The tables mix half-width (centreX) and a fixed 1/320 (a 640-pixel reference), with a factor of 1.4. The probe log records the live values to show how the stretch at 16:9 arises.
- No Direct3D transforms are used (no SetTransform calls): all projection is done in software, and vertices go to DrawPrimitive already transformed.

## Probe log

`[probes] log=1` in invaluable.ini writes probes.log: per frame `T` (dt, logic steps actually run, FrameScaling, demo mode), every 300 frames `S` (screen size, configured size, projection centre, sample table values), and `I` whenever player 1's control flags or the mouse values change.

## Probe results (2026-11-20, 1920x1080)

**Timing, confirmed in play.** The logic rate is a steady 66.7 steps per second (one step per 15 ms) in both modes; FrameScaling only changes the frame rate:

| FrameScaling | Frame time | Steps per frame | Frame rate |
| --- | --- | --- | --- |
| 1 (default) | 30 ms, every 12th frame 45 ms | 2, then 3 | about 32 fps |
| 0 | 15 ms, every 24th frame 30 ms | 1, then 2 | about 66 fps |

A port can run logic at exactly 15 ms per step and render at any rate with interpolation.

**Projection.** The game projects straight into real screen pixels: centre 960,540 at 1920x1080, with the same per-depth scale on both axes (recip table 0x1FA9C40: 18.90 / 1.40 / 0.104 at indices 0xD11F / 0xFFFF / 0x12EDF, a geometric series rather than 1/z). So cam_WorldToView itself does not stretch the image. **Confirmed in play:** shown at 1920x1080 with dgVoodoo's aspect-keeping scaling on a 3440x1440 ultrawide, the picture has correct proportions. The stretch Paul saw was the display scaling a 16:9 (or 4:3) image to fill the ultrawide screen; the game renders non-4:3 resolutions correctly. Note the game creates a borderless WS_POPUP window covering the desktop (0x43FF41); `[window] windowed=1` replaces it with a normal window.

**Input.**
- Keyboard: 10 digital flags per player, stored at player record +0x126..+0x12F as left, right, up, down, fire1-fire6. Strafing is fire2 (Left Shift by default) held with left/right.
- Joystick axes are turned into the same digital flags when past a threshold (0x5319F8, from Joystick_Sensitivity); codes 0x100+ in `in_IsControlDown`. Mouse buttons are codes 0x126-0x129.
- Mouse movement comes from `in_ReadMouse` (0x4538E0) as very small per-frame deltas (mostly 0 or +/-1, occasionally 4). Where these become turning is not traced yet (stage 13); the coarse deltas are the likely cause of the twitchy mouse.
- Nothing in the original control path is analog.

## Stage 9: core utilities

### Floating-point rules

The game's maths must be reproduced bit for bit or demos drift. Rules for decompiled float code:

- **Grouping comes from the instructions, not from Ghidra.** Ghidra prints `a + b + c` for x87 code that really computes `a + (b + c)`, and floating-point addition isn't associative. `tools/x87sym.py go_start.exe ADDRESS[:LENGTH]` runs the instructions symbolically and prints each stored value fully parenthesised. Example: Ghidra's mat3_Multiply would have added in the wrong order.
- **Register values are doubles; stored values are floats.** The original keeps intermediate values in x87 registers, which round to the FPU's precision setting (53 or 24 bits), so a C `double` holds them exactly. Where the original stores to a 32-bit float and reloads, the C code casts to `float` at the same point.
- **Transcendental functions use the original's instructions** (`x87.h`: fsin, fcos, fpatan, fsqrt, fistp), not the C runtime's.
- **Functions that leave an unrounded result in st(0)** return `double` (e.g. vec_DistXZ).
- **Checking the compiled code.** CI prints the disassembly of core_math.obj; feeding it through x87sym shows MSVC only swaps operands of `+` and `*` (which doesn't change results) and keeps the grouping.

### Batch 1 (28 functions, verified 2026-11-20)

Demo check: all six playable demos identical with the hooks on (62,949 ticks in total).


- **math** (core_math.c): mat3_RotY, mat3_FromAngles (Rz·Rx·Ry), mat3_Transpose, mat3_Scale, mat3_Flatten, mat3_Multiply, mat3_TransformVec, vec_AnglesTo, vec_RotateX/Y/Z, vec_RotateXYZ, vec_MoveByAngles, vec_DistXZ.
- **core** (core_sys.c): mem_Reset, mem_Alloc, bdf_OpenIndex, bdf_LoadEntry, res_LoadFile, res_LoadAlloc, file_Exists, str_Get, dbg_Log, sys_GetTime, rng_LoadTable, rng_Next, demo_LoadRec, demo_SaveRec.

Findings:
- **Memory** is a 9,000,000-byte bump allocator starting at 0x1297E60. `mem_Alloc` (was mem_ReportUsage) zero-fills and advances; nothing is freed until `mem_Reset`. "From %d" is the constant 9,000,000, not an address.
- **bdf_LoadEntry bug:** it ignores fopen's result and reads through the closed master.dta handle. This works only because the runtime gives the freed FILE slot straight back. The decompiled version uses the new handle.
- **The game's C runtime is called where FILE pointers are shared** (`crt.h`), so original and decompiled functions can be mixed through the ini switches.
- `res_LoadAlloc` returns the loaded pointer by leaving it in eax; Ghidra shows it as void.

### Batch 2 (14 functions, verified 2026-11-20)

Demo check: all six demos identical on a second PC. Two earlier failures (demo 3 at the office; demos 3, 4 and 30 at home) happened while someone was using the PC during the run; all 14 functions were also checked against the original in a CPU emulator (Unicorn) with random inputs. Test runs now warn about keyboard/mouse input and focus loss.


- **math**: mat3_FromAnglesYXZ (Ry·Rx·Rz), cam_SetView, math_InitTables, vec_RotateYXZ, cam_RotateToView, cam_WorldToView, cam_WorldToView640, vec_StepTowards, ang_StepTowards, map_GetHeight.
- **core**: str_LoadLanguage, pix_ConvertScreen, pix_ConvertTexture, pix_ConvertColour.

Findings:
- **cam_SetView** (0x401620) copies the camera position and angles, adds a random shake (6 rng_Next calls) when g_camShakeOn is set and g_camShake isn't 0, stores the view angles as ~angle (= -angle-1), caches their sin/cos, and builds the camera matrix (mat3_FromAngles, transposed).
- **math_InitTables** (0x401980) builds the sin/cos tables (65,536 steps) and three per-depth projection tables, each filled outwards from index 0xFFFF: linear below, 1.4/x above. The width-based table (0x1FA9C40) is used for both screen axes; a height-based table (0x2029C40) is built but nothing found so far reads it. A third table assumes a fixed 640x480 screen (cam_WorldToView640). All VIEW seams for widescreen.
- **map_GetHeight** (0x4037A0) reads the 256x256 height map with 9-bit fixed-point coordinates and interpolates across one of the cell's two triangles; the result is height × 32.
- **pix_Convert*** convert 16-bit images through lookup tables to the display's pixel format (640x480 screens, 256x256 textures; zero stays transparent).

### Batch 3 (9 functions, verified 2026-11-20)

Demo check: all six demos identical. cfg_WriteConfigTxt confirmed by hand: audio options changed in the menus were saved, and config.txt stayed readable.


- **config** (core_config.c): cfg_GetValue, cfg_ReadConfigTxt, cfg_WriteConfigTxt, d3d_SetDarkType.
- **core** (core_sys.c): pcx_Load, pcx_LoadPxPages, txt_ResetDefaults, txt_DrawString, fx_LoadPage.

Findings:
- **config.txt** is loaded whole into 0x11D9020 (upper-cased). `cfg_GetValue` (0x45E160, 69 callers) searches it for the key *anywhere* outside comments (`*` to end of line) and brackets, so a key can match part of a longer one ("GAMMA" finds DisplayGammaRed). It copies the text between the next `[` and `]`, and quits the game if the brackets are malformed. Key strings, write formats and their order were generated from the original's strings (one key has a trailing space: "REDBOOK_ATTEMPT ").
- **pcx_Load** reads 8-bit PCX: 768-byte palette from the end of the file, RLE pixels (bytes 0xC0+ are run lengths).
- **0x457330** (named d3d_LogTextureMemory) is called with (path, slot, 0) by pcx_LoadPxPages, so it actually loads a texture into a slot; to rename when the texture code is decompiled.
- **demo_check.py** now compares config.txt if a run rewrites it.
- Not done yet: font_LoadGameFont (0x40AB30) builds its colour tables with a float loop that needs the x87 treatment; the DirectDraw/DirectPlay enumeration callbacks (0x40C420, 0x40C470) belong with the platform code (stage 17).

### Batch 4 (2 functions, verified 2026-11-20)

Demo check: all six demos identical. Stage 9 is complete.


- **font_LoadGameFont** (0x40AB30) finishes stage 9: loads pcx\gamefont.pcx and builds three 4,096-entry RGB565 colour tables (level = trunc((b + (a > 31 ? (a − 32) × 0.165 : 0)) × a / 31), capped at 31). Checked against the original in the emulator: all 4,096 entries match.
- **mdl_LoadModels** (0x4496D0) starts stage 10: loads tmd\models.dta plus the level's models.dta (18-byte records: name, type byte at +0x0D, model id at +0x0E, extra word at +0x10), counts models by type, then for each type-0 model loads TMD\name, CLD\name (32-byte collision entries; the radius at +0x10 of kinds 0 and 2 is squared on load) and SPR\name (20-byte entries). It renames each record's extension in place (.TMD → .CLD → .SPR).

**A second compiler.** The TMD code at 0x4496D0–0x44AFFF was built with a different compiler from the rest of the game, probably Intel C:
- functions take arguments in eax, edx, ecx and realign the stack to 16 bytes;
- each has a tiny cdecl entry stub just before it (0x449D30, 0x44A9F0, 0x44AE10) that loads stack arguments into those registers and falls through;
- calls build arguments with `mov [esp+n]` instead of pushes;
- its strings are in their own section, .data1 (0x216B000).
Decompiled C calls these functions through the stubs. When they are decompiled themselves, their real entry points need register-argument hooks (or the stubs can be hooked instead, if nothing calls the inner entry directly).

**String literals and res_LoadFile.** bdf_LoadEntry upper-cases the file name in place, so anything passed to res_LoadFile must be writable. Decompiled code uses the game's own string buffers there (e.g. 0x216BC40), never C string literals, which MSVC puts in read-only memory.

## Stage 10: asset loaders

### Batch 5: TMD model parsers (3 functions, verified 2026-11-20)

Demo check: all six demos identical; chrome objects looked right in normal play.


- **mdl_ParseTMD** (0x449D3C, about 3.2 KB; the tracker's size was short) converts a PlayStation TMD file into the game's "D3DM" format: counts, vertices (× 4/9) and normals (÷ 4096) as floats, then one record per triangle. TMD primitive codes and their output types: 0x34000609 smooth textured → 1 (56 bytes), 0x24000507 flat textured → 2 (48), 0x30000406 smooth coloured → 6 (32), 0x20000304 flat coloured → 5 (24); anything else stops the conversion ("Unknown primitive in model"). Texture coordinates are bytes ÷ 256 (bit 0 of the tsb word adds 128 to u) and are nudged 1/512 towards the triangle's centre unless the texture page is 0xF. Texture pages come from the tsb bits: 6/7..0xE/0xF → 0..4, 0x16/0x17..0x1A/0x1B → 5..7 (plus the caller's base), 0x1C/0x1D → 0xFF, 0x1E/0x1F → 0x1E. Also records each model's extent (largest |coordinate|). The result is copied with mem_Alloc into g_modelData[id] (0x1B2F620, which is the "pointer table B" that mem_Reset clears).
- **mdl_ParseTMDChrome** (0x44A9F8) re-reads the TMD and marks chrome on the already-converted model: types 1 → 4 and 2 → 3. Its own vertex/normal conversion into the work buffer is never used. Types 3 and 4 don't advance its pointer, so it relies on running once per model.
- **mdl_ParseTMDType2** (0x44AE1C) converts vertices and normals only ("D3DS") into g_modelDataS[id] (0x1B31660, "pointer table A").

**Register-argument hooks.** These functions take arguments in eax/edx/ecx. Each hook jumps to a small naked entry (`mdl_ParseTMD_reg` etc.) that pushes the registers and calls the C function, so both the original callers (which call the inner entry with registers) and the cdecl entry stubs (which fall through into it) reach the C code.

**Checked in the emulator against all 3,383 TMD files in the game,** byte for byte (converted model, extent, buffers, header fix-ups): no differences. The C was compiled with clang for x86 and run next to the original code; Python stood in for file loading and sprintf. A deliberate fault was detected in each check. The tools are in tools/emu.

### Batch 6: level setup (verified 2026-11-20)

Demo check: all six demos identical. Stage 10 is complete apart from the texture loader, which moves to stage 16.


**lvl_Setup** (0x430640, 6.6 KB) builds the level's object table:
- placement records at 0x1B358E0 (0x48 bytes each, count 0x1C0A16C), object types at 0x1BB7A60 (0x44 bytes each), objects at 0x1B8AE20 (0xB0 bytes each, 1,024 slots);
- types in the list at 0x4A2088 get a 0x204-byte state block (0x1B48940 + n × 0x204; block 0 is a shared dummy); types in the list at 0x4A2158 are passed to 0x42FAE0;
- a per-type section sets up special and multi-part objects (types 8, 0xB, 0xD, 0x10, 0x15, 0x17, 0x18, 0x1A–0x1C, 0x20, 0x2A–0x2E, 0x30, 0x32, 0x33, 100, 0x66), often writing into the neighbouring objects that make up the parts;
- the first 16 objects (players and their parts) get fixed settings at the end.

The opening copies the players' positions into two tables with an overlapping forward copy (rep movsd), which repeats the 12 bytes through the table; the C does the same dword by dword.

The per-type section was translated from Ghidra's output by a script that turns its address arithmetic into object offsets, then checked: **in the emulator, 40 randomised levels (20–200 objects, type ids covering every special case) left all of the game's memory identical** after the original and the C version. Three deliberate faults in different parts were each caught. Not covered there: objects with flag 4 (they query the terrain map, which isn't loaded in the emulator); the demo check covers them.

0x432B30 is now obj_SetAnimation (sets the object's animation and flags from the table at 0x48D818).

## Stage 11: script VM

### Batch 7: interpreter and opcodes 0–30 (verified 2026-11-20)

Demo check: all six demos identical.


**scr_RunObjectScript** (0x43ED50) runs the current object's script for one logic step. The current object is g_scriptObj (0x1B89154) and its state block g_scriptState (0x1BB6E44). Opcodes are 16-bit: bit 15 is a flag, the low 15 bits index the handler table at 0x1C0A700. Handlers read operands from g_scriptPC (0x1B358CC) and set g_scriptYield (0x1BC0260) to end the turn; a flagged opcode never ends the turn. If the object has flag 0x20000, the script first runs from its start until opcode 0x69 (an "end of initialisation" marker) or until the PC leaves the script. State block fields: +0x84/+0x88 script start/end, +0x90 resume PC, +0x94 the last opcode run, +0xC4 script number (−1 = none), +0xD8 a counter that resets to −1 whenever a different opcode runs (used by "wait n steps" opcodes), +0x1BC..+0x1C2 four loop counters.

Handlers 0–30 include: end of script (0), yield (1), jump-and-yield (3), wait n steps (4), set position (6; x and z are stored halved) and angles (7), object flags 2 and 4 (8–11; 10 also measures the height above the ground), loop counters (13–16 set, 27–30 count down and jump), a random value written into the script's own bytecode (22; scripts keep variables inline), wait-for-a-live-player (23), and turn-towards-the-player for n steps (26). Ghidra misread several operand widths (op 5 reads bytes, not words); the C follows the instructions.

**Checked in the emulator:** each handler against the original on 60 random states (1,800 runs), and the interpreter on 300 random scripts of these opcodes, running the original handlers through the real table: all identical where both finished (runs that crash or loop forever in both are reported as inconclusive). A deliberate fault in the interpreter and one in a handler were caught.

### Batch 8: opcodes 31–75 (verified 2026-11-20)

Demo check: all six demos identical (DLL 081b9ee, local game copy).

Handlers 31–75 include: turning by the object's turn speed (+0x44) or towards angles in the state block (32–43), area tests on the players (46 either player inside, 47 both inside, 66 not both inside; areas are four halved words, far edges exclusive), energy tests and changes (48–50, 64, 74; +0x34 is energy, +0x30 its maximum, 30000 means "unlimited"), the state's own area and a player test against it (52, 56; there the far edges are inclusive and +0x198 chooses the player), loop counter 0 set to a random value, added to and compared (53–55), a linear move of obj +0x80/+0x84/+0x88 over n steps that re-runs itself using the +0xD8 step counter (59), a camera-related target at 0x1D09700 or 0x1C6C5A8 switched on by 0x532170 (60–62), "alert" (+0x7C = 16) for an object or every live object in its group (63), and four game flags at 0x11E0243 (69–72). Opcode 352 shares op 75's handler.

The area tests use the x87 flags directly: "test ah, 1" is true for less-than or unordered, "test ah, 0x41" for less-or-equal or unordered. A NaN position passes the far-edge tests but fails the near-edge ones, so it never counts as inside; the C still has to match the exact tests. It uses `lt`/`le` helpers written as `!(a >= b)` / `!(a > b)` so that NaN behaves the same.

**Checked in the emulator:** each handler on 60 random states (2,700 runs), with operands, player positions and energies placed on the area edges and comparison values so both outcomes of every test occur; the interpreter on 200 random scripts that now include 22 of the new opcodes. Deliberate faults in 18 handlers were caught; the first round of faults showed that random inputs almost never hit the edges, which is why the inputs are now shaped. Not comparable in the emulator: op 73 calls the sound code, which returns early there (checked by reading the instructions), and some runs of 45 and 67 (they call path functions that crash on random data in both versions).

### Re-test of batches 3–8 (2026-11-20)

The home runs for batches 3–8 had been pointed at an older copy of the game (with a batch-2 DLL), so they had not tested those batches. All six demos were re-run on the right copy with DLL 081b9ee, which holds batches 1–8: all identical (demo 3 re-run after a keypress during the first run). demo_check.py now stops if it cannot confirm that the DLL comes from the tools' commit (`--any-dll` overrides).

## Plan changes (2026-11-21)

To move faster:
- Network play is out of scope; the net module will not be decompiled.
- Code the port replaces anyway (Direct3D, sound, video, probably the frontend) will be understood and documented, not decompiled exactly, and rewritten at the port stage.
- Code the demos exercise is verified by the demo check alone; the emulator is kept for code the demos never reach. Batches are larger, and the reference demos are being extended with recordings of more levels.
- Shorter per-batch write-ups.

**Recording demos:** `g_recordLevel` (0x536A74) and `g_skipFrontend` (0x536AD0) are what the game's `-videotape`, `-videotape2..5` switches set (levels 30, 2, 3, 4, 31 only). The DLL sets them from `INVALUABLE_RECORD=<level>`, so `tools/record_demo.py` can record any level. While recording, the game holds each tick to at least 50 ms, and Esc ends the level. The game sets g_demoNumber (0x5320C8) to 1 just before saving, so every recording is saved as misc\game1.rec (even with the original switches), overwriting the original demo 1; record_demo.py backs demo 1 up, renames the recording and restores it. The original recordings are loose files in misc\, not in master.bdf. `demo_check.py --all` picks them up.

### Batch 9: opcodes 76–207 (129 handlers; verified 2026-11-21)

Demo check: all 14 demos identical after one fix. `demo_check.py --bisect` found opcode 185 (and its twin 184): Ghidra had turned the object flag word into a float-to-int conversion. The emulator now sets up the object pointer list these opcodes use.

First batch made the faster way: Ghidra's output for each handler (tools/ghidra_scripts/DecompileGlobals.java, which also lists each global's type) is turned into C by a converter (tools/g2c.py), with Ghidra's type names supplied by `ghidra_compat.h`. The emulator then compares every handler with the original; failures were fixed by hand. What the converter gets wrong, and was fixed:
- Float comparisons: Ghidra drops the unordered (NaN) case of the x87 flag tests. The player-area handlers (77, 78, 79, 121) are hand-written with `lt9`/`le9`.
- The script PC's element type changes per function in Ghidra's view: `(uint)*PC` is an unsigned read, and where Ghidra never dereferences the PC it treats additions as bytes (op 206 and four "repeat this opcode" handlers).
- Copies of object positions are raw 4-byte copies, not float conversions.
- The handler at 0x407A40 (`dbg_DrawText`, used by many opcodes) is a single `ret`, too short to hook, and is left alone.

All 129 handlers match on 60 random states each; 107 and 153 crash in both versions in the emulator (they need live game state) and rely on the demo check.

### Batch 10: the remaining opcode handlers, 208–439 (210 handlers; verified 2026-11-21)

Demo check: all 14 demos identical. Stage 11 (script VM) is complete.

Same method as batch 9. Written by hand where Ghidra's output could not be used: 231, 233 (Ghidra typed the object pointer as a float array), 317–320 (calls to the CRT's `_ftol`, which truncates through a 64-bit integer and keeps the low 32 bits: `ftol10`), 324, 325 (fsqrt of a function's x87 return value), 326, 328, 235 (a byte operand) and 323 (raw position copy). More converter pitfalls found: globals Ghidra writes `(float)` into are floats even when its symbol says otherwise; `(float)_DAT_x` of a double constant is a double multiply. Not hooked: 0x4776E0 (opcode 375), a 5-byte jump into another handler, and opcode 352, which shares opcode 75's handler.

The emulator check now gives object-index operands real object numbers and every object a state block and a non-zero maximum energy, so handlers that work on other objects are compared instead of crashing. Still not comparable there: 224 and 329 (a function that needs live game state), 360 (video wall), 371 (CD audio) and a few that only sometimes run; the demo check covers them.

With this batch every script opcode handler except the no-op at 0x407A40 and the jump at 0x4776E0 is decompiled.

## Stage 12: game objects

### Batch 1 (26 functions hooked; verified 2026-11-22)

Demo check: all 14 demos identical, no visual faults, after the fixes below.

Ordinary functions go through `tools/g2c2.py`, a version of the converter for functions with parameters. Ghidra's project now has the decompiler's prototypes committed for every function (`CommitParams.java`), so calls to functions not yet in C get correct prototypes; game code is `__cdecl`. `DecompileGlobals.java` also prints how each function accesses each global (size, and whether a float operation uses it), so globals are typed per function. Other converter rules: casts between `undefined4` and `float` reinterpret bits (`U2F`/`F2U`); `x._2_2_` is a partial access; 8-byte constants are doubles. Hand fixes are in `tools/fixes_b11.py`.

First demo run: almost every demo crashed. `--bisect` found six functions, and two converter faults behind them that the emulator build (clang) hid: (1) Ghidra splits arrays and structs on the stack into separate locals (`local_18`, `local_14`, `local_10`); when one is passed by address the callee uses its neighbours, and MSVC lays separate locals out in a different order. Runs of address-taken locals are now one `frame_` array. (2) A callee whose parameter Ghidra typed `undefined4` but which receives `(float)` arguments takes a float; passing it as `undefined4` converted the value to an integer.

`tools/emu/check_fn.py` compares any converted function with the original: it calls both with arguments chosen from the prototype (object pointers, scratch data, plausible floats and indices) on random game state and compares all memory and the return value. All 46 match.

Left for later batches (tools/skips_b11.txt): functions Ghidra's C can't express (calls through `__ftol` with the x87 argument lost, register arguments, function-pointer tables), ones that never ran in the emulator, and the `objb_*` functions, which fill render structures (not in the fingerprints) and belong with the rendering stage.

Second demo run: still visual faults (missing terrain, fog, black areas) and two crashing functions (0x41DAD0, 0x41AC40). The functions that set up drawing (fog tables, terrain colour, lighting, effects) were taken out of the batch: they are not in the fingerprints, so the demo check can't verify them, and they belong with the rendering stage. Taken out (code kept, not hooked): 0x40E1E0, 0x40E300, 0x40E3D0, 0x40E5A0, 0x40E670, 0x40E930, 0x40F140, 0x40F960, 0x4102A0, 0x418FF0, 0x41A000, 0x41AC40, 0x41B4C0, 0x41B5F0, 0x41D810, 0x41DAD0, 0x41E890, 0x41E8D0, 0x41E8F0, 0x421510. Rule for later batches: a function that calls into the fx, rnd or d3d modules waits for the rendering stage.

Third demo run: all visuals correct; demos 5, 9 and 17 traced to 0x476EE0 and 0x477290, the same fault as opcode 185 in batch 9. Rule now in g2c2: MSVC 6 converts floats to integers only by calling `__ftol`, never inline, so in this binary every `(int)`/`(uint)` cast of a float in Ghidra's C is a reinterpretation of the bits (`F2U`); so is `(float)` of an `undefined4` global array element, and a denormal float literal is an integer seen as a float.

### Batch 2 (44 functions hooked; emulator-checked 2026-11-22, demo check pending)

The remaining game logic: object behaviours in the lvl module (0x42EE20–0x43FEA0), the flow helpers around plr_TakeDamage (0x46B200–0x46E880), obj_SetAnimation, ang_TurnTowards and a few scr helpers. Most were status `unknown` in the tracker (the `named` pool was nearly all drawing code). Decompiled from `tracker` candidates with `DecompileGlobals.java`, converted with g2c2 plus `tools/fixes_b12.py`; skips in `tools/skips_b12.txt`.

Left out:
- the 0x405000–0x40E000 part of core (DirectDraw, texture formats, display setup) and the input module (DirectInput): the port replaces them;
- 0x403090, 0x403300, 0x403880: 3DNow! versions of maths routines (Ghidra writes `PackedFloating*`), used only on CPUs with 3DNow!;
- 0x46B030 and 0x46E6A0: they build textured quads for **0x4022A0, which is a drawing routine even though the tracker files it under math** — treat its callers as drawing code;
- ones that don't compile yet (0x42EBA0 lvl_LoadFiles, 0x42F830, 0x42FAE0 (`NAN`), 0x434FB0);
- ones the emulator never compared (crash in both on random state every time: 0x42FA00, 0x432C30, 0x434690, 0x437B10, 0x437EC0, 0x4384A0, 0x438A90, 0x439810, 0x439E30, 0x43B830) or that differed in ways not settled (0x4338D0, 0x4372B0, 0x4374C0, 0x437830, 0x4382F0: branchy float code).

New converter rules (g2c2):
- **A float stored into a global Ghidra types as an integer keeps its bits** (`fstp dword`), whether the global is assigned directly or through an integer pointer global (`DAT_01b89154[1] = f` with `undefined4 *`). Not applied when the right-hand side contains a call, whose type isn't known.
- **`&DAT_x + n` counts in Ghidra's declared size of DAT_x** (usually `undefined`, 1 byte), not the per-function access type; the converter casts accordingly.
- `PTR_DAT_x` (a global holding a pointer) becomes `GVAR(uint8_t *, x)`; `SUB42` of a float takes its bits; `SBORROW4` is in ghidra_compat.h.

**Batch 1 fix:** the first rule exposed a latent fault in the hooked fn_00477290: four collision-box values (0x1C09128, 0x1B478E0, 0x1C09120, 0x1B478E8, in the `== 48` branch) were converted to integers instead of stored as floats. The demos never take that branch. Fixed in game_b11.c. Regenerating batch 1 with the new rules changes no other hooked function's compiled code.

Emulator: all 44 match on 30 trials each, except 0x42EE20, which differs only in st(0) on one trial (the emulator's FPU runs at 64-bit precision; the game runs at 53 or 24 bits, where the C's double arithmetic is exact). Partly compared (some trials crash in both): 0x4304C0, 0x438EA0, obj_SetAnimation, plr_TakeDamage, 0x46B690, 0x435ED0, 0x4302C0.

**First demo run (2026-11-22): every demo failed** (10 crashed). The emulator check had passed, also with the MSVC-built code (see below), and static checks (return registers, argument counts, x87 stack depth, jumps into hook bytes) found nothing. `--bisect` on demo 1 found 0x4349D0, 0x435450, 0x435ED0 and 0x465B30. All four were float/int mix-ups the emulator missed because the globals involved are zero in its state (0 has the same bits as 0.0):
- **Plain copies between a global the converter typed float and one typed int** (`DAT_01b89de4 = DAT_01bc2c10;`): Ghidra's own types agreed, but g2c2 types each global per access, so the C converted the value. Now every plain copy `d = s` (s a bare lvalue, one side a global or a dereference) is `MOV4(d, s)`, a raw copy when both are 4 bytes.
- **(float) casts in functions that have fild** keep an integer exact (`FILD(x)`: a double for an integer, float rounding for a float expression), since the original multiplies the fild result straight away; MSVC honours a (float) cast and rounded large integers first (0x433370, found by running the MSVC build). The emulator now takes `FN_FPCW=0x07F` to run at the game's 24-bit precision; at the default 64-bit precision, float-heavy functions can differ by rounding alone.
- **(float) casts in functions with no fild-family instruction** (`pfVar4[-1] = (float)piVar3[-0x34];`, the original a `mov`): MSVC converts integers to floats only with fild, so in such a function every (float) cast reinterprets bits: `FCAST(x)` (U2F for integer x, a no-op for float x). g2c2 now reads go_start.exe to check each function for fild.

check_fn.py now fills each function's float-accessed globals with random floats before each trial; on the faulty build that catches 0x435450 and 0x4302C0 (a fifth fault, not reached by demo 1). It also compares the x87 stack depth after each call. The rebuilt batch passes it, and so does batch 1 unchanged.

**Second demo run: 10 of 14 match;** demos 15, 20, 30 and 31 differ late. The game sets the x87 control word itself in places, so it is not certain gameplay runs at 24-bit precision; the MSVC build differed at 53-bit in 0x4302C0 and 0x435ED0. Cause: MSVC's distance-squared idiom (`fst` of dx to a float temporary, then the register dx times the stored copy, dz kept in a register), which Ghidra writes as the temporary squared. g2c2 now rewrites it with dx and dz as doubles (`fix_fst_square`); 0x435ED0's two compared distances are doubles too (fixes_b12.py). Functions should now be checked at both `FN_FPCW=0x27F` and `0x07F`.

**Checking the MSVC code:** this session cannot download Actions artifacts, so CI now prints smackw32.dll as base64 in the build log, which the session can read. `FN_DLL=smackw32.dll python3 -I tools/emu/check_fn.py ...` maps the DLL at its image base and runs the hooks' replacement functions (found through the DLL's own hook table) instead of the clang build. To extract it: fetch the job log with `gh api repos/PaulloDEC/invaluable/actions/jobs/<id>/logs` and join the `DLLB64:` lines.

**Third demo run (786878a), with `--bisect` on demos 15, 20, 30, 31** (stopped during 31 after some hours):
- Demos 15 and 30: **0x438EA0**. Taken out of the batch (status back to `named`). The emulator compared 111 of 400 trials (the rest crash in both) and found no difference, so the fault is on a path random state doesn't reach. One thing to look at when it comes back: it compares against a double constant (`fcomp qword [0x487BC8]`) that Ghidra narrows to float.
- Demo 20: the search reported six hooks in reverse order (0x46E880, plr_TakeDamage, 0x46B690, 0x46B2F0, 0x46B230, 0x46B200), including trivially correct zeroing loops. That pattern means the demo differed with all hooks on but with neither half on alone: a fault that needs two hooks together, most likely 0x438EA0 and one of these. They stay in.
- Demo 31: the search "found" each hook in list order, which means the demo differed even with all the candidates off. The cause is outside batch 2 (batch 1's fn_00477290 changed this batch), or the demo doesn't repeat exactly.

`--bisect` now checks both of these: it first runs with all candidates off and stops if the demo still differs, and when neither half differs alone it finds the pair (one group kept on while the other is searched, then the partner).

**Fifth run (bd0c00f):** demo 31 matches. Demo 20 differs only with hooks from both halves of batch 2 on together (a pair); 0x438EA0 is not involved.

**Fourth run (890af9c):** demos 15 and 30 match; demo 20 still stops early (2280 of 2565 ticks); `--bisect fn_00477290` on demo 31 found fn_00477290. My batch-2 "fix" to it was half a fix: the four collision-box globals were stored as floats, but the call that reads them, `FUN_00476ee0(float, float, float, float, int)`, still read them as `int`, so their bits were converted to floats (huge values). The original batch-1 code converted on the store and back on the read, which only lost the fractions, and the demos tolerated that. Now both the stores and the call use floats. g2c2 rule: **once a function stores a float into a global, every use of that global in the function is typed float.** The emulator missed this because the branch needs a parameter equal to 48; check_fn's random parameters rarely hit small exact values.

**Sixth run (e1b4226 tools, bd0c00f DLL):** the pair search found **0x433370 together with 0x43D750**: demo 20 differs only with both on. 0x43D750 matches the original instruction for instruction (its double threshold 0x487BC8 is 300.0, exact as a float), and 0x433370 passes the emulator at both precisions, so the interaction is on a path random state doesn't reach. Both taken out (status `named`); batch 2 is 41 functions. When they come back: 0x43D750 calls 0x437830 and 0x4374C0 (both still original, both left out of this batch as unsettled float code), which may reach 0x433370.

**Seventh run (622eb92): `--all` PASS** on all 14 demos (2026-12-04). Batch 2's 41 functions are verified (541 functions verified in total). Left for a sweep later: tools/skips_b12.txt (compile failures, functions the emulator never compared, unsettled float code, and the three taken out after demo checks: 0x438EA0, 0x433370, 0x43D750).

## Stage 13: the player

### Batch 1 (11 functions hooked; emulator-checked 2026-12-04, demo check pending)

`game_UpdatePlayers` (0x41E9F0, 10 KB), the player-action routine 0x46B9B0 (11 KB; damage, weapons and death states, calls plr_TakeDamage), 0x46ED90 (damages objects within range of a player: energy at +0x34 counts down), 0x41DDF0 with its two map-cell side tests 0x41C7E0/0x41C820 (keeps a player out of blocked cells), 0x41AC40 (camera follow; taken out in stage 12, converted again), 0x40EDA0, 0x46B310, plus two written by hand in game_b13_hand.c: 0x40E510 (a byte of the map layer at 0x1DBCC4C under a position; returns it in ax) and 0x41A7C0 (capped scaled distance between two points).

**Mouse turning (wishlist).** In game_UpdatePlayers (0x41F80A-0x41F86D): when player 1 isn't strafing (fire2, 0x531A28) and no demo is running, the mouse X counts summed since the last logic step (0x129786C, summed by app_PumpMessages, cleared by game_RunLevel) are multiplied by the sensitivity 0x4A2D5C and added straight to player 1's facing angle (16-bit, record +0x32 = 0x1C6EAB2; 65,536 units per turn). The sensitivity setting (0x41C240) gives 32, 48, 64, 96 or 128 units per count, so even the lowest turns 0.18 degrees per mouse count, applied in one step with no smoothing or fractions. Mouse input is ignored for 20 steps after a level starts (0x1C2C2A0). Only player 1 reads the mouse. Keyboard turning instead accelerates a turn rate (record +0xC4) clamped to +/-384 units per step. A port can scale the mouse (or a stick) to fractional angle changes per frame here.

Left for later:
- effect spawners (0x41D990 death burst, 0x41E940, 0x41E890/8D0/8F0/910, 0x46EF00/EFB0/F0A0) and the effect tables they fill (0x44B000/B020/B260 for the 64-slot table at 0x11EC040, 0x44B4A0 for 0x11E8540..): drawing only, so they wait for the rendering stage. 0x41D990 is written (game_b13_hand.c) but not hooked;
- 0x468DD0 (7 KB, called by game_RunLevel; reads the mouse too) and 0x466070 (11 KB): Ghidra's output is unusable as is (it loses track of the stack: `unaff_` registers, return addresses as values, `stack0x` references). Next batch;
- 0x41DAD0 (uses registers Ghidra can't map).

**Ghidra project changes.**
- `SetFtol.java` gives the runtime's `__ftol` (0x47D0E0) its real prototype (value in ST0, result in EDX:EAX). Before, Ghidra dropped the converted expression (`lVar = __ftol();`), which kept every function with a float-to-int conversion out of the converter. g2c2 turns `__ftol(x)` into `FTOL(x)` (truncation through a 64-bit integer, ghidra_compat.h).
- `RecommitFtolCallers.java`: the 72 functions that call `__ftol` had prototypes committed without the parameters used only through it (0x41C7E0 showed `void`); this clears and recommits them.
- `SetReturnInt.java`: 0x41C7E0 and 0x41C820 return 1 or 2 in all of eax, not a char (callers use eax whole).
- setup_session.sh runs all three after CommitParams.

**Converter fixes (g2c2).**
- **Per-function global types leaked into the following functions.** g2c2 retypes a global for each function from how that function accesses it, but never restored the file-wide type, so a function that only indexes a global (`(&DAT_01c6eab0)[i * 0x107]`, no access of its own) inherited the previous function's type and scaled the index wrongly (0x46B9B0 read player angles 4 bytes apart). Each function's types are now reset after it. Checked batches 11 and 12 for the same pattern: only address-of uses, where the type doesn't matter.
- Local arrays start frame runs (`float local_18[2]` followed by `local_10` is one 3-float vector; 0x41DDF0 passed it to map_GetHeightByte).
- The float-store rule no longer skips right-hand sides with an `(int)` cast that is only address arithmetic (`(int)&DAT_x + i`); a player's y was being converted to an integer in game_UpdatePlayers. Batches 11-12 have no such lines.
- Partial accesses (`x._2_2_`) are rewritten before locals become frame expressions; `s_TEXT_addr` string symbols become the game's own string addresses; `SQRT` is `x87_sqrt`; a cast's operand can be a call (`(float)CONCAT22(...)`); char literals aren't lvalues for MOV4.

**x87.h:** clang's MS-style asm blocks don't return values in st(0) (clang assumes EDX:EAX), so the emulator build of `x87_sqrt` etc. left the result on the x87 stack and used garbage. x87.h now has GCC-style asm versions for clang; MSVC's are unchanged. **x87sym.py:** the one-operand form `fmul st(i)` (st0 = st0 * st(i)) was handled like `fmulp st(i)`.

**Emulator (check_fn.py).**
- The two player records (0x1C6EA80, 2 x 0x20E) were zeros in the random state, which hid most of the player code (a deliberate fault in the control-flag copies went unnoticed). They are now filled with shaped values (small integers, byte flags, floats, positions inside the map; no NaN bit patterns at any 2-byte offset, and the mode at +0x9C kept to 0-4, the range 0x465140 handles: outside it 0x465140 reads uninitialised locals). Parameters used as player indices (`param * 0x20e`) get 0 or 1.
- A fake terrain byte map (0x1E1A380, 0x1DBCC4C) and converted models in every model table slot (0x1B2F620) are set up per trial, so map and model lookups no longer crash in both versions.
- Debugging options: `FN_WHY=1` (why runs crash in both), `FN_FROM=n` (start at trial n), `FN_WATCH=addr,...` (writes to addresses), `FN_CALLS=addr,...` (arguments and x87 depth at calls), `FN_WTRACE=prefix` (each run's writes, to compare), `FN_RTRACE=prefix:lo:hi` (reads by code in a range). The build has debug info, so `llvm-addr2line -e /tmp/ctest/fn.elf <eip>` maps C addresses to lines.
- Known limit: the converted C treats float comparisons with NaN as ordered; the original's `test ah,0x40` / `test ah,1` count unordered as equal / less. The game shouldn't produce NaN positions; random states avoid them.

Result: all 11 match on 150 trials at both precisions (FN_FPCW 0x27F and 0x07F), apart from 0x40E510's upper eax bits on its failure path (stale register contents in the original; callers use the low 16 bits, which match on 300 trials). game_UpdatePlayers compared on 105 of 300 trials (the rest crash in both on random state); a deliberate fault in it was caught.

Effects this batch doesn't cover: the effect functions and their arguments aren't in the fingerprints, so a wrong effect argument from game_UpdatePlayers would only show on screen.

**First demo run (5fa2668): 9 of 14 match;** demos 5, 7, 15, 17, 30 and 31 differ (objects first, then players in 7 and 31). Cause found by reading the object-changing hooks: in 0x46B310 (projectile/blast hits on objects, table 0x1186560: 32 slots of 0x32 bytes) the slot's growing radius at +0x18 is stored back with `(uint)(FCAST(x) - c)`, which converted the float to an integer; the original stores the float (fstp dword). The int-cast rule covered casts of variables, not of bracketed expressions; g2c2 now writes `(uint)F2U((float)(...))` when the operand starts with FCAST/U2F. Batches 9-12 have no such casts. The emulator missed it because the projectile table was empty in its state; check_fn now fills it (40% of slots live), which catches the old build at once.

**Second demo run (a0d888c): the same six demos differed, identically,** so the 0x46B310 fault was real but not reached by the demos. `--bisect` on demo 7 (8 runs) found **0x41AC40**, which is auto-aim, not the camera: it picks the nearest aimable object in front of the player (list 0x1BC07A0, count 0x1BC888C, owners 0x1B47920; within 8000 units XZ, |x| < 400 (300 with 0x5465AC) and z >= 30 after turning into the player's frame), stores its owner in 0x1186540 (blast and weapon code reads it) and the angles towards it in 0x1186BA8/BAA/BAC (pitch clamped to +/-2000 or +/-3500). Ghidra kept the best distance so far as two halves of a double (`undefined8 local_30`, `CONCAT44(uStack_24, local_28)`), which the C turned into integer conversions, so the 8000.0 start limit became a huge number; two double constants (400.0, 300.0) were also read as integers. Now written by hand (game_b13_hand.c). g2c2 skips functions with `undefined8` locals or CONCAT44 so they are always written by hand; no other converted file has them.

The emulator missed it because the aim list was empty and the **sin/cos tables were zero** (they are built at level start), so every vec_RotateY returned (0, 0) and the "in front" test never passed. check_fn now builds the tables once with the game's own math_InitTables (0x401980) and restores them every trial, and fills the aim list (some objects within 350 units of player 1, so they're in front whatever the facing). With that the old 0x41AC40 fails at once; the new one matches on 300 trials with targets found. The whole batch passes again at both precisions.

**Third demo run (df3f9b7): `--all` PASS** on all 14 demos (2026-12-05). Batch 1's 11 functions are verified (552 in total).

### Batch 2 (19 functions hooked; emulator-checked 2026-12-05, demo check pending)

0x468DD0 (called by game_RunLevel each tick) updates the **shots**: 256 slots of 0x118 bytes at 0x1186BC0 (position +0, angles +0x78, an angle-step pointer +0x7E, lifetime +0x82, owner +0xA2, flags +0xBE, speed +0xCA with target +0xCE and step +0xD2, type +0xE8 (switch 0-3), timer +0xEE). It moves them, hits things (0x46B230, 0x46B310) and calls 0x466070 on impact. 0x466070 (impact effects and sounds) is converted but not hooked: its output is effects and sound, which neither the demos nor the emulator see (the emulator has no sound device). Also hooked: 18 stage 12 leftovers (object behaviours and helpers: 0x434FB0, 0x46B030, 0x46E6A0, 0x4372B0, 0x4374C0, 0x437830, 0x4338D0, 0x439810, 0x439E30, 0x43B830, 0x437B10, 0x4384A0, 0x438A90, 0x4382F0, and the three taken out after demo failures in stage 12: 0x438EA0, 0x433370, 0x43D750), including 0x434690 written by hand. Converted but not hooked: lvl_LoadFiles (reads files; the emulator can't run it), 0x42FA00 and 0x432C30 (almost never compared).

**Ghidra: calling conventions.** Ghidra's default convention for this program is __stdcall, and CommitParams made it stick on every function, so the decompiler assumed each callee pops its own arguments. In callers that clean up the stack later (MSVC often merges `add esp`), it lost track: `unaff_` registers, return addresses read as values. `FixCdecl.java` sets __cdecl on every function without a `ret N` (1,387 functions, including ones that fall through into the next function, like 0x452240) and __stdcall on those with one. That made 0x466070 clean and 0x468DD0 almost clean, and most stage 12 leftovers now decompile cleanly. `SetParamCount.java` cuts 0x466070 to its 4 real parameters (it reuses its argument slots as scratch space, so Ghidra inferred 9). Both run in setup_session.sh.

**Converter (g2c2) fixes.**
- `(int)*(float *)p`: the field's bits (`*(int *)p`), not a conversion. Ghidra types many integer fields as float; this made obj_SetAnimation get converted animation numbers in 0x438A90 and is the likely cause of 0x438EA0's stage 12 demo failures. Earlier batches have no such casts outside hand-written truncations in lvl_setup.c.
- `(float)_DAT_x` on an 8-byte constant: the original uses the full double (fmul/fcomp qword), so the cast goes. Batch 12's instances are all exactly representable (20800.0, 10400.0, 3000.0, ...), so it is unaffected.
- `switch` on a float-typed field with float case labels (`case 0.0:`, `case U2F(5U):`): a switch on the bits.
- Ghidra's `fStack_c` / `uStack_24` names join frame runs like `local_` names (0x468DD0 passed a two-float pair to 0x40EDA0).
- Pointer values in brackets aren't lvalues for MOV4.
- Known gap: partial 16-bit accesses (`x._2_2_`) are made unsigned (uint16_t); 0x434690 needed them signed (movsx), so it was written by hand. No other converted function uses one in a signed way.

**Emulator (check_fn.py) state**, all per trial: the shot table (12% of slots live, shaped from the field types); the aim list; the current object type's parameter block (pointer 0x1B358C0, small ints); the other map layers (0x1D4492C, 0x1DBCE0C); objects' +0x40 index; and a scrub of NaN/inf and huge floats (|x| >= 2^33) over the game data, at 4- and 2-byte alignment. Random NaNs and 1e30-sized speeds only produced differences the game never meets: the C treats NaN comparisons as ordered, and huge values overflow the C's floats and the original's double registers differently. New options: `FN_IGNORE=lo:hi,...` (ranges that may differ), `FN_WHY=2` (every crash), and the crash position for "did not finish".
- Ignored for these functions: the particle pool (0x11AE700) and the effect tables (0x11E8540-0x11F0540), fed by angles the original leaves uninitialised on its stack; and 0x1F69BF0-0x1F69C20, scratch globals the original vector helpers write and the C versions don't.
- **clang excess precision:** the emulator's clang build keeps x87 values at full precision across float casts and assignments unless stored (MSVC rounds them). It shows as 1-2 ulp differences (0x468DD0's speed += step) or a value that should underflow to 0 (0x434690). Hand-written code rounds through memory (`rf()`); for converted code the CI-built DLL check (FN_DLL) is the authority.

**First demo run (adf57aa): all 14 demos differ** (player state first, within seconds in most). `--bisect` on demo 7 found **0x468DD0**. When a shot kills an object, it records the killer in the object's +0x7C as owner + 1 (`inc eax; mov [edi+0x7c], eax`); the end-of-tick loop then credits the score when that value is below 0x10. Ghidra typed objects as float arrays and wrote `(float)(owner + 1)`, and because 0x468DD0 contains some `fild`, g2c2 made every such cast a conversion, so the C stored 2.0 (bits 0x40000000): no score, no popup. The kill also sets a per-group byte (0x11A9BE0, index = the object's +0x40) that the end-of-tick pre-pass copies back into +0x7C as an integer, which hid the fault for objects in a group; most level objects have group 0.

- **g2c2 `match_filds`:** a function with some fild no longer turns every `(float)int` into a conversion. It counts the function's integer-load instructions (fild, fiadd, ...) and, when there are more FILD casts, keeps only those whose operand names a global the fild reads or is a byte/short value widened for it; the rest become bit copies (U2F). It changes nothing (and warns) unless exactly that many match. 0x468DD0: 10 casts, 5 filds, 5 kept. Warnings for 0x46B030 (8 casts, 4 filds: each value is used twice, so all 8 are genuine), and the unhooked 0x432C30 and 0x466070 (left as they were; check by hand before hooking). Batches 11-12: to check when they are next touched (they passed their demos).
- **check_fn:** `FN_STUB=addr:value` makes a function return a value at once in both runs; with `FN_STUB=0x41a880:1` (the shot/object hit test, which needs real model collision data) the kill path runs. Some live shots are put on aimable objects with little energy, a score and often group 0, and the object count (0x1BC1BC8) and the no-damage flag (0x532088) are set. With that, the old 0x468DD0 fails at once. The NaN/huge-float scrub is now 4-byte aligned only: at 2 it cut pointers in half (it had been corrupting the aim list and making most 0x468DD0 trials crash). `FN_CALLS` also prints eax.

**Second demo run (ee1f468): demos 1, 2, 7, 9, 17 match**; the rest end early or differ. `--bisect` on demos 15 and 4: **0x4338D0** alone (demo 4), and **0x4374C0 together with 0x433370** (demo 15). Two kinds of fault, neither visible to the emulator as it was:
- **Stack arrays smaller than what a callee writes.** vec_AnglesTo always writes three shorts, but Ghidra only declares the ones read afterwards, so g2c2 made 4-byte frame arrays. MSVC put 0x433370's at [ebp-4], so the third angle overwrote the saved ebp: harmless under the original 0x4374C0 (no ebp frame), fatal under the C one (ebp frame), hence the pair. g2c2 now gives every frame array 12 spare bytes (offsets unchanged). Twelve such arrays in batch 2 and two in batch 12 (0x4302C0, 0x4332D0; verified, lucky with MSVC's layout), padded by hand there.
- **Functions typed void that return a value.** 0x4338D0 returns the absolute angle difference in eax and both callers test it (`cmp eax, 2000`). Fixed in fixes_b13b.py. A scan of every hooked function the C declares void, looking at the instruction after each call, found no others (0x433370 also leaves one, but its one caller ignores it).
- **check_fn** now sets ebx/esi/edi/ebp to sentinels before each call and reports any that come back changed (it caught the old DLL's 0x433370 at once). The emulator's clang build lays out stacks differently, so run the DLL check (FN_DLL) for this.

**Third demo run (43a672a): 13 of 14 match**; demo 31 differs in one object late on (tick 27,342). `--bisect` (9 runs): **0x4374C0**, the move-to-target routine (speed +0x70, acceleration +0x78, braking within stopping distance). The original mixes x87 register values with stored floats: the squared distance is dx * (float)dx + dz * dz with dz unrounded, the braking test compares it with t * (float)t, and `v70 - (v78 + 0.15)` keeps the difference unrounded; the converted C rounded every step to float. A one-bit difference in speed only matters near a decision boundary, hence a single late difference. Written by hand from the instructions (game_b13_hand.c, with the original's unordered-comparison behaviour); skipped in g2c2 (tools/skips_b13b.txt). The emulator can't tell these apart on random trials (it matched both versions); the demo is the test.

**Fourth demo run (e8b89a0): `--all` PASS** on all 14 demos (2026-12-05). Batch 2's 19 functions are verified (571 in total).

## Stage 14: game flow

### Batch 1 (53 functions; verified 2026-12-05, all 14 demos match at e58606a)

- **game_RunLevel** (0x421E80, 9.8 KB): loads and sets up a level, then runs the frame loop (frame limiter, logic sub-steps, input, demo record/playback, drawing, end-of-level and restart screens). The replay check's fingerprint call (0x422DBB, the per-tick app_PumpMessages) is now made through `g_tickPumpHook` (game_b14_hand.c), which test.c points at its probe, so fingerprints work with the C version too. The logic-steps-per-frame section (0x423475-0x423617, stage 4b) was written from the instructions. **The demos only exercise the demo path**: normal-play frame timing, the level-end tally screens, game over/restart/continue and network play run only in real play, so play a level through (and lose a life) with this build.
- **obj_UpdateAll** (0x43F1E0): the per-step object loop (live list 0x1BC1BE0, count 0x1C0A6C4; an object is active when 0x1B89E00[i] >= 16). Sets g_scriptObj/g_scriptState, handles the simple spinning types 1-3 and 100-102 directly, runs the script and the type's behaviour, keeps objects inside their state block's area.
- Its helpers and the level-object behaviours (0x435680-0x43EAF0, the 0-caller lvl functions are behaviour-table entries), lvl_LoadFiles (moved from game_b13b.c, now with its sprintf arguments), level set-up helpers (0x40E0C0, 0x42FAE0, 0x421310 player-record reset), touch switches (0x41D1D0), scr helpers (0x46F9F0, 0x46FC70, 0x474B40, 0x476FD0), the restart screen (game_RestartScreen), arcade/demo start (game_StartArcade, demo_StartRecording/Playback), fe_SelectLevel (writes hiscores.dta/savegame.dta), td_WriteReport, hud_AddScorePopup, hud_ShowMessage.
- Converted, not hooked: frontend screen code that draws into the back buffer (0x4244B0-0x425C10), texture/water animation (0x40EFE0), terrain/lighting tables (0x40EA40, 0x414C70, 0x40F280), the clock-based FPS counters (0x4416E0, 0x441730), effects (0x46A9D0, 0x46E970), ones the emulator never compared (0x42FA00, 0x432C30, 0x43C9A0, 0x43CC10), and three that differ in the emulator (0x432DC0, 0x43A150, 0x43C150). Not converted (tools/skips_b14.txt): Ghidra output with stack slots reused for floats, double arguments passed as two halves (0x444240's third parameter), or a 5 KB terrain routine.

**Ghidra project changes** (in setup_session.sh):
- `SetVarargs.java`: sprintf (0x47CC80) and fprintf (0x47D470) are varargs. Before, Ghidra dropped every argument after the format string; earlier hooked code only had sprintf calls without arguments (checked), but lvl_LoadFiles in game_b13b.c (not hooked) had lost them.
- `SetReturnInt.java` also for 0x419F00, 0x434690, 0x4338D0 and fopen (callers use the whole of eax). fn_00419f00 in game_b11.c returned `bool` (uint8_t; the original sets all of eax and game_RestartScreen tests eax): now `int`.

**Converter (g2c2) fixes.**
- **x87 operands decide float globals.** Ghidra's p-code typing missed some float reads (`fmul dword ptr [0x487AB8]` came out as an integer access, so `(double)_DAT_00487ab8` converted the float's bits as an integer). Any global that an x87 float instruction reads or writes is now typed float (dword) or double (qword); constants in 0x487000-0x48C000 always. The retyped globals are listed on stderr.
- **Plain copies are never "float stores".** `DAT_x = pfVar[k]` (Ghidra types objects as float arrays) made the global float for the whole function, so integer fields were compared as floats (`type == 1.4e-45`) and a 2-byte field was written as a 4-byte float. A bare lvalue on the right is left to the raw-copy rule (MOV4); the pointer globals (0x1B89154, 0x1BB6E44, 0x1B358C0, 0x1B358CC) and bare float pointers are never float. A global the function accesses as an integer and compares with `U2F(nU)` or `0.0` is compared as an integer.
- Short arguments with junk upper halves (`CONCAT22(extraout_var, x)`, `CONCAT22((short)((uint)in_EDX >> 0x10), x)`) to callees that mask them (vec_RotateXYZ) become `(uint16_t)(x)`; this unblocked most behaviours. The skip test for registers no longer matches function names starting with `in_` (in_ReadPlayerControls made game_RunLevel look unconvertible).
- `-NAN` (Ghidra's float spelling of 0xFFFFFFFF, an integer -1 in a float-typed field) is `U2F(0xFFFFFFFFu)`, and comparisons with it are integer comparisons (checked against the instructions).
- Imports are called through their IAT slots (`GetTickCount` = `*(0x487080)`); `NAME_exref` is the slot. Windows types (DWORD, HCURSOR) are in ghidra_compat.h.
- `PTR_<name>_<addr>` is the data word at addr; `ram0x<addr>` a 2-byte global; named data symbols (`g_frameMode`) come from the GLOBAL lines; a named game function used as a value is its address.

**Emulator (check_fn.py).** The live-object list obj_UpdateAll walks was empty, so its loop never ran and the first converted version (with the float-typed globals above) "matched". The state now has 1-25 live objects of every special type with state blocks whose scripts only yield; the first version fails at once, the fixed one matches on 290 trials at 0x07F and 40 at 0x27F. All other hooked functions match on 40 trials at both precisions, apart from those the emulator can't run (game_RunLevel, lvl_LoadFiles, td_WriteReport, 0x40E0C0 and 0x42FAE0, which allocate memory or call DirectDraw); the demos cover those.
- An integer stack slot assigned `FILD(integer expression)` is a plain integer store (0x435930 kept angle words in one; converting through a double overflowed above 0x7FFFFFFF). Found from MSVC's "uninitialised variable" warnings in the CI log, which are worth reading for each batch.

**MSVC build check:** the CI-built DLL (3b58ee5) matches the originals for all 54 hooked functions on 30 trials at both precisions (FN_DLL), with the register and x87-stack checks; the FILD fix above changes only 0x435930's angle words (fed to effects).

**First demo run (4048bec): every demo stopped during loading.** `--bisect` on demo 1 found five hooks: 0x436740, 0x436940, 0x436B30, 0x439F20 and game_RunLevel.
- **Integer globals passed to float parameters.** The four behaviours pass 0x1B33CA0 to 0x433090/0x434370, whose second parameter Ghidra types float; g2c2 typed the global int (it is only moved), so the C converted it to a float value. 0x43AB40, 0x439720 and 0x4399A0 had the same call. g2c2 now passes the bits (`U2F(x)`) when a bare integer-typed global or local goes to a float parameter. The emulator missed it because 0x1B33CA0 was 0 in its state; it is now a random float, and the old build crashes at once (as it did in the game). Earlier batches have no such calls in hooked code (only 0x40F960, not hooked).
- **Callees Ghidra thinks take no arguments.** game_RunLevel called the texture loader 0x457330 (named d3d_LogTextureMemory) 18 times with no arguments (Ghidra had committed `void`), so no level textures loaded. `tools/check_arity.py` compares each call's argument bytes in the C with the original's stack clean-up: also wrong were 0x457180 (1 argument), snd_LoadSoundBank (1), vid_PlayFMVSequence (5) and ff_TriggerEffect (3; also called with 2 by the hooked game_UpdatePlayers and 0x46B9B0, which only affects force feedback strength). `SetParamCount.java` now pads to N parameters; setup_session.sh sets these five. Run check_arity on every new batch (sprintf, the no-op dbg_DrawText and 0x439610's unused second argument are known false alarms).
- game_RunLevel read the demo length (a u16) sign-extended; fixed (fixes_b14.py).

**Second demo run (0c22249): 11 of 14 match.** Demo 17 differs in one object (tick 1506): `--bisect` found 0x437EC0. It matches the original in the emulator on every path, including the neighbouring-object and turn-towards branches once the state was shaped for them (check_fn now keeps the state block's behaviour indices small and sets the type and sequence values), so it is taken out (status decompiled) for a later look. Demos 30 and 31 end early (2614 of 4735 and 8911 of 11226 ticks) with every fingerprint up to then identical: game_RunLevel's C loop leaves the level where the original carries on. The C loop now reports why it ended (`g_levelExitHook`, logged by test.c to invaluable.log with every flag the exit tests read).

**Third run (e686300), demo 30 only:** no "level loop exit" line and no hs_Save at quit, so the game crashed inside the C loop at tick 2614 rather than leaving the level. The DLL now has a crash reporter (src/hook/crash.c): on an access violation, divide by zero, illegal instruction or stack overflow it logs the address (game address, or DLL offset with the nearest hooked C function before it), the registers and up to 12 stack words that point into code, then lets the fault continue as before.

**Crash found (9eb3729):** the reporter logged an access violation in game_RunLevel_dc writing player 0x429D10's control flags: the player loop's index (a stack slot) held garbage. Cause: the four DirectDraw Blt calls (`(**(code **)(*DAT_01ee2ab0 + 0x14))(...)`, a screen fill used while 0x532088 is set) went through Ghidra's `code` type, which is cdecl. COM methods are __stdcall: the method popped its six arguments and the C popped them again, so the stack pointer moved 24 bytes up and later calls overwrote the loop's locals. Only demos 30 and 31 reach that path. g2c2 now calls through an object's vtable as `code_com` (__stdcall, ghidra_compat.h). The same fault was in fn_0040e040 (batch 11; releases the DirectInput devices at the end of a level), fixed by hand in game_b11.c.

**Verified (e58606a):** all 14 demos match. 53 functions verified in this batch (0x437EC0 taken out), 624 in total. Still untested by the demos: game_RunLevel's normal-play frame timing, the level-end tally screens, game over/continue; a played level covers them.

### Batch 2 (11 functions; verified 2026-12-06, all 14 demos match at b97248a)

- **Camera paths.** lvl_LoadFiles puts `<level>cam.dta` at 0x1BC3C60 (0x24-byte nodes, count 0x1BC2C18); only 0x405540 and 0x406110 read it. 0x405540 starts a path at a node (the nearest one, by XZ distance, when given -1) and copies its targets into the path state at 0x1F27500-0x1F27660; 0x406110 moves the camera along it each frame, with helpers 0x405140, 0x405850, 0x4058E0, 0x405F90. The fingerprint includes the camera, so every demo checks these.
- **0x41C240**: the per-frame counters and timers (look-sensitivity from the difficulty 0x4A2D60, the game-over count 0x532150 that ends the level past 200, several HUD timers).
- **0x434370**: the ground/map-cell test used by the behaviours (Ghidra's two `x = extraout_ST0` reloads are no-ops: x stays in st(0) across both ftol calls; removed before g2c2 by `fixes_b14b.py --ghidra`).
- From batch 1: **0x432DC0**, **0x43C150** now match (fixes below) and **0x43A150** is hooked: the emulator only differs where its random tables push the 16-bit running total negative, so no entry matches and both versions read past their stack frames (undefined in the original). 0x437EC0 stays out.
- Not hooked: 0x41A540 (screen scaling), 0x40A3C0/0x40A400/0x40A460/0x40A530 (DirectDraw/DirectInput), 0x42AB40 (level intro screen). The level-end tally screens (0x42B1A0, 0x42BCD0, 0x42C060) run their own drawing loops; they wait for the frontend/rendering stage.

**g2c2 fixes** (game_b14.c regenerated; only unhooked functions and 0x43D5A0's particle angles changed):
- An integer stack slot assigned `FCAST(x)` (Ghidra's float cast of an integer's bits) is a plain integer store; converting the float back garbled angle words (0x43C150, 0x43D5A0 particles).
- `(&DAT_x)[i] = <float expression>` with DAT_x an integer global stores the float's bits (0x43C150's lights; 0x43C9A0, 0x43CC10).
- A 2-byte piece Ghidra compares as `< 0` is signed (`x._2_2_` became uint16_t, so 0x432DC0's angle clamps never fired).
- A literal 0.0 assigned to a global is not evidence of a float (0x405540's node index became a float global); MOV4 never wraps a call through a code pointer.
- Earlier batches have none of these patterns in hooked code (checked by grep).

**First demo run (097c62d): all 14 demos differ at tick 3** in the camera and the live-object count (objects wake by distance to the camera). Cause: 0x405540 builds the path's start angles as three words at [esp+0x10] (0, the node's yaw, 0) with `shl eax, 16`-style word stores; Ghidra typed the slot float and g2c2 converted the integer to a float (it had warned: 3 FILD casts for 2 fild instructions). Fixed in fixes_b14b.py. **Treat every match_filds warning as a hand check before hooking.** The emulator missed it because its cam.dta table was random: check_fn now writes a small sane camera path (count 0x1BC2C18, node index 0x1F27544), and the old build fails at once. emu.py now also stubs imports the game calls through its IAT when their size is known (Miles `_AIL_*@N` return 0 and pop N bytes; GetTickCount and timeGetTime return 0), so 0x41C240 (which reaches Miles through 0x45E010) is compared too: 80 trials match.

**Second run (513f0b9): tick 3 matches everywhere; the camera differs from tick 6.** The emulator passed all camera functions because its camera state was random. check_fn now prepares a real path state for them (the original 0x405540 from a random point, at the nearest or a given node, then 0-40 original 0x406110 updates). With that it found 0x405140 (the camera target: player 1, player 2 or a blend, eased when it switches): Ghidra declared its three target coordinates `undefined4`, so the C converted the float results to integers when storing them and back when using them. g2c2 now declares a local float when it is assigned float arithmetic. No hooked code in earlier batches has the pattern (checked). The camera functions match on 500 trials with the prepared state.

**Third run (e7669d6): camera and players match throughout; one object differs early in every demo.** `--bisect` on demo 12: 0x43A150 (hooked on the reasoning that its emulator differences came only from impossible random tables, which was wrong). check_fn now passes it the game's own choice tables (reached from the per-type tables at 0x4991E8, as its six callers do; `FN_REALTAB` sets the share, default 0.85). With them it failed at once: both versions picked the same option, but the C switched on `F2U(slot)` with the slot already an integer, so the integer 3 became the float 3.0's bits and no case matched. Also, an integer frame slot passed to a float parameter (vec_MoveByAngles' distance) was converted. g2c2: F2U of an integer frame slot is the slot; integer frame slots to float parameters pass their bits. No hooked code elsewhere has either pattern (checked). With real tables, 185 of 200 trials compared and all match; random tables still reach the original's read past its frame.


**Fourth run (1bbffb0): 12 of 14 match; demos 4 and 31 differ late (ticks 2622, 7095).** `--bisect` on demo 4: 0x43A150 again. The game's own tables can push the 16-bit running total past 32767, so the random pick matches no filled entry; the original then goes on through the unfilled entries of its 16-entry local array (uninitialised stack), and if none matches, uses the action from the uninitialised local at entry esp-0x104 and the entry fields from the 7 words at its return-address slot. So the game's behaviour depends on what earlier calls left on the stack. To match it, `fn_0043a150` is now a naked entry stub (game_b14_hand.c) that copies the stack from esp-0x104 to esp+0x10 before anything runs (even a prologue push) and jumps to the C body, which starts its array from that copy and uses it for the no-match case. check_fn gives each trial fresh stack garbage, the same for both versions. With real tables, 1500 trials (1358 compared) all match.

**Fifth run (8cc399d): demos 4 and 31 unchanged.** So the stale-stack path wasn't the cause there (it stays, as it's what the original does). The game's tables seldom use actions 7 and 14, and check_fn never reached them. Case 14 was wrong: the original keeps its first parameter as a float (fild/fst into local_104) and scales it as a float; Ghidra showed the integer, so the C did the scaling in integers and passed the integer's bits as the move distance. When the type's 0x130 scale isn't positive, the first move uses local_f0 unset (stale stack at entry esp-0xF0; taken from the entry snapshot). Case 7 built its angle words through fild/float stores; now plain word copies. check_fn now also passes made-up tables using every action (`FN_SYNTAB`, default 0.5 of the rest), with the type's 0x130 scale and the state's area (+0x48..+0x5C) set around the object: the old C fails at once, the new matches 3000 trials (and 1000 with real tables). Also 0x43E4D0's random particle offsets: fild in the original, a bit copy in the C (g2c2 reads Ghidra's `(float)` of an undefined4 as a bit copy; the only such case in stage 14; visual only, as particles aren't fingerprinted). Earlier stages may have the same pattern: worth a scan of their Ghidra output.

### Batch 3 (14 functions; verified 2026-12-06, all 14 demos match at b97248a)

- **New (game_b14c.c, tools/fixes_b14c.py):** behaviours 0x436290 and 0x436D20 (walk/run towards a target, with the slope finder 0x433950), **0x43B120** (chooses an object's next action from its type's tables by energy, passing a table to 0x43A150), 0x43C540, 0x43D6A0 (random noises/actions), 0x43D290, 0x43DD80 (turret-like aiming), 0x42F830 (attach an object to a parent).
- **Re-hooked:** 0x437EC0 (taken out in batch 1). It matched the emulator throughout because **the emulator build points calls at the original functions, while in the DLL a C function calls the C version of its callee, hooked or not**. 0x437EC0 calls 0x432DC0, which was then converted, unhooked and wrong (fixed in batch 2). So a converted function's C callees need to be correct before it can be judged by the demos. Also hooked: 0x42FA00, 0x432C30 (check_fn now passes them real object/state pointers), 0x43C9A0, 0x43CC10 (now compared on most trials). All match.
- Fixes before conversion: the no-op `extraout_ST0` reloads (as 0x434370); 0x433950's parameter slots reused as the step (float bits) and counter; junk upper halves of angle words (`extraout_var`, `in_EDX`) zeroed where only vec_Rotate* reads them.
- **0x444240 gets a double and reads its low dword as a float** (0x43C540, 0x43D6A0 push `(double)table[obj+0x20]`, 16 bytes; the callee loads `[esp+0xC]`). The C passes `U2F(DLO((double)x))` (DLO in ghidra_compat.h): the low 32 bits of the float-to-double conversion, i.e. the float's low 3 mantissa bits in the top bits. check_arity reports the 12/16 byte difference; the callee doesn't read the last dword.
- **0x43B120's `push ecx`** is its only local; where no table entry fits the object's energy it passes that slot, the caller's ecx, to 0x43A150. First demo run (38907e1): demo 17 differed (tick 5736), the rest matched. The first version kept the entry ecx with a stub, but its caller is now the C obj_UpdateAll, whose ecx is arbitrary. The original caller (0x43FC2F) always has the state block pointer (0x1BB6E44) in ecx there, so the C now passes that. check_fn gives ecx that value and sometimes a negative energy, so the path runs (17 of 400 trials; all match). Where 0x43A150 then finds no match it reads its caller's stack, which a C caller lays out differently: not reproducible, and hopefully never reached.
- **g2c2's FILD-count warning matters:** 0x43B120 had 7 filds and 9 FILD casts; the two extra were `(float)DAT_01b89154[1]` with Ghidra typing the object pointer `undefined4 *` in that function, i.e. a reinterpretation of the float y (the C converted the bits as an integer, so the height clamp went the wrong way). Fixed by hand; the warnings for hooked functions in batches 1-2 were checked again (all genuine integer conversions).
- check_fn: mdl_GetVertex's model table (0x1B31660) is filled; 0x43C540/0x43D6A0 get small table indices at object +0x20; 0x43D290 gets model indices at state +0xE0/+0xE4. Results: 2700 trials at 0x07F and 720 at 0x27F for the new functions, 300 each for the re-hooked ones, no differences.
- g2c2: `(float)(&DAT_x)[...]` with brackets inside the index (regenerating batches 1-2 gives identical files).
- Left for the rendering stage (looked at, not converted): 0x40E1E0-0x40E670 (dynamic terrain light maps), 0x40F140-0x40FDE0 and the terrain tile handlers objb_* (0x4105A0-0x414B40, the table at 0x49D020 used by the terrain drawer 0x416650), 0x42EE60 (level lights), HUD/text (0x418420-0x41B5F0). The level-end tally screens (0x42B1A0, 0x42BCD0, 0x42C060) and the level intro screen wait for the frontend stage.

### Two players (demo 16, 2026-12-06)

Paul recorded **demo 16 with two players** (record_demo.py; player 2 joins during the level, so no frontend setting is needed). It is the first demo with player 2 input; the 7 original demos have none. It differed at tick 360 with every hook on.
- `--bisect hs_Load..fn_0043cc10` first claimed it differed with all hooks off: the DLL read INVALUABLE_HOOKS_OFF into a 2 KB buffer and ignored longer lists, so nothing was switched off. Fixed (any length); demo_check now warns when the log shows fewer hooks off than asked. The bisect then found **game_UpdatePlayers** (stage 13).
- **New tool: `demo_check.py --diff <hook>`** (src/hook/diff.c). On each call from `--diff-from` on, the DLL saves the game's writable image (0x48B000-0x216D000), runs the original, keeps its result, restores, runs the C version and compares; the first difference is logged with every differing address and both values. eax is compared only with `--diff-eax` (void functions leave junk in it). Heap memory is not compared. Up to 8 stack arguments; not for register-argument functions.
- It found the difference at once: player 1's +0x40 (0x1C6EAC2) at demo tick 121. The two co-op resets near 0x4203C1 (each player clears the other's +0x40/+0xC8 when the other's +0xE8 is set) test the player index, but the stage 13 C tested the "controls frozen" flag (bVar11) there. Fixed in fixes_b13.py. The emulator never ran this respawn path with player 2's flag set. **Verified (e53b9db): all 15 demos match**, demo 16 included.

## Stage 15: the rest of the gameplay code

Sorting what is left outside the renderer: the core module's remaining functions are DirectDraw/DirectInput/texture/CPU set-up (rewritten at the port stage); the fx module (0x460320-0x4640B0) is particles, sprites and 2D drawing (visual). Gameplay: fx_Spawn and the shot/impact code.

### Batch 1 (7 functions; verified 2026-12-06, all 15 demos match at d9fdd15)

- **fx_Spawn (0x465BE0)** is the shot spawner, not a visual effect: 256 records of 0x118 bytes at 0x1186BC0, filled from the per-type table at 0x4C6BC8 (0x87 bytes per type; type 0x87 spawns 15 of type 0x85 in a ring), damage scaled by the difficulty (0x4A2D70) for shots of objects (owner >= 0x10). Called from 175 places.
- **0x466070** (11 KB, left over from stage 13): the impact of a shot, by impact type 0-0x27 (called from the shot update 0x468DD0 and a script opcode): secondary shots through fx_Spawn, sounds, debris and particles. Ghidra decompiles it cleanly now (cdecl, stage 13). Its local_30/local_2c slot is used both as angle words and as a position: statements doing float arithmetic on it are float there (24 of them, fixes_b15.py), and the random scatter of the position is fild/fadd (g2c2 had made it an integer sum).
- Debris spawners 0x46EF00, 0x46EFB0, 0x46F0A0 (model vertices to sprites) and two effects converted in stage 14 (0x46A9D0, 0x46E970).
- check_fn gives them real arguments (object/shot records, impact types 0-0x27, shot types, model indices, angle words). 3000 trials at 0x07F and 750 at 0x27F with the particle pool ignored as before (particles are fed uninitialised stack); all match.

## Port milestone 1: invaluable.exe (done 2026-12-06)

invaluable.exe (src/host/host.c) maps go_start.exe at 0x400000 itself, resolves its imports (smackw32_orig.dll first, DLLs in the game folder before system ones, so dgVoodoo's DDraw.dll is used), and runs the original entry point with the hooks linked in (dllmain.c's inv_startup). It starts itself a second time, suspended, to reserve 0x400000-0x216D000 before that process's runtime can put heaps there. Shims: LoadIconA (the icon comes from the mapped image's resources), ExitProcess (closes the log and fingerprints). First run: "Set Display Mode Failure": the game process, started by invaluable.exe, could not take the foreground, so exclusive DirectDraw refused the mode; fixed with AllowSetForegroundWindow in the first process. `demo_check.py --host` runs everything through invaluable.exe: **all 15 demos match** (5bd8036).

## Port milestone 2: what the logic needs from presentation code

Stubs (src/hook/stub.c): INVALUABLE_STUB replaces original functions with `ret` / `xor eax,eax; ret` / `fldz; ret`. tools/find_stubs.py lists the original functions the decompiled code calls that look like presentation (tools/stubs_level.txt, 115). `demo_check.py --stub-bisect` on demo 16 (60 runs): **107 can be stubbed without changing the game**; 8 change it. tools/stubs_safe.txt is the 107.
- 0x4219A0 ("dbg_MemoryReport", a wrong name): the per-frame world render. It also calls logic (0x432010, verified C), so the logic part has to be separated out.
- 0x41AF80 ("hud_DrawPlayerLabel"), 0x4558D0 (in the net range), 0x4560B0 (in the d3d range): look like game logic placed among presentation code (they query map cells, play sounds, add score popups, move things).
- 0x443AA0 (59 bytes, three floats rounded to ints), 0x456680 (10 bytes, a string pointer), 0x462720 (text drawing, 54 callers), 0x465140 (video range): small; to be read.
- **The 8 are now C** (src/game/game_m2.c, tools/fixes_m2.py) and hooked. What makes them logic: the frame render (0x4219A0) runs 0x432010, sets the first 16 objects' y from player 1's y each frame, and forces the frame-time counters 0x1C6EA64/0x1C2BF24 to at least 1; 0x41AF80 is the players' gravity/ground step and the extra life every 70,000 points; 0x4560B0 the pick-ups (each with a handler pointer); 0x456680 stores a pointer at 0x5469E8; 0x443AA0 the light colour words at 0x4A3BC4.. Fixes: the frame render's colour call (Ghidra joined two ints into a 64-bit value); d3d_Clear takes one argument (Ghidra had none); the players' ground height is stored as a raw copy; the text colour is packed into an int and stored as the bits of a float field. Emulator: 1600 trials at 0x07F (presentation callees stubbed in both versions, SetCursor stubbed in emu.py), all match; at 0x27F the text vertices differ slightly (visual only; the game runs at 0x07F).
- `--host --all --stub stubs_safe.txt` (before the 8 were C): 3 of 15 demos match. `--stub-bisect` on demo 20 found one more: **0x455B90** (in the net range) sets up the pick-up table at level start from the level's list (0x1B33CC0, count 0x5465B8) and the per-type table at 0x4AF220. Now C (game_m2b.c) and hooked; removed from stubs_safe.txt (106 left). Note: a stub written over a hooked function replaces the hook, so the stub list must never include hooked functions.
- **Milestone 2 done (28ddf29):** all 15 demos match with the 106 stubs in tools/stubs_safe.txt (no drawing, sound or video), and all 15 match normally. The 9 functions the logic needs are verified.

**Polygon records cut short (fixed 2026-12-11).** Three converted functions build a 0x88-byte polygon record on the stack for 0x4022A0, and g2c2 had left the record's last bytes as separate locals outside the frame array: the texture page (+0x84), the second flags byte (+0x85) and, in 0x46B030, the alpha (+0x74). The polygon was queued with whatever lay past the array, so it never appeared. 0x46E6A0 is the laser sight's beam (two crossed quads per 128 units, called by 0x46E970 from the player draw 0x41B7C0 while the sight's timer, player +0x88, runs); 0x41B4C0 is the lightning flash quad (when 0x532168 is set); 0x46B030 another effect quad. The frames now cover the whole record. A sweep for the same pattern (frame arrays ending before an `undefined1 local_8`) found no others.

**Converter (g2c2) fix for cut-short records (2026-12-12).** fix_stack_arrays now carries a run of stack locals across gaps of up to 0x40 bytes (locals Ghidra doesn't declare because the function never touches them), so a struct passed by address keeps its trailing fields inside the frame array. The three functions fixed by hand on 2026-12-11 are what it would now produce; the generated files were not regenerated.
