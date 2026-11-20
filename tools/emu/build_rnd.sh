#!/bin/sh
# Builds src/game/rnd_models.c for 32-bit x86 at 0x38000000 so the emulator checks can run it
# next to the original code. Needs clang and ld.lld. Game functions it calls are linked to their
# original addresses.
set -e
HERE=$(dirname "$0"); SRC="$HERE/../../src"; OUT=${RND_ELF:-/tmp/ctest/rnd.elf}
mkdir -p "$(dirname "$OUT")"
F="--target=i686-unknown-linux-gnu -m32 -O2 -ffreestanding -fno-builtin -mno-sse -mno-sse2 -mno-mmx \
 -fms-extensions -fasm-blocks -fdeclspec -include $HERE/mshdr.h -nostdinc -isystem $(clang -print-resource-dir)/include \
 -I$HERE/inc -I$SRC -I$SRC/game -fno-pic -fno-stack-protector"
clang $F -c "$SRC/game/rnd_models.c" -o /tmp/rnd.o
clang $F -c "$HERE/shim.c" -o /tmp/shim.o
ld.lld -m elf_i386 -static -nostdlib --image-base=0x38000000 -e mdl_ParseTMD \
 --defsym res_LoadFile=0x409720 --defsym mem_Alloc=0x409910 --defsym dbg_Log=0x4096D0 --defsym file_Exists=0x40ACB0 \
 /tmp/rnd.o /tmp/shim.o -o "$OUT"
echo "built $OUT"
