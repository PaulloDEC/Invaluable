# Invaluable port plan

Status: the plan as written on 2026-12-06, kept as history. The port was built and released as 0.9 in December 2026, with an OpenGL renderer rather than SDL_GPU, and runs on Linux and the Steam Deck through Proton. Decisions by Paul are marked **[decided]**.

## Goals

- **[decided] Windows first.** Keep the code portable (no new Windows-only calls outside the platform layer), so Linux/Steam Deck can follow.
- **[decided] Enhancements are welcome:**
  - frame rate not tied to the game's tick
  - any output resolution
  - internal-resolution scaling with downsampling, in the style of DuckStation
  - texture filtering choices: nearest ("crunchy", PS1-like) or smooth, with bilinear, trilinear and anisotropic options
  - antialiasing
  - a wide range of aspect ratios
- **[decided] The original menus are recreated** and extended with the new options.
- **Game behaviour stays exactly as the original:** the same per-tick results in every demo, checked the way it is now.

## What is done and what is left

Done and verified against the original: the per-tick game loop, objects and behaviours, players (including co-op), shots and impacts, the script system, level loading and the camera.

Left, all to be rewritten rather than copied exactly:
- renderer, about 92 KB: 3D drawing, terrain and its tile handlers, lighting tables
- platform code, about 56 KB: Direct3D/DirectDraw, DirectInput, window, set-up
- frontend, 38 KB
- visual effects, 16 KB: particles, sprites, 2D text
- sound and video, 16 KB
- network play: not planned

## Architecture

- **A 32-bit executable** (`invaluable.exe`). The verified C keeps the game's memory layout: pointers in 4-byte fields, globals at their original addresses (`GVAR(type, 0x...)`), tables in the original data sections. 64-bit would mean re-laying out every structure; not worth it before the port works.
- **The original image as data.** At start-up, invaluable.exe maps go_start.exe's sections at 0x400000 itself. invaluable.exe is linked at a different base, so that address range is free. This gives the C its globals and tables exactly where it expects them. During the transition the loader also resolves the original's imports, so not-yet-replaced original functions can still run: the game is playable at every step, as with the DLL now. At the end no original code runs, and the image only supplies data. The data could later be extracted into our own files, so go_start.exe is only read once.
- **Platform library: SDL3** for the window, timing, input (keyboard, mouse, gamepads, rumble) and audio output. **SDL_GPU** for rendering: Direct3D 12 or Vulkan on Windows, Vulkan on Linux/Steam Deck later. The render features above are all straightforward on it.
- **The renderer reads the game state and draws it itself:** the camera, live objects with their models and animation frames, terrain cells, shots, particles, sprites and the HUD. The original render pass is called once per frame from game_RunLevel; the new renderer replaces that call.
- **Frame rate:** logic stays on the original tick. The renderer keeps the previous tick's positions and angles, and interpolates between them at the display rate. Nothing it computes feeds back into the logic.
- **Projection and aspect ratio:** the original builds its projection tables at level start (0x401980). The new renderer uses its own projection, Hor+ for wider aspects, with the HUD anchored to the screen edges. One catch: any game logic that uses the original projection, such as on-screen tests (cam_WorldToView, 0x401F20), must keep the original 4:3 values, so that wide screens don't change gameplay. Finding out which logic does this is part of milestone 2.

## Audio

- **Sound effects** are in `sfx\sbk0.bdf` (31 MB; `s_script.txt` lists them). The original plays them through Miles (mss32.dll) as 2D positional sound. They will be replaced by our own mixer on SDL audio, with the same panning and volume rules.
- **Music** is inside master.bdf: 48 entries `VCD4\2.WAV`-`VCD4\25.WAV` and `VCD2\2.WAV`-`VCD2\25.WAV` (listed in bdf\master.dta). The game opens `vcd4\%d.wav` or `vcd2\%d.wav` through its archive loader (cd_PlayTrackWav, 0x4600E0; the folder depends on the flag at 0x536A50), and misc\CDTRACKS.TXT maps its music slots to track numbers. 46 of them are IMA ADPCM (WAVE format 17) and 2 are PCM, all stereo 22,050 Hz. Miles plays them as ordinary samples. MP3DEC.ASI is Miles' MP3 decoder plug-in, which the game doesn't seem to use. The port reads the same entries from master.bdf (the BDF reader is already C, stage 9) and decodes the ADPCM itself; replacement files (OGG/FLAC with the same names) could override them.

## Video

28 Smacker (.smk) and 4 Bink (.bik) files in `fmv\` and `video\`.
- Smacker: an open decoder (libsmacker, LGPL) or our own.
- Bink: FFmpeg can decode Bink 1, but it is a large dependency; converting the four files once (a tool run at install) is an alternative.
- Decide when we get there.

## Milestones

1. **[done 2026-12-06] Host executable.** invaluable.exe loads go_start.exe itself and links the hooks in, instead of the smackw32 proxy. The game runs as now. The demo check runs against invaluable.exe and passes all demos.
2. **[done 2026-12-06] Headless logic.** A mode that runs a demo with all drawing, sound and video calls stubbed out and produces the same fingerprints. This proves the logic doesn't depend on the renderer, and finds the places where it does (projection, on-screen tests, render-side counters).
3. **New window, input and timing (SDL3),** with the new renderer's first version: terrain, objects and the camera at the original look.
4. **Rest of the picture:** shots, particles, sprites, the HUD, text, the level intro and the end-of-level tally screens.
5. **Audio:** sound effects with Miles-like positioning; music files.
6. **Frontend:** the original menus recreated on the new 2D layer.
7. **Enhancements:** resolution and downsampling, aspect ratios, filtering, antialiasing, interpolated frame rate; new options in the menus.
8. **No original code left:** every function the game still calls is C or replaced. FMV playback.

At every milestone the demo check must still pass (fingerprints identical to the original's).

## Open questions

- Controls: which defaults for gamepads (twin-stick aiming?). Decide at milestone 3.

## Notes

- **IMA ADPCM decoder** (src/port/ima_adpcm.c, test program tools/ima_test.c): written by Gemini from a spec, as a trial of handing it self-contained tasks (2026-12-06). Checked on four of the game's music entries: identical to an independent decoder written from the same spec for the first 200 blocks, no AddressSanitizer/UBSan errors on 300 truncated or corrupted files. ffmpeg differs by up to 85 (out of 32768), because it computes the step difference as `((2n+1)*step)>>3` instead of the spec's shift-and-add; which one Miles (and so the original game) uses is to be checked in mss32.dll at milestone 5.
- **Terrain viewer** (tools/terrain_viewer; no longer built by GitHub Actions since 2026-12-26): written by Gemini from a spec (2026-12-07). The terrain, PCX and UV logic matched the spec, but it didn't compile: a C++ lambda in C, missing GL types and one GL entry point, no stdcall on 32-bit Windows, a missing include. Fixed by hand; the build uses SDL3 3.2.10 (FetchContent) and OpenGL 3.3. Lesson: ask Gemini for code that compiles with a stated compiler, and check it by compiling before handing it on.

### Steam Deck / Proton (reported 2026-12-12; solved: invaluable.exe's own image covers the range, see src/host/stub.c)

Under Proton, invaluable.exe stops at once with "Could not reserve the game's memory (0x400000-0x216D000) in the new process." The first process starts a second one suspended and reserves go_start.exe's range in it with VirtualAllocEx (host.c, relaunch); under Wine something is already in that range of a new suspended process (Wine's preloader reservations, or the process's own early allocations). Options when we get to it:
- log what is there (VirtualQueryEx over the range) to see what Wine puts in it;
- give invaluable.exe itself an image base of 0x400000 and a large uninitialised section covering the game's range, so the loader reserves it for us (no second process needed), then release it and map go_start.exe in its place;
- or, if Wine only uses part of the range briefly, retry the reservation a few times / reserve it piece by piece.
A native Linux build would avoid it, but only once none of go_start.exe's own code is needed (SDL3 and OpenGL are already in place for the rest).

**First step taken (2026-12-12):** when the reservation fails, invaluable.exe now starts the game process anyway ([host] reserve_fallback=1, the default; 0 restores the old error). The game process takes the range itself once running (map_game), logs "could not be reserved in advance" if so, and if the range is still taken its error lists the regions in the way (VirtualQuery). On Windows nothing changes: the fallback only runs where the old error appeared. To undo it completely, revert the commit "Proton: start the game process even when the range can't be reserved in advance".

**Result on the Steam Deck (2026-12-12):** the fallback doesn't help. In the running game process Wine has already put its own memory at the start of the range: 0x400000-0x430000 and 0x450000-0x466000 in use (heaps), and mapped files from 0x430000 up to 0x581000 (most likely Wine's locale/NLS tables). Wine places these low in every process, so the range can't be taken after start-up. The fix is the larger one: have the loader reserve 0x400000-0x216D000 for invaluable.exe itself (image base 0x400000 with the game's range inside its image), so nothing else lands there. Parked until the Deck is a priority; the fallback stays (it changes nothing on Windows and gives this listing).
