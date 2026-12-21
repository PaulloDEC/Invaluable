<img width="3303" height="511" alt="invaluable_logo" src="https://github.com/user-attachments/assets/ff324b25-49fb-4836-b36d-c5ee3652be52" />

**AI Disclosure: Pretty much the entire project was created by Claude AI.**

Invaluable is an enhanced modern PC version of **Expendable**, Rage Software's 1999 run-and-gun shooter (also released as *Millennium Soldier*). It runs the game you already own on today's PCs, with modern resolutions, smooth high-refresh-rate motion, plug-and-play controllers and twin-stick controls, while playing exactly the way the original does.

No game data is included: you need your own copy of Expendable. Invaluable is made for and tested with the modern release sold on Steam and GOG; the original 1999 boxed releases aren't supported and probably won't work. The Steam and GOG versions are often on sale for under five dollars, so grab a copy and show the developers some support.

## Getting started

1. **Find your Expendable folder**: the one with `go_start.exe` in it.
2. **Download the latest release** from the Releases page and unzip it.
3. **Copy these three files into your Expendable folder:**
   - `invaluable.exe`
   - `invaluable_core.dll`
   - `invaluable.ini`
4. **Run `invaluable.exe`** instead of `go_start.exe`.

That's it. Nothing in your original install is changed, so `go_start.exe` still runs the untouched game, and removing Invaluable is just a matter of deleting those three files.

You don't need dgVoodoo, compatibility modes or the `-nocputest` switch.

**Steam Deck and Linux:** add `invaluable.exe` to Steam as a non-Steam game and run it with Proton.

**If the game doesn't start**, look in `invaluable.log` in the game folder. If it says it found an unexpected `go_start.exe`, your copy isn't the Steam or GOG release.

## What's new

Gameplay is untouched: every level, enemy and weapon behaves exactly as it always did. What's changed is everything around it.

**The big ones**
- **Any resolution, any screen shape.** From 4:3 to ultrawide, with a wider view of the battlefield on wide screens and a HUD that keeps its proper proportions.
- **High frame rates.** The original draws about 33 frames a second; Invaluable fills in the frames between, so motion is fluid at 60, 120, 144 Hz and beyond, with optional camera smoothing on top.
- **Crisp or crunchy, your choice.** Supersampling and anti-aliasing for clean, sharp 3D, or downsampling for an authentic 640x480 look without the jagged edges.
- **Modern controls.** Full keyboard-and-mouse and controller support, including twin-stick controls (move with one stick, aim with the other) that the PC version never had. Any controller works out of the box, and everything can be rebound.
- **Built into the game.** All the new settings live in the game's own options menus: no launchers, overlays or config files to fiddle with.

**And also**
- Texture filtering from "crunchy" PS1-style pixels to sharp anisotropic.
- The HUD and menus are drawn at full resolution.
- Brightness control.
- Longer shadow draw distance.
- A resizable window mode; Alt+Enter or F11 switches between window and fullscreen.
- Proper support for high-DPI screens.
- The original turn-and-move controls are still available.
- An optional "Overhead camera only" mode keeps the overhead camera throughout single-player, as two-player mode does.
- The intro movies can be skipped, and movies fill the screen.
- F12 saves a screenshot.
- Runs on Steam Deck and Linux through Proton.

## How it was made

### Decompilation

Expendable's source code was never released, so Invaluable started from the game's own program, `go_start.exe`.

- **Taking the program apart.** The program was disassembled with Ghidra. Its roughly 1,500 functions were catalogued and named one by one as their purpose became clear.
- **Rewriting it in C.** Those functions were then translated into C, most of them by converting Ghidra's output with Invaluable's own tools. So far that covers the whole of the game's logic: players, enemies, weapons, the level scripting language (all of its 400-plus commands), level loading and the camera.

### Proving it's identical

The game was kept playable throughout. Each rewritten function was swapped into the running game in place of the original, so the game ran on a mix of old and new code at every step.

To check that a rewrite was exact, Invaluable uses the game's own attract-mode demos. They are recordings of controller input, played back through the game's logic, so the same code must produce the same game every time. A test tool plays each demo twice, once with the original code and once with the new, and compares the complete game state after every 15-millisecond step. A single differing number anywhere fails the test. Functions the demos don't reach were also checked one at a time in an emulator against the original.

### Running it

`invaluable.exe` loads the original `go_start.exe` into memory itself, at the address the game expects, and links the rewritten code in place of the originals. The original program supplies the data, plus the parts not yet rewritten, which is why it must be present.

### The new parts

These are new code written for Invaluable rather than translations of the original:

- **Graphics.** The game was written for DirectDraw and Direct3D 6. A new OpenGL renderer takes the game's drawing commands and draws them at any resolution, with the new picture options. The in-between frames come from recording each frame's camera and objects and drawing them part-way between two game steps. Nothing in the game's own logic or timing changes.
- **Input and window.** These use SDL3, which brings modern controller support, the new controls and the window handling.
- **Menus.** The options menus extend the game's own menu code, so the new pages look and behave like the original ones.

### For developers

GitHub Actions builds every push (Actions tab → latest run): artifact `invaluable` holds what players need; `invaluable-dev-proxy` holds the older `smackw32.dll` test build used by `demo_check.py` without `--host`. To build locally on Windows with Visual Studio 2022 and CMake:

```
cmake -S . -B build -A Win32
cmake --build build --config Release
```

To check a build against the original game, run `python tools/demo_check.py "C:\path\to\game folder" --all` (add `--host` to test `invaluable.exe`).

| Path | Contents |
| --- | --- |
| `src/game/` | The decompiled game code |
| `src/host/` | `invaluable.exe`: loads the game and links the new code in |
| `src/gfx/` | The OpenGL renderer and in-between frames |
| `src/input/` | SDL3 input, controls and bindings |
| `src/menu/` | The options menus |
| `src/hook/` | Hooking, logging and the older `smackw32.dll` test build |
| `tracker/` | Every function in `go_start.exe`, with its name and status |
| `docs/` | Research notes: the game's internals, renderer, camera, menus and port plan |
| `tools/` | Ghidra scripts, the converter, the demo checker and the emulator check |

Made by PaulloDEC (Gnusto).
