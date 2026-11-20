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
