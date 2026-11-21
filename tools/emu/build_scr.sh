#!/bin/sh
# Builds src/game/scr_vm.c for 32-bit x86 at 0x38000000 for check_scr.py.
set -e
HERE=$(dirname "$0"); SRC="$HERE/../../src"; OUT=${SCR_ELF:-/tmp/ctest/scr.elf}
mkdir -p "$(dirname "$OUT")"
F="--target=i686-unknown-linux-gnu -m32 -O2 -ffreestanding -fno-builtin -mno-sse -mno-sse2 -mno-mmx \
 -fms-extensions -fasm-blocks -fdeclspec -include $HERE/mshdr.h -nostdinc -isystem $(clang -print-resource-dir)/include \
 -I$HERE/inc -I$SRC -I$SRC/game -fno-pic -fno-stack-protector"
clang $F -c "$SRC/game/scr_vm.c" -o /tmp/scr.o
clang $F -Wno-int-conversion -Wno-pointer-sign -c "$SRC/game/scr_ops9.c" -o /tmp/ops9.o
clang $F -Wno-int-conversion -Wno-pointer-sign -Wno-pointer-integer-compare -c "$SRC/game/scr_ops10.c" -o /tmp/ops10.o
ld.lld -m elf_i386 -static -nostdlib --image-base=0x38000000 -e scr_RunObjectScript \
 --defsym rng_Next=0x40B750 --defsym vec_AnglesTo=0x4018E0 --defsym vec_MoveByAngles=0x402240 --defsym str_Get=0x4096B0 --defsym vec_RotateXYZ=0x401C70 /tmp/scr.o /tmp/ops9.o /tmp/ops10.o -o "$OUT"
echo "built $OUT"
