"""Hand fixes for stage 15 batch 1 (src/game/game_b15.c).

usage: python3 tools/fixes_b15.py src/game/game_b15.c        (after g2c2)
"""
import re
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


# 0x466070: local_30/local_2c share a stack slot between angle words and a position (the compiler
# reuses it). Where a statement does float arithmetic on the slot, it is a float there.
out, n = [], 0
for line in s.split('\n'):
    m = re.match(r'\s*\(\*\(undefined4 \*\)\((frame_\d+) \+ \d+\)\) = (.*);$', line)
    if m and re.search(r'FILD\(|_DAT_004[89]|\(\*\(float \*\)', m.group(2)) and 'F2U(' not in m.group(2):
        line = re.sub(r'\(\*\(undefined4 \*\)\((frame_\d+ \+ \d+)\)\)', r'(*(float *)(\1))', line)
        n += 1
    out.append(line)
s = '\n'.join(out)
if n != 24:
    sys.exit('0x466070 float slots: %d statements (want 24)' % n)
# the random scatter added to the position is fild + fadd + fstp (0x468486-0x4684DD); g2c2's rule for
# an integer slot assigned a FILD made it an integer sum
for k in (0, 4):
    in_func('0x466070', '(*(undefined4 *)(frame_30 + %d)) = ((int)((uVar3 & 0xff) - 0x80)) + (*(undefined4 *)(frame_30 + %d));' % (k, k),
            '(*(float *)(frame_30 + %d)) = FILD((int)((uVar3 & 0xff) - 0x80)) + (*(float *)(frame_30 + %d));' % (k, k))
open(p, 'w').write(s)
