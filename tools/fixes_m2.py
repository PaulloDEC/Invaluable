"""Hand fixes for port milestone 2 (src/game/game_m2.c): the 8 functions the logic needs.

usage: python3 tools/fixes_m2.py --ghidra /tmp/m2_out.c   (before g2c2)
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


if sys.argv[1] != '--ghidra':
    p = sys.argv[1]
    s = open(p).read()

    def in_func(addr, a, b, count=1):
        global s
        i = s.index('/* %s ' % addr); j = s.index('\n}\n', i)
        f = s[i:j]
        if f.count(a) != count:
            sys.exit('fix in %s found %d times (want %d): %s' % (addr, f.count(a), count, a))
        s = s[:i] + f.replace(a, b) + s[j:]

    # 0x4560B0 (pick-ups): each pick-up's handler is a code pointer in its record
    in_func('0x4560B0', '(*(code *)pfVar8[2])();', '((code *)(uintptr_t)F2U(pfVar8[2]))();')
    # 0x4219A0: d3d_Clear (0x456DF0) takes one argument, pushed from 0x536A8C (0x421A5D); Ghidra had it
    # as taking none
    in_func('0x4219A0', 'd3d_Clear();', '((void (__cdecl *)(int))0x456DF0)(GVAR(int, 0x536A8C));')
    # 0x41AF80 (the players' height step): the ground height from map_QueryCell is stored as a raw
    # copy into the integer-typed record word (the player's y)
    in_func('0x41AF80', 'piVar3[-0x50] = (int)DAT_01c2c294;', 'piVar3[-0x50] = (int)F2U(DAT_01c2c294);')
    # 0x462720 (text): the colour is packed into an int (esi at 0x4628B8) and stored as the bits of a
    # float-typed vertex field, not converted
    in_func('0x462720', 'fVar11 = FILD(((uVar12 << 8 | uVar9) << 8 | uVar7));', 'fVar11 = U2F((uVar12 << 8 | uVar9) << 8 | uVar7);')
    open(p, 'w').write(s)
    sys.exit(0)

p = sys.argv[2]
s = open(p).read()
# 0x4219A0 (the frame render): 0x456D60 gets three ints (the fog/background colour); Ghidra joined
# two of them into a 64-bit value
f = '// ===== 004219a0'
s = in_block(s, f, '  undefined8 uVar7;\n', '  int c60c_;\n  int c610_;\n')
s = in_block(s, f, '    uVar7 = CONCAT44(iVar5,iVar4);\n', '    c60c_ = iVar4;\n    c610_ = iVar5;\n')
s = in_block(s, f, '    uVar7 = CONCAT44(uVar2,uVar2);\n', '    c60c_ = uVar2;\n    c610_ = uVar2;\n')
s = in_block(s, f, 'FUN_00456d60(uVar2,(byte)uVar7,(uint)((ulonglong)uVar7 >> 0x20));',
             'FUN_00456d60(uVar2,(byte)c60c_,(uint)c610_);')
# 0x462720: 0x42E470 returns a byte with eax cleared first (xor eax,eax; mov al,[ecx]), so the
# upper bytes are 0
f = '// ===== 00462720'
for v in ('extraout_var', 'extraout_var_00', 'extraout_var_01'):
    s = in_block(s, f, 'CONCAT31(%s,uVar6)' % v, '(uint)(byte)uVar6')
    s = in_block(s, f, '  undefined3 %s;\n' % v, '')
open(p, 'w').write(s)
