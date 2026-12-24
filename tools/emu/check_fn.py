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
import numpy as np
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
sys.argv, ARGV = [sys.argv[0], 'none'], sys.argv
os.environ['SCR_ELF'] = os.environ.get('FN_ELF', '/tmp/ctest/fn.elf')
import check_scr as cs  # noqa: E402  (loads the ELF, sets up the emulator and the random state)
from emu import mu, call, RET, SCR  # noqa: E402
from unicorn.x86_const import UC_X86_REG_EBX, UC_X86_REG_ESI, UC_X86_REG_EDI, UC_X86_REG_EBP  # noqa: E402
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
pidx = {}  # per function: parameters used as player indices (param_N * 0x20e): given 0 or 1
for blk in re.split(r'(?m)^// ===== ', src)[1:]:
    head = blk.split('\n', 1)[0].split()
    pidx[head[1]] = set(int(n) - 1 for n in re.findall(r'\bparam_(\d+) \* 0x20e\b', blk))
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


ASSETS = 0x3A000000
mu.mem_map(ASSETS, 0x400000)
mu.mem_write(ASSETS, bytes(0x300000))


_TABLES = []


def trig_tables():
    """The sin/cos tables (0x1F69C20, 0x2129C80; 65,536 floats each), built once by the game's own
    math_InitTables (0x401980), as at level start. Zero tables make every rotation return 0."""
    if not _TABLES:
        mu.mem_write(0x49B7B8, struct.pack('<II', 640, 480))  # screen size for the projection tables
        mu.reg_write(UC_X86_REG_FPCW, 0x27F)
        call(0x401980)
        _TABLES.append(bytes(mu.mem_read(0x1F69C20, 0x40000)))
        _TABLES.append(bytes(mu.mem_read(0x2129C80, 0x40000)))
    mu.mem_write(0x1F69C20, _TABLES[0])
    mu.mem_write(0x2129C80, _TABLES[1])


def assets(r):
    """Game data the random state lacks: the terrain byte maps (0x1E1A380, 0x1DBCC4C; 256x256)
    and a converted model ('D3DM', vertex count, vertices at +0x10) in every model table slot."""
    I = lambda a, v: mu.mem_write(a, struct.pack('<I', v & 0xFFFFFFFF))
    trig_tables()
    # the map pointer sits in the middle of 3 MB, so lookups a little outside 256x256 (or negative) stay mapped
    mu.mem_write(ASSETS + 0x100000, bytes(r.choice([0, 0, 1, 2, 3, 4, 5, r.randrange(256)]) for _ in range(0x10000)))
    I(0x1E1A380, ASSETS + 0x100000)
    I(0x1DBCC4C, ASSETS + 0x100000)
    I(0x1D4492C, ASSETS + 0x100000)  # other map layers (0x40EDA0, 0x40E5A0)
    # 0x1B358C0: the current object type's parameter block (behaviour handlers read it): small ints
    mu.mem_write(ASSETS + 0x3A0000, b''.join(struct.pack('<i', r.choice([0, 0, 1, 2, 3, 5, 10, r.randrange(0, 300)]))
                                             for _ in range(0x200)))
    I(0x1B358C0, ASSETS + 0x3A0000)
    I(0x1DBCE0C, ASSETS + 0x100000)
    ob = bytearray(mu.mem_read(0x1B8AE20, 400 * 0xB0))
    for k in range(0, len(ob) - 3, 4):  # no NaN/inf in object data (see the NaN note in NOTES)
        if (struct.unpack_from('<I', ob, k)[0] >> 23) & 0xFF == 0xFF:
            ob[k:k + 4] = bytes(4)
    mu.mem_write(0x1B8AE20, bytes(ob))
    for k in range(400):  # objects: +0x40 indexes a byte table (0x11A9BE0) in 0x468DD0
        mu.mem_write(0x1B8AE60 + k * 0xB0, struct.pack('<i', r.choice([0, 0, r.randrange(0, 256)])))
    models = []
    for k in range(4):
        mp = ASSETS + 0x380000 + k * 0x1000
        mu.mem_write(mp, b'D3DM' + struct.pack('<III', 64, 0, 0) +
                     struct.pack('<%df' % (64 * 3), *[r.uniform(-300, 300) for _ in range(64 * 3)]))
        models.append(mp)
    mu.mem_write(0x1B2F620, b''.join(struct.pack('<I', r.choice(models)) for _ in range(0x810)))
    mu.mem_write(0x1B31660, b''.join(struct.pack('<I', r.choice(models)) for _ in range(0x800)))  # mdl_GetVertex's table (stage 14 b3)
    # the two player records (0x20E bytes each from 0x1C6EA80): zeros hide most of the player code
    if r.random() < 0.8:
        words = []
        for _ in range((2 * 0x20E + 0x10) // 4):
            k = r.random()
            if k < 0.45:
                words.append(struct.pack('<i', r.choice([0, 0, 0, 1, 1, 2, 3, -1, r.randrange(0, 20), r.randrange(0, 300)])))
            elif k < 0.6:
                words.append(bytes(r.choice([0, 0, 1]) for _ in range(4)))  # byte flags
            elif k < 0.9:
                words.append(struct.pack('<f', r.choice([r.uniform(1000, 130000), r.uniform(-500, 500), r.uniform(0, 10)])))
            else:  # two shorts, but never a NaN/inf bit pattern (the converted C treats NaN comparisons
                   # as ordered; the original's x87 tests don't - see NOTES)
                hi = r.randrange(-32768, 32768)
                while (hi >> 7) & 0xFF == 0xFF:
                    hi = r.randrange(-32768, 32768)
                words.append(struct.pack('<hh', r.randrange(-32768, 32768), hi))
        mu.mem_write(0x1C6EA80, b''.join(words))
        # the aimable-object list (0x1BC07A0, count 0x1BC888C, owners at 0x1B47920) used by auto-aim and blasts
        n = r.choice([0, 3, 10, 30])
        I(0x1BC888C, n)
        for k in range(n):
            ob = 0x1B8AE20 + r.randrange(0, 300) * 0xB0
            I(0x1BC07A0 + 4 * k, ob)
            I(0x1B47920 + 4 * k, r.choice([-1, 0, 1, 5, 16, 17, 20, 40]))
            mu.mem_write(ob, struct.pack('<fff', r.uniform(2000, 128000), r.uniform(-2000, 2000), r.uniform(2000, 128000)))
            I(ob + 0x14, r.choice([0, 2, 3, 0x22, r.randrange(1 << 16)]))
            I(ob + 0x34, r.choice([0, 1, 50, 30000, r.randrange(1, 500)]))
            I(ob + 0x50, r.randrange(-100, 300))
            I(ob + 0x64, r.choice([0, 0, 0, 10]))
        # live projectiles/blasts (table 0x1186560, 32 slots of 0x32 bytes, filled by 0x46B230)
        for k in range(32):
            e = 0x1186560 + k * 0x32
            if r.random() < 0.4:
                mu.mem_write(e, struct.pack('<ii', r.randrange(1, 20), r.randrange(1, 20)) + struct.pack('<i', r.randrange(0, 3)) +
                             struct.pack('<fff', r.uniform(2000, 128000), r.uniform(-2000, 2000), r.uniform(2000, 128000)) +
                             struct.pack('<fff', r.choice([0.1, r.uniform(0, 1.2)]), r.uniform(10, 300), r.uniform(100, 90000)) +
                             struct.pack('<i', r.choice([-1, 0, 1, 5, 16, 20])) + struct.pack('<hi', r.randrange(0, 50), r.randrange(0, 1 << 16)) +
                             struct.pack('<i', 0))
            else:
                mu.mem_write(e, bytes(0x32))
        blk = bytearray(mu.mem_read(0x1C6EA80, 2 * 0x20E + 0x10))
        for k in range(0, len(blk) - 3, 2):  # no NaN/inf at any 2-aligned float (the second record isn't 4-aligned)
            if (struct.unpack_from('<I', blk, k)[0] >> 23) & 0xFF == 0xFF:
                blk[k:k + 4] = bytes(4)
        mu.mem_write(0x1C6EA80, bytes(blk))
        for o in (0, 0x20E):  # +0x9C: a mode 0x465140 only handles as 0-4 (otherwise it reads uninitialised locals)
            mu.mem_write(0x1C6EA80 + o + 0x9C, struct.pack('<i', r.randrange(0, 5)))
        for o in (0, 0x20E):  # positions inside the map
            mu.mem_write(0x1C6EA80 + o, struct.pack('<fff', r.uniform(2000, 128000), r.uniform(-2000, 2000), r.uniform(2000, 128000)))
        if n and r.random() < 0.5:  # put some of them close to player 1
            px, pz = struct.unpack('<f4xf', bytes(mu.mem_read(0x1C6EA80, 12)))
            for k in range(min(n, 5)):
                ob = struct.unpack('<I', bytes(mu.mem_read(0x1BC07A0 + 4 * k, 4)))[0]
                sp = r.choice([350, 3000])  # within 350, |x| < 400 holds in any facing (auto-aim's cone)
                mu.mem_write(ob, struct.pack('<f', px + r.uniform(-sp, sp)))
                mu.mem_write(ob + 8, struct.pack('<f', pz + r.uniform(-sp, sp)))
        # shots (0x1186BC0: 256 slots of 0x118 bytes, updated by 0x468DD0; impacts by 0x466070)
        px, py, pz = struct.unpack('<fff', bytes(mu.mem_read(0x1C6EA80, 12)))
        shots = bytearray(256 * 0x118)
        for k in range(256):
            if r.random() > 0.12:
                continue
            o = k * 0x118
            F = lambda a, v: shots.__setitem__(slice(o + a, o + a + 4), struct.pack('<f', v))
            N = lambda a, v: shots.__setitem__(slice(o + a, o + a + 4), struct.pack('<i', v))
            for a in range(0, 0x78, 4):
                F(a, r.uniform(-300, 300))
            for a in (0x8A, 0x8E, 0x92, 0xCA, 0xCE, 0xD2, 0xD6, 0xDA, 0xDE):
                F(a, r.choice([0.0, 1.0, r.uniform(-300, 300), r.uniform(0, 3)]))
            for a in (0x9A, 0xAA, 0xAE, 0xB2, 0xBA):
                N(a, r.choice([0, 0, 1, 2, 5, -1, r.randrange(0, 40)]))
            N(0xC6, r.choice([-1, -1, r.randrange(0, 200)]))
            shots[o + 0xE2:o + 0xE4] = struct.pack('<h', r.randrange(-2000, 2000))
            shots[o + 0xEA:o + 0xEC] = struct.pack('<h', r.randrange(-2000, 2000))
            shots[o + 0xF1:o + 0xF8] = bytes(r.choice([0, 0, 1, 2, r.randrange(256)]) for _ in range(7))
            shots[o:o + 12] = struct.pack('<fff', px + r.uniform(-3000, 3000), py + r.uniform(-500, 500), pz + r.uniform(-3000, 3000))
            shots[o + 0x78:o + 0x7E] = struct.pack('<hhh', *[r.randrange(-32768, 32768) for _ in range(3)])
            shots[o + 0x82:o + 0x8A] = struct.pack('<ii', r.choice([1, 1, 2, 5, 30, r.randrange(1, 200)]), r.choice([0, 0, 1]))
            shots[o + 0xA2:o + 0xA6] = struct.pack('<i', r.choice([-1, 0, 1, 5, 15, 16, 20]))
            shots[o + 0xBE:o + 0xC2] = struct.pack('<I', r.choice([0, 0x400, 0x4000, 0x80000, 0x40, r.randrange(1 << 32)]))
            shots[o + 0xCA:o + 0xCE] = struct.pack('<f', r.uniform(1, 200))
            shots[o + 0xE8:o + 0xEC] = struct.pack('<i', r.randrange(0, 5))
            shots[o + 0xEE:o + 0xF0] = struct.pack('<h', r.choice([0, 0, 1, 3]))
            shots[o + 0x7E:o + 0x82] = struct.pack('<I', r.choice([0, ASSETS + 0x390000 + r.randrange(0, 64) * 8]))  # -> angle steps
            for q in range(o, o + 0x118 - 3, 2):  # no NaN/inf floats
                if (struct.unpack_from('<I', shots, q)[0] >> 23) & 0xFF == 0xFF:
                    shots[q:q + 4] = bytes(4)
        # a few shots right on aimable objects with little energy left, so hits and kills happen
        na = struct.unpack('<i', bytes(mu.mem_read(0x1BC888C, 4)))[0]
        live = [k for k in range(256) if struct.unpack_from('<i', shots, k * 0x118 + 0x82)[0]]
        for k in live[:min(4, na)]:
            ob = struct.unpack('<I', bytes(mu.mem_read(0x1BC07A0 + 4 * r.randrange(na), 4)))[0]
            o = k * 0x118
            x, y, z = struct.unpack('<fff', bytes(mu.mem_read(ob, 12)))
            shots[o:o + 12] = struct.pack('<fff', x + r.uniform(-20, 20), y + r.uniform(-20, 20), z + r.uniform(-20, 20))
            shots[o + 0x8A:o + 0x92] = struct.pack('<ff', r.uniform(50, 300), r.uniform(50, 300))  # hit sizes
            shots[o + 0xE8:o + 0xEA] = struct.pack('<h', r.choice([5, 50, 500]))  # damage
            shots[o + 0xA2:o + 0xA6] = struct.pack('<i', r.choice([0, 1, 20]))
            mu.mem_write(ob + 0x34, struct.pack('<i', r.choice([1, 10, 40])))
            mu.mem_write(ob + 0x40, struct.pack('<i', r.choice([0, 0, r.randrange(1, 256)])))  # group (0 = none)
            mu.mem_write(ob + 0x14, struct.pack('<I', 2 | r.choice([0, 0x10, 0x40])))
            mu.mem_write(ob + 0x54, struct.pack('<I', 0))  # no immunity to this shot
            mu.mem_write(ob + 0x3C, struct.pack('<i', r.choice([100, 250, 1000])))  # score for the kill
            mu.mem_write(ob + 0x64, struct.pack('<I', 0))
            shots[o + 0xF8:o + 0xFC] = struct.pack('<I', r.choice([0, 0, 1]))
        if live and na:
            mu.mem_write(0x1BC1BC8, struct.pack('<i', 400))  # object count (kills check the index against it)
            mu.mem_write(0x532088, struct.pack('<i', 0))     # set = shots do no damage
        mu.mem_write(0x1186BC0, bytes(shots))
        mu.mem_write(ASSETS + 0x390000, struct.pack('<%dh' % 512, *[r.randrange(-600, 600) for _ in range(512)]))
    # stage 14: 0x1B33CA0 (a float passed to 0x433090/0x434370 by the behaviours) was 0, which hid an
    # int-to-float conversion of it
    mu.mem_write(0x1B33CA0, struct.pack('<f', r.choice([0.0, r.uniform(-3000, 3000), r.uniform(0, 300)])))
    # stage 14: the current state block's behaviour indices (+0x178 selects entries in the type's
    # parameter block; +0x188/+0x190 step through short tables) kept small, so 0x437EC0 runs
    st0 = struct.unpack('<I', bytes(mu.mem_read(0x1BB6E44, 4)))[0]
    I(st0 + 0x178, r.randrange(0, 5)); I(st0 + 0x188, 2 * r.randrange(0, 3)); I(st0 + 0x190, 2 * r.randrange(0, 3))
    I(st0 + 0x104, r.choice([-1, 0, 0, 1, 5])); I(st0 + 0xF0, r.choice([0, 0, 1, 5])); I(st0 + 0x194, r.choice([0, 1]))
    I(st0 + 0x18C, r.choice([1, 2, 5]))
    I(0x1BC0284, r.choice([0x1A, 0x1B, 5, 8, r.randrange(0, 0x40)]))
    I(ASSETS + 0x3A0000 + 0x200, r.choice([0, 1, 1, 2]))
    for k in range(5):  # 0x437EC0: sequence numbers, negative or >= 0x400 to pick a neighbouring object
        I(ASSETS + 0x3A0000 + 0x19C + 4 * k, r.choice([r.randrange(0, 0x200), -r.randrange(0x400, 0x1000), r.randrange(0x400, 0xC00), -r.randrange(1, 0x200)]))
    # stage 14 b2: a camera path (cam.dta, 0x24-byte nodes at 0x1BC3C60, count 0x1BC2C18) with sane
    # positions, angles and flags, so 0x405540/0x406110 run instead of reading past the table
    ncam = r.randrange(1, 12)
    I(0x1BC2C18, ncam)
    for k in range(ncam):
        nb = 0x1BC3C60 + k * 0x24
        mu.mem_write(nb, struct.pack('<fffi', r.uniform(1000, 120000), r.uniform(-3000, 3000), r.uniform(1000, 120000), r.randrange(0, 4000)))
        mu.mem_write(nb + 0x10, struct.pack('<hhhhhhhh', r.randrange(-30000, 30000), r.randrange(-30000, 30000), r.randrange(0, 0x10000) - 0x8000,
                                            r.randrange(0, 4000), r.randrange(-30000, 30000), r.randrange(-30000, 30000),
                                            r.choice([0, 1, 4, 5, 0x80]), r.randrange(1, 400)))
    I(0x1F27544, r.randrange(0, ncam))
    # stage 14: the live-object list obj_UpdateAll walks (0x1BC1BE0, count 0x1C0A6C4; 0x1B89E00[i] >= 16
    # means active), objects of every special type, with state blocks whose scripts only yield
    if r.random() < 0.7:
        n = r.choice([1, 3, 10, 25])
        I(0x1C0A6C4, n)
        mu.mem_write(ASSETS + 0x3B0000, struct.pack('<64H', *([1] * 63 + [0])))
        for k in range(n):
            ob = 0x1B8AE20 + r.randrange(16, 300) * 0xB0
            st = 0x1B48940 + r.randrange(1, 60) * 0x204
            I(0x1BC1BE0 + 4 * k, ob)
            I(0x1B89E00 + 4 * k, r.choice([0, 16, 20, 100, r.randrange(0, 200)]))
            I(ob + 0x0C, st)
            I(ob + 0x34, r.choice([0, 1, 50, 30000, r.randrange(1, 500)]))
            I(ob + 0x68, r.choice([0, 1, 2, 3, 8, 25, 41, 100, 101, 102, r.randrange(5, 0x35), r.randrange(5, 0x35)]))
            I(ob + 0x10, r.choice([0, 2, 4, 0x8000, 0x20000000, 0x400, 0x800, r.randrange(1 << 32)]) & ~0x20000)
            I(ob + 0x64, r.choice([0, 0, 1, 5]))
            I(ob + 0x98, r.choice([0, 1, 3]))
            mu.mem_write(ob, struct.pack('<fff', r.uniform(2000, 128000), r.uniform(-2000, 2000), r.uniform(2000, 128000)))
            I(st + 0x84, ASSETS + 0x3B0000); I(st + 0x88, ASSETS + 0x3B0000 + 128)
            I(st + 0x90, ASSETS + 0x3B0000 + 2 * r.randrange(0, 60)); I(st + 0xC4, r.choice([0, 1, -1]))
            I(st + 0x15C, r.choice([0, 1, 2, 6, 9, 0x12, 0x13, 0x14, r.randrange(0, 0x20)]))
            I(st + 0x104, r.choice([-1, 0, 1, 5]))
            for o, v in ((0x48, r.uniform(0, 200000)), (0x50, r.uniform(0, 200000)), (0x54, r.uniform(0, 200000)), (0x5C, r.uniform(0, 200000))):
                mu.mem_write(st + o, struct.pack('<f', v))


def no_nans():
    """Clears NaN/inf and huge-float bit patterns (at 4-byte alignment) from the game data (0x1100000 to the end of the image):
    the converted C treats NaN comparisons as ordered and the original doesn't (see NOTES), and real
    play has no NaNs, so random NaNs only make noise."""
    lo, hi = 0x1100000, min(0x2200000, cs.HI)
    b = np.frombuffer(bytes(mu.mem_read(lo, hi - lo)), dtype=np.uint8).copy()
    for off in (0,):  # 4-byte alignment only: at 2 it would cut pointers in half (player records and
                      # shots, which aren't 4-aligned, are scrubbed at 2 where they are built)
        w = b[off:off + (len(b) - off) // 4 * 4].view('<u4')
        bad = ((w >> 23) & 0xFF) >= 0xA0  # NaN/inf, and |x| >= 2^33 (overflows the C's floats and the
                                          # original's double registers differently; real data is far smaller)
        if bad.any():
            w[bad] = 0
    mu.mem_write(lo, b.tobytes())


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
        watch = [int(x, 16) for x in os.environ.get('FN_WATCH', '').split(',') if x]
        hk = hk2 = None
        if watch:  # FN_WATCH=addr,...: print every write to these addresses (eip, size, value)
            from unicorn import UC_HOOK_MEM_WRITE
            def wr(uc, access, a, size, value, _):
                if any(a <= w < a + size for w in watch):
                    print('   write %#x size %d value %#x at eip %#x' % (a, size, value & 0xFFFFFFFF, uc.reg_read(UC_X86_REG_EIP)))
            hk = mu.hook_add(UC_HOOK_MEM_WRITE, wr)
        if os.environ.get('FN_WTRACE'):  # FN_WTRACE=prefix: write each run's data writes to prefix.<n>
            from unicorn import UC_HOOK_MEM_WRITE
            run.n = getattr(run, 'n', 0) + 1
            wf = open('%s.%d' % (os.environ['FN_WTRACE'], run.n), 'w', buffering=1)
            def wt(uc, access, a, size, value, _):
                if 0x400000 <= a < 0x2200000:
                    wf.write('%#x %d %#x eip=%#x\n' % (a, size, value & ((1 << (8 * size)) - 1), uc.reg_read(UC_X86_REG_EIP)))
            hk = mu.hook_add(UC_HOOK_MEM_WRITE, wt)
        if os.environ.get('FN_RTRACE'):  # FN_RTRACE=prefix:lo:hi: reads by code in [lo,hi) to prefix.<n> (first 3000)
            from unicorn import UC_HOOK_MEM_READ
            pre, lo, hi = os.environ['FN_RTRACE'].split(':')
            lo, hi = int(lo, 16), int(hi, 16)
            run.m = getattr(run, 'm', 0) + 1
            rf = open('%s.%d' % (pre, run.m), 'w', buffering=1)
            cnt = [0]
            def rt(uc, access, a, size, value, _):
                e = uc.reg_read(UC_X86_REG_EIP)
                if lo <= e < hi and cnt[0] < 3000:
                    cnt[0] += 1
                    rf.write('%#x %d %s eip=%#x\n' % (a, size, bytes(uc.mem_read(a, size)).hex(), e))
            hk3 = mu.hook_add(UC_HOOK_MEM_READ, rt)
        stubs = dict((int(x.split(':')[0], 16), int(x.split(':')[1], 0)) for x in os.environ.get('FN_STUB', '').split(',') if x)
        hk4 = None
        if stubs:  # FN_STUB=addr:value,...: the function at addr returns value at once (cdecl), in both runs
            from unicorn import UC_HOOK_CODE
            from unicorn.x86_const import UC_X86_REG_ESP, UC_X86_REG_EAX
            def st(uc, a, size, _):
                if a in stubs:
                    sp = uc.reg_read(UC_X86_REG_ESP)
                    ret = struct.unpack('<I', bytes(uc.mem_read(sp, 4)))[0]
                    uc.reg_write(UC_X86_REG_EAX, stubs[a])
                    uc.reg_write(UC_X86_REG_ESP, sp + 4)
                    uc.reg_write(UC_X86_REG_EIP, ret)
            hk4 = mu.hook_add(UC_HOOK_CODE, st)
        calls = [int(x, 16) for x in os.environ.get('FN_CALLS', '').split(',') if x]
        if calls:  # FN_CALLS=addr,...: print the first 5 stack arguments (and the floats they point at) on entry
            from unicorn import UC_HOOK_CODE
            from unicorn.x86_const import UC_X86_REG_ESP, UC_X86_REG_EAX
            def cc(uc, a, size, _):
                if a in calls:
                    sp = uc.reg_read(UC_X86_REG_ESP)
                    av = struct.unpack('<5I', bytes(uc.mem_read(sp + 4, 20)))
                    ex = ''
                    try:
                        ex = ' *a0=' + ','.join('%.6g' % f for f in struct.unpack('<3f', bytes(uc.mem_read(av[0], 12))))
                        ex += ' *a1=' + ','.join('%d' % h for h in struct.unpack('<3h', bytes(uc.mem_read(av[1], 6))))
                    except Exception:
                        pass
                    dep = (8 - (uc.reg_read(UC_X86_REG_FPSW) >> 11 & 7)) & 7
                    print('   call %#x args %s%s x87depth %d eax %#x' % (a, ' '.join('%#x' % v for v in av), ex, dep, uc.reg_read(UC_X86_REG_EAX)))
            hk2 = mu.hook_add(UC_HOOK_CODE, cc)
        saved = [(rg, 0x5EED0000 + k * 0x111) for k, rg in enumerate((UC_X86_REG_EBX, UC_X86_REG_ESI, UC_X86_REG_EDI, UC_X86_REG_EBP))]
        for rg, v in saved:  # callee-saved registers must come back unchanged
            mu.reg_write(rg, v)
        from unicorn.x86_const import UC_X86_REG_ECX
        mu.reg_write(UC_X86_REG_ECX, getattr(run, 'ecx', 0))  # the same entry ecx for both versions (0x43B120 uses it)
        try:
            eax = call(addr, *raw)
        finally:
            for h in (hk, hk2, locals().get('hk3'), hk4):
                if h is not None:
                    mu.hook_del(h)
        if mu.reg_read(UC_X86_REG_EIP) != RET:
            return ('ERR', 'did not finish (eip %#x)' % mu.reg_read(UC_X86_REG_EIP))
        bad = [n for (rg, v), n in zip(saved, ('ebx', 'esi', 'edi', 'ebp')) if mu.reg_read(rg) != v]
        if bad:  # e.g. a stack array too small for what a callee writes, overwriting the saved ebp
            return ('ERR', 'callee-saved register(s) changed: %s' % ' '.join(bad))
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
        return ('ERR', '%s at eip %#x' % (e, mu.reg_read(UC_X86_REG_EIP)))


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
both_err = {}; perr = {}; poked = 0
for cname, mine in sorted(names.items()):
    gname = 'FUN_' + cname[3:] if cname.startswith('fn_') else cname[:-3]
    if gname not in protos or (only and gname not in only and cname not in only):
        continue
    orig, proto = protos[gname]
    ret, ps = params_of(proto)
    # 0x43A150's argument: a choice table, reached from 0x43B120's per-type tables (0x498FA8-0x4992A8; 0x14-byte
    # entries, table pointers at +0xC and +0x10), as its six callers in 0x43B420-0x43B7D0 pass it
    CHOICE_TABLES = []
    for _t in [(b, t) for b in (0x498FA8, 0x499068, 0x499128, 0x4991E8, 0x4992A8) for t in range(48)]:
        _tb = struct.unpack('<I', bytes(mu.mem_read(_t[0] + 4 * _t[1], 4)))[0]
        if 0x480000 < _tb < 0x4D0000:
            for _j in range(50):
                for _k in (0, 1):
                    _q = struct.unpack('<I', bytes(mu.mem_read(_tb + _j * 0x14 + 0xC + 4 * _k, 4)))[0]
                    if 0x480000 < _q < 0x4D0000 and _q not in CHOICE_TABLES:
                        CHOICE_TABLES.append(_q)
    CAMERA_FNS = {'FUN_00406110', 'FUN_00405140', 'FUN_004058e0', 'FUN_00405f90', 'FUN_00405850'}
    for t in range(int(os.environ.get("FN_FROM", "0")), trials):
        r = random.Random(orig * 1000 + t)
        cs.setup(r)
        for ga, gn in gl.get(gname, []):  # zeros hide float/int mix-ups (0 has the same bits as 0.0)
            if r.random() < 0.6:
                v = struct.pack('<f', r.choice([r.uniform(-1000, 1000), r.uniform(0, 5), r.uniform(1e4, 3e4)]))
                mu.mem_write(ga, v[:gn])
        args = [('i', r.choice([0, 1])) if k in pidx.get(gname, ()) else arg(r, p) for k, p in enumerate(ps)]
        if gname == 'FUN_0043a150' and r.random() < float(os.environ.get('FN_REALTAB', '0.85')):  # the game's own choice tables (stage 14 b2)
            args[0] = ('i', r.choice(CHOICE_TABLES))
        elif gname == 'FUN_0043a150' and r.random() < float(os.environ.get('FN_SYNTAB', '0.5')):
            # a made-up table using every action (the game's own rarely use 7 and 14)
            _e = []
            for _ in range(r.randint(1, 4)):
                _e += [r.randint(1, 100), r.randrange(-5, 50), r.choice(range(15)) | (0x80 if r.random() < 0.1 else 0)]
                _e += [r.randrange(-50, 300) for _ in range(4)]
            mu.mem_write(SCR + 0xA00, struct.pack('<%dh' % (len(_e) + 1), *(_e + [-1])))
            args[0] = ('i', SCR + 0xA00)
            _tp = struct.unpack('<I', bytes(mu.mem_read(0x1B358C0, 4)))[0]
            if 0x400000 <= _tp < 0x2200000 and r.random() < 0.6:  # the type's range scale (case 14)
                mu.mem_write(_tp + 0x130, struct.pack('<f', r.uniform(1, 3000)))
            _st = struct.unpack('<I', bytes(mu.mem_read(0x1BB6E44, 4)))[0]
            if 0x400000 <= _st < 0x2200000:  # its area (x0, z0, x1, z1 at +0x48/+0x50/+0x54/+0x5C), around the object
                _ob = struct.unpack('<I', bytes(mu.mem_read(0x1B89154, 4)))[0]
                _x, _z = (struct.unpack('<f', bytes(mu.mem_read(_ob + o, 4)))[0] for o in (0, 8)) if 0x400000 <= _ob < 0x2200000 else (5e4, 5e4)
                _w = r.choice([100, 2000, 20000])
                for o, v in ((0x48, _x - r.uniform(0, _w)), (0x50, _z - r.uniform(0, _w)), (0x54, _x + r.uniform(0, _w)), (0x5C, _z + r.uniform(0, _w))):
                    mu.mem_write(_st + o, struct.pack('<f', v))
        assets(r)
        run.ecx = struct.unpack('<I', bytes(mu.mem_read(0x1BB6E44, 4)))[0]  # as obj_UpdateAll has it when calling 0x43B120
        _obj = lambda: 0x1B8AE20 + r.randrange(0, 300) * 0xB0
        _sta = lambda: 0x1B48940 + r.randrange(1, 60) * 0x204
        if gname == 'FUN_0042fa00':  # (object, state block, level type): the area an object starts in
            args = [('i', _obj()), ('i', _sta()), ('i', r.choice([8, 0x15, 0x1C, 0x2A, 0x2C, 0x2D, 0x2E, r.randrange(0, 0x40)]))]
        if gname == 'FUN_00466070':  # (shot/object record, owner, impact type 0-0x27, position)
            args = [('i', _obj()), ('i', r.choice([0, 1, r.randrange(0, 0x40)])), ('i', r.randrange(0, 0x28)), ('i', SCR + 0x900)]
            mu.mem_write(SCR + 0x900, struct.pack('<fff', r.uniform(2000, 128000), r.uniform(-2000, 2000), r.uniform(2000, 128000)))
        if gname == 'fx_Spawn':  # (position, angles, shot type, owner, angle offset)
            mu.mem_write(SCR + 0x900, struct.pack('<fff', r.uniform(2000, 128000), r.uniform(-2000, 2000), r.uniform(2000, 128000)))
            mu.mem_write(SCR + 0x910, struct.pack('<3h', *[r.randrange(-32768, 32768) for _ in range(3)]))
            args = [('i', SCR + 0x900), ('i', SCR + 0x910), ('i', r.choice([0x85, 0x87, r.randrange(0, 0xA0)])),
                    ('i', r.choice([0, 1, r.randrange(0, 0x40)])), ('i', r.randrange(0, 0x30))]
        if gname in ('FUN_0046ef00', 'FUN_0046efb0', 'FUN_0046f0a0'):  # debris: (model index, position, angles)
            mu.mem_write(SCR + 0x900, struct.pack('<fff', r.uniform(2000, 128000), r.uniform(-2000, 2000), r.uniform(2000, 128000)))
            mu.mem_write(SCR + 0x910, struct.pack('<3h', *[r.randrange(-32768, 32768) for _ in range(3)]))
            args = [('i', r.randrange(0, 0x800)), ('i', SCR + 0x900), ('i', SCR + 0x910)]
        if gname == 'FUN_00432c30':  # (object)
            args = [('i', _obj())]
        _cob = struct.unpack('<I', bytes(mu.mem_read(0x1B89154, 4)))[0]
        _cst = struct.unpack('<I', bytes(mu.mem_read(0x1BB6E44, 4)))[0]
        if gname in ('FUN_0043c540', 'FUN_0043d6a0') and 0x400000 <= _cob < 0x2200000:
            mu.mem_write(_cob + 0x20, struct.pack('<i', r.randrange(0, 64)))  # indexes the float table 0x1B2D320
        if gname == 'FUN_0043b120' and 0x400000 <= _cst < 0x2200000 and r.random() < 0.3:
            mu.mem_write(_cst + 0x40, struct.pack('<f', r.uniform(-500, 0)))  # energy below every threshold
        if gname == 'FUN_0043d290' and 0x400000 <= _cst < 0x2200000:
            mu.mem_write(_cst + 0xE0, struct.pack('<ii', *[r.choice([-1, r.randrange(0, 0x800)]) for _ in range(2)]))
        if gname in CAMERA_FNS and r.random() < 0.8:
            # stage 14 b2: a real camera path state, as the game has it: the original path start
            # (0x405540, from a point, at the nearest node or a given one), then some original updates
            mu.mem_write(SCR + 0x800, struct.pack('<fff', r.uniform(1000, 120000), r.uniform(-3000, 3000), r.uniform(1000, 120000)))
            ncam = struct.unpack('<i', bytes(mu.mem_read(0x1BC2C18, 4)))[0]
            run(0x405540, [('i', SCR + 0x800), ('i', r.choice([-1, r.randrange(0, max(ncam, 1))]))], 'void')
            for _ in range(r.choice([0, 1, 3, 10, 40])):
                run(0x406110, [], 'void')
        no_nans()
        # the stack below the call gets fresh garbage, the same for both versions (the original
        # reads slots it never wrote in places, e.g. 0x43A150; stage 14 b2)
        mu.mem_write(0x30000000 - 0x9000, r.randbytes(0x8000) if r.random() < 0.5 else bytes(0x8000))
        stack = bytes(mu.mem_read(0x30000000 - 0x9000, 0x8000))
        state = cs.snap()
        a = run(orig, args, ret)
        mu.mem_write(cs.LO, state.tobytes())
        mu.mem_write(0x30000000 - 0x9000, stack)
        b = run(mine, args, ret)
        tested += 1
        ea, eb = isinstance(a[0], str), isinstance(b[0], str)
        if ea or eb:
            if ea and eb:
                if os.environ.get('FN_WHY') == '2' or (os.environ.get('FN_WHY') and gname not in both_err):
                    print('%s trial %d: both failed: %s' % (gname, t, a[1]))
                both_err[gname] = both_err.get(gname, 0) + 1
                continue
            bad += 1
            print('%s trial %d: one version failed: orig=%s mine=%s' % (gname, t, a[1] if ea else 'ok',
                                                                       b[1] if eb else 'ok'))
            break
        diff = (a[0] != b[0]).nonzero()[0]
        for rg in os.environ.get('FN_IGNORE', '').split(','):  # FN_IGNORE=lo:hi,...: data that may differ
            if rg:                                              # (e.g. visual particles fed uninitialised stack)
                lo, hi = (int(x, 16) - cs.LO for x in rg.split(':'))
                diff = diff[(diff < lo) | (diff >= hi)]
        if len(diff) or a[1] != b[1] or a[2] != b[2]:
            bad += 1
            what = ['0x%x' % (cs.LO + d) for d in diff[:6]]
            if a[1] != b[1]:
                what.append('eax %s/%s' % (a[1], b[1]))
            if a[2] != b[2]:
                what.append('st0' if a[2][1] == b[2][1] else 'x87 stack: orig %s, mine %s' % (a[2][1], b[2][1]))
            print('%s trial %d diff at %s' % (gname, t, what))
            break
        # again with some of the globals it reads, and found 0, set (see zeros_read in check_scr.py)
        npk = int(os.environ.get('FN_POKES', '2'))
        if npk:
            mu.mem_write(cs.LO, state.tobytes())
            mu.mem_write(0x30000000 - 0x9000, stack)
            zs = cs.zeros_read(lambda: run(orig, args, ret))
            stop = False
            for k in range(npk if zs else 0):
                mu.mem_write(cs.LO, state.tobytes())
                cs.poke(random.Random(t * 10 + k), zs)
                st2 = cs.snap()
                mu.mem_write(0x30000000 - 0x9000, stack)
                a = run(orig, args, ret)
                mu.mem_write(cs.LO, st2.tobytes())
                mu.mem_write(0x30000000 - 0x9000, stack)
                b = run(mine, args, ret)
                ea, eb = isinstance(a[0], str), isinstance(b[0], str)
                if ea and eb:
                    perr[gname] = perr.get(gname, 0) + 1
                    continue
                poked += 1
                diff = [] if ea or eb else (a[0] != b[0]).nonzero()[0]
                if ea or eb or len(diff) or a[1] != b[1] or a[2] != b[2]:
                    bad += 1
                    print('%s trial %d poked: %s' % (gname, t, 'one failed: %s / %s' % (a[1] if ea else 'ok', b[1] if eb else 'ok') if ea or eb else
                          'diff at %s eax %s/%s st0 %s/%s' % (['0x%x' % (cs.LO + d) for d in diff[:6]], a[1], b[1], a[2], b[2])))
                    stop = True
                    break
            if stop:
                break
print('function trials %d problems %d crashed in both (not compared): %s' % (tested, bad, both_err))
print('with globals set: %d compared, crashed in both: %s' % (poked, perr))
sys.exit(1 if bad else 0)
