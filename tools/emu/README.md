# Emulator checks

These run original game functions and their decompiled C side by side in a CPU emulator
(Unicorn) and compare the results byte for byte. They need Python with `unicorn`, `pefile`
and `pyelftools`, plus clang and ld.lld to build the C for 32-bit x86. They were written
for Claude's Linux analysis environment; paths come from environment variables:

- `GO_START`: path to go_start.exe
- `GAME_DIR`: the game folder (models are read from `GAME_DIR/tmd`)
- `RND_ELF`: where `build_rnd.sh` puts the compiled C

The game's own file loading and sprintf are replaced by Python in the emulator (the C
runtime isn't initialised there). Each check also has a deliberate-fault mode (an extra
argument) to show it really detects differences.

- `check_tmd_parse.py`: mdl_ParseTMD on every TMD file.
- `check_tmd_chrome_type2.py chrome|type2 [mut]`: mdl_ParseTMDChrome / mdl_ParseTMDType2.
- `check_lvl_setup.py [seeds]`: lvl_Setup on randomised levels (random placement records and types, with type ids covering every special case and valid animation slots), comparing all game memory afterwards. Build the C with the same flags as build_rnd.sh, entry `lvl_Setup`, `--defsym rng_Next=0x40B750`. Objects with flag 4 (which call map_QueryCell and need a loaded map) are left out.
- `check_scr.py ops`: every decompiled opcode handler against the original, 60 random states each (random state block, object, operands, terrain, players). `check_scr.py vm [trials]`: the interpreter against the original on random scripts made of handled opcodes, running the original handlers through the real handler table. Runs that crash or loop forever in both versions are reported as inconclusive, not as matches. Build with `build_scr.sh`. `SCR_OPS=31,32,...` limits the `ops` run to some opcodes. Inputs for branching opcodes are shaped (the `SHAPE` table) so edge cases occur.

Both check_scr.py and check_fn.py run each trial again with some of the globals the original read, and found 0, set to other values (SCR_POKES, FN_POKES: how many times): a float copied through an integer variable looks right while it is 0. To link all the game files: `build_fn.sh src/game/game_b1*.c src/game/game_m2.c tools/emu/inv_shim.c`. Use FN_FPCW=0x07F (the game's precision) to rule out last-bit rounding differences.
