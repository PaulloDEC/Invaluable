#!/bin/sh
# Builds converted game functions for check_fn.py: build_fn.sh src/game/game_b11.c [...]
# Calls to functions that exist in C are pointed at the originals (same behaviour, already verified).
set -e
HERE=$(dirname "$0"); SRC="$HERE/../../src"; OUT=${FN_ELF:-/tmp/ctest/fn.elf}
mkdir -p "$(dirname "$OUT")"
F="--target=i686-unknown-linux-gnu -m32 -O2 -ffreestanding -fno-builtin -mno-sse -mno-sse2 -mno-mmx \
 -fms-extensions -fasm-blocks -fdeclspec -include $HERE/mshdr.h -nostdinc -isystem $(clang -print-resource-dir)/include \
 -I$HERE/inc -I$SRC -I$SRC/game -fno-pic -fno-stack-protector -fno-strict-aliasing -Wno-int-conversion -Wno-pointer-sign -g \
 -Wno-pointer-integer-compare -Wno-incompatible-pointer-types -Wno-int-to-pointer-cast -w"
OBJS=""
for f in "$@"; do o=/tmp/$(basename "$f" .c).o; clang $F -c "$f" -o "$o"; OBJS="$OBJS $o"; done
DEFS=$(nm -u $OBJS | awk '{print $2}' | sort -u | python3 -c "
import sys,csv
names={r[3]:r[0] for r in csv.reader(open('$HERE/../../tracker/functions.csv')) if len(r)>3}
alias={'mem_Alloc':'0x409910'}
for s in sys.stdin.read().split():
    a=names.get(s) or alias.get(s)
    if a: print('--defsym %s=%s'%(s,a))
    else: sys.stderr.write('no address for %s\n'%s)
")
ld.lld -m elf_i386 -static -nostdlib --image-base=0x38000000 -e 0 $DEFS $OBJS -o "$OUT" 2>&1 | grep -v "cannot find entry" || true
echo "built $OUT"
