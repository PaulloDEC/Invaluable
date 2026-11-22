"""Compare ordinary game functions (converted by tools/g2c2.py) with the originals in the emulator.

usage: python3 -I tools/emu/check_fn.py <ghidra-output.c> [trials]
       (FN_ELF=/tmp/ctest/fn.elf by default; build it with tools/emu/build_fn.sh)

Each function is called with arguments chosen from its Ghidra prototype (object pointers,
pointers to random scratch data, small integers, plausible floats) on the same random game state
as check_scr.py, once at the original address and once in C; all of the game's memory, the return
value in eax and, for float functions, st(0) must match. Runs that crash or hang in both versions
are reported as not compared.
"""
import os
import random
import re
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
sys.argv, ARGV = [sys.argv[0], 'none'], sys.argv
os.environ['SCR_ELF'] = os.environ.get('FN_ELF', '/tmp/ctest/fn.elf')
import check_scr as cs  # noqa: E402  (loads the ELF, sets up the emulator and the random state)
from emu import mu, call, RET, SCR  # noqa: E402
from unicorn.x86_const import UC_X86_REG_EIP, UC_X86_REG_FP0, UC_X86_REG_FPSW, UC_X86_REG_FPTAG, UC_X86_REG_FPCW  # noqa: E402
FPCW = int(os.environ.get('FN_FPCW', '0x37F'), 16)  # x87 control word: 0x27F = 53-bit, 0x07F = 24-bit (as the game runs)

src = open(ARGV[1]).read()
trials = int(ARGV[2]) if len(ARGV) > 2 else 40
protos = {}
gl = {}  # per function: its non-pointer globals in the game's data, to fill with random values
for blk in re.split(r'(?m)^// ===== ', src)[1:]:
    head = blk.split('\n', 1)[0].split()
    gl[head[1]] = sorted(set((int(a, 16), 4) for a, n, k in re.findall(r'// ACCESS ([0-9a-f]{8}) (\d+) (\w+)', blk)
                             if k == 'float' and n == '4' and 0x1100000 <= int(a, 16) < 0x2100000))
for m in re.finditer(r'// ===== ([0-9a-f]+) (\S+) .*?\n// SIG \S+ \| (.*)', src):
    protos[m.group(2)] = (int(m.group(1), 16), m.group(3).strip())

OBJ = lambda r: 0x1B8AE20 + r.randrange(0, 300) * 0xB0


def scratch(r, kind):
    """A pointer to 64 bytes of random data of the given kind, in a scratch area."""
    p = (0x1D10000 + r.randrange(0, 0x3F000)) & ~3  # inside the game's data, so it is compared and restored
    if kind == 'float':
        data = struct.pack('<16f', *[r.choice([r.uniform(-500, 500), r.uniform(0, 1000), 0.0, 1.0]) for _ in range(16)])
    elif kind == 'short':
        data = struct.pack('<32h', *[r.choice([r.randrange(-4096, 4096), r.randrange(-32768, 32768), 0]) for _ in range(32)])
    else:
        data = bytes(r.randrange(256) for _ in range(64))
    mu.mem_write(p, data)
    return p


def arg(r, t):
    t = t.strip()
    if t == 'float':
        return ('f', r.choice([r.uniform(-500, 500), r.uniform(0, 2000), 0.0, 1.0, r.uniform(-1, 1)]))
    if '*' in t:
        base = t.replace('*', '').strip()
        if base in ('float',):
            return ('i', r.choice([OBJ(r), scratch(r, 'float'), 0x1B48940 + r.randrange(0, 60) * 0x204 + 0x24]))
        if base in ('short', 'ushort', 'undefined2', 'word'):
            return ('i', r.choice([scratch(r, 'short'), OBJ(r) + 0x18]))
        return ('i', r.choice([OBJ(r), scratch(r, 'bytes'), 0x1B48940 + r.randrange(0, 60) * 0x204]))
    if t in ('short', 'ushort', 'undefined2', 'word'):
        return ('i', r.choice([r.randrange(-4096, 4096), r.randrange(0, 65536), -1, 0]))
    if t in ('byte', 'char', 'undefined', 'undefined1', 'bool', 'uchar'):
        return ('i', r.choice([0, 1, 2, r.randrange(0, 256)]))
    # int-sized: indices, small values, or a pointer (Ghidra often types pointers as int)
    return ('i', r.choice([-1, 0, 1, r.randrange(0, 300), r.randrange(-5, 40), OBJ(r), r.randrange(0, 1 << 32)]))


def params_of(proto):
    m = re.match(r'(.*?)\b\w+\((.*)\)$', proto)
    ret, ps = m.group(1).strip(), m.group(2).strip()
    if ps in ('', 'void'):
        return ret, []
    return ret, [re.sub(r'\bparam_\d+\b', '', p).strip() for p in ps.split(',')]


def run(addr, args, ret):
    raw = []
    for kind, v in args:
        raw.append(struct.unpack('<I', struct.pack('<f', v))[0] if kind == 'f' else v & 0xFFFFFFFF)
    try:
        mu.reg_write(UC_X86_REG_FPSW, 0)       # empty x87 stack, so the depth left behind can be compared
        mu.reg_write(UC_X86_REG_FPTAG, 0xFFFF)
        mu.reg_write(UC_X86_REG_FPCW, FPCW)
        eax = call(addr, *raw)
        if mu.reg_read(UC_X86_REG_EIP) != RET:
            return ('ERR', 'did not finish')
        st0 = None
        if ret in ('float', 'float10', 'double'):
            st0 = mu.reg_read(UC_X86_REG_FP0)
        st0 = (st0, 'x87 depth %d' % ((8 - (mu.reg_read(UC_X86_REG_FPSW) >> 11 & 7)) & 7))
        if ret in ('bool', 'char', 'byte', 'uchar', 'undefined', 'undefined1'):
            eax &= 0xFF
        elif ret in ('short', 'ushort', 'undefined2'):
            eax &= 0xFFFF
        return (cs.snap(), eax if ret not in ('void', 'float', 'float10', 'double') else None, st0)
    except Exception as e:
        return ('ERR', str(e))


names = {s: a for s, a in cs.sym.items() if s.startswith('fn_') or s.endswith('_dc')}
if os.environ.get('FN_DLL'):
    # Run the MSVC-compiled functions from the real hook DLL (smackw32.dll from CI) instead of the
    # clang build: map its sections at its image base and read each hook's replacement address
    # from the DLL's own hook table ({name, address, replacement, 8 bytes}).
    import pefile
    dll = pefile.PE(os.environ['FN_DLL'])
    ib = dll.OPTIONAL_HEADER.ImageBase
    img = dll.get_memory_mapped_image()
    try:
        mu.mem_map(ib, (len(img) + 0xFFFF) & ~0xFFFF)
    except Exception:
        pass
    mu.mem_write(ib, img)
    def cstr(va):
        o = va - ib
        return img[o:img.index(b'\0', o)].decode('latin1') if 0 <= o < len(img) else None
    names = {}
    for o in range(0, len(img) - 20, 4):
        nm, ad, rp = struct.unpack_from('<III', img, o)
        if 0x401000 <= ad < 0x490000 and ib <= rp < ib + len(img) and ib <= nm < ib + len(img):
            n = cstr(nm)
            if n and (n.startswith('fn_') or n.endswith('_dc')) and img[o + 12:o + 20] == bytes(mu.mem_read(ad, 8)):
                names[n] = rp
    print('DLL %s: %d hook entries' % (os.environ['FN_DLL'], len(names)))
only = set(x for x in os.environ.get('FN_ONLY', '').split(',') if x)
bad = tested = 0
both_err = {}
for cname, mine in sorted(names.items()):
    gname = 'FUN_' + cname[3:] if cname.startswith('fn_') else cname[:-3]
    if gname not in protos or (only and gname not in only and cname not in only):
        continue
    orig, proto = protos[gname]
    ret, ps = params_of(proto)
    for t in range(trials):
        r = random.Random(orig * 1000 + t)
        cs.setup(r)
        for ga, gn in gl.get(gname, []):  # zeros hide float/int mix-ups (0 has the same bits as 0.0)
            if r.random() < 0.6:
                v = struct.pack('<f', r.choice([r.uniform(-1000, 1000), r.uniform(0, 5), r.uniform(1e4, 3e4)]))
                mu.mem_write(ga, v[:gn])
        args = [arg(r, p) for p in ps]
        state = cs.snap()
        a = run(orig, args, ret)
        mu.mem_write(cs.LO, state.tobytes())
        b = run(mine, args, ret)
        tested += 1
        ea, eb = isinstance(a[0], str), isinstance(b[0], str)
        if ea or eb:
            if ea and eb:
                both_err[gname] = both_err.get(gname, 0) + 1
                continue
            bad += 1
            print('%s trial %d: one version failed: orig=%s mine=%s' % (gname, t, a[1] if ea else 'ok',
                                                                       b[1] if eb else 'ok'))
            break
        diff = (a[0] != b[0]).nonzero()[0]
        if len(diff) or a[1] != b[1] or a[2] != b[2]:
            bad += 1
            what = ['0x%x' % (cs.LO + d) for d in diff[:6]]
            if a[1] != b[1]:
                what.append('eax %s/%s' % (a[1], b[1]))
            if a[2] != b[2]:
                what.append('st0' if a[2][1] == b[2][1] else 'x87 stack: orig %s, mine %s' % (a[2][1], b[2][1]))
            print('%s trial %d diff at %s' % (gname, t, what))
            break
print('function trials %d problems %d crashed in both (not compared): %s' % (tested, bad, both_err))
sys.exit(1 if bad else 0)
