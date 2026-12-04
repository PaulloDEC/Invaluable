"""Hand fixes applied after tools/g2c2.py for src/game/game_b13b.c (stage 13 batch 2)."""
import sys
p = sys.argv[1]
s = open(p).read()


def in_func(addr, a, b, count=1):
    global s
    i = s.index('/* %s ' % addr); j = s.index('\n}\n', i)
    f = s[i:j]
    if f.count(a) != count:
        sys.exit('fix in %s found %d times (want %d): %s' % (addr, f.count(a), count, a))
    s = s[:i] + f.replace(a, b) + s[j:]


# 0x434FB0: Ghidra uses local_28 (a stack slot the original reuses) both as a pointer and as a
# float (a z difference); the float gets its own variable
in_func('0x434FB0', '  undefined4 *local_28;\n', '  undefined4 *local_28;\n  float dz_;\n')
in_func('0x434FB0', 'local_28 = (undefined4 *)(fVar6 - pfVar7[2]);', 'dz_ = fVar6 - pfVar7[2];')
in_func('0x434FB0', 'if (((uint)local_28 & 0x80000000) != 0) {', 'if ((F2U(dz_) & 0x80000000) != 0) {')
in_func('0x434FB0', 'local_28 = (undefined4 *)ABS(FCAST(local_28));', 'dz_ = ABS(dz_);')
in_func('0x434FB0', '(FCAST(local_28) < fVar9)', '(dz_ < fVar9)')
open(p, 'w').write(s)
