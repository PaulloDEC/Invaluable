# Starting a new Claude session

Claude's workspace does not carry over between conversations. The repo holds the code, tools,
notes and tracker; the game files (not in the repo) and the Ghidra project are rebuilt each time.

1. Attach `Expendable.zip` (the game folder, zipped as before) to the first message.
2. Claude clones the repo to `/home/claude/invaluable` and runs
   `sh tools/dev/setup_session.sh <path to Expendable.zip>`. This unpacks the game to
   `/home/claude/exp/src`, installs unicorn/capstone/pefile (and clang/lld/Java if missing),
   downloads Ghidra 11.4.2, builds the Ghidra project (Stage1Setup, Stage1Cleanup, NameScriptOps,
   ApplyNames with tracker/names.tsv, then CommitParams for every function's prototype) and the
   emulator build of the script VM.
3. Read `docs/NOTES.md` (findings and rules, newest at the bottom) and `CHANGES.md`.

## The batch workflow (stage 12 onward)

1. Pick functions from `tracker/functions.csv` (status `named`). Leave out anything that calls the
   fx, rnd or d3d modules (drawing: not in the fingerprints) until the rendering stage.
2. List their addresses in a file and decompile with Ghidra:
   `analyzeHeadless ghidra_proj Expendable -process go_start.exe -noanalysis -readOnly -scriptPath tools/ghidra_scripts -postScript DecompileGlobals.java list.txt out.c`
3. `sh tools/dev/defined.sh > /tmp/defined.txt`, then
   `python3 tools/g2c2.py out.c /tmp/defined.txt src/game/game_bNN.c [skip addresses]`.
   `sh tools/dev/prune.sh src/game/game_bNN.c` lists functions that don't compile; add them to the
   skip list (or fix by hand) and convert again. Hand fixes go in a `tools/fixes_bNN.py`.
4. `sh tools/emu/build_fn.sh src/game/game_bNN.c` and
   `python3 -I tools/emu/check_fn.py out.c 30`: every function must match; ones that crash in
   both versions were not compared, and are safer left out.
5. Hooks: `tools/hook_bytes.py`, entries and declarations in `src/hooks_table.c`, switches in
   `invaluable.ini`, the file in `CMakeLists.txt`, tracker status, NOTES, CHANGES. Commit, push,
   check the CI build.
6. Paul runs `python tools/demo_check.py "<game folder>" --all` (14 demos). Failures:
   `--demos N --bisect first_hook..last_hook` (names in invaluable.ini order) finds the hooks.

Converter rules learned so far are listed in NOTES.md under stage 12 batch 1 and in the
docstrings of `tools/g2c2.py`.

`tools/dev/opasm.py N M` prints the assembly of script opcode handlers N..M; `tools/dev/disasm.py`
disassembles an address.
