"""Hand fixes applied after tools/g2c2.py for src/game/game_b12.c (stage 12 batch 2)."""
import sys
p = sys.argv[1]
s = open(p).read()
R = [
    # 0x43C6C0: object position copied from the object table is a raw 4-byte copy
    ('*DAT_01b89154 = (&DAT_01b8ad70)[DAT_01bc0264 * 0x2c];', '*(int *)DAT_01b89154 = (&DAT_01b8ad70)[DAT_01bc0264 * 0x2c];'),
    ('DAT_01b89154[2] = (&DAT_01b8ad78)[iVar1 * 0x2c];', '((int *)DAT_01b89154)[2] = (&DAT_01b8ad78)[iVar1 * 0x2c];'),
    # 0x46B230: a float squared stored into an int slot keeps its bits (no __ftol)
    ('piVar2[8] = (int)(param_3 * param_3);', 'piVar2[8] = (int)F2U((float)(param_3 * param_3));'),
]
for a, b in R:
    if a not in s:
        sys.exit('fix not found: ' + a)
    s = s.replace(a, b)
open(p, 'w').write(s)
