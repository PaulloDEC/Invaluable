#!/bin/sh
# Builds src/game/scr_vm.c for 32-bit x86 at 0x38000000 for check_scr.py.
set -e
HERE=$(dirname "$0"); SRC="$HERE/../../src"; OUT=${SCR_ELF:-/tmp/ctest/scr.elf}
mkdir -p "$(dirname "$OUT")"
F="--target=i686-unknown-linux-gnu -m32 -O2 -ffreestanding -fno-builtin -mno-sse -mno-sse2 -mno-mmx \
 -fms-extensions -fasm-blocks -fdeclspec -include $HERE/mshdr.h -nostdinc -isystem $(clang -print-resource-dir)/include \
 -I$HERE/inc -I$SRC -I$SRC/game -fno-pic -fno-stack-protector"
clang $F -c "$SRC/game/scr_vm.c" -o /tmp/scr.o
ld.lld -m elf_i386 -static -nostdlib --image-base=0x38000000 -e scr_RunObjectScript \
 --defsym rng_Next=0x40B750 --defsym vec_AnglesTo=0x4018E0 /tmp/scr.o -o "$OUT"
echo "built $OUT"
