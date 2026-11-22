#!/bin/sh
# usage: prune.sh file.c : repeatedly compile, list functions with errors
F="--target=i686-unknown-linux-gnu -m32 -O2 -ffreestanding -fno-builtin -mno-sse -mno-sse2 -fms-extensions -fdeclspec -include tools/emu/mshdr.h -nostdinc -isystem $(clang -print-resource-dir)/include -Itools/emu/inc -Isrc -Isrc/game -Wno-int-conversion -Wno-pointer-sign -Wno-pointer-integer-compare -Wno-incompatible-pointer-types -Wno-int-to-pointer-cast -ferror-limit=0"
clang $F -c $1 -o /tmp/prune.o 2>&1 | grep "$1:[0-9]*:[0-9]*: error" | sed "s|.*$1:\([0-9]*\):.*|\1|" > /tmp/errl
python3 - $1 <<'PY'
import re,sys
s=open(sys.argv[1]).read().split('\n')
heads=[(i+1,l) for i,l in enumerate(s) if re.match(r'/\* 0x[0-9A-F]+ ',l)]
bad=set()
for ln in map(int,open('/tmp/errl').read().split()):
    h=[x for x in heads if x[0]<=ln]
    if h: bad.add(h[-1][1].split()[1])
print(' '.join('0x'+b[2:] for b in sorted(bad)))
PY
