<img width="1652" alt="Invaluable: an enhanced PC version of Expendable" src="https://github.com/user-attachments/assets/7500b9af-8fae-4512-a408-ee5ab035133d" />

# Invaluable - An Enhanced PC Version of "Expendable: Millennium Soldier"

**AI Disclosure: Pretty much the entire project was created by Claude AI.**

Invaluable is an enhanced, modern PC version of **Expendable**, Rage Software's 1999 run-and-gun shooter (also released as *Millennium Soldier*). It runs the game you already own on today's PCs, with modern resolutions, smooth high-refresh-rate motion, plug-and-play controllers and twin-stick controls. Under the hood, the levels, enemies and weapons still work the way they always did.

| | | |
| :---: | :---: | :---: |
| <img width="330" alt="An alien world in Expendable" src="https://github.com/user-attachments/assets/23ea2f8f-d92b-4bd9-a81b-04365c338bcd" /> | <img width="330" alt="A firefight full of explosions" src="https://github.com/user-attachments/assets/ed633605-d91b-43cc-a011-9852cbda26d2" /> | <img width="330" alt="A soldier beside a pool" src="https://github.com/user-attachments/assets/bbe3f8ed-fb25-4241-b06e-bac75ee39d38" /> |
| *Travel to exotic alien worlds* | *Engage in intense, particle-heavy action* | *Stop by the pool* |

## Getting started

**You'll need:**

- A Windows PC, or a Steam Deck or Linux PC with Steam
- The modern release of Expendable sold on [Steam](https://store.steampowered.com/app/804000/Expendable/) and [GOG](https://www.gog.com/game/expendable). Testing has been done with the Steam version. The original 1999 boxed releases aren't supported and probably won't work.

No game data is included. Expendable is often on sale for under five dollars, so grab a copy and show this underrated arcade gem your support!

1. **Find your Expendable folder**: the one with `go_start.exe` in it.
2. **Download the latest release** from the [Releases](../../releases) page and unzip it.
3. **Copy these three files into your Expendable folder:**
   - `invaluable.exe`
   - `invaluable_core.dll`
   - `invaluable.ini`
4. **Run `invaluable.exe`** instead of `go_start.exe`.

That's it. You don't need dgVoodoo, compatibility modes or the `-nocputest` switch. The original program files aren't changed, so `go_start.exe` still runs the original game, and removing Invaluable is just a matter of deleting those three files.

**Steam Deck and Linux:** copy the files in as above, using Desktop Mode on the Deck. Add `invaluable.exe` to Steam as a non-Steam game, then open its **Properties > Compatibility** and choose the current stable Proton. No launch options are needed. It's been tested with Proton 11.0-3.

**If the game doesn't start**, look in `invaluable.log` in the game folder. If you see a message that `go_start.exe` isn't the expected version, your copy isn't the modern release.

| | | |
| :---: | :---: | :---: |
| <img width="330" alt="Fighting through a city level" src="https://github.com/user-attachments/assets/13410078-6091-4cda-8cc5-9b648c756a96" /> | <img width="330" alt="Fighting through a countryside level" src="https://github.com/user-attachments/assets/96d5c129-d86a-42d7-aee5-a74cace3761a" /> | <img width="330" alt="Another of the game's levels" src="https://github.com/user-attachments/assets/357d4d31-ca01-4658-a16c-7e5ba02d8221" /> |
| *Wreak havoc in the city* | *Create carnage in the countryside* | *Fight in various other places* |

## What's new

The levels, enemies and weapons are untouched. What's changed is everything around them.

**The big ones**

- **Any resolution, any screen shape.** From 4:3 to ultrawide, with a wider view of the battlefield on wide screens and a HUD that keeps its proper proportions.
- **High frame rates.** The original draws about 33 frames a second. Invaluable fills in the frames between, so motion is fluid at 60, 120, 144 Hz and beyond, with optional camera smoothing on top.
- **Clean or crunchy.** Supersampling and anti-aliasing for clean, sharp 3D, or downsampling for an authentic 640x480 look without the jagged edges.
- **Modern controls.** Full keyboard-and-mouse and controller support, including twin-stick controls (move with one stick, aim with the other) that the PC version never had. Most controllers work out of the box.
- **Built into the game.** The new settings live in the game's own options menus: no separate launcher, no overlay.

**Also included**

- Texture filtering options ranging from "crunchy" nearest-neighbour to modern anisotropic
- HUD and menus that always stay sharp and readable
- Rebindable buttons and movement keys
- Automatic switching to your next loaded weapon when one runs dry (optional)
- Autofire with the right stick (optional)
- An "Overhead camera only" mode that makes certain sequences more comfy to play
- Refined brightness controls, better shadows and a longer shadow draw distance
- Resizable window mode, with easy switching to fullscreen (F11 or Alt+Enter)
- Proper support for high-DPI displays
- Vsync, frame rate limit and rumble strength options
- Fullscreen cinematic playback, or skip them altogether
- Built-in screenshot capture (F12)
- Menus that no longer miss quick button presses
- Original turn-and-move controls, retained for the masochists among us

## Good to know

- **Quit the game normally to keep your progress.** As in the original, saves and high scores are only written to disk when you quit, so a crash can lose the ones from that session.
- Saves, high scores and basic game settings are shared with the original game. To back up your progress, copy `misc\savegame.dta` and `misc\hiscores.dta`.
- Two players on one PC works, but hasn't had much testing. Network play isn't supported.
- Changing the picture's shape needs a restart, which the game will offer.
- On Windows laptops with older AMD graphics, patches of ground may be missing in one level 1 cutscene.
- When updating, keep your own `invaluable.ini` or your settings will be reset.
- **Found a bug?** Please [open an issue](../../issues) and attach `invaluable.log`. Copy it before starting the game again, because each start replaces it. Say which level you were on, and whether `go_start.exe` does the same thing. The log includes folder paths, which can show your Windows user name.

---

# Under the hood

Everything below is for the curious. You don't need any of it to play.

## How it was made

### Taking it apart

Expendable's source code was never released, so Invaluable started from the game's own program, `go_start.exe`. It was disassembled with Ghidra, and its roughly 1,500 functions were catalogued, with names given to many of them as their purpose became clear.

### Rebuilding it

Those functions were then translated into C, most of them by converting Ghidra's output with Invaluable's own tools. As of December 2026, 666 of the game's 1,295 own functions have been rewritten. That covers the game's logic: players, enemies, weapons, level loading, the camera and nearly all of the 400-plus commands in the level scripting language.

`invaluable.exe` loads the original `go_start.exe` into memory at the address the game expects, and links the rewritten code in place of the originals. The original still supplies the data, plus the parts not rewritten, such as sound, video playback and the front end. That's why it must be present.

### Checking it against the original

The game was kept playable throughout. Each rewritten function was swapped into the running game, so it ran on a mix of old and new code at every step.

To check a rewrite, Invaluable uses the game's own attract-mode demos. They're recordings of controller input played back through the game's logic, so the same code must produce the same game every time. A test tool plays each demo with the original code and again with the new, comparing a fingerprint of the game's state at every demo step. It covers the players, the main data for every live object, the camera and the random numbers. A single differing number fails the test.

Most of the functions that the demos don't reach were checked one at a time against the original in an emulator. Graphics and sound were checked by playing.

### The new parts

These are new code written for Invaluable, rather than translations of the original:

- **Graphics.** The game was written for DirectDraw and Direct3D 6. A new OpenGL renderer takes its drawing commands and draws them at any resolution.
- **In-between frames.** Each frame's camera and objects are recorded, then drawn part-way between two game steps. The game's own timing doesn't change.
- **Input and window.** SDL3 provides modern controller support, the new controls and the window handling.
- **Menus.** The options menus extend the game's own menu code, so the new pages look and behave like the original ones.

## For developers

On Windows, with Visual Studio and CMake:

```
cmake -S . -B build -A Win32
cmake --build build --config Release
```

To check a build against the original game, run `python tools/demo_check.py "C:\path\to\game folder" --all --host`.

GitHub Actions builds every push. The `invaluable` artifact holds what players need. `invaluable-dev-proxy` holds an older `smackw32.dll` test build, which `demo_check.py` uses without `--host`.

| Path | Contents |
| --- | --- |
| `src/game/` | The decompiled game code |
| `src/host/` | `invaluable.exe`: loads the game and links the new code in |
| `src/gfx/` | The OpenGL renderer and in-between frames |
| `src/input/` | SDL3 input, controls and bindings |
| `src/menu/` | The options menus |
| `src/hook/` | Hooking, logging and the older test build |
| `src/port/` | A sound decoder that isn't used yet |
| `res/` | The icon |
| `tracker/` | Every function in `go_start.exe`, with its status |
| `tools/` | Ghidra scripts, the converter, the demo checker and the emulator check |
| `docs/` | Research notes: the game's internals, renderer, camera, menus and port plan |

## Credits

- **Expendable** (1999) by Rage Software. Programming by Phil Scott and Kevin Franklin, levels by Duncan Hall, Roger Bacon, Phil Nixon and Peter Johnson, models by John Boundy, animation by Cathy McBurney, music and sound by Gordon Hall.
- **Invaluable:** Built with Claude AI, guided and tested by PaulloDEC. A couple of minor parts were first drafted with Google's Gemini.

## Licence

Invaluable's own code is released under the [MIT License](LICENSE). It uses SDL3 (zlib licence) and stb_image_write (MIT or public domain); the full notices are in [THIRD-PARTY.txt](THIRD-PARTY.txt).

The MIT License doesn't cover Expendable itself. The original game belongs to its respective owners, and `src/game/` is a translation of its program. This is an unofficial, non-profit fan project, not affiliated with or endorsed by them.
