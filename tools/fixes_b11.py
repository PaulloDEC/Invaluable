"""Hand fixes applied after tools/g2c2.py for src/game/game_b11.c (stage 12 batch 1)."""
import sys
p = sys.argv[1]
s = open(p).read()
R = [
    # 0x41A4B0: player positions copied into objects are floats (raw bits in Ghidra's int view)
    ('fVar2 = (float)piVar4[-0x1a] - _DAT_00487868;', 'fVar2 = U2F(piVar4[-0x1a]) - _DAT_00487868;'),
    # 0x40E930: float tables
    ('(&DAT_01e1ff20)[local_4] = fVar1;', '((float *)&DAT_01e1ff20)[local_4] = fVar1;'),
    ('(&DAT_01d2cfe0)[local_4] = fVar1;', '((float *)&DAT_01d2cfe0)[local_4] = fVar1;'),
    ('puVar2[0x400] = fVar1 * (float)_DAT_00487650;', 'puVar2[0x400] = F2U((float)(fVar1 * _DAT_00487650));'),
    # 0x40F960: a frame counter Ghidra mistook for a float
    ('DAT_0049d464 = (float)((int)DAT_0049d464 + 1);\n  if (DAT_0049d464 == 0.0) {', 'GVAR(int, 0x49D464) = GVAR(int, 0x49D464) + 1;\n  if (GVAR(int, 0x49D464) == 0) {'),
    ('DAT_0049d464 = U2F(1U);', 'GVAR(int, 0x49D464) = 1;'),
    # (since batch 2, g2c2 does these itself: float stores into integer-typed globals keep the bits)
]
for a, b in R:
    if a not in s:
        sys.exit('fix not found: ' + a)
    s = s.replace(a, b)
open(p, 'w').write(s)
