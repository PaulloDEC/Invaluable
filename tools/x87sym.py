"""Print the floating-point expressions a stretch of x87 code computes, with exact grouping.

Ghidra's decompiler prints a+b+c for x87 code that really computes a+(b+c). Floating-point
addition isn't associative, so C written from Ghidra's output can give slightly different
results and make demos drift. This tool runs the instructions symbolically and prints every
value stored to memory as a fully parenthesised expression.

Usage:  python tools/x87sym.py go_start.exe ADDRESS[:LENGTH] [ADDRESS[:LENGTH] ...]

Notation in the output:
  [eax+0x18]     a 32-bit float in memory (dword); q[...] is a 64-bit double (qword)
  i[...]         an integer converted with fild
  f(x)           x rounded to 32-bit float (it went through a dword store and reload)
  st             values left on the x87 stack at the end (e.g. a return value in st0)
Straight-line code only: at a jump the stack state carries on, so check branches by hand.
"""
import sys

import pefile
from capstone import CS_ARCH_X86, CS_MODE_32, Cs


def run(exe, start, length):
    pe = pefile.PE(exe)
    img = pe.get_memory_mapped_image()
    base = pe.OPTIONAL_HEADER.ImageBase
    md = Cs(CS_ARCH_X86, CS_MODE_32)
    sym((i.address, i.mnemonic, i.op_str)
        for i in md.disasm(img[start - base:start - base + length], start))


def sym(instructions):
    """instructions: (address, mnemonic, operands) in Intel syntax, e.g. from capstone."""
    st = []          # st[0] is the top of the x87 stack
    temps = {}       # stack/local memory written by fst/fstp: operand text -> expression

    def mem(op):
        op = op.strip()
        size = 'q' if op.startswith('qword') else ('t' if op.startswith('tbyte') else '')
        inner = op[op.index('['):]
        if inner in temps:
            return temps[inner]
        return size + inner

    def reg(op):  # "st(2)" -> 2
        op = op.strip()
        return 0 if op == 'st(0)' else int(op[3])

    def binop(sym, a, b):
        return '(%s %s %s)' % (a, sym, b)

    for address, m, op_str in instructions:
        ops = [o.strip() for o in op_str.split(',')] if op_str else []
        line = None
        if not m.startswith('f') and m not in ('fnstsw',):
            if m in ('ret',) or m.startswith('j') or m == 'call':
                print('  %08x  %-6s %-28s st=%s' % (address, m, op_str, st))
            continue
        if m == 'fld':
            st.insert(0, mem(ops[0]) if '[' in ops[0] else st[reg(ops[0])])
        elif m == 'fild':
            st.insert(0, 'i' + mem(ops[0]))
        elif m == 'fld1':
            st.insert(0, '1.0')
        elif m == 'fldz':
            st.insert(0, '0.0')
        elif m in ('fst', 'fstp', 'fistp', 'fist'):
            val = st[0]
            if '[' in ops[0]:
                tgt = ops[0]
                kind = 'int ' if m.startswith('fi') else ''
                line = '%s%s = %s' % (kind, tgt, val)
                inner = tgt[tgt.index('['):]
                if tgt.startswith('dword') and not m.startswith('fi'):
                    temps[inner] = 'f(%s)' % val if not val.startswith('[') else val
                elif tgt.startswith('qword'):
                    temps[inner] = val
            else:
                st[reg(ops[0])] = val
            if m.endswith('p'):
                st.pop(0)
        elif m == 'fxch':
            r = reg(ops[0]) if ops else 1
            st[0], st[r] = st[r], st[0]
        elif m in ('fchs',):
            st[0] = '-' + st[0]
        elif m == 'fabs':
            st[0] = 'abs(%s)' % st[0]
        elif m in ('fsqrt', 'fsin', 'fcos'):
            st[0] = '%s(%s)' % (m[1:], st[0])
        elif m == 'fpatan':
            st[1] = 'atan2(%s, %s)' % (st[1], st[0])
            st.pop(0)
        elif m in ('fadd', 'fsub', 'fsubr', 'fmul', 'fdiv', 'fdivr',
                   'faddp', 'fsubp', 'fsubrp', 'fmulp', 'fdivp', 'fdivrp',
                   'fiadd', 'fisub', 'fimul', 'fidiv'):
            core = m.rstrip('p') if m not in ('fsubrp', 'fdivrp') else m[:-1]
            sym = {'add': '+', 'sub': '-', 'mul': '*', 'div': '/'}[core.lstrip('fi').rstrip('r')[:3]]
            rev = core.endswith('r')
            if len(ops) == 1 and '[' in ops[0]:           # st0 = st0 op mem
                b = ('i' if m.startswith('fi') else '') + mem(ops[0])
                st[0] = binop(sym, b, st[0]) if rev else binop(sym, st[0], b)
            elif len(ops) == 2:                            # sti = sti op stj (op order as written)
                i, j = reg(ops[0]), reg(ops[1])
                a, b = st[i], st[j]
                st[i] = binop(sym, b, a) if rev else binop(sym, a, b)
                if m.endswith('p'):
                    st.pop(0)
            elif len(ops) == 1 and not m.endswith('p'):    # fmul st(i): st0 = st0 op st(i)
                i = reg(ops[0])
                a, b = st[0], st[i]
                st[0] = binop(sym, b, a) if rev else binop(sym, a, b)
            elif len(ops) == 1:                            # faddp st(i): st(i) = st(i) op st0
                i = reg(ops[0])
                a, b = st[i], st[0]
                st[i] = binop(sym, b, a) if rev else binop(sym, a, b)
                if m.endswith('p'):
                    st.pop(0)
            elif len(ops) == 0 and m.endswith('p'):        # faddp = faddp st(1), st(0)
                a, b = st[1], st[0]
                st[1] = binop(sym, b, a) if rev else binop(sym, a, b)
                st.pop(0)
        elif m in ('fcomp', 'fcom', 'fcompp', 'fucomp', 'fucompp', 'ftst'):
            other = mem(ops[0]) if ops and '[' in ops[0] else (st[reg(ops[0])] if ops else (st[1] if len(st) > 1 else '0'))
            line = 'compare %s with %s' % (st[0], other)
            n = {'fcomp': 1, 'fucomp': 1, 'fcompp': 2, 'fucompp': 2}.get(m, 0)
            for _ in range(n):
                st.pop(0)
        elif m == 'fnstsw':
            pass
        else:
            line = '?? unhandled %s %s' % (m, op_str)
        if line:
            print('  %08x  %s' % (address, line))
    print('  end      st=%s' % st)


if __name__ == '__main__':
    exe = sys.argv[1]
    for arg in sys.argv[2:]:
        a, _, n = arg.partition(':')
        print('== %s' % a)
        run(exe, int(a, 16), int(n or '400'))
