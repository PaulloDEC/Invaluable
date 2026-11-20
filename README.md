# Invaluable

A decompilation of **Expendable** (Rage Software, 1999; also released as *Millennium Soldier*), working toward an enhanced modern PC port.

No game data or original program files are included. You need your own copy of the game.

## How it works

Decompiled functions are swapped into the original game one at a time:

1. A small DLL stands in for the game's `smackw32.dll`, so Windows loads it with the game before it starts.
2. The DLL overwrites the start of each decompiled function in `go_start.exe` with a jump to the new C version.
3. The game stays playable after every change. Its attract-mode demos replay recorded input, so if they still play out identically, the new code behaves like the original.

When every game function has been replaced, the same code builds into a standalone program, the starting point for the port.

## Repository layout

| Path | Contents |
| --- | --- |
| `src/hook/` | The hook DLL: smackw32 proxy, patcher, log |
| `src/game/` | Decompiled game code, one file per module area |
| `src/hooks_table.c` | The list of hooked functions |
| `tracker/functions.csv` | Every function in go_start.exe with its module, name and status |
| `tracker/names.tsv` | Hand-assigned names with confidence ratings and evidence |
| `docs/NOTES.md` | Findings, module map and stage notes |
| `tools/` | Ghidra scripts and Python helpers |

## Building

GitHub Actions builds the DLL on every push (Actions tab, latest run, artifact `invaluable-hook-dll`).

To build locally on Windows with Visual Studio 2022 and CMake:

```
cmake -S . -B build -A Win32
cmake --build build --config Release
```

## Testing

Install the DLL as described in `INSTALL.txt` (included in the build download), then from this folder:

```
python tools/demo_check.py "C:\path\to\game folder"
```

It plays a recorded demo with the original code and with the decompiled code and reports PASS if every game tick matches. Add `--all` for all six playable demos, or `--selftest` to check the checker itself.
