"""Hand fixes applied after tools/g2c2.py for src/game/game_b14.c (stage 14 batch 1)."""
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


# obj_UpdateAll: the object's animation (+0x28) and the type parameters are compared and copied as raw words
in_func('0x43F1E0', 'if ((undefined *)DAT_01b89154[10] != DAT_01b358c0[0x2e]) {',
        'if (F2U(DAT_01b89154[10]) != (uint)DAT_01b358c0[0x2e]) {')
in_func('0x43F1E0', 'DAT_01b89154[9] = FCAST(DAT_01b358c0[6]);', 'DAT_01b89154[9] = U2F((uint)DAT_01b358c0[6]);')
in_func('0x43F1E0', 'DAT_01b89154[9] = FCAST(DAT_01b358c0[5]);', 'DAT_01b89154[9] = U2F((uint)DAT_01b358c0[5]);')

# game_RunLevel: the call where the replay check takes its per-tick fingerprint (0x422DBB in the
# original) goes through g_tickPumpHook, which test.c points at its probe
in_func('0x421E80', '''    FUN_00460210();
    if (DAT_005465ac == '\\0') {
      app_PumpMessages();''', '''    FUN_00460210();
    if (DAT_005465ac == '\\0') {
      g_tickPumpHook();''')
# GetTickCount through a register: a plain store
in_func('0x421E80', 'MOV4(DAT_0049d510, (*pcVar20)());', 'DAT_0049d510 = (*pcVar20)();')
in_func('0x421E80', 'MOV4(_DAT_01d14884, (*pcVar20)());', '_DAT_01d14884 = (*pcVar20)();')
# Logic steps per frame (0x423475-0x423617; NOTES stage 4b). Ghidra kept the frame rate in the
# local_8 slot typed as a pointer. Written from the instructions: rate_ is the float stored at
# [ebp-4]; 0x487A20 is a double.
in_func('0x421E80', '''      local_8 = (undefined4 *)(_DAT_00487998 / FILD(_DAT_004a2d54));
      iVar22 = math_RoundToInt(FILD(local_8));
      sVar16 = (short)iVar22;
      local_c = (undefined4 *)(int)sVar16;
      if (_DAT_00487a20 < FILD(local_8) - FILD((int)local_c)) {''', '''      rate_ = (float)(_DAT_00487998 / FILD(_DAT_004a2d54));
      iVar22 = math_RoundToInt(rate_);
      sVar16 = (short)iVar22;
      local_c = (undefined4 *)(int)sVar16;
      if (_DAT_00487a20 < (double)rate_ - (double)(int)local_c) {''')
in_func('0x421E80', '''      local_8 = (undefined4 *)(_DAT_00487928 / FILD(DAT_01c6ea64));
      lVar30 = FTOL((double)_DAT_00487998 / (double)FILD(local_8));''', '''      rate_ = (float)(_DAT_00487928 / FILD(DAT_01c6ea64));
      lVar30 = FTOL((double)_DAT_00487998 / (double)rate_);''')
in_func('0x421E80', 'iVar19 = math_RoundToInt(_DAT_00487a28 / FILD(local_8));',
        'iVar19 = math_RoundToInt((float)(_DAT_00487a28 / (double)rate_));')
in_func('0x421E80', '  undefined4 *local_8;\n', '  undefined4 *local_8;\n  float rate_;\n')
open(p, 'w').write(s)
# the demo length (a u16) is zero-extended (xor eax, eax; mov ax, [0x531A48]); demos can be 50,000 ticks
s = s.replace('if ((int)(uint)DAT_00531a48 < iVar19) {', 'if ((int)(uint16_t)DAT_00531a48 < iVar19) {')
open(p, 'w').write(s)
# diagnostics (stage 14): report why the level loop ends (test.c logs it to invaluable.log)
s = s.replace('''    if ((DAT_005320ac != 0) && (DAT_005465ac == '\\0')) break;''',
              '''    if ((DAT_005320ac != 0) && (DAT_005465ac == '\\0')) { if (g_levelExitHook) g_levelExitHook(1); break; }''')
s = s.replace('''           ((DAT_01c6ed96 < 0 && (DAT_01c6ed76 != 0)))))))))))) break;''',
              '''           ((DAT_01c6ed96 < 0 && (DAT_01c6ed76 != 0)))))))))))) { if (g_levelExitHook) g_levelExitHook(2); break; }''')
assert s.count('g_levelExitHook(') == 2
open(p, 'w').write(s)
# 0x43A150: when no filled choice matches (a real table's weights can overflow the 16-bit running
# total), the original carries on with stack it never wrote: the unfilled entries of its 16-entry
# array (uninitialised locals), then the action from [entry esp - 0x104] and the entry fields from
# the 7 words at the return-address slot. A naked entry stub in game_b14_hand.c copies the stack
# at entry (esp-0x104 .. esp+0x10) to g_43a150_entry before anything runs; the body starts from it.
s = open(p).read()
in_func('0x43A150', 'void __cdecl fn_0043a150(short *param_1)', 'void __cdecl fn_0043a150_body(short *param_1)')
in_func('0x43A150', '  psVar6 = ((short *)(frame_ec + 14));\n',
        '  int stale_action = *(int *)(g_43a150_entry + 0);\n'
        '  short nomatch[7];\n'
        '  { int k_; for (k_ = 0; k_ < 248; k_++) frame_ec[k_] = g_43a150_entry[0x18 + k_];\n'
        '    for (k_ = 0; k_ < 7; k_++) nomatch[k_] = ((short *)(g_43a150_entry + 0x104))[k_]; }\n'
        '  psVar6 = ((short *)(frame_ec + 14));\n')
in_func('0x43A150', '''    iVar7 = iVar7 + 1;
  } while (iVar7 < 0x10);
  if (((uint)(*(undefined4 *)(frame_104 + 0)) & 0x80) != 0) {''', '''    iVar7 = iVar7 + 1;
  } while (iVar7 < 0x10);
  if (iVar7 == 0x10) {  /* no match: as the original, see fixes_b14.py */
    (*(undefined4 *)(frame_104 + 0)) = stale_action;
    psVar6 = nomatch;
  }
  if (((uint)(*(undefined4 *)(frame_104 + 0)) & 0x80) != 0) {''')
# 0x43A150 case 14: the original keeps the first parameter as a float (fild/fst) in local_104 and
# scales it as a float; Ghidra shows the integer. When the object's 0x130 scale is not positive,
# the first move uses local_f0 unset (stale stack at entry esp-0xF0, from the snapshot).
in_func('0x43A150', '    MOV4((*(undefined4 *)(frame_104 + 0)), (iVar9));\n',
        '    (*(float *)(frame_104 + 0)) = FILD(iVar9);\n')
in_func('0x43A150', '''        (*(undefined4 *)(frame_104 + 0)) = (*(undefined4 *)(frame_104 + 0)) * _DAT_00487b20 *
                    ((*(undefined4 *)(frame_104 + 0)) / *(float *)(DAT_01b358c0 + 0x130) - _DAT_00487af0);''',
        '''        (*(float *)(frame_104 + 0)) = (*(float *)(frame_104 + 0)) * _DAT_00487b20 *
                    ((*(float *)(frame_104 + 0)) / *(float *)(DAT_01b358c0 + 0x130) - _DAT_00487af0);''')
in_func('0x43A150', 'U2F((*(undefined4 *)(frame_104 + 0))));', '(*(float *)(frame_104 + 0)));')
in_func('0x43A150', '  int stale_action = *(int *)(g_43a150_entry + 0);\n',
        '  int stale_action = *(int *)(g_43a150_entry + 0);\n'
        '  MOV4(local_f0, *(float *)(g_43a150_entry + 0x14));  /* unset in the original unless case 14 sets it */\n')
# case 7: the angles are the object's three words (+0x18..+0x1D), copied as words; the yaw word gets
# the random turn added; the distance is a separate temporary
in_func('0x43A150', '''    (*(float *)(frame_104 + 4)) = FILD(CONCAT22((*(uint16_t *)((uint8_t *)((float *)(frame_104 + 4)) + 2)),*(undefined2 *)(DAT_01b89154 + 7)));''',
        '''    *(uint16_t *)(frame_104 + 4) = *(uint16_t *)(DAT_01b89154 + 7);''')
in_func('0x43A150', '''    (*(undefined4 *)(frame_104 + 0)) = FILD(CONCAT22((*(uint16_t *)((uint8_t *)((undefined4 *)(frame_104 + 0)) + 2)) + ((ushort)uVar5 & 0x1fff) + 0x7000,
                                (ushort)(*(undefined4 *)(frame_104 + 0))));''',
        '''    *(uint16_t *)(frame_104 + 2) = (uint16_t)(*(uint16_t *)(frame_104 + 2) + ((ushort)uVar5 & 0x1fff) + 0x7000);''')
# 0x43E4D0: the random offsets are converted with fild ((float) of an integer); g2c2 read
# Ghidra's (float) of an undefined4 local as a bit copy. (The only such case in stage 14.)
in_func('0x43E4D0', 'U2F((*(undefined4 *)(frame_94 + 12)));', 'FILD((int)(*(undefined4 *)(frame_94 + 12)));', count=2)
open(p, 'w').write(s)
