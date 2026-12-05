"""Hand fixes for stage 14 batch 2 (src/game/game_b14b.c).

usage: python3 tools/fixes_b14b.py --ghidra /tmp/b14b_out.c   (before g2c2)
       python3 tools/fixes_b14b.py src/game/game_b14b.c        (after g2c2)
"""
import sys


def in_block(s, start, a, b, count=1):
    i = s.index(start)
    j = s.find('\n// ===== ', i + 5)
    j = len(s) if j < 0 else j
    blk = s[i:j]
    if blk.count(a) != count:
        sys.exit('fix in %s found %d times (want %d): %s' % (start, blk.count(a), count, a))
    return s[:i] + blk.replace(a, b) + s[j:]


if sys.argv[1] == '--ghidra':
    p = sys.argv[2]
    s = open(p).read()
    # 0x434370: x (0x487B04 - param_2) stays in st(0) across both ftol calls (fld st(0) / fld [p2]
    # before them), so Ghidra's reloads from extraout_ST0 are no-ops
    for a in ('      x = extraout_ST0;\n', '      x = extraout_ST0_00;\n', '  float10 extraout_ST0;\n', '  float10 extraout_ST0_00;\n'):
        s = in_block(s, '// ===== 00434370', a, '')
    open(p, 'w').write(s)
    sys.exit(0)

p = sys.argv[1]
s = open(p).read()


def in_func(addr, a, b, count=1):
    global s
    i = s.index('/* %s ' % addr); j = s.index('\n}\n', i)
    f = s[i:j]
    if f.count(a) != count:
        sys.exit('fix in %s found %d times (want %d): %s' % (addr, f.count(a), count, a))
    s = s[:i] + f.replace(a, b) + s[j:]


# 0x4058E0: the low word of the object's +0x24 field (pushed as a word argument)
in_func('0x4058E0', 'SUB42(pfVar2[9],0)', '(uint16_t)F2U(pfVar2[9])', 2)
open(p, 'w').write(s)
# 0x405540: the path's start angles are three words at [esp+0x10] (0, yaw, 0): the yaw is stored as
# bits (mov [esp+0x12], ax; si = 0), not converted to a float (g2c2 warned: 3 FILD casts, 2 filds)
s = open(p).read()
in_func('0x405540', '(*(float *)(frame_c + 0)) = FILD(((uint)(ushort)(&DAT_01bc3c72)[(int)DAT_01f27544 * 0x12] << 0x10));',
        '(*(uint32_t *)(frame_c + 0)) = ((uint)(ushort)(&DAT_01bc3c72)[(int)DAT_01f27544 * 0x12] << 0x10);')
open(p, 'w').write(s)
