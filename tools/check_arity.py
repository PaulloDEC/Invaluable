"""Compare the argument counts the converted C passes with what the original pushes (stage 14).

usage: python3 tools/check_arity.py src/game/game_bNN.c [...]
For every converted function in the files, each direct call in the original is matched with its
callee's cdecl clean-up (add esp, N after the call, or the pushes before it when MSVC merges the
clean-up); the callee macros' prototypes in the C must take as many 4-byte arguments (a double
counts 2). Prints the callees whose prototype disagrees. Ghidra commits void for some functions
that do take arguments (0x457330, the texture loader), and then drops them at every call.
"""
import re, sys, collections, pefile
from capstone import Cs, CS_ARCH_X86, CS_MODE_32
pe = pefile.PE('/home/claude/exp/src/go_start.exe'); img = pe.get_memory_mapped_image()
md = Cs(CS_ARCH_X86, CS_MODE_32)
SIZE = {}
import csv, os
for r in csv.DictReader(open(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', 'tracker', 'functions.csv'))):
    SIZE[int(r['address'], 16)] = int(r['size'] or 0)


def pushed(fa):
    """callee -> set of observed argument byte counts in function fa."""
    out = collections.defaultdict(set)
    ins = list(md.disasm(img[fa - 0x400000:fa - 0x400000 + SIZE.get(fa, 0)], fa))
    for k, i in enumerate(ins):
        if i.mnemonic != 'call' or not i.op_str.startswith('0x'):
            continue
        t = int(i.op_str, 16)
        nxt = ins[k + 1] if k + 1 < len(ins) else None
        n = None
        if nxt and nxt.mnemonic == 'add' and nxt.op_str.startswith('esp, '):
            n = int(nxt.op_str.split(', ')[1], 0)
        else:  # count pushes back to the previous call or label-ish boundary
            c = 0
            for j in range(k - 1, max(k - 25, -1), -1):
                x = ins[j]
                if x.mnemonic == 'call' or x.mnemonic.startswith('j') or x.mnemonic == 'ret':
                    break
                if x.mnemonic == 'push':
                    c += 4
                if x.mnemonic == 'sub' and x.op_str.startswith('esp, '):
                    c += int(x.op_str.split(', ')[1], 0)
            n = ('~', c)
        out[t].add(n)
    return out


SZ = lambda p: 8 if p.strip() in ('double', 'float10', 'longlong', 'undefined8') else 4
for f in sys.argv[1:]:
    s = open(f).read()
    macros = {}
    for m in re.finditer(r'#define (\w+) \(\((.*?) \((__\w+) \*\)\((.*?)\)\)0x([0-9A-F]+)\)', s):
        ps = [p for p in m.group(4).split(',') if p.strip() not in ('', 'void')]
        macros[int(m.group(5), 16)] = (m.group(1), m.group(3), sum(SZ(p) for p in ps), m.group(4))
    for m in re.finditer(r'(?m)^/\* 0x([0-9A-F]+) (\S+) \*/', s):
        fa = int(m.group(1), 16)
        for t, ns in pushed(fa).items():
            if t not in macros or macros[t][1] == '__stdcall':
                continue
            exact = set(n for n in ns if isinstance(n, int))
            if exact and macros[t][2] not in exact:
                print('%s 0x%X calls %s (0x%X): C prototype %d bytes (%s), original cleans %s'
                      % (os.path.basename(f), fa, macros[t][0], t, macros[t][2], macros[t][3], sorted(exact)))
