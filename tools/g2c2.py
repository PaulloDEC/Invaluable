"""Turn Ghidra decompiler output (tools/ghidra_scripts/DecompileGlobals.java) for ordinary
functions into C for the hook DLL.

usage: g2c2.py in.c defined.txt out.c [skip-addresses...]

- Each function keeps Ghidra's body. Definitions are renamed so they never clash with existing
  declarations: FUN_xxxxxxxx -> fn_xxxxxxxx, a named function -> <name>_dc. (Hook entries use
  these names.)
- Callees already implemented in C (names listed in defined.txt) are called directly; every
  other callee becomes a macro that calls the original at its address, with the prototype the
  Ghidra decompiler committed (see CommitParams.java). Game code is __cdecl.
- Globals become GVAR macros typed from Ghidra's map, as in g2c.py.
Functions that use registers Ghidra could not map to parameters (in_EAX, unaff_...) are skipped, and so are
functions with a double split into halves (undefined8 locals, CONCAT44): those are written by hand.
- __ftol(x) (prototype from SetFtol.java) becomes FTOL(x). Each function's retyped globals are
  reset to the file-wide type after it. Local arrays start frame runs. (Stage 13; see NOTES.)
"""
import re
import struct
import sys

src = open(sys.argv[1]).read()
defined = set(open(sys.argv[2]).read().split())
skip = set(a.lower().replace('0x', '').zfill(8) for a in sys.argv[4:])
STDCALL = {'00464090'}
TYPEMAP = {'int': 'int', 'uint': 'uint32_t', 'float': 'float', 'undefined4': 'int', 'undefined2': 'int16_t',
           'undefined': 'uint8_t', 'undefined1': 'uint8_t', 'short': 'int16_t', 'ushort': 'uint16_t',
           'char': 'char', 'byte': 'uint8_t', 'double': 'double', 'undefined8': 'double', 'bool': 'uint8_t',
           'dword': 'uint32_t', 'word': 'uint16_t'}

gtype = {}
for m in re.finditer(r'// GLOBAL (\S+) (\S+) (\S+) (\d+)', src):
    name, addr, t, size = m.groups()
    if name.startswith('DAT_') and t != 'pointer':
        ty = TYPEMAP.get(t, {1: 'uint8_t', 2: 'int16_t', 4: 'int', 8: 'double'}.get(int(size), 'int'))
        if gtype.get(addr.lower()) != 'float':
            gtype[addr.lower()] = ty if (ty == 'float' or addr.lower() not in gtype) else gtype[addr.lower()]


# Callees that use only the low 16 bits of these (1-based) arguments; Ghidra passes such a short with
# junk upper bits, CONCAT22(extraout_var, x) or CONCAT22((short)((uint)in_EDX >> 0x10), x)
SHORT_ARGS = {'vec_RotateXYZ': {2, 3, 4}}
JUNK = re.compile(r'^\s*(extraout_var\w*|\(short\)\(\(uint\)(?:in_E[A-Z]{2}|unaff_E[A-Z]{2}|extraout_E[A-Z]{2}\w*) >> 0x10\))\s*$')


def _close(b, i):
    """Index of the bracket closing the one at b[i]."""
    d = 0
    for j in range(i, len(b)):
        if b[j] == '(':
            d += 1
        elif b[j] == ')':
            d -= 1
            if d == 0:
                return j
    return -1


def _split_top(t):
    parts, d, cur = [], 0, ''
    for ch in t:
        if ch == ',' and d == 0:
            parts.append(cur); cur = ''
            continue
        d += (ch == '(') - (ch == ')')
        cur += ch
    return parts + [cur]


def fix_junk_upper(body):
    """CONCAT22(junk, x) passed where the callee reads only the low 16 bits becomes (uint16_t)(x);
    declarations left unused are dropped. (Stage 14.)"""
    changed = True
    while changed:
        changed = False
        for m in re.finditer(r'\bCONCAT22\(', body):
            o = m.end() - 1
            c = _close(body, o)
            args = _split_top(body[o + 1:c])
            if len(args) != 2 or not JUNK.match(args[0]):
                continue
            # the enclosing call and the argument position
            d, k, argn = 0, m.start() - 1, 1
            while k >= 0:
                ch = body[k]
                if ch == ')':
                    d += 1
                elif ch == '(':
                    if d == 0:
                        break
                    d -= 1
                elif ch == ',' and d == 0:
                    argn += 1
                elif ch in ';{}' and d == 0:
                    k = -1
                    break
                k -= 1
            if k < 0:
                continue
            fn = re.search(r'(\w+)\s*$', body[:k])
            if not fn or argn not in SHORT_ARGS.get(fn.group(1), ()):
                continue
            body = body[:m.start()] + '(uint16_t)(%s)' % args[1].strip() + body[c + 1:]
            changed = True
            break
    for v in set(re.findall(r'(?m)^  \w+ (extraout_\w+|in_E[A-Z]{2}|unaff_E[A-Z]{2});$', body)):
        if len(re.findall(r'\b%s\b' % v, body)) == 1:
            body = re.sub(r'(?m)^  \w+ %s;\n' % v, '', body)
    return body

funcs, callees, skipped = [], {}, []
import os as _os
try:
    import pefile as _pefile, capstone as _cs
    _pe = _pefile.PE(_os.environ.get('GO_START', '/home/claude/exp/src/go_start.exe'), fast_load=True)
    _img = _pe.get_memory_mapped_image()
    _md = _cs.Cs(_cs.CS_ARCH_X86, _cs.CS_MODE_32)
except Exception as _e:
    sys.exit('g2c2 needs go_start.exe (GO_START=path) to check for fild: %s' % _e)
def has_fild(addr, size):
    a = int(addr, 16)
    return any(x.mnemonic.startswith('fi') for x in _md.disasm(_img[a - 0x400000:a - 0x400000 + size], a))
def fild_info(addr, size):
    """Number of integer-load x87 instructions (fild/fiadd/...) and the addresses in their operands."""
    a = int(addr, 16)
    n, disp = 0, set()
    for x in _md.disasm(_img[a - 0x400000:a - 0x400000 + size], a):
        if x.mnemonic.startswith('fi'):
            n += 1
            disp.update(int(h, 16) for h in re.findall(r'0x[0-9a-f]{6,}', x.op_str))
    return n, disp
x87_retyped = []
named_globals = {}
import csv as _csv
FUNC_ADDR = {r['name']: int(r['address'], 16) for r in _csv.DictReader(open(_os.path.join(_os.path.dirname(_os.path.abspath(__file__)), '..', 'tracker', 'functions.csv')))
             if not r['name'].startswith(('FUN_', 'objb_', 'scr_op', 't42_')) and r['status'] not in ('skip-crt', 'skip-thunk')}
IAT = {}
_pe.parse_data_directories()
for _e in _pe.DIRECTORY_ENTRY_IMPORT:
    for _i in _e.imports:
        if _i.name:
            IAT[_i.name.decode()] = _i.address
def x87_mem(addr, size):
    """(address, size) of every global operand of an x87 float instruction (not fild/fist)."""
    a = int(addr, 16)
    out = set()
    for x in _md.disasm(_img[a - 0x400000:a - 0x400000 + size], a):
        if x.mnemonic.startswith('f') and not x.mnemonic.startswith(('fi', 'fn', 'fld1', 'fldz', 'fldcw', 'fstcw', 'fstsw', 'fnstsw')):
            m = re.search(r'(dword|qword) ptr \[(0x[0-9a-f]{6,})\]', x.op_str)
            if m:
                out.add((int(m.group(2), 16), 4 if m.group(1) == 'dword' else 8))
    return out
nofild = set()
fildinfo = {}
for block in re.split(r'(?m)^// ===== ', src)[1:]:
    head, _, body = block.partition('\n')
    addr, name = head.split()[0], head.split()[1]
    fildinfo[addr] = fild_info(addr, int(head.split()[-1]))
    if not has_fild(addr, int(head.split()[-1])):
        nofild.add(addr)
    for m in re.finditer(r'// CALLEE (\S+) (\S+) \| (\S+) \| (.*)', body):
        callees[m.group(2)] = (m.group(1), m.group(4).strip())
    access = {}
    for m in re.finditer(r'// ACCESS ([0-9a-f]{8}) (\d+) (\w+)', body):
        a, size, kind = m.group(1), int(m.group(2)), m.group(3)
        if size == 8 and 0x487000 <= int(a, 16) < 0x48C000:
            kind = 'float'  # 8-byte constants are doubles
        t = ('float' if size == 4 else 'double') if kind == 'float' else {1: 'uint8_t', 2: 'int16_t', 4: 'int', 8: 'int64_t'}.get(size, 'int')
        if a not in access or '*' not in access[a] and size > {'uint8_t': 1, 'int16_t': 2, 'int': 4, 'float': 4, 'double': 8, 'int64_t': 8}[access[a]]:
            access[a] = t
    # an x87 instruction on a dword/qword global (fld, fmul, fcomp ... not fild) means a float/double
    # there, whatever Ghidra's p-code typing said (it missed `fmul dword [0x487ab8]`; stage 14)
    for xa, xsz in x87_mem(addr, int(head.split()[-1])):
        k = '%08x' % xa
        want = 'float' if xsz == 4 else 'double'
        if access.get(k) in ('int', None) and (k in access or 0x487000 <= xa < 0x48C000):
            if k in access:
                x87_retyped.append((addr, k))
            access[k] = want
    for m in re.finditer(r'// GLOBAL DAT_([0-9a-f]{8}) \S+ (\S+\*) 4', body):
        access[m.group(1)] = m.group(2).replace('_', ' ').replace('undefined4', 'undefined4').strip()
    u4g = set(re.findall(r'// GLOBAL (DAT_[0-9a-f]{8}) \S+ undefined4 4', body))
    gsize = {m.group(1): int(m.group(2)) for m in re.finditer(r'// GLOBAL DAT_([0-9a-f]{8}) \S+ \S+ (\d+)', body)}
    named_globals[addr] = [(g, a, {1: 'uint8_t', 2: 'uint16_t', 4: 'uint32_t'}.get(int(n), 'uint32_t'))
                           for g, a, t, n in re.findall(r'// GLOBAL (g_\w+) ([0-9a-f]{8}) (\S+) (\d+)', body)]
    body = re.sub(r'(?m)^// (GLOBAL|SIG|CALLEE|ACCESS).*\n', '', body)
    # (float) of an undefined4 global array element reinterprets the bits
    body = re.sub(r'\(float\)\(&(DAT_[0-9a-f]{8})\)\[((?:[^\[\]]|\[[^\[\]]*\])+)\]', lambda m: 'U2F((&%s)[%s])' % m.groups() if m.group(1) in u4g else m.group(0), body)
    body = re.sub(r'(?m)^/\* WARNING.*\*/\n', '', body)
    # __ftol takes its value in ST0 (SetFtol.java gives Ghidra that prototype); FTOL truncates
    body = re.sub(r'\b__ftol\((?!\))', 'FTOL(', body)
    body = fix_junk_upper(body)
    if addr in skip or re.search(r'\b(in_(?:E[A-Z]{2}|[A-Z]{2}|ST\d|FS_OFFSET)\w*|unaff_\w+|extraout_\w+|__ftol|CONCAT44)\b|\bundefined8 \w+;', body) \
            or name.startswith('objb_'):
        skipped.append((addr, name))
        continue
    # &DAT_x + n: Ghidra's pointer arithmetic counts in its declared element size (often 1 byte),
    # not the size the per-function type below gives the global
    body = re.sub(r'(?<!\))&(_?DAT_([0-9a-f]{8})) \+ ', lambda m: '(%s *)&%s + ' % ({1: 'uint8_t', 2: 'uint16_t'}.get(gsize.get(m.group(2), 4), 'uint32_t'), m.group(1)), body)
    funcs.append((addr, name, body.strip(), access))

def fix_reinterpret(body):
    """In Ghidra's C a cast between an undefined4 and a float reinterprets the bits."""
    u4 = set(re.findall(r'\bundefined4 \*?(\w+)[;,)]', body))
    u4p = set(re.findall(r'\bundefined4 \*(\w+)[;,)]', body))
    fl = set(re.findall(r'\bfloat (\w+);', body))
    # (float)uVar / (float)*puVar / (float)puVar[i]
    body = re.sub(r'\(float\)(\*?)(\w+)(\[[^\]]+\])?', lambda m: ('U2F(%s%s%s)' % m.groups('')) if m.group(2) in u4 and
                  (m.group(1) or m.group(3) or m.group(2) not in u4p) else m.group(0), body)
    # undefined4 lvalue = float variable
    body = re.sub(r'(?m)^(\s*)(\*?)(\w+)(\[[^\]]+\])? = (\w+);', lambda m: ('%s%s%s%s = F2U(%s);' % m.groups('')) if
                  m.group(3) in u4 and m.group(5) in fl and (m.group(2) or m.group(4) or m.group(3) not in u4p) else m.group(0), body)
    return body


SZ = {'float': 4, 'int': 4, 'uint': 4, 'undefined4': 4, 'short': 2, 'ushort': 2, 'undefined2': 2,
      'byte': 1, 'char': 1, 'undefined': 1, 'undefined1': 1}


def fix_stack_arrays(body):
    """Ghidra splits arrays and structs on the stack into separate locals (local_18, local_14,
    local_10 at offsets -0x18, -0x14, -0x10). When one is passed by address the callee reads the
    neighbours too, so they must stay contiguous: put the run into one frame array. A run can
    start with a local array (float local_18 [2]; then local_10), passed without &. Ghidra's
    fStack_c / uStack_24 names count as locals too."""
    decl, cnt = {}, {}
    for m in re.finditer(r'(?m)^  (\w+) ((?:local|[a-z]{1,2}Stack)_[0-9a-f]+)(?: \[(\d+)\])?;$', body):
        decl[m.group(2)] = m.group(1)
        cnt[m.group(2)] = int(m.group(3)) if m.group(3) else 0
    off = {n: int(n.split('_')[-1], 16) for n in decl}
    size_of = lambda n: SZ.get(decl[n], 4) * max(cnt[n], 1)
    done = set()
    starts = set(re.findall(r'&((?:local|[a-z]{1,2}Stack)_[0-9a-f]+)\b', body)) | set(n for n in decl if cnt[n])
    for start in sorted(starts, key=lambda n: -off.get(n, 0)):
        if start not in decl or start in done:
            continue
        run, o = [start], off[start]
        while True:
            nxt = [n for n in decl if off[n] == o - size_of(run[-1])]
            if not nxt:
                # A gap: locals the function never touches (Ghidra doesn't declare them). A struct
                # passed by address still goes on past it: the polygon records for 0x4022A0 are
                # 0x88 bytes with their last fields (+0x84 page, +0x85 flags) set but fields before
                # them unset, and cutting the run there lost the page byte (laser sight, 2026-12).
                # So runs carry on across gaps of up to 0x40 bytes.
                below = [n for n in decl if o - size_of(run[-1]) - 0x40 <= off[n] < o - size_of(run[-1])]
                nxt = sorted(below, key=lambda n: -off[n])
            if not nxt or nxt[0] in done:
                break
            run.append(nxt[0])
            o = off[nxt[0]]
        if len(run) < 2:
            continue
        size = off[start] - off[run[-1]] + size_of(run[-1])
        arr = 'frame_' + start.split('_')[-1]
        for n in run:
            done.add(n)
            body = re.sub(r'(?m)^  \w+ ' + n + r'(?: \[\d+\])?;\n', '', body)
            if cnt[n]:
                body = re.sub(r'&' + n + r'\b', '((%s *)(%s + %d))' % (decl[n], arr, off[start] - off[n]), body)
                body = re.sub(r'\b' + n + r'\b', '((%s *)(%s + %d))' % (decl[n], arr, off[start] - off[n]), body)
            else:
                body = re.sub(r'&' + n + r'\b', '((%s *)(%s + %d))' % (decl[n], arr, off[start] - off[n]), body)
                body = re.sub(r'\b' + n + r'\b', '(*(%s *)(%s + %d))' % (decl[n], arr, off[start] - off[n]), body)
        # + 12 spare bytes: callees write more than Ghidra declared (vec_AnglesTo always writes 3 shorts
        # where only 2 were read; a vector where 2 floats were); in the original that is unused stack
        body = body.replace('\n{\n', '\n{\n  uint8_t %s[%d + 12]; /* %s: contiguous, as on the original stack */\n' % (arr, size, ', '.join(run)), 1)
    return body


def fix_float_int_casts(body, gfptr=()):
    """MSVC 6 converts floats to integers only through __ftol, never inline, so in this binary a
    (int)/(uint) cast of a float in Ghidra's C is always a reinterpretation of the bits. Tiny float
    literals (denormals) are integers seen as floats."""
    fptr = set(re.findall(r'\bfloat \*(\w+)[;,)]', body)) | set(gfptr)
    fsc = set(re.findall(r'\bfloat (\w+)[;,)]', body))
    def cast(m):
        t, star, v, idx = m.group(1), m.group(2), m.group(3), m.group(4) or ''
        if (v in fptr and (star or idx)) or (v in fsc and not star and not idx):
            return '(%s)F2U(%s%s%s)' % (t, star, v, idx)
        return m.group(0)
    body = re.sub(r'\((u?int|short|ushort|byte)\)(\*?)(\w+)(\[[^\]]+\])?', cast, body)
    # (float)(... F2U(x) ...): integer bits going back into a float
    out_, i = '', 0
    while True:
        j = body.find('(float)(', i)
        if j < 0:
            out_ += body[i:]
            break
        k, depth = j + 8, 1
        while depth and k < len(body):
            depth += body[k] == '('
            depth -= body[k] == ')'
            k += 1
        inner = body[j + 7:k]
        out_ += body[i:j] + ('U2F' + inner if 'F2U(' in inner else '(float)' + inner)
        i = k
    body = out_
    def lit(m):
        v = float(m.group(0))
        if v != 0 and abs(v) < 1e-37:
            return 'U2F(%dU)' % round(abs(v) / 1.401298464324817e-45) if v > 0 else m.group(0)
        return m.group(0)
    body = re.sub(r'(?<![\w.])\d+\.\d+e-\d+', lit, body)
    return body


# globals that hold pointers (current object, its state block, its type's parameters, script PC):
# never floats, whatever Ghidra's type for them says (stage 14)
POINTER_GLOBALS = {'01b89154', '01bb6e44', '01b358c0', '01b358cc'}


def fix_float_store(body, access):
    """A global Ghidra types as an integer but assigns a float expression to holds a float: MSVC 6
    never converts floats to integers inline, so the store is a copy of the bits."""
    fl = set(re.findall(r'\bfloat \*?(\w+)[;,)\[]', body)) | set(re.findall(r'\bdouble (\w+)[;,)]', body))
    fglob = set('DAT_' + a for a, t in access.items() if t in ('float', 'double'))
    flp = set(re.findall(r'\bfloat \*(\w+)[;,)\[]', body))  # a bare float pointer is not a float (stage 14)
    def is_float(e):
        if re.search(r'\b(?!U2F\b|ABS\b)[A-Za-z_]\w*\(', e):
            return False  # a call's result type isn't known here
        if re.search(r'\(float\b|\(double\b|U2F\(|(?<![\w.])\d+\.\d*', e) and 'F2U(' not in e:
            return True
        return any(re.search(r'\b_?%s\b' % re.escape(n), e) for n in fl | fglob)
    # a local Ghidra declares undefined4 but assigns float arithmetic to holds a float (0x405140's
    # camera target: storing it converted the float to an integer; stage 14 b2)
    for v in re.findall(r'(?m)^  undefined4 (\w+);$', body):
        rhs = re.findall(r'(?m)^\s*%s = ([^;]+);$' % re.escape(v), body)
        if rhs and any(is_float(x) and not is_lvalue(x.strip()) and not re.search(r'\((?:u?int|short|char)\)', x) for x in rhs):
            body = re.sub(r'(?m)^  undefined4 %s;$' % re.escape(v), '  float %s;' % v, body)
            fl.add(v)
    def rep(m):
        ind, g, a, rhs = m.group(1), m.group(2), m.group(3), m.group(4)
        if access.get(a) in ('float', 'double') or '*' in access.get(a, '') or rhs.strip() in flp or a in POINTER_GLOBALS \
                or is_lvalue(rhs.strip()) or rhs.strip() in ('0.0', '-0.0') \
                or not is_float(rhs) or re.search(r'\((?:u?int|short|char)\)(?!&)', rhs):
            return m.group(0)
        return '%sGVAR(float, 0x%s) = %s;' % (ind, a.lstrip('0').upper(), rhs)
    body = re.sub(r'(?m)^(\s*)(_?DAT_([0-9a-f]{8})) = ([^;]+);$', rep, body)
    # a global that receives a float holds a float everywhere in the function (reads too, e.g. as float arguments)
    for a in set(re.findall(r'GVAR\(float, 0x([0-9A-F]+)\) = ', body)):
        body = re.sub(r'\b_?DAT_%s\b' % a.lower().zfill(8), 'GVAR(float, 0x%s)' % a, body)
    def rep2(m):  # *DAT_x = f / DAT_x[i] = f through an integer pointer global
        ind, star, g, a, idx, rhs = m.groups()
        if not (star or idx) or access.get(a, '').replace(' ', '') not in ('undefined4*', 'int*', 'uint*') or not is_float(rhs):
            return m.group(0)
        return '%s((float *)%s)[%s] = %s;' % (ind, g, idx[1:-1] if idx else '0', rhs)
    body = re.sub(r'(?m)^(\s*)(\*?)(_?DAT_([0-9a-f]{8}))(\[[^\]]+\])? = ([^;]+);$', rep2, body)
    def rep3(m):  # (&DAT_x)[i] = f with DAT_x an integer: the float's bits (fstp; stage 14, 0x43C150)
        ind, lhs, a, rhs = m.groups()
        if access.get(a) not in ('int', 'uint32_t', None) or not is_float(rhs) or is_lvalue(rhs.strip()) \
                or re.search(r'\((?:u?int|short|char)\)(?!&)|F2U\(', rhs):
            return m.group(0)
        return '%s%s = F2U((float)(%s));' % (ind, lhs, rhs)
    return re.sub(r'(?m)^(\s*)(\(&_?DAT_([0-9a-f]{8})\)\[[^\]]+\]) = ([^;]+);$', rep3, body)


def _toplevel_ops(e):
    """Characters of e outside brackets (to spot binary operators)."""
    depth, out = 0, ''
    for ch in e:
        if ch in '([':
            depth += 1
        elif ch in ')]':
            depth -= 1
        elif depth == 0:
            out += ch
    return out


def _strip_parens(e):
    while e.startswith('(') and e.endswith(')'):
        d = 0
        for k, c in enumerate(e):
            d += c == '('
            d -= c == ')'
            if d == 0:
                break
        if k != len(e) - 1:
            break
        e = e[1:-1].strip()
    return e


def is_lvalue(e):
    e = _strip_parens(e.strip())
    if not e or re.match(r"^-?(0x[0-9a-fA-F]+|\d|')", e) or '?' in e:
        return False
    if re.search(r'\b(?!GVAR\b)[A-Za-z_]\w*\s*\(', e):
        return False  # a call
    if re.search(r'\(\*+\(code(?:_com)? \*+\)', e):
        return False  # a call through a pointer: (*(code *)p)(...)
    if re.match(r'^\((float|double|u?int|short|ushort|char|byte|bool|undefined\d?)\)', e):
        return False  # a value cast is a conversion, not a copy
    if re.match(r'^\([\w ]+\*+\)', e):
        return False  # a pointer cast is not an lvalue
    rest = _toplevel_ops(e.lstrip('*'))
    return not re.search(r'[-+/%<>=!&|^~,]|\*', rest.replace('->', '').replace('.', ''))


def fix_plain_copies(body):
    """d = s with s a bare lvalue: a raw copy when both are 4 bytes (MOV4)."""
    def rep(m):
        ind, d, s_ = m.groups()
        if is_lvalue(d) and is_lvalue(s_) and re.search(r'DAT_|GVAR|\*|\[', d + s_):
            return '%sMOV4(%s, %s);' % (ind, d.strip(), s_.strip())
        return m.group(0)
    return re.sub(r'(?m)^(\s*)([^=;\n{}]+?) = ([^=;\n]+);$', lambda m: m.group(0) if m.group(2).strip().split()[0] in ('return',) or re.match(r'^\s*(\w+\s+)+\**\w+$', m.group(2)) else rep(m), body)


def _operand_end(b, i):
    """End index of the unary expression starting at b[i]."""
    n = len(b)
    while i < n and b[i] == ' ':
        i += 1
    while True:  # casts and unary prefixes
        m = re.match(r'\((?:unsigned |signed )?\w+(?: \*+)?\)', b[i:])
        if m:
            i += m.end()
            continue
        if b[i] in '*-&':
            i += 1
            continue
        break
    if b[i] == '(':
        depth = 0
        while i < n:
            depth += b[i] == '('
            depth -= b[i] == ')'
            i += 1
            if depth == 0:
                break
    else:
        m = re.match(r'[\w.]+', b[i:])
        i += m.end() if m else 0
    while i < n and b[i] in '[(':  # indexing, or the arguments of a call such as CONCAT22(...)
        o, c = b[i], ']' if b[i] == '[' else ')'
        depth = 0
        while i < n:
            depth += b[i] == o
            depth -= b[i] == c
            i += 1
            if depth == 0:
                break
    return i


def fix_float_casts_nofild(body, macro='FCAST'):
    """In a function with no fild-family instruction every (float) cast reinterprets bits (FCAST)."""
    out, i = '', 0
    while True:
        j = body.find('(float)', i)
        if j < 0:
            return out + body[i:]
        k = _operand_end(body, j + 7)
        operand = body[j + 7:k].strip()
        if re.match(r'^-?\d+\.\d*', operand) or operand.startswith('*(float *)') or not operand:
            out += body[i:k]
        else:
            out += body[i:j] + macro + '(' + operand + ')'
        i = k


def fix_fst_square(body):
    """MSVC's distance-squared idiom: dx is computed in a register, stored to a float temporary (fst),
    and the register value is multiplied by the stored copy; dz stays in a register. Ghidra squares the
    float temporary. Here: dx and dz are doubles (register values), the temporary is float."""
    pat = re.compile(r'(?m)^(\s*)(\(\*\(float \*\)\(frame_\w+ \+ \d+\)\)) = ([^;=]+?) - ([^;=]+?);\n'
                     r'\s*([^;=\n]+?) =\s*\(([^;=()]+?) - ([^;=()]+?)\) \* \(\6 - \7\) \+\s*\2 \* \2;')
    return pat.sub(lambda m: '%s{ double dx_ = (double)%s - %s, dz_ = (double)%s - %s; %s = (float)dx_; %s = (float)(dz_ * dz_ + dx_ * (double)%s); }'
                   % (m.group(1), m.group(3), m.group(4), m.group(6), m.group(7), m.group(2), m.group(5), m.group(2)), body)


def _close_f2u(body):
    """Adds the closing bracket of F2U for each '(uint)F2U((float)(' opened above, after its operand."""
    key = 'F2U((float)('
    i = 0
    while True:
        j = body.find(key, i)
        if j < 0:
            return body
        k, depth = j + len(key) - 1, 0
        while True:
            depth += body[k] == '('
            depth -= body[k] == ')'
            k += 1
            if depth == 0:
                break
        body = body[:k] + ')' + body[k:]  # F2U's own bracket (the cast's bracket now encloses the operand)
        i = j + len(key)


def match_filds(addr, body):
    """In a function with some fild, Ghidra's (float) casts became FILD (conversions). But Ghidra also
    writes (float)x for integer fields of structures it typed as float (a plain mov in the original).
    When there are more FILDs than integer-load instructions, keep the ones that look like a fild
    (operand names a global the fild reads, or a byte/short value widened for it) and make the rest
    bit copies (U2F). 0x468DD0 stored an object's killer as the float 2.0 instead of the integer 2."""
    n, disp = fildinfo.get(addr, (0, set()))
    sites = []
    i = 0
    while True:
        j = body.find('FILD(', i)
        if j < 0:
            break
        k, d = j + 4, 0
        while True:
            d += body[k] == '('
            d -= body[k] == ')'
            k += 1
            if d == 0:
                break
        sites.append((j, k))
        i = k
    if len(sites) <= n:
        return body
    keep = set()
    for j, k in sites:
        op = body[j + 5:k - 1]
        g = [int(h, 16) for h in re.findall(r'DAT_([0-9a-f]{8})', op)]
        if any(x in disp for x in g) or re.match(r'\*?\((byte|ushort|short|char|uchar)\b|\*\((byte|ushort|short|char) \*\)', op):
            keep.add(j)
    if len(keep) != n:  # not sure which are which: leave them all and say so
        print('g2c2: %s has %d integer loads but %d FILD casts; %d match by operand - check by hand' %
              (addr, n, len(sites), len(keep)), file=sys.stderr)
        return body
    for j, k in reversed(sites):
        if j not in keep:
            body = body[:j] + 'U2F' + body[j + 4:]
    return body


def fix_float_switch(body):
    """switch (x) on a float-typed field with float case labels (case 0.0:, case U2F(5U):) is a
    switch on the field's bits (the original compares integers): switch on F2U(x), integer cases."""
    out, i = [], 0
    while True:
        j = body.find('switch(', i)
        if j < 0:
            out.append(body[i:])
            return ''.join(out)
        k, d = j + 6, 0
        while True:
            d += body[k] == '('
            d -= body[k] == ')'
            k += 1
            if d == 0:
                break
        expr = body[j + 7:k - 1]
        b0 = body.index('{', k)
        m, d = b0, 0
        while True:
            d += body[m] == '{'
            d -= body[m] == '}'
            m += 1
            if d == 0:
                break
        blk = body[b0:m]
        flt = r'case (U2F\((\d+)U\)|-?\d+\.\d+(?:e[-+]?\d+)?):'
        if re.search(flt, blk):
            def lab(c):
                if c.group(2):
                    return 'case %s:' % c.group(2)
                return 'case 0x%X:' % struct.unpack('<I', struct.pack('<f', float(c.group(1))))[0]
            blk = re.sub(flt, lab, blk)
            out.append(body[i:j] + 'switch(F2U(%s))' % expr + body[k:b0] + blk)
        else:
            out.append(body[i:m])
        i = m


def cname(addr, name):
    return 'fn_' + addr if name.startswith('FUN_') else name + '_dc'

out = ['/* Generated from Ghidra output by tools/g2c2.py; fixed by hand where noted. */',
       '#include <stdint.h>', '#include "globals.h"', '#include "game.h"', '#include "ghidra_compat.h"', '#include "x87.h"', '']
used = set(re.findall(r'\b_?DAT_([0-9a-f]{8})\b', ''.join(f[2] for f in funcs)))
for a in sorted(used):
    t = gtype.get(a, 'int')
    out.append('#define DAT_%s GVAR(%s, 0x%s)' % (a, t, a.lstrip('0').upper()))
    out.append('#define _DAT_%s GVAR(int, 0x%s)' % (a, a.lstrip('0').upper()))
for a in sorted(set(re.findall(r'\bPTR_DAT_([0-9a-f]{8})\b', ''.join(f[2] for f in funcs)))):
    out.append('#define PTR_DAT_%s GVAR(uint8_t *, 0x%s)' % (a, a.lstrip('0').upper()))  # a global holding a pointer
out.append('#define g_scriptPC_ GVAR(int16_t *, 0x1B358CC)')
out.append('')
names_here = set(f[1] for f in funcs)
# callee arguments Ghidra writes as (float)... : the callee takes a float there
float_args = {}
def _split_args(a):
    depth, cur, out_ = 0, '', []
    for ch in a:
        if ch == ',' and depth == 0:
            out_.append(cur); cur = ''
            continue
        depth += ch in '(['
        depth -= ch in ')]'
        cur += ch
    return out_ + [cur]
for f in funcs:
    flvars = set(re.findall(r'\bfloat (\w+)[;,)]', f[2]))
    for cal in callees:
        for m in re.finditer(r'\b' + re.escape(cal) + r'\(', f[2]):
            i, depth = m.end(), 1
            while depth and i < len(f[2]):
                depth += f[2][i] == '('
                depth -= f[2][i] == ')'
                i += 1
            for k, a in enumerate(_split_args(f[2][m.end():i - 1])):
                a = a.strip()
                if a.startswith('(float)') or a in flvars or re.match(r'^-?\d+\.\d*$', a):
                    float_args.setdefault(cal, set()).add(k)
for name, (addr, proto) in sorted(callees.items()):
    if name in defined and name not in names_here:
        continue
    m = re.match(r'(.*?)\b' + re.escape(name) + r'\((.*)\)$', proto)
    ret, params = m.group(1).strip(), m.group(2).strip()
    params = re.sub(r'\b(param_\d+)\b', '', params).replace(' ,', ',').strip()
    plist = [p.strip() for p in params.split(',')] if params not in ('', 'void') else []
    for i, p in enumerate(plist):
        if p == 'undefined4' and i in float_args.get(name, set()):
            plist[i] = 'float'
    params = ', '.join(plist)
    params = params if params else 'void'
    ret = 'double' if ret == 'float10' else ret
    params = params.replace('float10', 'double')
    conv = '__stdcall' if addr in STDCALL else '__cdecl'
    out.append('#undef %s' % name)
    if addr.startswith('EXTERNAL:'):  # a Windows import: called through its IAT slot (stage 14)
        out.append('#define %s (*(%s (__stdcall **)(%s))0x%X)' % (name, ret, params, IAT[name]))
        out.append('#undef %s_exref\n#define %s_exref (*(code **)0x%X)' % (name, name, IAT[name]))
        continue
    out.append('#define %s ((%s (%s *)(%s))0x%s)' % (name, ret, conv, params, addr.lstrip('0').upper()))
out.append('')
for addr, name, body, access in funcs:
    local = [a for a in sorted(set(re.findall(r'\b_?DAT_([0-9a-f]{8})\b', body))) if a in access]
    for a in local:  # the type this function accesses the global with
        out.append('#undef DAT_%s\n#undef _DAT_%s' % (a, a))
        out.append('#define DAT_%s GVAR(%s, 0x%s)\n#define _DAT_%s GVAR(%s, 0x%s)' % (a, access[a], a.lstrip('0').upper(), a, access[a], a.lstrip('0').upper()))
    body = re.sub(r'\bg_scriptPC\b', 'g_scriptPC_', body)
    body = body.replace('float10', 'double')
    # partial access x._offset_size_ (before fix_stack_arrays turns locals into frame_ expressions)
    T = {'1': 'uint8_t', '2': 'uint16_t', '4': 'uint32_t'}
    body = re.sub(r'\b_?DAT_([0-9a-f]{8})\._(\d+)_(\d+)_', lambda m: 'GVAR(%s, 0x%X)' % (T[m.group(3)], int(m.group(1), 16) + int(m.group(2))), body)
    # a piece Ghidra compares with 0 as < 0 is signed (its type is short; 0x432DC0's angle limits)
    signed = set(re.findall(r'\b(\w+\._\d+_[12]_) <=? 0\b', body))
    body = re.sub(r'\b(\w+)\._(\d+)_(\d+)_', lambda m: '(*(%s *)((uint8_t *)&%s + %s))' % (
        T[m.group(3)].lstrip('u') if m.group(0) in signed else T[m.group(3)], m.group(1), m.group(2)), body)
    # string literals Ghidra names s_TEXT_address: the game's own copy
    body = re.sub(r'\bs_\w*?_([0-9a-f]{8})\b', lambda m: '((char *)0x%X)' % int(m.group(1), 16), body)
    body = re.sub(r'\bSQRT\(', 'x87_sqrt(', body)  # fsqrt
    # calls through an object's vtable (**(code **)(*obj + n))(obj, ...) are COM methods: __stdcall
    body = re.sub(r'\(\*\*\(code \*\*\)\(\*', '(**(code_com **)(*', body)
    # Ghidra prints the float with bits 0xFFFFFFFF as -NAN (an integer -1 in a float-typed field);
    # comparisons with it are integer comparisons in the original (stage 14)
    body = re.sub(r'\b(\w+(?:\[[^\]]*\])?) (==|!=) -NAN\b', lambda m: 'F2U(%s) %s 0xFFFFFFFFu' % (m.group(1), m.group(2)), body)
    body = re.sub(r'-NAN\b', 'U2F(0xFFFFFFFFu)', body)
    # PTR_<name>_<addr>: a data word at addr (usually a table of pointers)
    body = re.sub(r'\bPTR_(?!DAT_)\w+?_([0-9a-f]{8})\b', lambda m: 'GVAR(uint8_t *, 0x%X)' % int(m.group(1), 16), body)
    # ram0xADDR: a partial access Ghidra couldn't name; typed from a cast in front of it, else 2 bytes
    body = re.sub(r'(\((?:undefined2|short|ushort)\))?\bram0x([0-9a-f]{8})\b', lambda m: '%sGVAR(uint16_t, 0x%X)' % (m.group(1) or '', int(m.group(2), 16)), body)
    # named data symbols (g_...) from the GLOBAL lines
    for gname, gaddr, gt in named_globals.get(addr, ()):
        body = re.sub(r'\b%s\b' % re.escape(gname), 'GVAR(%s, 0x%X)' % (gt, int(gaddr, 16)), body)
    # a named game function used as a value (stored into a table), not called
    for fname, faddr in FUNC_ADDR.items():
        if fname in body:
            body = re.sub(r'\b%s\b(?!\s*\()' % re.escape(fname), '((void *)0x%X)' % faddr, body)
    body = fix_reinterpret(body)
    body = fix_stack_arrays(body)
    body = fix_float_int_casts(body, set('DAT_' + a for a, t in access.items() if t.replace(' ', '') == 'float*'))
    body = fix_float_store(body, access)
    # (float)_DAT_x on an 8-byte constant: Ghidra's view of fmul/fcomp qword; the original uses the
    # full double, so the cast (which would round the constant to float) goes
    for a8 in [a for a, t in access.items() if t == 'double']:
        body = re.sub(r'\(float\)_?DAT_%s\b' % a8, '_DAT_%s' % a8, body)
    body = fix_float_casts_nofild(body, 'FCAST' if addr in nofild else 'FILD')
    # an integer stack slot assigned FCAST(x) (bits seen as a float) holds those bits: plain store
    # (converting the float back to an integer garbled the angle words in 0x43C150/0x43D5A0; stage 14)
    body = re.sub(r'(?m)^(\s*\(\*\((?:undefined4|int|uint) \*\)\(frame_\w+ \+ \d+\)\)) = FCAST\(', r'\1 = (', body)
    body = match_filds(addr, body)
    # an integer stack slot assigned FILD(int expression): a plain integer store (the slot holds the
    # integer the original computes; converting through a double overflowed above 0x7FFFFFFF; stage 14)
    body = re.sub(r'(?m)^(\s*\(\*\((?:undefined4|int|uint) \*\)\(frame_\w+ \+ \d+\)\)) = FILD\((.*)\);$', r'\1 = (\2);', body)
    # (uint)(FCAST(x) - y): an integer cast of a float expression keeps the bits (fstp dword), like the
    # casts of plain variables in fix_float_int_casts
    body = re.sub(r'\((u?int)\)\*\(float \*\)', r'*(\1 *)', body)  # (int)*(float *)p: the field's bits
    body = re.sub(r'\((u?int)\)\(((?:FCAST|U2F)\()', r'(\1)F2U((float)(\2', body)
    body = _close_f2u(body)
    body = fix_float_switch(body)
    body = fix_plain_copies(body)
    body = fix_fst_square(body)
    # SUB42(x, n): two bytes of x's bits at byte n (a float's bits, not its value)
    flv = set(re.findall(r'\bfloat (\w+)[;,)]', body))
    body = re.sub(r'\bSUB42\((\w+),(\d)\)', lambda m: '((int16_t)(%s(%s) >> %d))' % ('F2U' if m.group(1) in flv else '(uint32_t)', m.group(1), 8 * int(m.group(2))), body)
    body = re.sub(r'\(uint\)\*g_scriptPC_', '(uint)*(ushort *)g_scriptPC_', body)  # an unsigned operand read
    body = re.sub(r'\(uint\)g_scriptPC_\[', '(uint)((ushort *)g_scriptPC_)[', body)
    # rename the definition (first line containing name followed by '(')
    body = re.sub(r'(?m)^([^/\n]*?)\b' + re.escape(name) + r'\(', lambda m: m.group(1) + cname(addr, name) + '(', body, count=1)
    # a global this function accesses as an integer, compared with Ghidra's float spelling of an
    # integer (U2F(5U), 0.0): an integer comparison (stage 14)
    for a in local:
        if access[a] in ('int', 'uint32_t', 'int16_t', 'uint8_t'):
            body = re.sub(r'\b(_?DAT_%s) (==|!=) U2F\((\d+)U\)' % a, r'\1 \2 \3', body)
            body = re.sub(r'\b(_?DAT_%s) (==|!=) 0\.0\b' % a, r'\1 \2 0', body)
    # F2U of a slot already typed as an integer (a float local that became a frame slot) is the slot:
    # F2U converted the integer to a float first (0x43A150's switch found no case; stage 14 b2)
    body = re.sub(r'\bF2U\(\((\*\((?:undefined4|int|uint|uint32_t) \*\)\(frame_\w+ \+ \d+\))\)\)', r'(\1)', body)
    # a bare integer-typed global or local passed where the callee takes a float: the original pushes
    # the word unchanged, so pass its bits (stage 14: 0x1B33CA0 to 0x433090 was converted)
    ilocs = set(re.findall(r'(?m)^  (?:int|uint|undefined4|uint32_t) (\w+);$', body))
    def fix_call(m):
        cal = m.group(1)
        if cal not in callees:
            return m.group(0)
        mm = re.match(r'.*?\b' + re.escape(cal) + r'\((.*)\)$', callees[cal][1])
        ptypes = [x.strip() for x in mm.group(1).split(',')] if mm else []
        i, d = m.end(), 1
        while i < len(body) and d:
            d += (body[i] == '(') - (body[i] == ')')
            i += 1
        args = _split_args(body[m.end():i - 1])
        changed = False
        for k, a in enumerate(args):
            if k < len(ptypes) and ptypes[k].startswith('float') and '*' not in ptypes[k]:
                b = a.strip()
                g = re.fullmatch(r'_?DAT_([0-9a-f]{8})', b)
                slot = re.fullmatch(r'\(\*\((?:undefined4|int|uint|uint32_t) \*\)\(frame_\w+ \+ \d+\)\)', b)
                if (g and access.get(g.group(1)) not in ('float', 'double')) or b in ilocs or slot:
                    args[k] = a.replace(b, 'U2F(%s)' % b)
                    changed = True
        if not changed:
            return m.group(0)
        fix_call.repl.append((m.start(), i, m.group(0) + ','.join(args) + ')'))
        return m.group(0)
    fix_call.repl = []
    re.sub(r'\b(\w+)\(', fix_call, body)
    for a0, a1, txt in sorted(fix_call.repl, reverse=True):
        body = body[:a0] + txt + body[a1:]
    out.append('/* 0x%s %s */' % (addr.lstrip('0').upper(), name))
    out.append(body)
    out.append('')
    for a in local:  # back to the file-wide type, so the next function doesn't inherit this one's
        out.append('#undef DAT_%s\n#undef _DAT_%s' % (a, a))
        out.append('#define DAT_%s GVAR(%s, 0x%s)\n#define _DAT_%s GVAR(int, 0x%s)' % (a, gtype.get(a, 'int'), a.lstrip('0').upper(), a, a.lstrip('0').upper()))
with open(sys.argv[3], 'w') as f:
    f.write('\n'.join(out))
if x87_retyped: sys.stderr.write('g2c2: retyped as float by x87 use: %s\n' % ' '.join('%s:%s' % r for r in x87_retyped))
print('%d functions, %d callee macros, skipped: %s' % (len(funcs), sum(1 for l in out if l.startswith('#define') and '(__' in l),
      ' '.join('%s(%s)' % x for x in skipped)))
