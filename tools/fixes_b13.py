"""Hand fixes applied after tools/g2c2.py for src/game/game_b13.c (stage 13 batch 1)."""
import re, sys
p = sys.argv[1]
s = open(p).read()

def in_func(addr, a, b, count=1):
    global s
    i = s.index('/* %s ' % addr); j = s.index('\n}\n', i)
    f = s[i:j]
    if f.count(a) != count:
        sys.exit('fix in %s found %d times (want %d): %s' % (addr, f.count(a), count, a))
    s = s[:i] + f.replace(a, b) + s[j:]

# game_UpdatePlayers: FUN_00405540's second argument is push -1 (Ghidra shows the bits as a float)
in_func('0x41E9F0', 'FUN_00405540(pfVar1,-NAN);', 'FUN_00405540(pfVar1,-1);')
in_func('0x41E9F0', 'FUN_00405540(&DAT_01c6eaa4,-NAN);', 'FUN_00405540(&DAT_01c6eaa4,-1);')
# game_UpdatePlayers: map_GetHeightByte on a copy of the player's position with x or z moved
# (a stack vector at esp+0x1c; Ghidra kept x and z in fVar31/fVar32 and lost y)
in_func('0x41E9F0', '  float fVar31;\n', '  float fVar31;\n  float hv_[3];\n')
for c in ('_DAT_00487868', '_DAT_004879fc'):
    in_func('0x41E9F0', 'fVar32 = *(float *)((int)&DAT_01c6ea88 + iVar20) - %s;\n        uVar15 = map_GetHeightByte((float *)&stack0xffffff7c);' % c,
            'fVar32 = *(float *)((int)&DAT_01c6ea88 + iVar20) - %s;\n        MOV4(hv_[0], fVar31); MOV4(hv_[1], pfVar1[1]); hv_[2] = fVar32;\n        uVar15 = map_GetHeightByte(hv_);' % c)
in_func('0x41E9F0', 'MOV4(fVar31, *(float *)((int)&DAT_01c6ea88 + iVar20));\n        uVar15 = map_GetHeightByte((float *)&stack0xffffff7c);',
        'MOV4(fVar31, *(float *)((int)&DAT_01c6ea88 + iVar20));\n        hv_[0] = fVar32; MOV4(hv_[1], pfVar1[1]); MOV4(hv_[2], fVar31);\n        uVar15 = map_GetHeightByte(hv_);', count=2)
# FUN_00405540's second parameter is an int (an index; -1 = nearest), not a float
a = '#define FUN_00405540 ((void (__cdecl *)(float *, float))0x405540)'
assert a in s
s = s.replace(a, '#define FUN_00405540 ((void (__cdecl *)(float *, int))0x405540)')
# game_UpdatePlayers: the two co-op resets test the player index ([esp+0x20] at 0x4203C1: player 1
# clears player 2's +0x40/+0xC8 when player 2's +0xE8 is set, and player 2 does the same to
# player 1), not the "controls frozen" flag
# (found with demo_check --diff on a 2-player demo, stage 14)
in_func('0x41E9F0', '          if ((!bVar11) && (DAT_01c6ed76 != 0)) {', '          if ((puVar30 == (undefined4 *)0x0) && (DAT_01c6ed76 != 0)) {')
in_func('0x41E9F0', '          if ((bVar11) && (DAT_01c6eb68 != 0)) {', '          if ((puVar30 == (undefined4 *)0x1) && (DAT_01c6eb68 != 0)) {')
open(p, 'w').write(s)
