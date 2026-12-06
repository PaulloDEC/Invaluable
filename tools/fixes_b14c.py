"""Hand fixes for stage 14 batch 3 (src/game/game_b14c.c).

usage: python3 tools/fixes_b14c.py --ghidra /tmp/b14c_out.c   (before g2c2)
       python3 tools/fixes_b14c.py src/game/game_b14c.c        (after g2c2)
"""
import re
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
    # 0x436290, 0x436D20: the speed limit stays in st(0) across the ftol (as 0x434370), so the
    # reload from extraout_ST0 is a no-op
    s = in_block(s, '// ===== 00436290', '    fVar8 = extraout_ST0;\n', '')
    s = in_block(s, '// ===== 00436290', '  float10 extraout_ST0;\n', '')
    s = in_block(s, '// ===== 00436d20', '    fVar12 = extraout_ST0;\n', '')
    s = in_block(s, '// ===== 00436d20', '  float10 extraout_ST0;\n', '')
    # 0x43B120: `push ecx` makes its one local; where no table entry fits, it passes that slot,
    # i.e. the caller's ecx, to 0x43A150. Its only caller (obj_UpdateAll, 0x43FC2F) always has
    # the state block pointer (0x1BB6E44) in ecx there, so that is what the C passes.
    s = in_block(s, '// ===== 0043b120', '  short *in_ECX;\n', '')
    s = in_block(s, '// ===== 0043b120', '  local_4 = in_ECX;\n', '  local_4 = (short *)DAT_01bb6e44;  /* the caller\'s ecx */\n')
    # 0x43C540, 0x43D6A0: 0x444240 is passed a double but reads its low dword as a float
    for f in ('0043c540', '0043d6a0'):
        s = in_block(s, '// ===== ' + f, 'SUB84((double)(float)(&DAT_01b2d320)[(int)DAT_01b89154[8]],0)',
                     'U2F(DLO((double)(&DAT_01b2d320)[(int)DAT_01b89154[8]]))')
    # junk upper halves of angle words (vec_Rotate* use the low 16 bits)
    s = in_block(s, '// ===== 0043d290', '(float *)CONCAT22(extraout_var,sVar4)', '(float *)(uint)(uint16_t)sVar4')
    s = in_block(s, '// ===== 0043d290', 'CONCAT22(extraout_var_00,', 'CONCAT22(0,')
    s = in_block(s, '// ===== 0043dd80', '  uVar8 = extraout_var;\n', '  uVar8 = 0;\n')
    s = in_block(s, '// ===== 0043dd80', '    uVar8 = extraout_var_00;\n', '    uVar8 = 0;\n')
    s = in_block(s, '// ===== 0043dd80', 'CONCAT22(extraout_var_01,', 'CONCAT22(0,', count=2)
    s = in_block(s, '// ===== 0042f830', '    uVar2 = (undefined2)((uint)in_EDX >> 0x10);\n', '    uVar2 = 0;\n')
    s = in_block(s, '// ===== 0042f830', '  undefined4 in_EDX;\n', '')
    for v in ('extraout_var', 'extraout_var_00', 'extraout_var_01'):
        for f in ('0043d290', '0043dd80'):
            try:
                s = in_block(s, '// ===== ' + f, '  undefined2 %s;\n' % v, '')
            except SystemExit:
                pass
    # 0x433950: in the slope loop the compiler reuses the parameter slots: param_1/param_3 hold the
    # step (0.0 or +-512.0, as float bits) and param_2 the step counter
    f = '// ===== 00433950'
    s = in_block(s, f, '  longlong lVar10;\n', '  longlong lVar10;\n  float dx_, dz_;\n  int k_;\n')
    s = in_block(s, f, '          param_3 = _DAT_00487abc;\n', '          dz_ = _DAT_00487abc;\n')
    s = in_block(s, f, '''          if (iVar6 == 0) {
            param_1 = param_3;
            param_3 = (float *)0x44000000;
          }
          else if (iVar6 == 1) {
            param_1 = param_3;
            param_3 = (float *)0xc4000000;
          }
          else {
            param_1 = (float *)0xc4000000;
            if (iVar6 != 2) {
              param_1 = (float *)0x44000000;
            }
          }
          param_2 = (float *)0x0;''', '''          if (iVar6 == 0) {
            dx_ = dz_;
            dz_ = 512.0;
          }
          else if (iVar6 == 1) {
            dx_ = dz_;
            dz_ = -512.0;
          }
          else {
            dx_ = -512.0;
            if (iVar6 != 2) {
              dx_ = 512.0;
            }
          }
          k_ = 0;''')
    s = in_block(s, f, '            *pfVar4 = (float)param_1 + *pfVar4;', '            *pfVar4 = dx_ + *pfVar4;')
    s = in_block(s, f, '(float)param_3 + fVar1', 'dz_ + fVar1', count=2)
    s = in_block(s, f, 'param_2 = (float *)0xc8;', 'k_ = 200;', count=2)
    s = in_block(s, f, '''            param_2 = (float *)((int)param_2 + 1);
          } while ((int)param_2 < 0x20);''', '''            k_ = k_ + 1;
          } while (k_ < 0x20);''')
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


# 0x43DD80: the object's angle words copied as words
in_func('0x43DD80', 'SUB42(*pfVar1,0)', '(ushort)F2U(*pfVar1)')
# 0x43B120: the object's y is compared as a float (fld [edi+4]); Ghidra's (float) of the
# undefined4 element is a reinterpretation, not a fild (g2c2 warned: 9 FILD casts, 7 filds)
in_func('0x43B120', 'FILD(DAT_01b89154[1])', 'U2F(DAT_01b89154[1])', count=2)
open(p, 'w').write(s)
