"""Hand fixes applied after tools/g2c2.py for src/game/game_b12.c (stage 12 batch 2)."""
import sys
p = sys.argv[1]
s = open(p).read()
R = [
    # (0x43C6C0's raw copies are now done by g2c2's MOV4 rule)
    # 0x46B230: a float squared stored into an int slot keeps its bits (no __ftol)
    ('piVar2[8] = (int)(param_3 * param_3);', 'piVar2[8] = (int)F2U((float)(param_3 * param_3));'),
]
# 0x435ED0: the two distances it compares stay in x87 registers (one gets an integer added), so doubles
i = s.index('/* 0x435ED0 '); j = s.index('\n}\n', i)
f = s[i:j]
assert '  float fVar2;\n  float fVar3;\n' in f
s = s[:i] + f.replace('  float fVar2;\n  float fVar3;\n', '  double fVar2;\n  double fVar3;\n', 1) + s[j:]
for a, b in R:
    if a not in s:
        sys.exit('fix not found: ' + a)
    s = s.replace(a, b)
open(p, 'w').write(s)
