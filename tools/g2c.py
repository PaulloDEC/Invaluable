"""Turn Ghidra decompiler output (DecompileGlobals.java) into C for the hook DLL.
usage: g2c.py in.c out.c
Globals become GVAR macros typed from Ghidra's map (overrides below); everything else is left
as Ghidra wrote it, with a compatibility header supplying Ghidra's types. Fix-ups by hand after."""
import re, sys
src = open(sys.argv[1]).read()
OVERRIDE = {  # type of overlapping globals (_DAT_) by address
    '01c0a178': 'float', '01c0a174': 'float', '01bc2be8': 'float', '01bc2be0': 'float',
    '005320c0': 'float', '00488120': 'float', '00488124': 'float', '00488128': 'float',
    '00488130': 'double', '01c6c5a8': 'int16_t', '004880f4': 'float',
    '01b8ae20': 'float', '01b8ae24': 'float', '01b8ae28': 'float', '01b2d320': 'float',
}
TYPEMAP = {'int': 'int', 'uint': 'uint32_t', 'float': 'float', 'undefined4': 'int', 'undefined2': 'int16_t',
           'undefined': 'uint8_t', 'undefined1': 'uint8_t', 'short': 'int16_t', 'ushort': 'uint16_t',
           'char': 'char', 'byte': 'uint8_t', 'double': 'double', 'undefined8': 'double', 'bool': 'uint8_t'}
gtype = {}
for m in re.finditer(r'// GLOBAL (\S+) (\S+) (\S+) (\d+)', src):
    name, addr, t, size = m.groups()
    if name.startswith('DAT_'):
        ty = TYPEMAP.get(t, {1: 'uint8_t', 2: 'int16_t', 4: 'int', 8: 'double'}[int(size)])
        if gtype.get(addr.lower()) != 'float':
            gtype[addr.lower()] = ty if ty == 'float' or addr.lower() not in gtype else gtype[addr.lower()]
funcs = []
for block in re.split(r'(?m)^// ===== ', src)[1:]:
    head, _, body = block.partition('\n')
    addr, name = head.split()[0], head.split()[1]
    body = re.sub(r'(?m)^// GLOBAL.*\n', '', body)
    body = re.sub(r'(?m)^/\* WARNING.*\*/\n', '', body)
    funcs.append((addr, name, body.strip()))
used = set(re.findall(r'\b_?DAT_([0-9a-f]{8})\b', src))
out = ['/* Generated from Ghidra output by g2c.py; see the batch notes. */', '#include <stdint.h>',
       '#include "globals.h"', '#include "game.h"', '#include "ghidra_compat.h"', '']
for a in sorted(used):
    t = OVERRIDE.get(a) or gtype.get(a, 'int')
    out.append('#define DAT_%s GVAR(%s, 0x%s)' % (a, t, a.lstrip('0').upper()))
    out.append('#define _DAT_%s GVAR(%s, 0x%s)' % (a, OVERRIDE.get(a, 'int'), a.lstrip('0').upper()))  # wider than Ghidra's symbol
out.append('#define g_scriptPC_ GVAR(int16_t *, 0x1B358CC)')
out.append('')
for addr, name, body in funcs:
    body = re.sub(r'\bg_scriptPC\b', 'g_scriptPC_', body)
    out.append('/* 0x%s */' % addr.lstrip('0').upper())
    out.append(body)
    out.append('')
open(sys.argv[2], 'w').write('\n'.join(out))
print(len(funcs), 'functions,', len(used), 'globals')
