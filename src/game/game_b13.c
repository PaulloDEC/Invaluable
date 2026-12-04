/* Generated from Ghidra output by tools/g2c2.py; fixed by hand where noted. */
#include <stdint.h>
#include "globals.h"
#include "game.h"
#include "ghidra_compat.h"
#include "x87.h"

#define DAT_00487788 GVAR(uint8_t, 0x487788)
#define _DAT_00487788 GVAR(int, 0x487788)
#define DAT_004877a8 GVAR(uint8_t, 0x4877A8)
#define _DAT_004877a8 GVAR(int, 0x4877A8)
#define DAT_004877f8 GVAR(uint8_t, 0x4877F8)
#define _DAT_004877f8 GVAR(int, 0x4877F8)
#define DAT_0048780c GVAR(uint8_t, 0x48780C)
#define _DAT_0048780c GVAR(int, 0x48780C)
#define DAT_00487828 GVAR(uint8_t, 0x487828)
#define _DAT_00487828 GVAR(int, 0x487828)
#define DAT_00487830 GVAR(uint8_t, 0x487830)
#define _DAT_00487830 GVAR(int, 0x487830)
#define DAT_00487850 GVAR(uint8_t, 0x487850)
#define _DAT_00487850 GVAR(int, 0x487850)
#define DAT_00487868 GVAR(uint8_t, 0x487868)
#define _DAT_00487868 GVAR(int, 0x487868)
#define DAT_00487880 GVAR(uint8_t, 0x487880)
#define _DAT_00487880 GVAR(int, 0x487880)
#define DAT_00487888 GVAR(uint8_t, 0x487888)
#define _DAT_00487888 GVAR(int, 0x487888)
#define DAT_00487890 GVAR(uint8_t, 0x487890)
#define _DAT_00487890 GVAR(int, 0x487890)
#define DAT_00487898 GVAR(uint8_t, 0x487898)
#define _DAT_00487898 GVAR(int, 0x487898)
#define DAT_004878a0 GVAR(uint8_t, 0x4878A0)
#define _DAT_004878a0 GVAR(int, 0x4878A0)
#define DAT_004878a8 GVAR(uint8_t, 0x4878A8)
#define _DAT_004878a8 GVAR(int, 0x4878A8)
#define DAT_00487908 GVAR(uint8_t, 0x487908)
#define _DAT_00487908 GVAR(int, 0x487908)
#define DAT_0048790c GVAR(uint8_t, 0x48790C)
#define _DAT_0048790c GVAR(int, 0x48790C)
#define DAT_00487928 GVAR(uint8_t, 0x487928)
#define _DAT_00487928 GVAR(int, 0x487928)
#define DAT_00487938 GVAR(uint8_t, 0x487938)
#define _DAT_00487938 GVAR(int, 0x487938)
#define DAT_00487988 GVAR(uint8_t, 0x487988)
#define _DAT_00487988 GVAR(int, 0x487988)
#define DAT_004879a8 GVAR(uint8_t, 0x4879A8)
#define _DAT_004879a8 GVAR(int, 0x4879A8)
#define DAT_004879b8 GVAR(uint8_t, 0x4879B8)
#define _DAT_004879b8 GVAR(int, 0x4879B8)
#define DAT_004879bc GVAR(uint8_t, 0x4879BC)
#define _DAT_004879bc GVAR(int, 0x4879BC)
#define DAT_004879c0 GVAR(uint8_t, 0x4879C0)
#define _DAT_004879c0 GVAR(int, 0x4879C0)
#define DAT_004879c4 GVAR(uint8_t, 0x4879C4)
#define _DAT_004879c4 GVAR(int, 0x4879C4)
#define DAT_004879c8 GVAR(uint8_t, 0x4879C8)
#define _DAT_004879c8 GVAR(int, 0x4879C8)
#define DAT_004879cc GVAR(uint8_t, 0x4879CC)
#define _DAT_004879cc GVAR(int, 0x4879CC)
#define DAT_004879d0 GVAR(uint8_t, 0x4879D0)
#define _DAT_004879d0 GVAR(int, 0x4879D0)
#define DAT_004879d8 GVAR(uint8_t, 0x4879D8)
#define _DAT_004879d8 GVAR(int, 0x4879D8)
#define DAT_004879e0 GVAR(uint8_t, 0x4879E0)
#define _DAT_004879e0 GVAR(int, 0x4879E0)
#define DAT_004879e8 GVAR(uint8_t, 0x4879E8)
#define _DAT_004879e8 GVAR(int, 0x4879E8)
#define DAT_004879f0 GVAR(uint8_t, 0x4879F0)
#define _DAT_004879f0 GVAR(int, 0x4879F0)
#define DAT_004879f8 GVAR(uint8_t, 0x4879F8)
#define _DAT_004879f8 GVAR(int, 0x4879F8)
#define DAT_004879fc GVAR(uint8_t, 0x4879FC)
#define _DAT_004879fc GVAR(int, 0x4879FC)
#define DAT_00488004 GVAR(uint8_t, 0x488004)
#define _DAT_00488004 GVAR(int, 0x488004)
#define DAT_0048805c GVAR(uint8_t, 0x48805C)
#define _DAT_0048805c GVAR(int, 0x48805C)
#define DAT_00488064 GVAR(uint8_t, 0x488064)
#define _DAT_00488064 GVAR(int, 0x488064)
#define DAT_00488090 GVAR(uint8_t, 0x488090)
#define _DAT_00488090 GVAR(int, 0x488090)
#define DAT_004880e8 GVAR(uint8_t, 0x4880E8)
#define _DAT_004880e8 GVAR(int, 0x4880E8)
#define DAT_0049b808 GVAR(int, 0x49B808)
#define _DAT_0049b808 GVAR(int, 0x49B808)
#define DAT_0049b834 GVAR(int, 0x49B834)
#define _DAT_0049b834 GVAR(int, 0x49B834)
#define DAT_0049de30 GVAR(int, 0x49DE30)
#define _DAT_0049de30 GVAR(int, 0x49DE30)
#define DAT_0049e158 GVAR(int, 0x49E158)
#define _DAT_0049e158 GVAR(int, 0x49E158)
#define DAT_0049e7f8 GVAR(int, 0x49E7F8)
#define _DAT_0049e7f8 GVAR(int, 0x49E7F8)
#define DAT_0049e918 GVAR(int, 0x49E918)
#define _DAT_0049e918 GVAR(int, 0x49E918)
#define DAT_0049e998 GVAR(int, 0x49E998)
#define _DAT_0049e998 GVAR(int, 0x49E998)
#define DAT_0049ea18 GVAR(int, 0x49EA18)
#define _DAT_0049ea18 GVAR(int, 0x49EA18)
#define DAT_0049eae8 GVAR(int, 0x49EAE8)
#define _DAT_0049eae8 GVAR(int, 0x49EAE8)
#define DAT_0049eb90 GVAR(int, 0x49EB90)
#define _DAT_0049eb90 GVAR(int, 0x49EB90)
#define DAT_0049ec50 GVAR(int, 0x49EC50)
#define _DAT_0049ec50 GVAR(int, 0x49EC50)
#define DAT_004a2d5c GVAR(int, 0x4A2D5C)
#define _DAT_004a2d5c GVAR(int, 0x4A2D5C)
#define DAT_005319d0 GVAR(int, 0x5319D0)
#define _DAT_005319d0 GVAR(int, 0x5319D0)
#define DAT_00531a14 GVAR(char, 0x531A14)
#define _DAT_00531a14 GVAR(int, 0x531A14)
#define DAT_00531a18 GVAR(char, 0x531A18)
#define _DAT_00531a18 GVAR(int, 0x531A18)
#define DAT_00531a1c GVAR(char, 0x531A1C)
#define _DAT_00531a1c GVAR(int, 0x531A1C)
#define DAT_00531a20 GVAR(char, 0x531A20)
#define _DAT_00531a20 GVAR(int, 0x531A20)
#define DAT_00531a24 GVAR(char, 0x531A24)
#define _DAT_00531a24 GVAR(int, 0x531A24)
#define DAT_00531a28 GVAR(char, 0x531A28)
#define _DAT_00531a28 GVAR(int, 0x531A28)
#define DAT_00531a2c GVAR(char, 0x531A2C)
#define _DAT_00531a2c GVAR(int, 0x531A2C)
#define DAT_00531a30 GVAR(char, 0x531A30)
#define _DAT_00531a30 GVAR(int, 0x531A30)
#define DAT_00531a34 GVAR(char, 0x531A34)
#define _DAT_00531a34 GVAR(int, 0x531A34)
#define DAT_00531a38 GVAR(char, 0x531A38)
#define _DAT_00531a38 GVAR(int, 0x531A38)
#define DAT_00532088 GVAR(int, 0x532088)
#define _DAT_00532088 GVAR(int, 0x532088)
#define DAT_00532090 GVAR(int, 0x532090)
#define _DAT_00532090 GVAR(int, 0x532090)
#define DAT_005320a8 GVAR(int, 0x5320A8)
#define _DAT_005320a8 GVAR(int, 0x5320A8)
#define DAT_00532120 GVAR(int, 0x532120)
#define _DAT_00532120 GVAR(int, 0x532120)
#define DAT_00532130 GVAR(int, 0x532130)
#define _DAT_00532130 GVAR(int, 0x532130)
#define DAT_0053213c GVAR(int, 0x53213C)
#define _DAT_0053213c GVAR(int, 0x53213C)
#define DAT_00532154 GVAR(int, 0x532154)
#define _DAT_00532154 GVAR(int, 0x532154)
#define DAT_00532158 GVAR(int, 0x532158)
#define _DAT_00532158 GVAR(int, 0x532158)
#define DAT_00536a70 GVAR(int, 0x536A70)
#define _DAT_00536a70 GVAR(int, 0x536A70)
#define DAT_00536aa8 GVAR(uint8_t, 0x536AA8)
#define _DAT_00536aa8 GVAR(int, 0x536AA8)
#define DAT_005465ac GVAR(char, 0x5465AC)
#define _DAT_005465ac GVAR(int, 0x5465AC)
#define DAT_01186530 GVAR(int, 0x1186530)
#define _DAT_01186530 GVAR(int, 0x1186530)
#define DAT_01186534 GVAR(int, 0x1186534)
#define _DAT_01186534 GVAR(int, 0x1186534)
#define DAT_01186538 GVAR(int, 0x1186538)
#define _DAT_01186538 GVAR(int, 0x1186538)
#define DAT_01186540 GVAR(int, 0x1186540)
#define _DAT_01186540 GVAR(int, 0x1186540)
#define DAT_01186584 GVAR(int, 0x1186584)
#define _DAT_01186584 GVAR(int, 0x1186584)
#define DAT_01186ba8 GVAR(int16_t, 0x1186BA8)
#define _DAT_01186ba8 GVAR(int, 0x1186BA8)
#define DAT_01186baa GVAR(uint8_t, 0x1186BAA)
#define _DAT_01186baa GVAR(int, 0x1186BAA)
#define DAT_01186bac GVAR(uint8_t, 0x1186BAC)
#define _DAT_01186bac GVAR(int, 0x1186BAC)
#define DAT_011a9be0 GVAR(int, 0x11A9BE0)
#define _DAT_011a9be0 GVAR(int, 0x11A9BE0)
#define DAT_011aa3e0 GVAR(uint16_t, 0x11AA3E0)
#define _DAT_011aa3e0 GVAR(int, 0x11AA3E0)
#define DAT_011aa3e2 GVAR(int, 0x11AA3E2)
#define _DAT_011aa3e2 GVAR(int, 0x11AA3E2)
#define DAT_0129786c GVAR(int, 0x129786C)
#define _DAT_0129786c GVAR(int, 0x129786C)
#define DAT_01b31630 GVAR(int, 0x1B31630)
#define _DAT_01b31630 GVAR(int, 0x1B31630)
#define DAT_01b47920 GVAR(int, 0x1B47920)
#define _DAT_01b47920 GVAR(int, 0x1B47920)
#define DAT_01b8ae54 GVAR(int, 0x1B8AE54)
#define _DAT_01b8ae54 GVAR(int, 0x1B8AE54)
#define DAT_01bc07a0 GVAR(int, 0x1BC07A0)
#define _DAT_01bc07a0 GVAR(int, 0x1BC07A0)
#define DAT_01bc888c GVAR(int, 0x1BC888C)
#define _DAT_01bc888c GVAR(int, 0x1BC888C)
#define DAT_01c2bf20 GVAR(int, 0x1C2BF20)
#define _DAT_01c2bf20 GVAR(int, 0x1C2BF20)
#define DAT_01c2c270 GVAR(uint8_t, 0x1C2C270)
#define _DAT_01c2c270 GVAR(int, 0x1C2C270)
#define DAT_01c2c274 GVAR(uint8_t, 0x1C2C274)
#define _DAT_01c2c274 GVAR(int, 0x1C2C274)
#define DAT_01c2c278 GVAR(uint8_t, 0x1C2C278)
#define _DAT_01c2c278 GVAR(int, 0x1C2C278)
#define DAT_01c2c2a0 GVAR(int, 0x1C2C2A0)
#define _DAT_01c2c2a0 GVAR(int, 0x1C2C2A0)
#define DAT_01c2c4f4 GVAR(int16_t, 0x1C2C4F4)
#define _DAT_01c2c4f4 GVAR(int, 0x1C2C4F4)
#define DAT_01c6ea80 GVAR(int, 0x1C6EA80)
#define _DAT_01c6ea80 GVAR(int, 0x1C6EA80)
#define DAT_01c6ea84 GVAR(int, 0x1C6EA84)
#define _DAT_01c6ea84 GVAR(int, 0x1C6EA84)
#define DAT_01c6ea88 GVAR(int, 0x1C6EA88)
#define _DAT_01c6ea88 GVAR(int, 0x1C6EA88)
#define DAT_01c6ea98 GVAR(int, 0x1C6EA98)
#define _DAT_01c6ea98 GVAR(int, 0x1C6EA98)
#define DAT_01c6ea9c GVAR(int, 0x1C6EA9C)
#define _DAT_01c6ea9c GVAR(int, 0x1C6EA9C)
#define DAT_01c6eaa0 GVAR(int, 0x1C6EAA0)
#define _DAT_01c6eaa0 GVAR(int, 0x1C6EAA0)
#define DAT_01c6eaa4 GVAR(int, 0x1C6EAA4)
#define _DAT_01c6eaa4 GVAR(int, 0x1C6EAA4)
#define DAT_01c6eaa8 GVAR(int, 0x1C6EAA8)
#define _DAT_01c6eaa8 GVAR(int, 0x1C6EAA8)
#define DAT_01c6eaac GVAR(int, 0x1C6EAAC)
#define _DAT_01c6eaac GVAR(int, 0x1C6EAAC)
#define DAT_01c6eab0 GVAR(int16_t, 0x1C6EAB0)
#define _DAT_01c6eab0 GVAR(int, 0x1C6EAB0)
#define DAT_01c6eab2 GVAR(int16_t, 0x1C6EAB2)
#define _DAT_01c6eab2 GVAR(int, 0x1C6EAB2)
#define DAT_01c6eab4 GVAR(int16_t, 0x1C6EAB4)
#define _DAT_01c6eab4 GVAR(int, 0x1C6EAB4)
#define DAT_01c6eab8 GVAR(int16_t, 0x1C6EAB8)
#define _DAT_01c6eab8 GVAR(int, 0x1C6EAB8)
#define DAT_01c6eaba GVAR(int16_t, 0x1C6EABA)
#define _DAT_01c6eaba GVAR(int, 0x1C6EABA)
#define DAT_01c6eac0 GVAR(int, 0x1C6EAC0)
#define _DAT_01c6eac0 GVAR(int, 0x1C6EAC0)
#define DAT_01c6eac4 GVAR(int, 0x1C6EAC4)
#define _DAT_01c6eac4 GVAR(int, 0x1C6EAC4)
#define DAT_01c6eac8 GVAR(int, 0x1C6EAC8)
#define _DAT_01c6eac8 GVAR(int, 0x1C6EAC8)
#define DAT_01c6ead0 GVAR(int, 0x1C6EAD0)
#define _DAT_01c6ead0 GVAR(int, 0x1C6EAD0)
#define DAT_01c6ead4 GVAR(int, 0x1C6EAD4)
#define _DAT_01c6ead4 GVAR(int, 0x1C6EAD4)
#define DAT_01c6ead8 GVAR(int, 0x1C6EAD8)
#define _DAT_01c6ead8 GVAR(int, 0x1C6EAD8)
#define DAT_01c6eae4 GVAR(int, 0x1C6EAE4)
#define _DAT_01c6eae4 GVAR(int, 0x1C6EAE4)
#define DAT_01c6eae8 GVAR(uint8_t, 0x1C6EAE8)
#define _DAT_01c6eae8 GVAR(int, 0x1C6EAE8)
#define DAT_01c6eaec GVAR(int, 0x1C6EAEC)
#define _DAT_01c6eaec GVAR(int, 0x1C6EAEC)
#define DAT_01c6eaf0 GVAR(int, 0x1C6EAF0)
#define _DAT_01c6eaf0 GVAR(int, 0x1C6EAF0)
#define DAT_01c6eaf4 GVAR(int, 0x1C6EAF4)
#define _DAT_01c6eaf4 GVAR(int, 0x1C6EAF4)
#define DAT_01c6eb00 GVAR(uint8_t, 0x1C6EB00)
#define _DAT_01c6eb00 GVAR(int, 0x1C6EB00)
#define DAT_01c6eb04 GVAR(int, 0x1C6EB04)
#define _DAT_01c6eb04 GVAR(int, 0x1C6EB04)
#define DAT_01c6eb08 GVAR(int, 0x1C6EB08)
#define _DAT_01c6eb08 GVAR(int, 0x1C6EB08)
#define DAT_01c6eb14 GVAR(int, 0x1C6EB14)
#define _DAT_01c6eb14 GVAR(int, 0x1C6EB14)
#define DAT_01c6eb18 GVAR(uint8_t, 0x1C6EB18)
#define _DAT_01c6eb18 GVAR(int, 0x1C6EB18)
#define DAT_01c6eb1c GVAR(int, 0x1C6EB1C)
#define _DAT_01c6eb1c GVAR(int, 0x1C6EB1C)
#define DAT_01c6eb20 GVAR(int, 0x1C6EB20)
#define _DAT_01c6eb20 GVAR(int, 0x1C6EB20)
#define DAT_01c6eb24 GVAR(int, 0x1C6EB24)
#define _DAT_01c6eb24 GVAR(int, 0x1C6EB24)
#define DAT_01c6eb28 GVAR(int, 0x1C6EB28)
#define _DAT_01c6eb28 GVAR(int, 0x1C6EB28)
#define DAT_01c6eb2c GVAR(int, 0x1C6EB2C)
#define _DAT_01c6eb2c GVAR(int, 0x1C6EB2C)
#define DAT_01c6eb30 GVAR(int, 0x1C6EB30)
#define _DAT_01c6eb30 GVAR(int, 0x1C6EB30)
#define DAT_01c6eb44 GVAR(int, 0x1C6EB44)
#define _DAT_01c6eb44 GVAR(int, 0x1C6EB44)
#define DAT_01c6eb48 GVAR(int, 0x1C6EB48)
#define _DAT_01c6eb48 GVAR(int, 0x1C6EB48)
#define DAT_01c6eb4c GVAR(int, 0x1C6EB4C)
#define _DAT_01c6eb4c GVAR(int, 0x1C6EB4C)
#define DAT_01c6eb50 GVAR(int, 0x1C6EB50)
#define _DAT_01c6eb50 GVAR(int, 0x1C6EB50)
#define DAT_01c6eb5c GVAR(int, 0x1C6EB5C)
#define _DAT_01c6eb5c GVAR(int, 0x1C6EB5C)
#define DAT_01c6eb60 GVAR(int, 0x1C6EB60)
#define _DAT_01c6eb60 GVAR(int, 0x1C6EB60)
#define DAT_01c6eb68 GVAR(int, 0x1C6EB68)
#define _DAT_01c6eb68 GVAR(int, 0x1C6EB68)
#define DAT_01c6eb6c GVAR(int, 0x1C6EB6C)
#define _DAT_01c6eb6c GVAR(int, 0x1C6EB6C)
#define DAT_01c6eb70 GVAR(int, 0x1C6EB70)
#define _DAT_01c6eb70 GVAR(int, 0x1C6EB70)
#define DAT_01c6eb74 GVAR(int, 0x1C6EB74)
#define _DAT_01c6eb74 GVAR(int, 0x1C6EB74)
#define DAT_01c6eb78 GVAR(int, 0x1C6EB78)
#define _DAT_01c6eb78 GVAR(int, 0x1C6EB78)
#define DAT_01c6eb7c GVAR(int, 0x1C6EB7C)
#define _DAT_01c6eb7c GVAR(int, 0x1C6EB7C)
#define DAT_01c6eb80 GVAR(int, 0x1C6EB80)
#define _DAT_01c6eb80 GVAR(int, 0x1C6EB80)
#define DAT_01c6eb88 GVAR(int, 0x1C6EB88)
#define _DAT_01c6eb88 GVAR(int, 0x1C6EB88)
#define DAT_01c6eb8c GVAR(uint8_t, 0x1C6EB8C)
#define _DAT_01c6eb8c GVAR(int, 0x1C6EB8C)
#define DAT_01c6eb94 GVAR(int, 0x1C6EB94)
#define _DAT_01c6eb94 GVAR(int, 0x1C6EB94)
#define DAT_01c6ebb8 GVAR(uint8_t, 0x1C6EBB8)
#define _DAT_01c6ebb8 GVAR(int, 0x1C6EBB8)
#define DAT_01c6ebbc GVAR(int, 0x1C6EBBC)
#define _DAT_01c6ebbc GVAR(int, 0x1C6EBBC)
#define DAT_01c6ebc0 GVAR(int, 0x1C6EBC0)
#define _DAT_01c6ebc0 GVAR(int, 0x1C6EBC0)
#define DAT_01c6ebc4 GVAR(int, 0x1C6EBC4)
#define _DAT_01c6ebc4 GVAR(int, 0x1C6EBC4)
#define DAT_01c6ebc8 GVAR(int16_t, 0x1C6EBC8)
#define _DAT_01c6ebc8 GVAR(int, 0x1C6EBC8)
#define DAT_01c6ebca GVAR(int16_t, 0x1C6EBCA)
#define _DAT_01c6ebca GVAR(int, 0x1C6EBCA)
#define DAT_01c6ebce GVAR(int16_t, 0x1C6EBCE)
#define _DAT_01c6ebce GVAR(int, 0x1C6EBCE)
#define DAT_01c6ebd0 GVAR(uint8_t, 0x1C6EBD0)
#define _DAT_01c6ebd0 GVAR(int, 0x1C6EBD0)
#define DAT_01c6ebd2 GVAR(uint8_t, 0x1C6EBD2)
#define _DAT_01c6ebd2 GVAR(int, 0x1C6EBD2)
#define DAT_01c6ebd4 GVAR(uint8_t, 0x1C6EBD4)
#define _DAT_01c6ebd4 GVAR(int, 0x1C6EBD4)
#define DAT_01c6ebd6 GVAR(uint8_t, 0x1C6EBD6)
#define _DAT_01c6ebd6 GVAR(int, 0x1C6EBD6)
#define DAT_01c6ebd8 GVAR(uint8_t, 0x1C6EBD8)
#define _DAT_01c6ebd8 GVAR(int, 0x1C6EBD8)
#define DAT_01c6ec6c GVAR(int16_t, 0x1C6EC6C)
#define _DAT_01c6ec6c GVAR(int, 0x1C6EC6C)
#define DAT_01c6ec6e GVAR(int16_t, 0x1C6EC6E)
#define _DAT_01c6ec6e GVAR(int, 0x1C6EC6E)
#define DAT_01c6ec70 GVAR(int16_t, 0x1C6EC70)
#define _DAT_01c6ec70 GVAR(int, 0x1C6EC70)
#define DAT_01c6ec72 GVAR(int16_t, 0x1C6EC72)
#define _DAT_01c6ec72 GVAR(int, 0x1C6EC72)
#define DAT_01c6ec74 GVAR(uint8_t, 0x1C6EC74)
#define _DAT_01c6ec74 GVAR(int, 0x1C6EC74)
#define DAT_01c6ec76 GVAR(int16_t, 0x1C6EC76)
#define _DAT_01c6ec76 GVAR(int, 0x1C6EC76)
#define DAT_01c6ec78 GVAR(uint8_t, 0x1C6EC78)
#define _DAT_01c6ec78 GVAR(int, 0x1C6EC78)
#define DAT_01c6ec79 GVAR(uint8_t, 0x1C6EC79)
#define _DAT_01c6ec79 GVAR(int, 0x1C6EC79)
#define DAT_01c6ec7a GVAR(uint8_t, 0x1C6EC7A)
#define _DAT_01c6ec7a GVAR(int, 0x1C6EC7A)
#define DAT_01c6ec7b GVAR(uint8_t, 0x1C6EC7B)
#define _DAT_01c6ec7b GVAR(int, 0x1C6EC7B)
#define DAT_01c6ec7c GVAR(uint8_t, 0x1C6EC7C)
#define _DAT_01c6ec7c GVAR(int, 0x1C6EC7C)
#define DAT_01c6ec7e GVAR(uint8_t, 0x1C6EC7E)
#define _DAT_01c6ec7e GVAR(int, 0x1C6EC7E)
#define DAT_01c6ec7f GVAR(uint8_t, 0x1C6EC7F)
#define _DAT_01c6ec7f GVAR(int, 0x1C6EC7F)
#define DAT_01c6ec80 GVAR(uint8_t, 0x1C6EC80)
#define _DAT_01c6ec80 GVAR(int, 0x1C6EC80)
#define DAT_01c6ec81 GVAR(uint8_t, 0x1C6EC81)
#define _DAT_01c6ec81 GVAR(int, 0x1C6EC81)
#define DAT_01c6ec82 GVAR(uint8_t, 0x1C6EC82)
#define _DAT_01c6ec82 GVAR(int, 0x1C6EC82)
#define DAT_01c6ec83 GVAR(uint8_t, 0x1C6EC83)
#define _DAT_01c6ec83 GVAR(int, 0x1C6EC83)
#define DAT_01c6ec84 GVAR(uint8_t, 0x1C6EC84)
#define _DAT_01c6ec84 GVAR(int, 0x1C6EC84)
#define DAT_01c6ec85 GVAR(uint8_t, 0x1C6EC85)
#define _DAT_01c6ec85 GVAR(int, 0x1C6EC85)
#define DAT_01c6ec86 GVAR(uint8_t, 0x1C6EC86)
#define _DAT_01c6ec86 GVAR(int, 0x1C6EC86)
#define DAT_01c6ec87 GVAR(uint8_t, 0x1C6EC87)
#define _DAT_01c6ec87 GVAR(int, 0x1C6EC87)
#define DAT_01c6ec89 GVAR(uint8_t, 0x1C6EC89)
#define _DAT_01c6ec89 GVAR(int, 0x1C6EC89)
#define DAT_01c6ec8e GVAR(int, 0x1C6EC8E)
#define _DAT_01c6ec8e GVAR(int, 0x1C6EC8E)
#define DAT_01c6ec92 GVAR(float, 0x1C6EC92)
#define _DAT_01c6ec92 GVAR(int, 0x1C6EC92)
#define DAT_01c6ec96 GVAR(float, 0x1C6EC96)
#define _DAT_01c6ec96 GVAR(int, 0x1C6EC96)
#define DAT_01c6eca6 GVAR(float, 0x1C6ECA6)
#define _DAT_01c6eca6 GVAR(int, 0x1C6ECA6)
#define DAT_01c6ecaa GVAR(float, 0x1C6ECAA)
#define _DAT_01c6ecaa GVAR(int, 0x1C6ECAA)
#define DAT_01c6ecae GVAR(float, 0x1C6ECAE)
#define _DAT_01c6ecae GVAR(int, 0x1C6ECAE)
#define DAT_01c6ecb2 GVAR(float, 0x1C6ECB2)
#define _DAT_01c6ecb2 GVAR(int, 0x1C6ECB2)
#define DAT_01c6ecb6 GVAR(float, 0x1C6ECB6)
#define _DAT_01c6ecb6 GVAR(int, 0x1C6ECB6)
#define DAT_01c6ecba GVAR(float, 0x1C6ECBA)
#define _DAT_01c6ecba GVAR(int, 0x1C6ECBA)
#define DAT_01c6ecbe GVAR(uint8_t, 0x1C6ECBE)
#define _DAT_01c6ecbe GVAR(int, 0x1C6ECBE)
#define DAT_01c6ecc2 GVAR(int16_t, 0x1C6ECC2)
#define _DAT_01c6ecc2 GVAR(int, 0x1C6ECC2)
#define DAT_01c6ecce GVAR(int, 0x1C6ECCE)
#define _DAT_01c6ecce GVAR(int, 0x1C6ECCE)
#define DAT_01c6ecfa GVAR(int, 0x1C6ECFA)
#define _DAT_01c6ecfa GVAR(int, 0x1C6ECFA)
#define DAT_01c6ed2a GVAR(int, 0x1C6ED2A)
#define _DAT_01c6ed2a GVAR(int, 0x1C6ED2A)
#define DAT_01c6ed56 GVAR(int, 0x1C6ED56)
#define _DAT_01c6ed56 GVAR(int, 0x1C6ED56)
#define DAT_01c6ed76 GVAR(int, 0x1C6ED76)
#define _DAT_01c6ed76 GVAR(int, 0x1C6ED76)
#define DAT_01c6ed96 GVAR(int, 0x1C6ED96)
#define _DAT_01c6ed96 GVAR(int, 0x1C6ED96)
#define DAT_01c73650 GVAR(float, 0x1C73650)
#define _DAT_01c73650 GVAR(int, 0x1C73650)
#define DAT_01c73654 GVAR(int, 0x1C73654)
#define _DAT_01c73654 GVAR(int, 0x1C73654)
#define DAT_01c73658 GVAR(float, 0x1C73658)
#define _DAT_01c73658 GVAR(int, 0x1C73658)
#define DAT_01d09718 GVAR(int, 0x1D09718)
#define _DAT_01d09718 GVAR(int, 0x1D09718)
#define DAT_01d0efe0 GVAR(int, 0x1D0EFE0)
#define _DAT_01d0efe0 GVAR(int, 0x1D0EFE0)
#define DAT_01d0efe4 GVAR(int16_t, 0x1D0EFE4)
#define _DAT_01d0efe4 GVAR(int, 0x1D0EFE4)
#define DAT_01d13fd0 GVAR(uint8_t, 0x1D13FD0)
#define _DAT_01d13fd0 GVAR(int, 0x1D13FD0)
#define DAT_01d13fd4 GVAR(uint8_t, 0x1D13FD4)
#define _DAT_01d13fd4 GVAR(int, 0x1D13FD4)
#define DAT_01d13fd8 GVAR(uint8_t, 0x1D13FD8)
#define _DAT_01d13fd8 GVAR(int, 0x1D13FD8)
#define DAT_01d14840 GVAR(uint8_t, 0x1D14840)
#define _DAT_01d14840 GVAR(int, 0x1D14840)
#define DAT_01d160c8 GVAR(int, 0x1D160C8)
#define _DAT_01d160c8 GVAR(int, 0x1D160C8)
#define DAT_01d4492c GVAR(int, 0x1D4492C)
#define _DAT_01d4492c GVAR(int, 0x1D4492C)
#define DAT_01d44960 GVAR(int, 0x1D44960)
#define _DAT_01d44960 GVAR(int, 0x1D44960)
#define DAT_01e1a37c GVAR(int, 0x1E1A37C)
#define _DAT_01e1a37c GVAR(int, 0x1E1A37C)
#define DAT_01ee2ec0 GVAR(uint8_t, 0x1EE2EC0)
#define _DAT_01ee2ec0 GVAR(int, 0x1EE2EC0)
#define DAT_01f69bf0 GVAR(uint8_t, 0x1F69BF0)
#define _DAT_01f69bf0 GVAR(int, 0x1F69BF0)
#define DAT_020a9c40 GVAR(int, 0x20A9C40)
#define _DAT_020a9c40 GVAR(int, 0x20A9C40)
#define PTR_DAT_004a0ee8 GVAR(uint8_t *, 0x4A0EE8)
#define g_scriptPC_ GVAR(int16_t *, 0x1B358CC)

#undef FUN_00405540
#define FUN_00405540 ((void (__cdecl *)(float *, int))0x405540)
#undef FUN_0040e1e0
#define FUN_0040e1e0 ((void (__cdecl *)(float, float))0x40E1E0)
#undef FUN_0040e510
#define FUN_0040e510 ((int (__cdecl *)(float *))0x40E510)
#undef FUN_0040eda0
#define FUN_0040eda0 ((undefined4 (__cdecl *)(undefined4 *, undefined4 *))0x40EDA0)
#undef FUN_0041a420
#define FUN_0041a420 ((void (__cdecl *)(int))0x41A420)
#undef FUN_0041a7c0
#define FUN_0041a7c0 ((double (__cdecl *)(float *, float *))0x41A7C0)
#undef FUN_0041a880
#define FUN_0041a880 ((undefined4 (__cdecl *)(float *, short *, short, float *, float, float))0x41A880)
#undef FUN_0041ac40
#define FUN_0041ac40 ((void (__cdecl *)(int, short *))0x41AC40)
#undef FUN_0041c7e0
#define FUN_0041c7e0 ((int (__cdecl *)(float *))0x41C7E0)
#undef FUN_0041c820
#define FUN_0041c820 ((int (__cdecl *)(float *))0x41C820)
#undef FUN_0041d1d0
#define FUN_0041d1d0 ((void (__cdecl *)(int))0x41D1D0)
#undef FUN_0041d810
#define FUN_0041d810 ((void (__cdecl *)(float *, int))0x41D810)
#undef FUN_0041d990
#define FUN_0041d990 ((void (__cdecl *)(int))0x41D990)
#undef FUN_0041dad0
#define FUN_0041dad0 ((void (__cdecl *)(int))0x41DAD0)
#undef FUN_0041ddf0
#define FUN_0041ddf0 ((void (__cdecl *)(int))0x41DDF0)
#undef FUN_0041e890
#define FUN_0041e890 ((void (__cdecl *)(void))0x41E890)
#undef FUN_0041e8d0
#define FUN_0041e8d0 ((void (__cdecl *)(void))0x41E8D0)
#undef FUN_0041e8f0
#define FUN_0041e8f0 ((void (__cdecl *)(void))0x41E8F0)
#undef FUN_0041e940
#define FUN_0041e940 ((void (__cdecl *)(int, float *, int))0x41E940)
#undef FUN_004302c0
#define FUN_004302c0 ((void (__cdecl *)(float *))0x4302C0)
#undef FUN_004304c0
#define FUN_004304c0 ((void (__cdecl *)(float *))0x4304C0)
#undef FUN_00432010
#define FUN_00432010 ((void (__cdecl *)(void))0x432010)
#undef FUN_00442c50
#define FUN_00442c50 ((void (__cdecl *)(float *, short *, int, float, undefined4))0x442C50)
#undef FUN_00442fb0
#define FUN_00442fb0 ((void (__cdecl *)(float *, short *, int, float, short *))0x442FB0)
#undef FUN_00443af0
#define FUN_00443af0 ((void (__cdecl *)(float *, undefined2 *, undefined4, undefined4, undefined4, int, float))0x443AF0)
#undef FUN_00447dc0
#define FUN_00447dc0 ((undefined4 (__cdecl *)(int))0x447DC0)
#undef FUN_00449650
#define FUN_00449650 ((void (__cdecl *)(undefined4 *, int, int))0x449650)
#undef FUN_0044b000
#define FUN_0044b000 ((void (__cdecl *)(void))0x44B000)
#undef FUN_0044b020
#define FUN_0044b020 ((void (__cdecl *)(undefined4 *, short *, int))0x44B020)
#undef FUN_0044b260
#define FUN_0044b260 ((void (__cdecl *)(undefined4 *, short *, int, undefined4))0x44B260)
#undef FUN_0044b4a0
#define FUN_0044b4a0 ((void (__cdecl *)(undefined4 *, ushort *, float, undefined4, undefined4, undefined4))0x44B4A0)
#undef FUN_00452240
#define FUN_00452240 ((void (__cdecl *)(float *, short *, uint, float))0x452240)
#undef FUN_004558d0
#define FUN_004558d0 ((void (__cdecl *)(float *, int, uint))0x4558D0)
#undef FUN_0045e6a0
#define FUN_0045e6a0 ((void (__cdecl *)(int, uint))0x45E6A0)
#undef FUN_0045e7b0
#define FUN_0045e7b0 ((void (__cdecl *)(int, uint))0x45E7B0)
#undef FUN_00461c30
#define FUN_00461c30 ((void (__cdecl *)(void))0x461C30)
#undef FUN_00463ac0
#define FUN_00463ac0 ((void (__cdecl *)(undefined4 *, undefined2 *, undefined4, float, undefined4, undefined4, undefined4, undefined4, undefined4, undefined4))0x463AC0)
#undef FUN_00465140
#define FUN_00465140 ((void (__cdecl *)(uint))0x465140)
#undef FUN_00465b30
#define FUN_00465b30 ((void (__cdecl *)(void))0x465B30)
#undef FUN_00466070
#define FUN_00466070 ((void (__cdecl *)(float *, float, float, float *, float, float, undefined4, undefined4, float *))0x466070)
#undef FUN_0046b200
#define FUN_0046b200 ((void (__cdecl *)(void))0x46B200)
#undef FUN_0046b230
#define FUN_0046b230 ((void (__cdecl *)(int *, int, float, int, undefined2))0x46B230)
#undef FUN_0046b2f0
#define FUN_0046b2f0 ((void (__cdecl *)(void))0x46B2F0)
#undef FUN_0046b310
#define FUN_0046b310 ((undefined1 (__cdecl *)(void))0x46B310)
#undef FUN_0046b9b0
#define FUN_0046b9b0 ((void (__cdecl *)(uint))0x46B9B0)
#undef FUN_0046ed90
#define FUN_0046ed90 ((void (__cdecl *)(undefined4 *))0x46ED90)
#undef FUN_0046ef00
#define FUN_0046ef00 ((void (__cdecl *)(int, float *, int))0x46EF00)
#undef FUN_0046efb0
#define FUN_0046efb0 ((void (__cdecl *)(int, float *, int))0x46EFB0)
#undef FUN_0046f0a0
#define FUN_0046f0a0 ((void (__cdecl *)(int, float *, int))0x46F0A0)
#undef FUN_0047d110
#define FUN_0047d110 ((uint (__cdecl *)(void))0x47D110)
#undef __ftol
#define __ftol ((longlong (__cdecl *)(double x))0x47D0E0)
#undef _sprintf
#define _sprintf ((int (__cdecl *)(undefined1 *, char *))0x47CC80)
#undef dbg_DrawText
#define dbg_DrawText ((void (__cdecl *)(void))0x407A40)
#undef dbg_SwitchKeys
#define dbg_SwitchKeys ((undefined4 (__cdecl *)(float *, int, undefined4, undefined4, float *))0x41C850)
#undef ff_TriggerEffect
#define ff_TriggerEffect ((void (__cdecl *)(int, int))0x40AF30)
#undef fx_Spawn
#define fx_Spawn ((void (__cdecl *)(float *, ushort *, int, uint, undefined2))0x465BE0)
#undef fx_SpawnParticle
#define fx_SpawnParticle ((void (__cdecl *)(undefined4 *, ushort *, int))0x4608D0)
#undef fx_SpawnParticle2
#define fx_SpawnParticle2 ((void (__cdecl *)(undefined4 *, ushort *, int, undefined2))0x4609B0)
#undef fx_SpawnSprite
#define fx_SpawnSprite ((void (__cdecl *)(undefined4 *, int, undefined2, undefined4))0x460A90)
#undef game_RestartScreen
#define game_RestartScreen ((void (__cdecl *)(void))0x4654D0)
#undef hud_AddScorePopup
#define hud_AddScorePopup ((void (__cdecl *)(undefined4 *, int))0x419F90)
#undef hud_ShowMessage
#define hud_ShowMessage ((void (__cdecl *)(undefined4))0x418290)
#undef map_GetHeightByte
#define map_GetHeightByte ((undefined4 (__cdecl *)(float *))0x40E8C0)
#undef map_QueryCell
#define map_QueryCell ((undefined4 (__cdecl *)(float *, float *))0x40EB20)
#undef math_RoundToInt
#define math_RoundToInt ((int (__stdcall *)(float))0x464090)
#undef net_StartSlaughtermatch
#define net_StartSlaughtermatch ((void (__cdecl *)(int, int))0x454BA0)
#undef plr_TakeDamage
#define plr_TakeDamage ((undefined4 (__cdecl *)(int, int, short))0x46B850)
#undef snd_PlayAt
#define snd_PlayAt ((uint (__cdecl *)(int, float *))0x45F380)
#undef vec_TransformByAngles
#define vec_TransformByAngles ((void (__cdecl *)(float *, ushort *, float *, float *))0x449470)

#undef DAT_00487788
#undef _DAT_00487788
#define DAT_00487788 GVAR(float, 0x487788)
#define _DAT_00487788 GVAR(float, 0x487788)
#undef DAT_004877a8
#undef _DAT_004877a8
#define DAT_004877a8 GVAR(double, 0x4877A8)
#define _DAT_004877a8 GVAR(double, 0x4877A8)
#undef DAT_004877f8
#undef _DAT_004877f8
#define DAT_004877f8 GVAR(float, 0x4877F8)
#define _DAT_004877f8 GVAR(float, 0x4877F8)
#undef DAT_0048780c
#undef _DAT_0048780c
#define DAT_0048780c GVAR(float, 0x48780C)
#define _DAT_0048780c GVAR(float, 0x48780C)
#undef DAT_00487828
#undef _DAT_00487828
#define DAT_00487828 GVAR(float, 0x487828)
#define _DAT_00487828 GVAR(float, 0x487828)
#undef DAT_00487830
#undef _DAT_00487830
#define DAT_00487830 GVAR(double, 0x487830)
#define _DAT_00487830 GVAR(double, 0x487830)
#undef DAT_00487850
#undef _DAT_00487850
#define DAT_00487850 GVAR(float, 0x487850)
#define _DAT_00487850 GVAR(float, 0x487850)
#undef DAT_00487868
#undef _DAT_00487868
#define DAT_00487868 GVAR(float, 0x487868)
#define _DAT_00487868 GVAR(float, 0x487868)
#undef DAT_00487880
#undef _DAT_00487880
#define DAT_00487880 GVAR(double, 0x487880)
#define _DAT_00487880 GVAR(double, 0x487880)
#undef DAT_00487888
#undef _DAT_00487888
#define DAT_00487888 GVAR(double, 0x487888)
#define _DAT_00487888 GVAR(double, 0x487888)
#undef DAT_004878a0
#undef _DAT_004878a0
#define DAT_004878a0 GVAR(float, 0x4878A0)
#define _DAT_004878a0 GVAR(float, 0x4878A0)
#undef DAT_00487908
#undef _DAT_00487908
#define DAT_00487908 GVAR(float, 0x487908)
#define _DAT_00487908 GVAR(float, 0x487908)
#undef DAT_0048790c
#undef _DAT_0048790c
#define DAT_0048790c GVAR(float, 0x48790C)
#define _DAT_0048790c GVAR(float, 0x48790C)
#undef DAT_00487928
#undef _DAT_00487928
#define DAT_00487928 GVAR(float, 0x487928)
#define _DAT_00487928 GVAR(float, 0x487928)
#undef DAT_00487938
#undef _DAT_00487938
#define DAT_00487938 GVAR(float, 0x487938)
#define _DAT_00487938 GVAR(float, 0x487938)
#undef DAT_00487988
#undef _DAT_00487988
#define DAT_00487988 GVAR(float, 0x487988)
#define _DAT_00487988 GVAR(float, 0x487988)
#undef DAT_004879a8
#undef _DAT_004879a8
#define DAT_004879a8 GVAR(float, 0x4879A8)
#define _DAT_004879a8 GVAR(float, 0x4879A8)
#undef DAT_004879b8
#undef _DAT_004879b8
#define DAT_004879b8 GVAR(float, 0x4879B8)
#define _DAT_004879b8 GVAR(float, 0x4879B8)
#undef DAT_004879bc
#undef _DAT_004879bc
#define DAT_004879bc GVAR(float, 0x4879BC)
#define _DAT_004879bc GVAR(float, 0x4879BC)
#undef DAT_004879c0
#undef _DAT_004879c0
#define DAT_004879c0 GVAR(float, 0x4879C0)
#define _DAT_004879c0 GVAR(float, 0x4879C0)
#undef DAT_004879c4
#undef _DAT_004879c4
#define DAT_004879c4 GVAR(float, 0x4879C4)
#define _DAT_004879c4 GVAR(float, 0x4879C4)
#undef DAT_004879c8
#undef _DAT_004879c8
#define DAT_004879c8 GVAR(float, 0x4879C8)
#define _DAT_004879c8 GVAR(float, 0x4879C8)
#undef DAT_004879cc
#undef _DAT_004879cc
#define DAT_004879cc GVAR(float, 0x4879CC)
#define _DAT_004879cc GVAR(float, 0x4879CC)
#undef DAT_004879d0
#undef _DAT_004879d0
#define DAT_004879d0 GVAR(float, 0x4879D0)
#define _DAT_004879d0 GVAR(float, 0x4879D0)
#undef DAT_004879d8
#undef _DAT_004879d8
#define DAT_004879d8 GVAR(double, 0x4879D8)
#define _DAT_004879d8 GVAR(double, 0x4879D8)
#undef DAT_004879e0
#undef _DAT_004879e0
#define DAT_004879e0 GVAR(double, 0x4879E0)
#define _DAT_004879e0 GVAR(double, 0x4879E0)
#undef DAT_004879e8
#undef _DAT_004879e8
#define DAT_004879e8 GVAR(double, 0x4879E8)
#define _DAT_004879e8 GVAR(double, 0x4879E8)
#undef DAT_004879f0
#undef _DAT_004879f0
#define DAT_004879f0 GVAR(double, 0x4879F0)
#define _DAT_004879f0 GVAR(double, 0x4879F0)
#undef DAT_004879f8
#undef _DAT_004879f8
#define DAT_004879f8 GVAR(float, 0x4879F8)
#define _DAT_004879f8 GVAR(float, 0x4879F8)
#undef DAT_004879fc
#undef _DAT_004879fc
#define DAT_004879fc GVAR(float, 0x4879FC)
#define _DAT_004879fc GVAR(float, 0x4879FC)
#undef DAT_0049b834
#undef _DAT_0049b834
#define DAT_0049b834 GVAR(int, 0x49B834)
#define _DAT_0049b834 GVAR(int, 0x49B834)
#undef DAT_0049de30
#undef _DAT_0049de30
#define DAT_0049de30 GVAR(int, 0x49DE30)
#define _DAT_0049de30 GVAR(int, 0x49DE30)
#undef DAT_0049e158
#undef _DAT_0049e158
#define DAT_0049e158 GVAR(int, 0x49E158)
#define _DAT_0049e158 GVAR(int, 0x49E158)
#undef DAT_004a2d5c
#undef _DAT_004a2d5c
#define DAT_004a2d5c GVAR(int, 0x4A2D5C)
#define _DAT_004a2d5c GVAR(int, 0x4A2D5C)
#undef DAT_005319d0
#undef _DAT_005319d0
#define DAT_005319d0 GVAR(int, 0x5319D0)
#define _DAT_005319d0 GVAR(int, 0x5319D0)
#undef DAT_00531a14
#undef _DAT_00531a14
#define DAT_00531a14 GVAR(uint8_t, 0x531A14)
#define _DAT_00531a14 GVAR(uint8_t, 0x531A14)
#undef DAT_00531a18
#undef _DAT_00531a18
#define DAT_00531a18 GVAR(uint8_t, 0x531A18)
#define _DAT_00531a18 GVAR(uint8_t, 0x531A18)
#undef DAT_00531a1c
#undef _DAT_00531a1c
#define DAT_00531a1c GVAR(uint8_t, 0x531A1C)
#define _DAT_00531a1c GVAR(uint8_t, 0x531A1C)
#undef DAT_00531a20
#undef _DAT_00531a20
#define DAT_00531a20 GVAR(uint8_t, 0x531A20)
#define _DAT_00531a20 GVAR(uint8_t, 0x531A20)
#undef DAT_00531a24
#undef _DAT_00531a24
#define DAT_00531a24 GVAR(uint8_t, 0x531A24)
#define _DAT_00531a24 GVAR(uint8_t, 0x531A24)
#undef DAT_00531a28
#undef _DAT_00531a28
#define DAT_00531a28 GVAR(uint8_t, 0x531A28)
#define _DAT_00531a28 GVAR(uint8_t, 0x531A28)
#undef DAT_00531a2c
#undef _DAT_00531a2c
#define DAT_00531a2c GVAR(uint8_t, 0x531A2C)
#define _DAT_00531a2c GVAR(uint8_t, 0x531A2C)
#undef DAT_00531a30
#undef _DAT_00531a30
#define DAT_00531a30 GVAR(uint8_t, 0x531A30)
#define _DAT_00531a30 GVAR(uint8_t, 0x531A30)
#undef DAT_00531a34
#undef _DAT_00531a34
#define DAT_00531a34 GVAR(uint8_t, 0x531A34)
#define _DAT_00531a34 GVAR(uint8_t, 0x531A34)
#undef DAT_00531a38
#undef _DAT_00531a38
#define DAT_00531a38 GVAR(uint8_t, 0x531A38)
#define _DAT_00531a38 GVAR(uint8_t, 0x531A38)
#undef DAT_00532088
#undef _DAT_00532088
#define DAT_00532088 GVAR(int, 0x532088)
#define _DAT_00532088 GVAR(int, 0x532088)
#undef DAT_00532090
#undef _DAT_00532090
#define DAT_00532090 GVAR(int, 0x532090)
#define _DAT_00532090 GVAR(int, 0x532090)
#undef DAT_005320a8
#undef _DAT_005320a8
#define DAT_005320a8 GVAR(int, 0x5320A8)
#define _DAT_005320a8 GVAR(int, 0x5320A8)
#undef DAT_00532120
#undef _DAT_00532120
#define DAT_00532120 GVAR(int, 0x532120)
#define _DAT_00532120 GVAR(int, 0x532120)
#undef DAT_00532130
#undef _DAT_00532130
#define DAT_00532130 GVAR(int, 0x532130)
#define _DAT_00532130 GVAR(int, 0x532130)
#undef DAT_0053213c
#undef _DAT_0053213c
#define DAT_0053213c GVAR(int, 0x53213C)
#define _DAT_0053213c GVAR(int, 0x53213C)
#undef DAT_00532154
#undef _DAT_00532154
#define DAT_00532154 GVAR(int, 0x532154)
#define _DAT_00532154 GVAR(int, 0x532154)
#undef DAT_00532158
#undef _DAT_00532158
#define DAT_00532158 GVAR(int, 0x532158)
#define _DAT_00532158 GVAR(int, 0x532158)
#undef DAT_00536a70
#undef _DAT_00536a70
#define DAT_00536a70 GVAR(int, 0x536A70)
#define _DAT_00536a70 GVAR(int, 0x536A70)
#undef DAT_00536aa8
#undef _DAT_00536aa8
#define DAT_00536aa8 GVAR(uint8_t, 0x536AA8)
#define _DAT_00536aa8 GVAR(uint8_t, 0x536AA8)
#undef DAT_005465ac
#undef _DAT_005465ac
#define DAT_005465ac GVAR(uint8_t, 0x5465AC)
#define _DAT_005465ac GVAR(uint8_t, 0x5465AC)
#undef DAT_0129786c
#undef _DAT_0129786c
#define DAT_0129786c GVAR(int, 0x129786C)
#define _DAT_0129786c GVAR(int, 0x129786C)
#undef DAT_01b31630
#undef _DAT_01b31630
#define DAT_01b31630 GVAR(int, 0x1B31630)
#define _DAT_01b31630 GVAR(int, 0x1B31630)
#undef DAT_01c2bf20
#undef _DAT_01c2bf20
#define DAT_01c2bf20 GVAR(int, 0x1C2BF20)
#define _DAT_01c2bf20 GVAR(int, 0x1C2BF20)
#undef DAT_01c2c270
#undef _DAT_01c2c270
#define DAT_01c2c270 GVAR(int, 0x1C2C270)
#define _DAT_01c2c270 GVAR(int, 0x1C2C270)
#undef DAT_01c2c274
#undef _DAT_01c2c274
#define DAT_01c2c274 GVAR(int, 0x1C2C274)
#define _DAT_01c2c274 GVAR(int, 0x1C2C274)
#undef DAT_01c2c278
#undef _DAT_01c2c278
#define DAT_01c2c278 GVAR(int, 0x1C2C278)
#define _DAT_01c2c278 GVAR(int, 0x1C2C278)
#undef DAT_01c2c2a0
#undef _DAT_01c2c2a0
#define DAT_01c2c2a0 GVAR(int, 0x1C2C2A0)
#define _DAT_01c2c2a0 GVAR(int, 0x1C2C2A0)
#undef DAT_01c6ea80
#undef _DAT_01c6ea80
#define DAT_01c6ea80 GVAR(float, 0x1C6EA80)
#define _DAT_01c6ea80 GVAR(float, 0x1C6EA80)
#undef DAT_01c6ea84
#undef _DAT_01c6ea84
#define DAT_01c6ea84 GVAR(float, 0x1C6EA84)
#define _DAT_01c6ea84 GVAR(float, 0x1C6EA84)
#undef DAT_01c6ea88
#undef _DAT_01c6ea88
#define DAT_01c6ea88 GVAR(float, 0x1C6EA88)
#define _DAT_01c6ea88 GVAR(float, 0x1C6EA88)
#undef DAT_01c6ea98
#undef _DAT_01c6ea98
#define DAT_01c6ea98 GVAR(int, 0x1C6EA98)
#define _DAT_01c6ea98 GVAR(int, 0x1C6EA98)
#undef DAT_01c6ea9c
#undef _DAT_01c6ea9c
#define DAT_01c6ea9c GVAR(int, 0x1C6EA9C)
#define _DAT_01c6ea9c GVAR(int, 0x1C6EA9C)
#undef DAT_01c6eaa0
#undef _DAT_01c6eaa0
#define DAT_01c6eaa0 GVAR(int, 0x1C6EAA0)
#define _DAT_01c6eaa0 GVAR(int, 0x1C6EAA0)
#undef DAT_01c6eaa4
#undef _DAT_01c6eaa4
#define DAT_01c6eaa4 GVAR(float, 0x1C6EAA4)
#define _DAT_01c6eaa4 GVAR(float, 0x1C6EAA4)
#undef DAT_01c6eaa8
#undef _DAT_01c6eaa8
#define DAT_01c6eaa8 GVAR(float, 0x1C6EAA8)
#define _DAT_01c6eaa8 GVAR(float, 0x1C6EAA8)
#undef DAT_01c6eaac
#undef _DAT_01c6eaac
#define DAT_01c6eaac GVAR(float, 0x1C6EAAC)
#define _DAT_01c6eaac GVAR(float, 0x1C6EAAC)
#undef DAT_01c6eab0
#undef _DAT_01c6eab0
#define DAT_01c6eab0 GVAR(int, 0x1C6EAB0)
#define _DAT_01c6eab0 GVAR(int, 0x1C6EAB0)
#undef DAT_01c6eab2
#undef _DAT_01c6eab2
#define DAT_01c6eab2 GVAR(int16_t, 0x1C6EAB2)
#define _DAT_01c6eab2 GVAR(int16_t, 0x1C6EAB2)
#undef DAT_01c6eab4
#undef _DAT_01c6eab4
#define DAT_01c6eab4 GVAR(int16_t, 0x1C6EAB4)
#define _DAT_01c6eab4 GVAR(int16_t, 0x1C6EAB4)
#undef DAT_01c6eac0
#undef _DAT_01c6eac0
#define DAT_01c6eac0 GVAR(int, 0x1C6EAC0)
#define _DAT_01c6eac0 GVAR(int, 0x1C6EAC0)
#undef DAT_01c6eaec
#undef _DAT_01c6eaec
#define DAT_01c6eaec GVAR(int, 0x1C6EAEC)
#define _DAT_01c6eaec GVAR(int, 0x1C6EAEC)
#undef DAT_01c6eb1c
#undef _DAT_01c6eb1c
#define DAT_01c6eb1c GVAR(int, 0x1C6EB1C)
#define _DAT_01c6eb1c GVAR(int, 0x1C6EB1C)
#undef DAT_01c6eb44
#undef _DAT_01c6eb44
#define DAT_01c6eb44 GVAR(int, 0x1C6EB44)
#define _DAT_01c6eb44 GVAR(int, 0x1C6EB44)
#undef DAT_01c6eb48
#undef _DAT_01c6eb48
#define DAT_01c6eb48 GVAR(int, 0x1C6EB48)
#define _DAT_01c6eb48 GVAR(int, 0x1C6EB48)
#undef DAT_01c6eb68
#undef _DAT_01c6eb68
#define DAT_01c6eb68 GVAR(int, 0x1C6EB68)
#define _DAT_01c6eb68 GVAR(int, 0x1C6EB68)
#undef DAT_01c6eb74
#undef _DAT_01c6eb74
#define DAT_01c6eb74 GVAR(int, 0x1C6EB74)
#define _DAT_01c6eb74 GVAR(int, 0x1C6EB74)
#undef DAT_01c6eb78
#undef _DAT_01c6eb78
#define DAT_01c6eb78 GVAR(int, 0x1C6EB78)
#define _DAT_01c6eb78 GVAR(int, 0x1C6EB78)
#undef DAT_01c6eb88
#undef _DAT_01c6eb88
#define DAT_01c6eb88 GVAR(int, 0x1C6EB88)
#define _DAT_01c6eb88 GVAR(int, 0x1C6EB88)
#undef DAT_01c6ec8e
#undef _DAT_01c6ec8e
#define DAT_01c6ec8e GVAR(float, 0x1C6EC8E)
#define _DAT_01c6ec8e GVAR(float, 0x1C6EC8E)
#undef DAT_01c6ec92
#undef _DAT_01c6ec92
#define DAT_01c6ec92 GVAR(float, 0x1C6EC92)
#define _DAT_01c6ec92 GVAR(float, 0x1C6EC92)
#undef DAT_01c6ec96
#undef _DAT_01c6ec96
#define DAT_01c6ec96 GVAR(float, 0x1C6EC96)
#define _DAT_01c6ec96 GVAR(float, 0x1C6EC96)
#undef DAT_01c6eca6
#undef _DAT_01c6eca6
#define DAT_01c6eca6 GVAR(int, 0x1C6ECA6)
#define _DAT_01c6eca6 GVAR(int, 0x1C6ECA6)
#undef DAT_01c6ecaa
#undef _DAT_01c6ecaa
#define DAT_01c6ecaa GVAR(int, 0x1C6ECAA)
#define _DAT_01c6ecaa GVAR(int, 0x1C6ECAA)
#undef DAT_01c6ecae
#undef _DAT_01c6ecae
#define DAT_01c6ecae GVAR(int, 0x1C6ECAE)
#define _DAT_01c6ecae GVAR(int, 0x1C6ECAE)
#undef DAT_01c6ecb2
#undef _DAT_01c6ecb2
#define DAT_01c6ecb2 GVAR(float, 0x1C6ECB2)
#define _DAT_01c6ecb2 GVAR(float, 0x1C6ECB2)
#undef DAT_01c6ecb6
#undef _DAT_01c6ecb6
#define DAT_01c6ecb6 GVAR(float, 0x1C6ECB6)
#define _DAT_01c6ecb6 GVAR(float, 0x1C6ECB6)
#undef DAT_01c6ecba
#undef _DAT_01c6ecba
#define DAT_01c6ecba GVAR(float, 0x1C6ECBA)
#define _DAT_01c6ecba GVAR(float, 0x1C6ECBA)
#undef DAT_01c6ecbe
#undef _DAT_01c6ecbe
#define DAT_01c6ecbe GVAR(int, 0x1C6ECBE)
#define _DAT_01c6ecbe GVAR(int, 0x1C6ECBE)
#undef DAT_01c6ecc2
#undef _DAT_01c6ecc2
#define DAT_01c6ecc2 GVAR(int16_t, 0x1C6ECC2)
#define _DAT_01c6ecc2 GVAR(int16_t, 0x1C6ECC2)
#undef DAT_01c6ecce
#undef _DAT_01c6ecce
#define DAT_01c6ecce GVAR(int, 0x1C6ECCE)
#define _DAT_01c6ecce GVAR(int, 0x1C6ECCE)
#undef DAT_01c6ecfa
#undef _DAT_01c6ecfa
#define DAT_01c6ecfa GVAR(int, 0x1C6ECFA)
#define _DAT_01c6ecfa GVAR(int, 0x1C6ECFA)
#undef DAT_01c6ed2a
#undef _DAT_01c6ed2a
#define DAT_01c6ed2a GVAR(int, 0x1C6ED2A)
#define _DAT_01c6ed2a GVAR(int, 0x1C6ED2A)
#undef DAT_01c6ed56
#undef _DAT_01c6ed56
#define DAT_01c6ed56 GVAR(int, 0x1C6ED56)
#define _DAT_01c6ed56 GVAR(int, 0x1C6ED56)
#undef DAT_01c6ed76
#undef _DAT_01c6ed76
#define DAT_01c6ed76 GVAR(int, 0x1C6ED76)
#define _DAT_01c6ed76 GVAR(int, 0x1C6ED76)
#undef DAT_01c6ed96
#undef _DAT_01c6ed96
#define DAT_01c6ed96 GVAR(int, 0x1C6ED96)
#define _DAT_01c6ed96 GVAR(int, 0x1C6ED96)
#undef DAT_01c73650
#undef _DAT_01c73650
#define DAT_01c73650 GVAR(int, 0x1C73650)
#define _DAT_01c73650 GVAR(int, 0x1C73650)
#undef DAT_01c73654
#undef _DAT_01c73654
#define DAT_01c73654 GVAR(int, 0x1C73654)
#define _DAT_01c73654 GVAR(int, 0x1C73654)
#undef DAT_01c73658
#undef _DAT_01c73658
#define DAT_01c73658 GVAR(int, 0x1C73658)
#define _DAT_01c73658 GVAR(int, 0x1C73658)
#undef DAT_01d09718
#undef _DAT_01d09718
#define DAT_01d09718 GVAR(int, 0x1D09718)
#define _DAT_01d09718 GVAR(int, 0x1D09718)
#undef DAT_01d0efe0
#undef _DAT_01d0efe0
#define DAT_01d0efe0 GVAR(int, 0x1D0EFE0)
#define _DAT_01d0efe0 GVAR(int, 0x1D0EFE0)
#undef DAT_01d0efe4
#undef _DAT_01d0efe4
#define DAT_01d0efe4 GVAR(int16_t, 0x1D0EFE4)
#define _DAT_01d0efe4 GVAR(int16_t, 0x1D0EFE4)
#undef DAT_01d13fd0
#undef _DAT_01d13fd0
#define DAT_01d13fd0 GVAR(int, 0x1D13FD0)
#define _DAT_01d13fd0 GVAR(int, 0x1D13FD0)
#undef DAT_01d13fd4
#undef _DAT_01d13fd4
#define DAT_01d13fd4 GVAR(int, 0x1D13FD4)
#define _DAT_01d13fd4 GVAR(int, 0x1D13FD4)
#undef DAT_01d13fd8
#undef _DAT_01d13fd8
#define DAT_01d13fd8 GVAR(int, 0x1D13FD8)
#define _DAT_01d13fd8 GVAR(int, 0x1D13FD8)
#undef DAT_01d160c8
#undef _DAT_01d160c8
#define DAT_01d160c8 GVAR(int, 0x1D160C8)
#define _DAT_01d160c8 GVAR(int, 0x1D160C8)
#undef DAT_01ee2ec0
#undef _DAT_01ee2ec0
#define DAT_01ee2ec0 GVAR(uint8_t, 0x1EE2EC0)
#define _DAT_01ee2ec0 GVAR(uint8_t, 0x1EE2EC0)
/* 0x41E9F0 game_UpdatePlayers */
/* [guess] loops over players (count at 0x49E158) */

void __cdecl game_UpdatePlayers_dc(void)

{
  uint8_t frame_14[12]; /* local_14, local_10, local_c: contiguous, as on the original stack */
  uint8_t frame_48[26]; /* local_48, local_44, local_40, local_3c, local_38, local_34, local_32, local_30: contiguous, as on the original stack */
  uint8_t frame_68[28]; /* local_68, local_64, local_60, local_5c, local_58, local_54, local_50: contiguous, as on the original stack */
  uint8_t frame_70[6]; /* local_70, local_6c: contiguous, as on the original stack */
  float *pfVar1;
  float *pfVar2;
  double dVar3;
  short sVar4;
  short sVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  double dVar9;
  double dVar10;
  bool bVar11;
  char cVar12;
  char cVar13;
  char cVar14;
  uint uVar15;
  int iVar16;
  undefined2 *puVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  undefined4 *puVar23;
  bool bVar24;
  longlong lVar25;
  longlong lVar26;
  undefined2 uVar27;
  undefined4 uVar28;
  undefined4 *puVar29;
  undefined4 *puVar30;
  float fVar31;
  float hv_[3];
  float fVar32;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  (*(undefined4 *)(frame_70 + 0)) = 0;
  DAT_005319d0 = 0;
  puVar29 = (undefined4 *)0x0;
  if (0 < DAT_0049e158) {
    do {
      DAT_01d160c8 = 0;
      bVar11 = false;
      iVar20 = (int)puVar29 * 0x20e;
      MOV4(DAT_00531a14, (&DAT_01c6ec80)[iVar20]);
      MOV4(DAT_00531a18, (&DAT_01c6ec81)[iVar20]);
      MOV4(DAT_00531a1c, (&DAT_01c6ec7e)[iVar20]);
      MOV4(DAT_00531a24, (&DAT_01c6ec82)[iVar20]);
      MOV4(DAT_00531a20, (&DAT_01c6ec7f)[iVar20]);
      MOV4(DAT_00531a2c, (&DAT_01c6ec84)[iVar20]);
      MOV4(DAT_00531a28, (&DAT_01c6ec83)[iVar20]);
      MOV4(DAT_00531a34, (&DAT_01c6ec86)[iVar20]);
      MOV4(DAT_00531a30, (&DAT_01c6ec85)[iVar20]);
      MOV4(DAT_00531a38, (&DAT_01c6ec87)[iVar20]);
      if ((*(int *)((int)&DAT_01c6eb5c + iVar20) != 0) &&
         ((&DAT_01c6ebca)[(int)puVar29 * 0x107] == 0xc)) {
        DAT_00531a14 = '\0';
        DAT_00531a18 = '\0';
        DAT_00531a1c = '\0';
        DAT_00531a20 = '\0';
        DAT_00531a28 = '\0';
        DAT_00531a2c = '\0';
        DAT_00531a30 = '\0';
        DAT_00531a34 = '\0';
        DAT_00531a38 = '\0';
        bVar11 = true;
      }
      if (((*(int *)((int)&DAT_01c6eb68 + iVar20) != 0) &&
          (*(int *)((int)&DAT_01c6eb6c + iVar20) != 0)) || ((&DAT_01c6ec7c)[iVar20] != '\0')) {
        *(undefined4 *)((int)&DAT_01c6eac0 + iVar20) = 0;
        *(undefined4 *)((int)&DAT_01c6eb44 + iVar20) = 0;
        DAT_00531a14 = '\0';
        DAT_00531a18 = '\0';
        DAT_00531a1c = '\0';
        DAT_00531a20 = '\0';
        DAT_00531a24 = '\0';
        DAT_00531a28 = '\0';
        DAT_00531a2c = '\0';
        DAT_00531a30 = '\0';
        DAT_00531a34 = '\0';
        DAT_00531a38 = '\0';
        *(undefined4 *)((int)&DAT_01c6eb48 + iVar20) = 0;
      }
      MOV4(GVAR(float, 0x1D13FD0), *(undefined4 *)((int)&DAT_01c6ea80 + iVar20));
      MOV4(GVAR(float, 0x1D13FD4), *(undefined4 *)((int)&DAT_01c6ea84 + iVar20));
      MOV4(GVAR(float, 0x1D13FD8), *(undefined4 *)((int)&DAT_01c6ea88 + iVar20));
      puVar30 = puVar29;
      FUN_0041ac40((int)puVar29,(uint16_t *)&DAT_01c6eab0 + (int)puVar29 * 0x107);
      if (*(int *)((int)&DAT_01c6eae4 + iVar20) != 0) {
        *(int *)((int)&DAT_01c6eae4 + iVar20) = *(int *)((int)&DAT_01c6eae4 + iVar20) + -1;
      }
      if ((*(int *)((int)&DAT_01c6eb68 + iVar20) != 0) &&
         (((byte)*(undefined4 *)((int)&DAT_01c6eb50 + iVar20) & 0x3f) == 1)) {
        FUN_0047d110();
        ff_TriggerEffect(7,10000);
      }
      if ((*(int *)((int)&DAT_01c6eae4 + iVar20) != 0) &&
         ((int)(&DAT_01b8ae54)[*(int *)((int)&DAT_01c6ead8 + iVar20) * 0x2c] < 1)) {
        *(undefined4 *)((int)&DAT_01c6eae4 + iVar20) = 0;
      }
      if ((((*(int *)((int)&DAT_01c6eaf4 + iVar20) != 0) &&
           (*(int *)((int)&DAT_01c6eb68 + iVar20) != 0)) &&
          (*(int *)((int)&DAT_01c6eb4c + iVar20) == 0)) &&
         (*(int *)((int)&DAT_01c6eaec + iVar20) == 0)) {
        iVar22 = 0;
        (&DAT_01c6eab8)[(int)puVar29 * 0x107] =
             (&DAT_01c6eab8)[(int)puVar29 * 0x107] +
             (*(ushort *)((int)&DAT_01c6eaf0 + iVar20) & 0xfffe) * 0x10;
        (&DAT_01c6eaba)[(int)puVar29 * 0x107] = (&DAT_01c6eaba)[(int)puVar29 * 0x107] + 0x514;
        MOV4(iVar16, *(int *)((int)&DAT_01c6eaf4 + iVar20));
        iVar19 = 0;
        if (0 < iVar16) {
          do {
            (*(undefined4 *)(frame_48 + 4)) = CONCAT22((short)((uint)(*(undefined4 *)(frame_48 + 4)) >> 0x10),
                                (&DAT_01c6eab8)[(int)puVar29 * 0x107]);
            (*(undefined4 *)(frame_48 + 0)) = CONCAT22((short)iVar22 + (&DAT_01c6eab8)[(int)puVar29 * 0x107],
                                (ushort)DAT_01d09718);
            MOV4((*(float *)(frame_48 + 8)), *(float *)((int)&DAT_01c6ea80 + iVar20));
            MOV4((*(undefined4 *)(frame_48 + 16)), *(undefined4 *)((int)&DAT_01c6ea88 + iVar20));
            (*(float *)(frame_48 + 12)) = *(float *)((int)&DAT_01c6ea84 + iVar20) - _DAT_00487938;
            vec_MoveByAngles(((float *)(frame_48 + 8)),(ushort *)((undefined4 *)(frame_48 + 0)),
                             FILD((*(int *)((int)&DAT_01c6eaf0 + iVar20) * 3 + 100)));
            if ((((byte)DAT_01ee2ec0 & 0xf) == 0) && (DAT_00531a24 != '\0')) {
              fx_Spawn(((float *)(frame_48 + 8)),(uint16_t *)&DAT_01c6eab0 + (int)puVar29 * 0x107,0x6b,(uint)puVar30,0);
            }
            uVar28 = 1;
            uVar27 = 0;
            uVar15 = FUN_0047d110();
            fx_SpawnSprite(((float *)(frame_48 + 8)),(uVar15 & 1) + 0x31,uVar27,uVar28);
            iVar22 = iVar22 + (int)(0x10000 / (longlong)iVar16);
            iVar19 = iVar19 + 1;
          } while (iVar19 < *(int *)((int)&DAT_01c6eaf4 + iVar20));
        }
      }
      if ((*(int *)((int)&DAT_01c6eb50 + iVar20) != 0) &&
         (*(int *)((int)&DAT_01c6eb68 + iVar20) != 0)) {
        FUN_0046ed90(puVar30);
      }
      if ((*(float *)((int)&DAT_01c6eac8 + iVar20) != _DAT_00487828) &&
         (fVar31 = *(float *)((int)&DAT_01c6eac8 + iVar20) - _DAT_00487850,
         bVar24 = fVar31 < _DAT_00487828, *(float *)((int)&DAT_01c6eac8 + iVar20) = fVar31, bVar24))
      {
        *(undefined4 *)((int)&DAT_01c6eac8 + iVar20) = 0;
        *(undefined4 *)((int)&DAT_01c6eb2c + iVar20) = 0xf0;
      }
      if (*(int *)((uint8_t *)&DAT_01c6eb8c + iVar20) != 0) {
        *(int *)((uint8_t *)&DAT_01c6eb8c + iVar20) = *(int *)((uint8_t *)&DAT_01c6eb8c + iVar20) + -1;
      }
      if (((*(int *)((uint8_t *)&DAT_01c6eb8c + iVar20) != 0) ||
          (*(float *)((int)&DAT_01c6eac8 + iVar20) != _DAT_00487828)) ||
         (*(int *)((int)&DAT_01c6eb74 + iVar20) == 2)) goto LAB_0041ef5c;
      if (DAT_0049b834 == 0) {
        uVar15 = FUN_0047d110();
      }
      else {
        uVar15 = 0;
      }
      switch(uVar15 & 0xf) {
      case 0:
      case 5:
        *(undefined4 *)((int)&DAT_01c6eb74 + iVar20) = 7;
        *(undefined4 **)((int)&DAT_01c6eb14 + iVar20) = &DAT_0049e918;
        break;
      case 1:
        *(undefined4 *)((int)&DAT_01c6eb74 + iVar20) = 7;
        *(undefined4 *)((int)&DAT_01c6eb78 + iVar20) = 1000;
        *(undefined4 **)((int)&DAT_01c6eb14 + iVar20) = &DAT_0049eae8;
        *(undefined4 *)((uint8_t *)&DAT_01c6eb18 + iVar20) = 0;
        *(undefined4 *)((int)&DAT_01c6ead0 + iVar20) = 0;
        goto LAB_0041ef04;
      case 2:
        *(undefined4 *)((int)&DAT_01c6eb74 + iVar20) = 7;
        *(undefined4 *)((int)&DAT_01c6eb78 + iVar20) = 1000;
        *(undefined4 **)((int)&DAT_01c6eb14 + iVar20) = &DAT_0049eb90;
        *(undefined4 *)((uint8_t *)&DAT_01c6eb18 + iVar20) = 0;
        *(undefined4 *)((int)&DAT_01c6ead0 + iVar20) = 0;
        goto LAB_0041ef04;
      case 3:
        *(undefined4 *)((int)&DAT_01c6eb74 + iVar20) = 7;
        *(undefined4 **)((int)&DAT_01c6eb14 + iVar20) = &DAT_0049ea18;
        break;
      case 4:
        *(undefined4 *)((int)&DAT_01c6eb74 + iVar20) = 7;
        *(undefined4 **)((int)&DAT_01c6eb14 + iVar20) = &DAT_0049e7f8;
        break;
      case 6:
      case 7:
        *(undefined4 *)((int)&DAT_01c6eb74 + iVar20) = 7;
        *(undefined4 *)((int)&DAT_01c6eb78 + iVar20) = 1000;
        *(undefined4 **)((int)&DAT_01c6eb14 + iVar20) = &DAT_0049e998;
        *(undefined4 *)((uint8_t *)&DAT_01c6eb18 + iVar20) = 0;
        *(undefined4 *)((int)&DAT_01c6ead0 + iVar20) = 0;
        goto LAB_0041ef04;
      default:
        *(undefined4 *)((int)&DAT_01c6eb74 + iVar20) = 7;
        *(undefined4 **)((int)&DAT_01c6eb14 + iVar20) = &DAT_0049ec50;
      }
      *(undefined4 *)((uint8_t *)&DAT_01c6eb18 + iVar20) = 0;
      *(undefined4 *)((int)&DAT_01c6ead0 + iVar20) = 0;
      *(undefined4 *)((int)&DAT_01c6eb78 + iVar20) = 1000;
LAB_0041ef04:
      MOV4(*(undefined4 *)((uint8_t *)&DAT_01c6eb8c + iVar20), **(undefined4 **)((int)&DAT_01c6eb14 + iVar20));
      MOV4(*(undefined4 *)((int)&DAT_01c6eb78 + iVar20), **(undefined4 **)((int)&DAT_01c6eb14 + iVar20));
      *(int *)((int)&DAT_01c6eb14 + iVar20) = *(int *)((int)&DAT_01c6eb14 + iVar20) + 4;
      *(undefined4 *)((int)&DAT_01c6eb20 + iVar20) = 0;
      *(undefined4 *)((int)&DAT_01c6eb24 + iVar20) = 1;
      *(undefined4 *)((int)&DAT_01c6eac4 + iVar20) = 0;
      *(undefined4 *)((int)&DAT_01c6eac8 + iVar20) = 0;
      *(undefined4 *)((int)&DAT_01c6eb2c + iVar20) = 0xf0;
LAB_0041ef5c:
      if ((*(int *)((int)&DAT_01c6eb74 + iVar20) == 7) &&
         (iVar16 = *(int *)((int)&DAT_01c6eb14 + iVar20), iVar16 != 0)) {
        *(float *)((int)&DAT_01c6ead0 + iVar20) =
             FILD(*(int *)(iVar16 + 8)) + *(float *)((int)&DAT_01c6ead0 + iVar20);
        MOV4(iVar19, *(int *)((uint8_t *)&DAT_01c6eb18 + iVar20));
        *(int *)((uint8_t *)&DAT_01c6eb18 + iVar20) = iVar19 + 1;
        if (*(int *)(iVar16 + 0xc) <= iVar19 + 1) {
          *(undefined4 *)((int)&DAT_01c6ead0 + iVar20) = 0;
          *(undefined4 *)((uint8_t *)&DAT_01c6eb18 + iVar20) = 0;
          *(int *)((int)&DAT_01c6eb14 + iVar20) = *(int *)((int)&DAT_01c6eb14 + iVar20) + 0x14;
          if (*(int *)(iVar16 + 0x14) == -1) {
            *(undefined4 *)((int)&DAT_01c6eb14 + iVar20) = 0;
            *(undefined4 *)((int)&DAT_01c6eb74 + iVar20) = 0;
          }
        }
      }
      if ((*(float *)((int)&DAT_01c6eac0 + iVar20) != _DAT_00487828) ||
         (*(int *)((int)&DAT_01c6eb48 + iVar20) != 0)) {
        if ((4 < *(int *)((int)&DAT_01c6eb74 + iVar20)) &&
           (*(int *)((int)&DAT_01c6eb74 + iVar20) < 8)) {
          *(undefined4 *)((int)&DAT_01c6eb74 + iVar20) = 0;
          *(undefined4 *)((int)&DAT_01c6eb78 + iVar20) = 0;
          *(undefined4 *)((int)&DAT_01c6eb14 + iVar20) = 0;
        }
        *(undefined4 *)((uint8_t *)&DAT_01c6eb8c + iVar20) = 200;
      }
      if ((*(float *)((int)&DAT_01c6eac0 + iVar20) == _DAT_00487828) &&
         (*(int *)((int)&DAT_01c6eb48 + iVar20) == 0)) {
        *(undefined4 *)((int)&DAT_01c6eb20 + iVar20) = 0;
        *(undefined4 *)((int)&DAT_01c6eb24 + iVar20) = 1;
        *(undefined4 *)((int)&DAT_01c6eb28 + iVar20) = 0;
        *(undefined4 *)((int)&DAT_01c6eac4 + iVar20) = 0;
      }
      if (*(int *)((int)&DAT_01c6eb74 + iVar20) != 0) {
        if (*(int *)((int)&DAT_01c6eb78 + iVar20) == 0) {
          if (*(int *)((int)&DAT_01c6eb74 + iVar20) != 1) {
            *(undefined4 *)((int)&DAT_01c6eb20 + iVar20) = 0;
            *(undefined4 *)((int)&DAT_01c6eb24 + iVar20) = 1;
            *(undefined4 *)((int)&DAT_01c6eac4 + iVar20) = 0;
          }
          *(undefined4 *)((int)&DAT_01c6eb74 + iVar20) = 0;
          *(undefined4 *)((int)&DAT_01c6eb28 + iVar20) = 0;
          *(undefined4 *)((int)&DAT_01c6eb14 + iVar20) = 0;
          *(undefined4 *)((uint8_t *)&DAT_01c6eb18 + iVar20) = 0;
          *(undefined4 *)((int)&DAT_01c6ead0 + iVar20) = 0;
        }
        else {
          *(int *)((int)&DAT_01c6eb78 + iVar20) = *(int *)((int)&DAT_01c6eb78 + iVar20) + -1;
        }
      }
      if ((*(int *)((int)&DAT_01c6eb68 + iVar20) == 0) ||
         (*(int *)((int)&DAT_01c6eaec + iVar20) != 0)) {
        if ((DAT_00531a24 != '\0') &&
           (((DAT_01b31630 != 0 && (*(int *)((int)&DAT_01c6eaec + iVar20) == 0)) &&
            (DAT_00532090 == 0)))) {
          pfVar1 = (float *)((int)&DAT_01c6ea80 + iVar20);
          DAT_01b31630 = DAT_01b31630 + -1;
          *(float *)((int)&DAT_01c6ea84 + iVar20) =
               *(float *)((int)&DAT_01c6ea84 + iVar20) - _DAT_004879a8;
          MOV4(*(float *)((int)&GVAR(float, 0x1C6EA98) + iVar20), *pfVar1);
          *(undefined4 *)((int)&GVAR(float, 0x1C6EA9C) + iVar20) =
               *(undefined4 *)((int)&DAT_01c6ea84 + iVar20);
          *(undefined4 *)((int)&GVAR(float, 0x1C6EAA0) + iVar20) =
               *(undefined4 *)((int)&DAT_01c6ea88 + iVar20);
          *(undefined4 *)((int)&DAT_01c6eb1c + iVar20) = 0;
          FUN_00452240(pfVar1,(uint16_t *)&DAT_01c6eab0 + (int)puVar29 * 0x107,0x89,0.0);
          MOV4(*(undefined4 *)((int)&DAT_01c6eb88 + iVar20), DAT_0049de30);
          *(undefined4 *)((int)&DAT_01c6eac8 + iVar20) = 0;
          *(undefined4 *)((int)&DAT_01c6eb2c + iVar20) = 0xf0;
          *(undefined4 *)((int)&DAT_01c6eb30 + iVar20) = 0xffffffff;
          *(float *)((int)&DAT_01c6ea84 + iVar20) =
               *(float *)((int)&DAT_01c6ea84 + iVar20) - _DAT_004879f8;
          *(undefined4 *)((int)&DAT_01c6eb68 + iVar20) = 1;
          *(undefined4 *)((int)&DAT_01c6eb60 + iVar20) = 0;
          *(undefined4 *)((int)&DAT_01c6ead4 + iVar20) = 0;
          *(undefined4 *)((uint8_t *)&DAT_01c6eb00 + iVar20) = 0x7f;
          *(undefined4 *)((int)&DAT_01c6eb6c + iVar20) = 0x32;
          *(undefined4 *)((int)&DAT_01c6eb70 + iVar20) = 100;
          *(undefined4 *)((int)&DAT_01c6eb08 + iVar20) = 0;
          *(undefined4 *)((int)&DAT_01c6eb04 + iVar20) = 0;
          *(undefined4 *)((int)&DAT_01c6eb50 + iVar20) = 400;
          *(undefined4 *)((int)&DAT_01c6eb7c + iVar20) = 0;
          *(undefined4 *)((uint8_t *)&DAT_01c6eb8c + iVar20) = 200;
          (&DAT_01c6ebc8)[(int)puVar29 * 0x107] = 0;
          (&DAT_01c6ec89)[iVar20] = 1;
          *(undefined4 *)((int)&DAT_01c6ebc0 + iVar20) = 0;
          *(undefined4 *)((int)&DAT_01c6ebc4 + iVar20) = 30000;
          *(undefined4 *)((int)&DAT_01c6eb44 + iVar20) = 0;
          *(undefined4 *)((int)&DAT_01c6eb48 + iVar20) = 0;
          if ((byte)(&DAT_01c6ec78)[iVar20] < 0x20) {
            (&DAT_01c6ec78)[iVar20] = 0x41;
            (&DAT_01c6ec79)[iVar20] = 0x41;
            (&DAT_01c6ec7a)[iVar20] = 0x41;
          }
          (&DAT_01c6ec7b)[iVar20] = 0;
          (&DAT_01c6ec7c)[iVar20] = 0;
          *(undefined4 *)((uint8_t *)&DAT_01c6ebb8 + iVar20) = 0;
          *(undefined4 *)((int)&DAT_01c6ebbc + iVar20) = 0;
          DAT_00532130 = 0;
          snd_PlayAt(9,pfVar1);
          if ((!bVar11) && (DAT_01c6ed76 != 0)) {
            DAT_01c6ecce = 0;
            DAT_01c6ed56 = 0;
          }
          if ((bVar11) && (DAT_01c6eb68 != 0)) {
            DAT_01c6eac0 = 0;
            DAT_01c6eb48 = 0;
          }
        }
        if (DAT_005465ac == '\0') {
          if (puVar30 == (undefined4 *)0x0) {
            if (DAT_01c6ed76 == 0) {
              DAT_01c6eab4 = 0;
              _DAT_01c6eab0 = (uint)GVAR(uint16_t, 0x1F69BF2) << 0x10;
            }
            else {
              MOV4(DAT_01c6ea80, DAT_01c6ec8e);
              MOV4(DAT_01c6ea84, DAT_01c6ec92);
              MOV4(DAT_01c6ea88, DAT_01c6ec96);
              MOV4(GVAR(float, 0x1C6EA98), GVAR(float, 0x1C6ECA6));
              MOV4(GVAR(float, 0x1C6EA9C), GVAR(float, 0x1C6ECAA));
              MOV4(GVAR(float, 0x1C6EAA0), GVAR(float, 0x1C6ECAE));
              MOV4(DAT_01c6eb1c, DAT_01c6ed2a);
              FUN_00465140(0);
            }
          }
          else if (DAT_01c6eb68 == 0) {
            DAT_01c6ecc2 = 0;
            _DAT_01c6ecbe = (uint)GVAR(uint16_t, 0x1F69BF2) << 0x10;
          }
          else {
            MOV4(DAT_01c6ec8e, DAT_01c6ea80);
            MOV4(DAT_01c6ec92, DAT_01c6ea84);
            MOV4(DAT_01c6ec96, DAT_01c6ea88);
            MOV4(GVAR(float, 0x1C6ECA6), GVAR(float, 0x1C6EA98));
            MOV4(GVAR(float, 0x1C6ECAA), GVAR(float, 0x1C6EA9C));
            MOV4(GVAR(float, 0x1C6ECAE), GVAR(float, 0x1C6EAA0));
            MOV4(DAT_01c6ed2a, DAT_01c6eb1c);
            FUN_00465140(1);
          }
        }
        goto LAB_0042052b;
      }
      puVar23 = puVar30;
      if ((*(int *)((int)&DAT_01c6eb50 + iVar20) != 0) &&
         (iVar16 = *(int *)((int)&DAT_01c6eb50 + iVar20) + -1,
         *(int *)((int)&DAT_01c6eb50 + iVar20) = iVar16, iVar16 == 0x1e)) {
        snd_PlayAt(0x69,(float *)((int)&DAT_01c6ea80 + iVar20));
        puVar23 = puVar30;
      }
      if (*(int *)((int)&DAT_01c6eb08 + iVar20) != 0) {
        *(int *)((int)&DAT_01c6eb08 + iVar20) = *(int *)((int)&DAT_01c6eb08 + iVar20) + -1;
      }
      if (*(int *)((int)&DAT_01c6eb04 + iVar20) != 0) {
        *(int *)((int)&DAT_01c6eb04 + iVar20) = *(int *)((int)&DAT_01c6eb04 + iVar20) + -1;
      }
      MOV4(GVAR(float, 0x1C73654), *(undefined4 *)((int)&DAT_01c6ea84 + iVar20));
      MOV4(GVAR(float, 0x1C73650), *(float *)((int)&DAT_01c6ea80 + iVar20));
      MOV4(GVAR(float, 0x1C73658), *(undefined4 *)((int)&DAT_01c6ea88 + iVar20));
      if (((((DAT_01c6eb68 != 0) && (-1 < DAT_01c6eb88)) && (DAT_01c6eaec == 0)) &&
          ((-1 < DAT_01c6ed96 && (DAT_01c6ecfa == 0)))) && (DAT_01c6ed76 != 0)) {
        MOV4(local_2c, DAT_01c6ea80);
        MOV4(local_28, DAT_01c6ea84);
        MOV4(local_24, DAT_01c6ea88);
        MOV4(local_20, DAT_01c6ec8e);
        MOV4(local_1c, DAT_01c6ec92);
        MOV4(local_18, DAT_01c6ec96);
        (*(undefined4 *)(frame_70 + 0)) = 1;
      }
      if (DAT_00531a30 == '\0') {
LAB_0041f2b4:
        *(undefined4 *)((int)&DAT_01c6eb94 + iVar20) = 0;
      }
      else {
        if (*(int *)((int)&DAT_01c6eb94 + iVar20) == 0) {
          MOV4(sVar4, (&DAT_01c6ebca)[(int)puVar29 * 0x107]);
          iVar16 = 3;
          do {
            *(undefined4 *)((int)&DAT_01c6eb94 + iVar20) = 1;
            (&DAT_01c6ec72)[(int)puVar29 * 0x107] = (&DAT_01c6ec72)[(int)puVar29 * 0x107] + 1;
            MOV4(sVar5, (&DAT_01c6ec72)[(int)puVar29 * 0x107]);
            bVar24 = sVar5 == 2;
            if (bVar24) {
              snd_PlayAt(0x45,(float *)((int)&DAT_01c6ea80 + iVar20));
              if (((&DAT_01c6ec6c)[(int)puVar29 * 0x107] == 0) &&
                 ((&DAT_01c6ec70)[(int)puVar29 * 0x107] == 0)) {
                (&DAT_01c6ec72)[(int)puVar29 * 0x107] = 0;
              }
              MOV4(sVar5, (&DAT_01c6ec72)[(int)puVar29 * 0x107]);
              bVar24 = sVar5 == 2;
            }
            if (!bVar24 && 1 < sVar5) {
              snd_PlayAt(0x45,(float *)((int)&DAT_01c6ea80 + iVar20));
              (&DAT_01c6ec72)[(int)puVar29 * 0x107] = 0;
            }
            MOV4(sVar5, (&DAT_01c6ec72)[(int)puVar29 * 0x107]);
            if (sVar5 == 0) {
              snd_PlayAt(0x45,(float *)((int)&DAT_01c6ea80 + iVar20));
              MOV4(sVar5, (&DAT_01c6ec6c)[(int)puVar29 * 0x107]);
joined_r0x0041f29a:
              if (sVar5 != sVar4) break;
            }
            else {
              if (sVar5 == 1) {
                snd_PlayAt(0x45,(float *)((int)&DAT_01c6ea80 + iVar20));
                MOV4(sVar5, (&DAT_01c6ec6e)[(int)puVar29 * 0x107]);
                goto joined_r0x0041f29a;
              }
              if (sVar5 == 2) {
                snd_PlayAt(0x45,(float *)((int)&DAT_01c6ea80 + iVar20));
                MOV4(sVar5, (&DAT_01c6ec70)[(int)puVar29 * 0x107]);
                goto joined_r0x0041f29a;
              }
            }
            iVar16 = iVar16 + -1;
          } while (iVar16 != 0);
        }
        if (DAT_00531a30 == '\0') goto LAB_0041f2b4;
      }
      MOV4(iVar16, *(int *)((int)&DAT_01c6eb6c + iVar20));
      if (iVar16 == 0) {
        MOV4(uVar28, *(undefined4 *)((int)&DAT_01c6eb74 + iVar20));
        MOV4(uVar6, *(undefined4 *)((int)&DAT_01c6eb78 + iVar20));
        FUN_0046b9b0((uint)puVar23);
        if (((*(int *)((int)&DAT_01c6eb74 + iVar20) == 1) &&
            (*(int *)((int)&DAT_01c6eb78 + iVar20) == 0xf)) &&
           (*(int *)((int)&DAT_01c6eb48 + iVar20) != 0)) {
          MOV4(*(undefined4 *)((int)&DAT_01c6eb74 + iVar20), uVar28);
          MOV4(*(undefined4 *)((int)&DAT_01c6eb78 + iVar20), uVar6);
        }
        if (*(int *)((int)&DAT_01c6eb5c + iVar20) != 0) {
          *(int *)((int)&DAT_01c6eb5c + iVar20) = *(int *)((int)&DAT_01c6eb5c + iVar20) + 1;
        }
        MOV4(cVar12, DAT_00531a2c);
        puVar30 = puVar23;
        if (DAT_00531a2c == '\0') {
LAB_0041f339:
          if (((*(int *)((int)&DAT_01c6eb60 + iVar20) != 0) &&
              (*(int *)((int)&DAT_01c6eb7c + iVar20) != 0)) &&
             (*(int *)((int)&DAT_01c6eb80 + iVar20) == 0)) {
            ff_TriggerEffect(5,10000);
            puVar30 = puVar23;
            if ((&DAT_01c6ebc8)[(int)puVar29 * 0x107] == 0) {
              fx_Spawn((float *)((int)&DAT_01c6ea80 + iVar20),(uint16_t *)&DAT_01c6eab0 + (int)puVar29 * 0x107,
                       0x6c,(uint)puVar23,0);
              fx_SpawnSprite(&DAT_01186530,0x2f,0,1);
              *(undefined4 *)((int)&DAT_01c6eb80 + iVar20) = 0x1e;
            }
            if ((&DAT_01c6ebc8)[(int)puVar29 * 0x107] == 1) {
              fx_Spawn((float *)((int)&DAT_01c6ea80 + iVar20),(uint16_t *)&DAT_01c6eab0 + (int)puVar29 * 0x107,4
                       ,(uint)puVar23,0);
              fx_SpawnSprite(&DAT_01186530,0x2f,0,1);
              *(undefined4 *)((int)&DAT_01c6eb80 + iVar20) = 0x1e;
            }
            if ((&DAT_01c6ebc8)[(int)puVar29 * 0x107] == 2) {
              fx_Spawn((float *)((int)&DAT_01c6ea80 + iVar20),(uint16_t *)&DAT_01c6eab0 + (int)puVar29 * 0x107,
                       0x6d,(uint)puVar23,0);
              fx_SpawnSprite(&DAT_01186530,0x2f,0,1);
              *(undefined4 *)((int)&DAT_01c6eb80 + iVar20) = 0x1e;
            }
            if ((&DAT_01c6ebc8)[(int)puVar29 * 0x107] == 3) {
              fx_Spawn((float *)((int)&DAT_01c6ea80 + iVar20),(uint16_t *)&DAT_01c6eab0 + (int)puVar29 * 0x107,
                       0x6e,(uint)puVar23,0);
              fx_SpawnSprite(&DAT_01186530,0x2f,0,1);
              *(undefined4 *)((int)&DAT_01c6eb80 + iVar20) = 0x1e;
            }
            *(undefined4 *)((int)&DAT_01c6eb60 + iVar20) = 0;
            *(int *)((int)&DAT_01c6eb7c + iVar20) = *(int *)((int)&DAT_01c6eb7c + iVar20) + -1;
            *(undefined4 *)((int)&DAT_01c6eb74 + iVar20) = 2;
            *(undefined4 *)((int)&DAT_01c6eb78 + iVar20) = 0x1e;
            *(undefined4 *)((int)&DAT_01c6eac0 + iVar20) = 0xc1000000;
          }
        }
        else {
          if (*(int *)((int)&DAT_01c6eb7c + iVar20) != 0) {
            *(int *)((int)&DAT_01c6eb60 + iVar20) = *(int *)((int)&DAT_01c6eb60 + iVar20) + 1;
          }
          if (cVar12 == '\0') goto LAB_0041f339;
        }
        MOV4(cVar14, DAT_005465ac);
        MOV4(cVar12, DAT_00531a20);
        if (*(int *)((uint8_t *)&DAT_01c6eae8 + iVar20) == 0) {
          if ((DAT_00531a1c == '\0') && (DAT_00531a20 == '\0')) {
            MOV4(iVar16, *(int *)((int)&DAT_01c6eb44 + iVar20));
            if (DAT_005465ac == '\0') {
              if ((iVar16 < 0) &&
                 (*(int *)((int)&DAT_01c6eb44 + iVar20) = iVar16 + 500, 0 < iVar16 + 500)) {
                *(undefined4 *)((int)&DAT_01c6eb44 + iVar20) = 0;
              }
              if ((0 < *(int *)((int)&DAT_01c6eb44 + iVar20)) &&
                 (iVar16 = *(int *)((int)&DAT_01c6eb44 + iVar20) + -500,
                 *(int *)((int)&DAT_01c6eb44 + iVar20) = iVar16, iVar16 < 0)) {
                *(undefined4 *)((int)&DAT_01c6eb44 + iVar20) = 0;
              }
            }
            else {
              if ((iVar16 < 0) &&
                 (*(int *)((int)&DAT_01c6eb44 + iVar20) = iVar16 + 0xf, 0 < iVar16 + 0xf)) {
                *(undefined4 *)((int)&DAT_01c6eb44 + iVar20) = 0;
              }
              if ((0 < *(int *)((int)&DAT_01c6eb44 + iVar20)) &&
                 (iVar16 = *(int *)((int)&DAT_01c6eb44 + iVar20) + -0xf,
                 *(int *)((int)&DAT_01c6eb44 + iVar20) = iVar16, iVar16 < 0)) {
                *(undefined4 *)((int)&DAT_01c6eb44 + iVar20) = 0;
              }
            }
          }
          else if (DAT_005465ac == '\0') {
            if (DAT_00531a1c != '\0') {
              *(int *)((int)&DAT_01c6eb44 + iVar20) = *(int *)((int)&DAT_01c6eb44 + iVar20) + -500;
            }
            if (cVar12 != '\0') {
              iVar16 = *(int *)((int)&DAT_01c6eb44 + iVar20) + 500;
LAB_0041f583:
              MOV4(*(int *)((int)&DAT_01c6eb44 + iVar20), iVar16);
            }
          }
          else {
            if (DAT_00531a1c != '\0') {
              *(int *)((int)&DAT_01c6eb44 + iVar20) = *(int *)((int)&DAT_01c6eb44 + iVar20) + -0x1f;
            }
            if (cVar12 != '\0') {
              iVar16 = *(int *)((int)&DAT_01c6eb44 + iVar20) + 0x1f;
              goto LAB_0041f583;
            }
          }
        }
        MOV4(cVar13, DAT_00531a18);
        MOV4(cVar12, DAT_00531a14);
        if ((DAT_00531a14 == '\0') && (DAT_00531a18 == '\0')) {
          if (*(float *)((int)&DAT_01c6eac0 + iVar20) < _DAT_00487828) {
            *(float *)((int)&DAT_01c6eac0 + iVar20) =
                 *(float *)((int)&DAT_01c6eac0 + iVar20) - _DAT_00487908;
          }
          if (_DAT_00487828 < *(float *)((int)&DAT_01c6eac0 + iVar20)) {
            fVar31 = *(float *)((int)&DAT_01c6eac0 + iVar20) - _DAT_004877f8;
LAB_0041f679:
            MOV4(*(float *)((int)&DAT_01c6eac0 + iVar20), fVar31);
          }
        }
        else {
          if (*(float *)((int)&DAT_01c6eac0 + iVar20) == _DAT_00487828) {
            *(undefined4 *)((uint8_t *)&DAT_01c6eb8c + iVar20) = 200;
            *(undefined4 *)((int)&DAT_01c6eb20 + iVar20) = 0;
            *(undefined4 *)((int)&DAT_01c6eb24 + iVar20) = 1;
            *(undefined4 *)((int)&DAT_01c6eac4 + iVar20) = 0;
            *(undefined4 *)((int)&DAT_01c6eac8 + iVar20) = 0;
            *(undefined4 *)((int)&DAT_01c6eb2c + iVar20) = 0xf0;
          }
          if ((cVar12 != '\0') && (*(float *)((int)&DAT_01c6eac0 + iVar20) < _DAT_004878a0)) {
            *(float *)((int)&DAT_01c6eac0 + iVar20) =
                 *(float *)((int)&DAT_01c6eac0 + iVar20) - _DAT_0048790c;
          }
          if ((cVar13 != '\0') && (_DAT_004879b8 < *(float *)((int)&DAT_01c6eac0 + iVar20))) {
            fVar31 = *(float *)((int)&DAT_01c6eac0 + iVar20) - _DAT_004879bc;
            goto LAB_0041f679;
          }
        }
        if (*(int *)((uint8_t *)&DAT_01c6eae8 + iVar20) == 0) {
          if (cVar14 == '\0') {
            MOV4(iVar16, *(int *)((int)&DAT_01c6eb44 + iVar20));
            if (*(float *)((int)&DAT_01c6eac0 + iVar20) < _DAT_00487828) {
              if (iVar16 < 0) {
                fVar31 = -(-*(float *)((int)&DAT_01c6eac0 + iVar20) * _DAT_004879c0 * _DAT_00487788
                          - _DAT_004879c4);
                if (FILD(iVar16) < fVar31) {
                  iVar16 = math_RoundToInt(fVar31);
                  MOV4(*(int *)((int)&DAT_01c6eb44 + iVar20), iVar16);
                }
              }
              else if ((0 < iVar16) &&
                      (fVar31 = -*(float *)((int)&DAT_01c6eac0 + iVar20) * _DAT_004879c0 *
                                _DAT_00487788 - _DAT_004879c4, fVar31 < FILD(iVar16))) {
                iVar16 = math_RoundToInt(fVar31);
                MOV4(*(int *)((int)&DAT_01c6eb44 + iVar20), iVar16);
              }
            }
            else if (iVar16 < 0) {
              fVar31 = -(*(float *)((int)&DAT_01c6eac0 + iVar20) * _DAT_004879c0 * _DAT_00487788 -
                        _DAT_004879c4);
              if (FILD(iVar16) < fVar31) {
                iVar16 = math_RoundToInt(fVar31);
                MOV4(*(int *)((int)&DAT_01c6eb44 + iVar20), iVar16);
              }
            }
            else if ((0 < iVar16) &&
                    (fVar31 = *(float *)((int)&DAT_01c6eac0 + iVar20) * _DAT_004879c0 *
                              _DAT_00487788 - _DAT_004879c4, fVar31 < FILD(iVar16))) {
              iVar16 = math_RoundToInt(fVar31);
              MOV4(*(int *)((int)&DAT_01c6eb44 + iVar20), iVar16);
            }
          }
          else {
            MOV4(iVar16, *(int *)((int)&DAT_01c6eb44 + iVar20));
            if (iVar16 < 0) {
              if (iVar16 < -0x180) {
                *(undefined4 *)((int)&DAT_01c6eb44 + iVar20) = 0xfffffe80;
              }
            }
            else if ((0 < iVar16) && (0x180 < iVar16)) {
              *(undefined4 *)((int)&DAT_01c6eb44 + iVar20) = 0x180;
            }
          }
        }
        if (DAT_01c2c2a0 != 0) {
          DAT_0129786c = 0;
        }
        puVar23 = puVar30;
        if (puVar30 == (undefined4 *)0x0) {
          if ((DAT_0129786c == 0) || (DAT_0049b834 != 0)) {
LAB_0041f873:
            if (DAT_00531a28 == '\0') goto LAB_0041f92d;
          }
          else if (DAT_00531a28 == '\0') {
            if (!bVar11) {
              DAT_005319d0 = 1;
              GVAR(uint16_t, 0x1C6EB44) = (short)DAT_004a2d5c * (short)DAT_0129786c;
              DAT_01c6eab2 = DAT_01c6eab2 + (short)DAT_01c6eb44;
              DAT_01c6eb44 = 0;
            }
            goto LAB_0041f873;
          }
          if (!bVar11) {
            if ((DAT_01c6eb74 != 3) && (DAT_01c6eb74 != 4)) {
              if (DAT_01c6eb48 < 0) {
                DAT_01c6eb74 = 3;
                DAT_01c6eb78 = 0x16;
              }
              else if (0 < DAT_01c6eb48) {
                DAT_01c6eb74 = 4;
                DAT_01c6eb78 = 0x16;
              }
            }
            if (DAT_0129786c < 0) {
              MOV4(DAT_01c6eb48, DAT_0129786c);
              if (DAT_0129786c < -0x18) {
                DAT_01c6eb48 = -0x18;
              }
              DAT_01c6eb44 = 0;
            }
            if (0 < DAT_0129786c) {
              MOV4(DAT_01c6eb48, DAT_0129786c);
              if (0x18 < DAT_0129786c) {
                DAT_01c6eb48 = 0x18;
              }
              DAT_01c6eb44 = 0;
            }
          }
        }
      }
      else if ((DAT_00532088 == 0) || (2 < iVar16)) {
        *(int *)((int)&DAT_01c6eb6c + iVar20) = iVar16 + -1;
      }
LAB_0041f92d:
      if (*(int *)((int)&DAT_01c6eb70 + iVar20) != 0) {
        *(int *)((int)&DAT_01c6eb70 + iVar20) = *(int *)((int)&DAT_01c6eb70 + iVar20) + -1;
        *(undefined4 *)((int)&DAT_01c6eb6c + iVar20) = 2;
      }
      pfVar1 = (float *)((int)&DAT_01c6ea80 + iVar20);
      vec_MoveByAngles(pfVar1,(uint16_t *)&DAT_01c6eab0 + (int)puVar29 * 0x107,
                       *(float *)((int)&DAT_01c6eac0 + iVar20));
      MOV4(cVar14, DAT_00531a20);
      MOV4(cVar12, DAT_00531a1c);
      if (*(int *)((uint8_t *)&DAT_01c6eae8 + iVar20) == 0) {
        if ((DAT_00531a28 == '\0') || ((DAT_00531a1c == '\0' && (DAT_00531a20 == '\0')))) {
          if (*(int *)((int)&DAT_01c6eb48 + iVar20) < 0) {
            *(int *)((int)&DAT_01c6eb48 + iVar20) = *(int *)((int)&DAT_01c6eb48 + iVar20) + 1;
          }
          if (0 < *(int *)((int)&DAT_01c6eb48 + iVar20)) {
            *(int *)((int)&DAT_01c6eb48 + iVar20) = *(int *)((int)&DAT_01c6eb48 + iVar20) + -1;
          }
        }
        else {
          if ((*(int *)((int)&DAT_01c6eb74 + iVar20) != 3) &&
             (*(int *)((int)&DAT_01c6eb74 + iVar20) != 4)) {
            if (*(int *)((int)&DAT_01c6eb48 + iVar20) < 0) {
              *(undefined4 *)((int)&DAT_01c6eb74 + iVar20) = 3;
              *(undefined4 *)((int)&DAT_01c6eb78 + iVar20) = 0x16;
            }
            else if (0 < *(int *)((int)&DAT_01c6eb48 + iVar20)) {
              *(undefined4 *)((int)&DAT_01c6eb78 + iVar20) = 0x16;
              *(undefined4 *)((int)&DAT_01c6eb74 + iVar20) = 4;
            }
          }
          if (cVar12 != '\0') {
            if (-0x14 < *(int *)((int)&DAT_01c6eb48 + iVar20)) {
              *(int *)((int)&DAT_01c6eb48 + iVar20) = *(int *)((int)&DAT_01c6eb48 + iVar20) + -2;
            }
            *(undefined4 *)((int)&DAT_01c6eb44 + iVar20) = 0;
          }
          if (cVar14 != '\0') {
            if (*(int *)((int)&DAT_01c6eb48 + iVar20) < 0x14) {
              *(int *)((int)&DAT_01c6eb48 + iVar20) = *(int *)((int)&DAT_01c6eb48 + iVar20) + 2;
            }
            *(undefined4 *)((int)&DAT_01c6eb44 + iVar20) = 0;
          }
        }
      }
      MOV4(cVar14, DAT_00531a38);
      MOV4(cVar12, DAT_00531a34);
      if ((DAT_00531a34 == '\0') && (DAT_00531a38 == '\0')) {
        if (*(int *)((int)&DAT_01c6eb48 + iVar20) < 0) {
          *(int *)((int)&DAT_01c6eb48 + iVar20) = *(int *)((int)&DAT_01c6eb48 + iVar20) + 1;
        }
        if (0 < *(int *)((int)&DAT_01c6eb48 + iVar20)) {
          iVar16 = *(int *)((int)&DAT_01c6eb48 + iVar20) + -1;
LAB_0041fac8:
          MOV4(*(int *)((int)&DAT_01c6eb48 + iVar20), iVar16);
        }
      }
      else {
        if ((*(int *)((int)&DAT_01c6eb74 + iVar20) != 3) &&
           (*(int *)((int)&DAT_01c6eb74 + iVar20) != 4)) {
          if (DAT_00531a34 == '\0') {
            if (DAT_00531a38 != '\0') {
              *(undefined4 *)((int)&DAT_01c6eb78 + iVar20) = 0x16;
              *(undefined4 *)((int)&DAT_01c6eb74 + iVar20) = 4;
            }
          }
          else {
            *(undefined4 *)((int)&DAT_01c6eb74 + iVar20) = 3;
            *(undefined4 *)((int)&DAT_01c6eb78 + iVar20) = 0x16;
          }
        }
        if ((cVar12 != '\0') && (-0x14 < *(int *)((int)&DAT_01c6eb48 + iVar20))) {
          *(int *)((int)&DAT_01c6eb48 + iVar20) = *(int *)((int)&DAT_01c6eb48 + iVar20) + -2;
        }
        if ((cVar14 != '\0') && (*(int *)((int)&DAT_01c6eb48 + iVar20) < 0x14)) {
          iVar16 = *(int *)((int)&DAT_01c6eb48 + iVar20) + 2;
          goto LAB_0041fac8;
        }
      }
      (*(short *)(frame_48 + 22)) = (&DAT_01c6eab2)[(int)puVar29 * 0x107] + 0x4000;
      (*(ushort *)(frame_48 + 20)) = 0;
      (*(undefined2 *)(frame_48 + 24)) = 0;
      vec_MoveByAngles(pfVar1,((ushort *)(frame_48 + 20)),FILD(*(int *)((int)&DAT_01c6eb48 + iVar20)));
      (&DAT_01c6eab2)[(int)puVar29 * 0x107] =
           (&DAT_01c6eab2)[(int)puVar29 * 0x107] + *(short *)((int)&DAT_01c6eb44 + iVar20);
      puVar30 = puVar23;
      if (DAT_005320a8 == 0) goto LAB_0041fca4;
      if (*(int *)((int)&DAT_01c6eb30 + iVar20) == -1) {
        FUN_0041ddf0((int)puVar23);
      }
      puVar30 = puVar23;
      if (DAT_005320a8 == 0) goto LAB_0041fca4;
      if ((*(int *)((int)&DAT_01c6eb4c + iVar20) == 0) && ((&DAT_01c6ec7c)[iVar20] == '\0')) {
        if (DAT_005465ac == '\0') {
          FUN_0041dad0((int)puVar23);
        }
        else {
          FUN_0041dad0((int)puVar23);
        }
      }
      if ((*(int *)((int)&DAT_01c6eb30 + iVar20) != -1) || (DAT_0053213c == 0)) goto LAB_0041fca4;
      uVar15 = map_GetHeightByte(pfVar1);
      MOV4((*(float *)(frame_68 + 12)), *pfVar1);
      MOV4((*(undefined4 *)(frame_68 + 16)), *(undefined4 *)((int)&DAT_01c6ea84 + iVar20));
      MOV4((*(float *)(frame_68 + 20)), *(float *)((int)&DAT_01c6ea88 + iVar20));
      puVar23 = puVar30;
      switch(uVar15 & 0xf) {
      case 0:
        goto switchD_0041fbba_caseD_0;
      case 2:
        lVar25 = FTOL((double)(*(float *)(frame_68 + 20)));
        lVar26 = FTOL((double)(*(float *)(frame_68 + 12)));
        puVar23 = puVar30;
        if ((int)((uint)lVar26 & 0x1ff) < (int)(0x1ff - ((uint)lVar25 & 0x1ff)))
        goto switchD_0041fbba_caseD_0;
        break;
      case 3:
        lVar25 = FTOL((double)(*(float *)(frame_68 + 20)));
        uVar15 = 0x1ff - ((uint)lVar25 & 0x1ff);
        puVar23 = puVar30;
        goto LAB_0041fc16;
      case 4:
        lVar25 = FTOL((double)(*(float *)(frame_68 + 20)));
        uVar15 = (uint)lVar25 & 0x1ff;
        puVar23 = puVar30;
LAB_0041fc16:
        lVar25 = FTOL((double)(*(float *)(frame_68 + 12)));
        puVar30 = puVar23;
        if ((int)uVar15 <= (int)((uint)lVar25 & 0x1ff)) {
switchD_0041fbba_caseD_0:
          *(undefined4 *)((int)&DAT_01c6eb50 + iVar20) = 0;
          MOV4((*(float *)(frame_14 + 0)), *pfVar1);
          (*(float *)(frame_14 + 4)) = *(float *)((int)&DAT_01c6ea84 + iVar20) - _DAT_0048780c;
          MOV4((*(undefined4 *)(frame_14 + 8)), *(undefined4 *)((int)&DAT_01c6ea88 + iVar20));
          FUN_0046b230((int *)((float *)(frame_14 + 0)),2,75.0,0x10,200);
          puVar23 = puVar30;
        }
        break;
      case 5:
        lVar25 = FTOL((double)(*(float *)(frame_68 + 20)));
        lVar26 = FTOL((double)(*(float *)(frame_68 + 12)));
        puVar23 = puVar30;
        if (((uint)lVar26 & 0x1ff) < ((uint)lVar25 & 0x1ff)) goto switchD_0041fbba_caseD_0;
      }
      DAT_0053213c = 0;
      puVar30 = puVar23;
LAB_0041fca4:
      if ((DAT_005320a8 == 0) || (*(int *)((int)&DAT_01c6eb30 + iVar20) != -1)) goto LAB_0041fd6d;
      MOV4((*(float *)(frame_68 + 0)), *pfVar1);
      MOV4((*(undefined4 *)(frame_68 + 4)), *(undefined4 *)((int)&DAT_01c6ea84 + iVar20));
      MOV4((*(float *)(frame_68 + 8)), *(float *)((int)&DAT_01c6ea88 + iVar20));
      uVar15 = map_GetHeightByte(((float *)(frame_68 + 0)));
      puVar23 = puVar30;
      switch(uVar15 & 0xf) {
      case 0:
        break;
      default:
        goto switchD_0041fcf2_caseD_1;
      case 2:
        lVar25 = FTOL((double)(*(float *)(frame_68 + 8)));
        lVar26 = FTOL((double)(*(float *)(frame_68 + 0)));
        puVar23 = puVar30;
        if ((int)(0x1ff - ((uint)lVar25 & 0x1ff)) <= (int)((uint)lVar26 & 0x1ff))
        goto switchD_0041fcf2_caseD_1;
        break;
      case 3:
        lVar25 = FTOL((double)(*(float *)(frame_68 + 8)));
        uVar15 = 0x1ff - ((uint)lVar25 & 0x1ff);
        goto LAB_0041fd4d;
      case 4:
        lVar25 = FTOL((double)(*(float *)(frame_68 + 8)));
        uVar15 = (uint)lVar25 & 0x1ff;
LAB_0041fd4d:
        lVar25 = FTOL((double)(*(float *)(frame_68 + 0)));
        puVar23 = puVar30;
        if ((int)uVar15 <= (int)((uint)lVar25 & 0x1ff)) break;
switchD_0041fcf2_caseD_1:
        *(undefined4 *)((int)&DAT_01c6ead4 + iVar20) = 0;
        puVar30 = puVar23;
        goto LAB_0041fd6d;
      case 5:
        lVar25 = FTOL((double)(*(float *)(frame_68 + 8)));
        lVar26 = FTOL((double)(*(float *)(frame_68 + 0)));
        puVar23 = puVar30;
        if (((uint)lVar25 & 0x1ff) <= ((uint)lVar26 & 0x1ff)) goto switchD_0041fcf2_caseD_1;
      }
      if (DAT_00536a70 != 0) {
        DAT_01c2bf20 = 200;
        _sprintf(&DAT_01d14840,((char *)0x4A0EC8));
      }
      *(int *)((int)&DAT_01c6ead4 + iVar20) = *(int *)((int)&DAT_01c6ead4 + iVar20) + 1;
      *(undefined4 *)((int)&DAT_01c6eac0 + iVar20) = 0;
      *(undefined4 *)((int)&DAT_01c6eb48 + iVar20) = 0;
      puVar30 = puVar23;
LAB_0041fd6d:
      if (0x18 < *(int *)((int)&DAT_01c6ead4 + iVar20)) {
        *(undefined4 *)((int)&DAT_01c6eb50 + iVar20) = 0;
        MOV4(GVAR(float, 0x1C2C270), *pfVar1);
        GVAR(float, 0x1C2C274) = *(float *)((int)&DAT_01c6ea84 + iVar20) - _DAT_0048780c;
        MOV4(GVAR(float, 0x1C2C278), *(undefined4 *)((int)&DAT_01c6ea88 + iVar20));
        DAT_00536aa8 = 0;
        FUN_0046b230((int *)&GVAR(float, 0x1C2C270),0x14,75.0,0x10,200);
        if (DAT_00536a70 != 0) {
          DAT_01c2bf20 = 200;
          _sprintf(&DAT_01d14840,((char *)0x4A0EEC));
        }
      }
      if (((*(float *)((int)&DAT_01c6eac0 + iVar20) == _DAT_00487828) &&
          (*(int *)((int)&DAT_01c6eb74 + iVar20) == 3)) &&
         (*(int *)((int)&DAT_01c6eb78 + iVar20) == 10)) {
        FUN_0045e7b0(*(int *)((uint8_t *)&DAT_01c6eb00 + iVar20),(uint)puVar23);
      }
      if (((*(float *)((int)&DAT_01c6eac0 + iVar20) == _DAT_00487828) &&
          (*(int *)((int)&DAT_01c6eb74 + iVar20) == 4)) &&
         (*(int *)((int)&DAT_01c6eb78 + iVar20) == 10)) {
        FUN_0045e7b0(*(int *)((uint8_t *)&DAT_01c6eb00 + iVar20),(uint)puVar23);
      }
      if ((_DAT_00487988 <= *(float *)((int)&DAT_01c6eac0 + iVar20)) ||
         (*(float *)((int)&DAT_01c6eac0 + iVar20) <= _DAT_00487828)) {
        if ((*(float *)((int)&DAT_01c6eac0 + iVar20) <= _DAT_004879cc) ||
           (_DAT_00487828 <= *(float *)((int)&DAT_01c6eac0 + iVar20))) {
          fVar31 = *(float *)((int)&DAT_01c6eac4 + iVar20) -
                   *(float *)((int)&DAT_01c6eac0 + iVar20) * FILD(_DAT_004879d8);
        }
        else {
          fVar31 = *(float *)((int)&DAT_01c6eac4 + iVar20) - _DAT_004879d0;
        }
      }
      else {
        fVar31 = *(float *)((int)&DAT_01c6eac4 + iVar20) - _DAT_004879c8;
      }
      MOV4(*(float *)((int)&DAT_01c6eac4 + iVar20), fVar31);
      if (FILD(_DAT_004879e0) <= *(float *)((int)&DAT_01c6eac4 + iVar20)) {
        *(float *)((int)&DAT_01c6eac4 + iVar20) =
             *(float *)((int)&DAT_01c6eac4 + iVar20) - FILD(_DAT_004879e0);
        *(int *)((int)&DAT_01c6eb20 + iVar20) = *(int *)((int)&DAT_01c6eb20 + iVar20) + 1;
        iVar16 = FUN_0040e510(pfVar1);
        *(int *)((uint8_t *)&DAT_01c6eb00 + iVar20) = (int)(short)iVar16;
        if (*(int *)((int)&DAT_01c6eb30 + iVar20) != -1) {
          *(undefined4 *)((uint8_t *)&DAT_01c6eb00 + iVar20) = 0x7d;
        }
        if (*(int *)((int)&DAT_01c6eb20 + iVar20) == 3) {
          FUN_0045e7b0(*(int *)((uint8_t *)&DAT_01c6eb00 + iVar20),(uint)puVar23);
        }
        if (*(int *)((int)&DAT_01c6eb20 + iVar20) == 8) {
          FUN_0045e7b0(*(int *)((uint8_t *)&DAT_01c6eb00 + iVar20),(uint)puVar23);
        }
        if (9 < *(int *)((int)&DAT_01c6eb20 + iVar20)) {
          *(int *)((int)&DAT_01c6eb20 + iVar20) = *(int *)((int)&DAT_01c6eb20 + iVar20) + -10;
        }
        MOV4(iVar16, *(int *)((int)&DAT_01c6eb24 + iVar20));
        iVar19 = iVar16 + 1;
        MOV4(*(int *)((int)&DAT_01c6eb24 + iVar20), iVar19);
        if (9 < iVar19) {
          *(int *)((int)&DAT_01c6eb24 + iVar20) = iVar16 + -9;
        }
      }
      if (*(float *)((int)&DAT_01c6eac4 + iVar20) < FILD(_DAT_00487830)) {
        *(float *)((int)&DAT_01c6eac4 + iVar20) =
             *(float *)((int)&DAT_01c6eac4 + iVar20) - FILD(_DAT_004879e8);
        *(int *)((int)&DAT_01c6eb20 + iVar20) = *(int *)((int)&DAT_01c6eb20 + iVar20) + -1;
        iVar16 = FUN_0040e510(pfVar1);
        *(int *)((uint8_t *)&DAT_01c6eb00 + iVar20) = (int)(short)iVar16;
        if (*(int *)((int)&DAT_01c6eb30 + iVar20) != -1) {
          *(undefined4 *)((uint8_t *)&DAT_01c6eb00 + iVar20) = 0x7d;
        }
        if (*(int *)((int)&DAT_01c6eb20 + iVar20) == 2) {
          FUN_0045e7b0(*(int *)((uint8_t *)&DAT_01c6eb00 + iVar20),(uint)puVar23);
        }
        if (*(int *)((int)&DAT_01c6eb20 + iVar20) == 7) {
          FUN_0045e7b0(*(int *)((uint8_t *)&DAT_01c6eb00 + iVar20),(uint)puVar23);
        }
        if (*(int *)((int)&DAT_01c6eb20 + iVar20) < 0) {
          *(int *)((int)&DAT_01c6eb20 + iVar20) = *(int *)((int)&DAT_01c6eb20 + iVar20) + 10;
        }
        MOV4(iVar16, *(int *)((int)&DAT_01c6eb24 + iVar20));
        iVar19 = iVar16 + -1;
        MOV4(*(int *)((int)&DAT_01c6eb24 + iVar20), iVar19);
        if (iVar19 < 0) {
          *(int *)((int)&DAT_01c6eb24 + iVar20) = iVar16 + 9;
        }
      }
      MOV4(uVar6, GVAR(float, 0x1C73658));
      MOV4(uVar28, GVAR(float, 0x1C73654));
      MOV4(fVar31, GVAR(float, 0x1C73650));
      if (((*(undefined4 *)(frame_70 + 0)) != 0) && (DAT_005465ac == '\0')) {
        if ((FILD(_DAT_004877a8) <= ABS(local_2c - local_20)) ||
           ((FILD(_DAT_004877a8) <= ABS(local_28 - local_1c) ||
            (FILD(_DAT_004877a8) <= ABS(local_24 - local_18))))) {
          (*(double *)(frame_68 + 24)) = 8000.0;
        }
        else {
          fVar7 = (local_2c - local_20) * FILD(_DAT_00487880);
          fVar8 = (local_28 - local_1c) * FILD(_DAT_00487880);
          fVar32 = (local_24 - local_18) * FILD(_DAT_00487880);
          (*(double *)(frame_68 + 24)) = (double)(x87_sqrt(fVar32 * fVar32 + fVar8 * fVar8 + fVar7 * fVar7) *
                             FILD(_DAT_00487888));
        }
        MOV4(dVar3, _DAT_004877a8);
        if (((ABS(DAT_01c6ea80 - DAT_01c6ec8e) < FILD(_DAT_004877a8)) &&
            (ABS(DAT_01c6ea84 - DAT_01c6ec92) < FILD(_DAT_004877a8))) &&
           (ABS(DAT_01c6ea88 - DAT_01c6ec96) < FILD(_DAT_004877a8))) {
          dVar9 = (double)(DAT_01c6ea80 - DAT_01c6ec8e) * _DAT_00487880;
          dVar10 = (double)(DAT_01c6ea84 - DAT_01c6ec92) * _DAT_00487880;
          dVar3 = (double)((DAT_01c6ea88 - DAT_01c6ec96) * FILD(_DAT_00487880));
          dVar3 = x87_sqrt(dVar3 * dVar3 + dVar10 * dVar10 + dVar9 * dVar9) * _DAT_00487888;
        }
        if (((*(double *)(frame_68 + 24)) < dVar3) && (_DAT_004879f0 < dVar3)) {
          *(undefined4 *)((int)&DAT_01c6eac0 + iVar20) = 0;
          MOV4(*pfVar1, fVar31);
          MOV4(*(undefined4 *)((int)&DAT_01c6ea84 + iVar20), uVar28);
          MOV4(*(undefined4 *)((int)&DAT_01c6ea88 + iVar20), uVar6);
        }
      }
LAB_0042052b:
      if (*(int *)((int)&DAT_01c6eb80 + iVar20) != 0) {
        *(int *)((int)&DAT_01c6eb80 + iVar20) = *(int *)((int)&DAT_01c6eb80 + iVar20) + -1;
      }
      if ((DAT_01d160c8 != 0) &&
         ((&DAT_01c6ec76)[(int)puVar29 * 0x107] =
               (&DAT_01c6ec76)[(int)puVar29 * 0x107] - (short)DAT_01d160c8,
         (short)(&DAT_01c6ec76)[(int)puVar29 * 0x107] < 1)) {
        FUN_0041d990((int)puVar30);
      }
      if (*(int *)((int)&DAT_01c6eb30 + iVar20) != -1) goto switchD_00420aa6_caseD_1;
      pfVar1 = (float *)((int)&DAT_01c6ea80 + iVar20);
      uVar18 = 0;
      uVar15 = map_GetHeightByte(pfVar1);
      switch(uVar15 & 0xf) {
      case 0:
switchD_0042058c_caseD_0:
        MOV4(fVar31, *pfVar1);
        fVar32 = *(float *)((int)&DAT_01c6ea88 + iVar20) - _DAT_00487868;
        MOV4(hv_[0], fVar31); MOV4(hv_[1], pfVar1[1]); hv_[2] = fVar32;
        uVar15 = map_GetHeightByte(hv_);
        switch(uVar15 & 0xf) {
        case 0:
          goto switchD_0042066c_caseD_0;
        case 2:
          lVar25 = FTOL((double)fVar32);
          lVar26 = FTOL((double)fVar31);
          if ((int)((uint)lVar26 & 0x1ff) < (int)(0x1ff - ((uint)lVar25 & 0x1ff)))
          goto switchD_0042066c_caseD_0;
          break;
        case 3:
          lVar25 = FTOL((double)fVar32);
          uVar15 = 0x1ff - ((uint)lVar25 & 0x1ff);
          goto LAB_004206c8;
        case 4:
          lVar25 = FTOL((double)fVar32);
          uVar15 = (uint)lVar25 & 0x1ff;
LAB_004206c8:
          lVar25 = FTOL((double)fVar31);
          if ((int)uVar15 <= (int)((uint)lVar25 & 0x1ff)) {
switchD_0042066c_caseD_0:
            if (DAT_00536a70 != 0) {
              DAT_01c2bf20 = 200;
              _sprintf(&DAT_01d14840,(char *)&PTR_DAT_004a0ee8);
            }
            uVar18 = 1;
          }
          break;
        case 5:
          lVar25 = FTOL((double)fVar32);
          lVar26 = FTOL((double)fVar31);
          if (((uint)lVar26 & 0x1ff) < ((uint)lVar25 & 0x1ff)) goto switchD_0042066c_caseD_0;
        }
        MOV4(fVar31, *pfVar1);
        fVar32 = *(float *)((int)&DAT_01c6ea88 + iVar20) - _DAT_004879fc;
        MOV4(hv_[0], fVar31); MOV4(hv_[1], pfVar1[1]); hv_[2] = fVar32;
        uVar15 = map_GetHeightByte(hv_);
        switch(uVar15 & 0xf) {
        case 0:
          goto switchD_00420766_caseD_0;
        case 2:
          lVar25 = FTOL((double)fVar32);
          lVar26 = FTOL((double)fVar31);
          if ((int)((uint)lVar26 & 0x1ff) < (int)(0x1ff - ((uint)lVar25 & 0x1ff)))
          goto switchD_00420766_caseD_0;
          break;
        case 3:
          lVar25 = FTOL((double)fVar32);
          uVar15 = 0x1ff - ((uint)lVar25 & 0x1ff);
          goto LAB_004207c2;
        case 4:
          lVar25 = FTOL((double)fVar32);
          uVar15 = (uint)lVar25 & 0x1ff;
LAB_004207c2:
          lVar25 = FTOL((double)fVar31);
          if ((int)uVar15 <= (int)((uint)lVar25 & 0x1ff)) {
switchD_00420766_caseD_0:
            if (DAT_00536a70 != 0) {
              DAT_01c2bf20 = 200;
              _sprintf(&DAT_01d14840,(char *)&PTR_DAT_004a0ee8);
            }
            uVar18 = uVar18 | 2;
          }
          break;
        case 5:
          lVar25 = FTOL((double)fVar32);
          lVar26 = FTOL((double)fVar31);
          if (((uint)lVar26 & 0x1ff) < ((uint)lVar25 & 0x1ff)) goto switchD_00420766_caseD_0;
        }
        fVar32 = *pfVar1 - _DAT_004879fc;
        MOV4(fVar31, *(float *)((int)&DAT_01c6ea88 + iVar20));
        hv_[0] = fVar32; MOV4(hv_[1], pfVar1[1]); MOV4(hv_[2], fVar31);
        uVar15 = map_GetHeightByte(hv_);
        switch(uVar15 & 0xf) {
        case 0:
          goto switchD_0042085e_caseD_0;
        case 2:
          lVar25 = FTOL((double)fVar31);
          lVar26 = FTOL((double)fVar32);
          if ((int)((uint)lVar26 & 0x1ff) < (int)(0x1ff - ((uint)lVar25 & 0x1ff)))
          goto switchD_0042085e_caseD_0;
          break;
        case 3:
          lVar25 = FTOL((double)fVar31);
          uVar15 = 0x1ff - ((uint)lVar25 & 0x1ff);
          goto LAB_004208ba;
        case 4:
          lVar25 = FTOL((double)fVar31);
          uVar15 = (uint)lVar25 & 0x1ff;
LAB_004208ba:
          lVar25 = FTOL((double)fVar32);
          if ((int)uVar15 <= (int)((uint)lVar25 & 0x1ff)) {
switchD_0042085e_caseD_0:
            if (DAT_00536a70 != 0) {
              DAT_01c2bf20 = 200;
              _sprintf(&DAT_01d14840,(char *)&PTR_DAT_004a0ee8);
            }
            uVar18 = uVar18 | 4;
          }
          break;
        case 5:
          lVar25 = FTOL((double)fVar31);
          lVar26 = FTOL((double)fVar32);
          if (((uint)lVar26 & 0x1ff) < ((uint)lVar25 & 0x1ff)) goto switchD_0042085e_caseD_0;
        }
        fVar32 = *pfVar1 - _DAT_00487868;
        MOV4(fVar31, *(float *)((int)&DAT_01c6ea88 + iVar20));
        hv_[0] = fVar32; MOV4(hv_[1], pfVar1[1]); MOV4(hv_[2], fVar31);
        uVar15 = map_GetHeightByte(hv_);
        switch(uVar15 & 0xf) {
        case 0:
          goto switchD_00420956_caseD_0;
        case 2:
          lVar25 = FTOL((double)fVar31);
          lVar26 = FTOL((double)fVar32);
          if ((int)((uint)lVar26 & 0x1ff) < (int)(0x1ff - ((uint)lVar25 & 0x1ff)))
          goto switchD_00420956_caseD_0;
          break;
        case 3:
          lVar25 = FTOL((double)fVar31);
          uVar15 = 0x1ff - ((uint)lVar25 & 0x1ff);
          goto LAB_004209b2;
        case 4:
          lVar25 = FTOL((double)fVar31);
          uVar15 = (uint)lVar25 & 0x1ff;
LAB_004209b2:
          lVar25 = FTOL((double)fVar32);
          if ((int)uVar15 <= (int)((uint)lVar25 & 0x1ff)) {
switchD_00420956_caseD_0:
            if (DAT_00536a70 != 0) {
              DAT_01c2bf20 = 200;
              _sprintf(&DAT_01d14840,(char *)&PTR_DAT_004a0ee8);
            }
            uVar18 = uVar18 | 8;
          }
          break;
        case 5:
          lVar25 = FTOL((double)fVar31);
          lVar26 = FTOL((double)fVar32);
          if (((uint)lVar26 & 0x1ff) < ((uint)lVar25 & 0x1ff)) goto switchD_00420956_caseD_0;
        }
        break;
      case 2:
        lVar25 = FTOL((double)*(float *)((int)&DAT_01c6ea88 + iVar20));
        lVar26 = FTOL((double)*pfVar1);
        if ((int)((uint)lVar26 & 0x1ff) < (int)(0x1ff - ((uint)lVar25 & 0x1ff)))
        goto switchD_0042058c_caseD_0;
        break;
      case 3:
        lVar25 = FTOL((double)*(float *)((int)&DAT_01c6ea88 + iVar20));
        lVar26 = FTOL((double)*pfVar1);
        if ((int)(0x1ff - ((uint)lVar25 & 0x1ff)) <= (int)((uint)lVar26 & 0x1ff))
        goto switchD_0042058c_caseD_0;
        break;
      case 4:
        lVar25 = FTOL((double)*(float *)((int)&DAT_01c6ea88 + iVar20));
        lVar26 = FTOL((double)*pfVar1);
        if (((uint)lVar25 & 0x1ff) <= ((uint)lVar26 & 0x1ff)) goto switchD_0042058c_caseD_0;
        break;
      case 5:
        lVar25 = FTOL((double)*(float *)((int)&DAT_01c6ea88 + iVar20));
        lVar26 = FTOL((double)*pfVar1);
        if (((uint)lVar26 & 0x1ff) < ((uint)lVar25 & 0x1ff)) goto switchD_0042058c_caseD_0;
      }
      if ((uVar18 & 1) != 0) {
        *(float *)((int)&DAT_01c6ea88 + iVar20) =
             *(float *)((int)&DAT_01c6ea88 + iVar20) - _DAT_004879fc;
      }
      if ((uVar18 & 2) != 0) {
        *(float *)((int)&DAT_01c6ea88 + iVar20) =
             *(float *)((int)&DAT_01c6ea88 + iVar20) - _DAT_00487868;
      }
      if ((uVar18 & 4) != 0) {
        *pfVar1 = *pfVar1 - _DAT_00487868;
      }
      if ((uVar18 & 8) != 0) {
        *pfVar1 = *pfVar1 - _DAT_004879fc;
      }
      if ((((uVar18 == 0xc) || (uVar18 == 0xf)) || (uVar18 == 3)) && (DAT_00536a70 != 0)) {
        DAT_01c2bf20 = 200;
        _sprintf(&DAT_01d14840,((char *)0x4A0ED8));
      }
      uVar15 = map_GetHeightByte(pfVar1);
      switch(uVar15 & 0xf) {
      case 0:
switchD_00420aa6_caseD_0:
        if (uVar18 == 0) {
          *(undefined4 *)((int)&DAT_01c6eb50 + iVar20) = 0;
          FUN_0046b230((int *)pfVar1,2,75.0,0x10,200);
        }
        break;
      case 2:
        lVar25 = FTOL((double)*(float *)((int)&DAT_01c6ea88 + iVar20));
        lVar26 = FTOL((double)*pfVar1);
        if ((int)((uint)lVar26 & 0x1ff) < (int)(0x1ff - ((uint)lVar25 & 0x1ff)))
        goto switchD_00420aa6_caseD_0;
        break;
      case 3:
        lVar25 = FTOL((double)*(float *)((int)&DAT_01c6ea88 + iVar20));
        lVar26 = FTOL((double)*pfVar1);
        if ((int)(0x1ff - ((uint)lVar25 & 0x1ff)) <= (int)((uint)lVar26 & 0x1ff))
        goto switchD_00420aa6_caseD_0;
        break;
      case 4:
        lVar25 = FTOL((double)*(float *)((int)&DAT_01c6ea88 + iVar20));
        lVar26 = FTOL((double)*pfVar1);
        if (((uint)lVar25 & 0x1ff) <= ((uint)lVar26 & 0x1ff)) goto switchD_00420aa6_caseD_0;
        break;
      case 5:
        lVar25 = FTOL((double)*(float *)((int)&DAT_01c6ea88 + iVar20));
        lVar26 = FTOL((double)*pfVar1);
        if (((uint)lVar26 & 0x1ff) < ((uint)lVar25 & 0x1ff)) goto switchD_00420aa6_caseD_0;
      }
switchD_00420aa6_caseD_1:
      puVar29 = (undefined4 *)((int)puVar30 + 1);
    } while ((int)puVar29 < DAT_0049e158);
  }
  if (DAT_005465ac == '\0') {
    iVar16 = 0;
    iVar20 = 0;
    uVar18 = 0;
    uVar21 = 0;
    uVar15 = 0;
    if (DAT_01c6eb68 != 0) {
      uVar21 = 1;
      uVar15 = 1;
      if (((DAT_01c6eaa4 != _DAT_00487828) && (DAT_01c6eaa8 != _DAT_00487828)) &&
         (DAT_01c6eaac != _DAT_00487828)) {
        iVar16 = 1;
      }
    }
    if (DAT_01c6ed76 != 0) {
      uVar21 = uVar21 + 1;
      iVar20 = 1;
      uVar15 = uVar21;
      if (((DAT_01c6ecb2 != _DAT_00487828) && (DAT_01c6ecb6 != _DAT_00487828)) &&
         (DAT_01c6ecba != _DAT_00487828)) {
        iVar16 = iVar16 + 1;
      }
    }
    if ((uVar21 != 0) && (iVar16 != 0)) {
      if (uVar21 == 1) {
        iVar16 = iVar20 * 0x20e;
        pfVar1 = (float *)((int)&DAT_01c6eaa4 + iVar16);
        if (((*(float *)((int)&DAT_01c6eaa4 + iVar16) != _DAT_00487828) &&
            (*(float *)((int)&DAT_01c6eaa8 + iVar16) != _DAT_00487828)) &&
           (*(float *)((int)&DAT_01c6eaac + iVar16) != _DAT_00487828)) {
          pfVar2 = (float *)((int)&DAT_01c6ea80 + iVar16);
          MOV4(*pfVar2, *pfVar1);
          *(undefined4 *)((int)&DAT_01c6ea84 + iVar16) =
               *(undefined4 *)((int)&DAT_01c6eaa8 + iVar16);
          *(undefined4 *)((int)&DAT_01c6ea88 + iVar16) =
               *(undefined4 *)((int)&DAT_01c6eaac + iVar16);
          MOV4(*(float *)((int)&GVAR(float, 0x1C6EA98) + iVar16), *pfVar1);
          *(undefined4 *)((int)&GVAR(float, 0x1C6EA9C) + iVar16) =
               *(undefined4 *)((int)&DAT_01c6eaa8 + iVar16);
          *(undefined4 *)((int)&GVAR(float, 0x1C6EAA0) + iVar16) =
               *(undefined4 *)((int)&DAT_01c6eaac + iVar16);
          FUN_00405540(pfVar1,-1);
          MOV4(uVar27, DAT_01d0efe4);
          MOV4(*(int *)((uint16_t *)&DAT_01c6eab0 + iVar20 * 0x107), DAT_01d0efe0);
          MOV4((&DAT_01c6eab4)[iVar20 * 0x107], uVar27);
          *pfVar1 = 0.0;
          *(undefined4 *)((int)&DAT_01c6eaa8 + iVar16) = 0;
          *(undefined4 *)((int)&DAT_01c6eaac + iVar16) = 0;
          *(undefined4 *)((int)&DAT_01c6eaec + iVar16) = 0;
          *(undefined4 *)((int)&DAT_01c6eac0 + iVar16) = 0;
          *(undefined4 *)((int)&DAT_01c6eb48 + iVar16) = 0;
          FUN_00461c30();
          FUN_0041e940(0x28,pfVar2,(int)((uint16_t *)&DAT_01c6eab0 + iVar20 * 0x107));
          FUN_00452240(pfVar2,(short *)&DAT_01d09718,0x80,0.0);
          snd_PlayAt(0x14a,(float *)&DAT_020a9c40);
          DAT_00532120 = 0x43600000;
          uVar18 = 1;
        }
      }
      if (uVar15 == 2) {
        if ((((DAT_01c6eaa4 == _DAT_00487828) || (DAT_01c6eaa8 == _DAT_00487828)) ||
            ((DAT_01c6eaac == _DAT_00487828 ||
             ((DAT_01c6ecb2 == _DAT_00487828 || (DAT_01c6ecb6 == _DAT_00487828)))))) ||
           (DAT_01c6ecba == _DAT_00487828)) {
          if (((DAT_01c6eaa4 == _DAT_00487828) || (DAT_01c6eaa8 == _DAT_00487828)) ||
             (DAT_01c6eaac == _DAT_00487828)) {
            if (DAT_01c6ecfa == 0) {
              FUN_0041e940(0x28,&DAT_01c6ec8e,0x1c6ecbe);
              FUN_00452240(&DAT_01c6ec8e,(short *)&DAT_01d09718,0x20,0.0);
              snd_PlayAt(0x14a,(float *)&DAT_020a9c40);
              DAT_00532120 = 0x43600000;
            }
            DAT_01c6ec92 = DAT_01c6ea84 - _DAT_00487928;
            MOV4(DAT_01c6ec8e, DAT_01c6ea80);
            MOV4(DAT_01c6ec96, DAT_01c6ea88);
            DAT_01c6ecfa = 100;
          }
          else {
            if (DAT_01c6eaec == 0) {
              DAT_00532120 = 0x43600000;
              FUN_0041e940(0x28,&DAT_01c6ea80,0x1c6eab0);
              snd_PlayAt(0x14a,(float *)&DAT_020a9c40);
              FUN_00452240(&DAT_01c6ea80,(short *)&DAT_01d09718,0x20,0.0);
            }
            DAT_01c6ea84 = DAT_01c6ec92 - _DAT_00487928;
            DAT_01c6eaec = 100;
          }
          uVar18 = 1;
          MOV4(DAT_01c6ea80, DAT_01c6ec8e);
          MOV4(DAT_01c6ea88, DAT_01c6ec96);
        }
        else {
          MOV4(DAT_01c6ea80, DAT_01c6eaa4);
          MOV4(DAT_01c6ea84, DAT_01c6eaa8);
          MOV4(DAT_01c6ea88, DAT_01c6eaac);
          MOV4(GVAR(float, 0x1C6EA98), DAT_01c6eaa4);
          MOV4(GVAR(float, 0x1C6EA9C), DAT_01c6eaa8);
          MOV4(GVAR(float, 0x1C6EAA0), DAT_01c6eaac);
          MOV4(DAT_01c6ec8e, DAT_01c6ecb2);
          MOV4(DAT_01c6ec92, DAT_01c6ecb6);
          MOV4(DAT_01c6ec96, DAT_01c6ecba);
          MOV4(GVAR(float, 0x1C6ECA6), DAT_01c6ecb2);
          MOV4(GVAR(float, 0x1C6ECAA), DAT_01c6ecb6);
          MOV4(GVAR(float, 0x1C6ECAE), DAT_01c6ecba);
          FUN_00405540(&DAT_01c6eaa4,-1);
          MOV4(_DAT_01c6eab0, DAT_01d0efe0);
          MOV4(DAT_01c6eab4, DAT_01d0efe4);
          DAT_01c6eaa4 = 0.0;
          DAT_01c6eaa8 = 0.0;
          DAT_01c6eaac = 0.0;
          DAT_01c6eaec = 0;
          DAT_01c6eac0 = 0;
          DAT_01c6eb48 = 0;
          FUN_00461c30();
          MOV4(_DAT_01c6ecbe, DAT_01d0efe0);
          (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_70 + 0)) + 2)) = (short)((uint)DAT_01d0efe0 >> 0x10);
          (*(undefined4 *)(frame_70 + 0)) = CONCAT22((*(uint16_t *)((uint8_t *)((undefined4 *)(frame_70 + 0)) + 2)) + 0x4000,(ushort)DAT_01d0efe0);
          MOV4(DAT_01c6ecc2, DAT_01d0efe4);
          DAT_01c6ecb2 = 0.0;
          DAT_01c6ecb6 = 0.0;
          DAT_01c6ecba = 0.0;
          DAT_01c6ecfa = 0;
          DAT_01c6ecce = 0;
          DAT_01c6ed56 = 0;
          uVar18 = 2;
          MOV4((*(undefined2 *)(frame_70 + 4)), DAT_01d0efe4);
          vec_MoveByAngles(&DAT_01c6ea80,(ushort *)((undefined4 *)(frame_70 + 0)),250.0);
          vec_MoveByAngles(&DAT_01c6ec8e,(ushort *)((undefined4 *)(frame_70 + 0)),-250.0);
          DAT_00532120 = 0x43600000;
          FUN_0041e940(0x28,&DAT_01c6ea80,0x1c6eab0);
          FUN_0041e940(0x28,&DAT_01c6ec8e,0x1c6ecbe);
          FUN_00452240(&DAT_01c6ea80,(short *)&DAT_01d09718,0x20,0.0);
          FUN_00452240(&DAT_01c6ec8e,(short *)&DAT_01d09718,0x20,0.0);
          uVar15 = 2;
          snd_PlayAt(0x14a,(float *)&DAT_020a9c40);
        }
      }
      if (uVar15 <= uVar18) {
        puVar17 = &DAT_01c2c4f4;
        do {
          *puVar17 = 0;
          puVar17 = puVar17 + 0xb;
        } while ((int)puVar17 < 0x1c2c5a4);
        FUN_0046b200();
        FUN_0046b2f0();
        FUN_0044b000();
      }
    }
    if (DAT_00532090 != 0) {
      if ((DAT_01c6eaec != 0) && (DAT_01c6eb68 != 0)) {
        DAT_00532158 = 0;
        DAT_00532154 = 1;
      }
      if ((DAT_01c6ecfa != 0) && (DAT_01c6ed76 != 0)) {
        DAT_00532158 = 0;
        DAT_00532154 = 1;
      }
    }
  }
  return;
}

#undef DAT_00487788
#undef _DAT_00487788
#define DAT_00487788 GVAR(uint8_t, 0x487788)
#define _DAT_00487788 GVAR(int, 0x487788)
#undef DAT_004877a8
#undef _DAT_004877a8
#define DAT_004877a8 GVAR(uint8_t, 0x4877A8)
#define _DAT_004877a8 GVAR(int, 0x4877A8)
#undef DAT_004877f8
#undef _DAT_004877f8
#define DAT_004877f8 GVAR(uint8_t, 0x4877F8)
#define _DAT_004877f8 GVAR(int, 0x4877F8)
#undef DAT_0048780c
#undef _DAT_0048780c
#define DAT_0048780c GVAR(uint8_t, 0x48780C)
#define _DAT_0048780c GVAR(int, 0x48780C)
#undef DAT_00487828
#undef _DAT_00487828
#define DAT_00487828 GVAR(uint8_t, 0x487828)
#define _DAT_00487828 GVAR(int, 0x487828)
#undef DAT_00487830
#undef _DAT_00487830
#define DAT_00487830 GVAR(uint8_t, 0x487830)
#define _DAT_00487830 GVAR(int, 0x487830)
#undef DAT_00487850
#undef _DAT_00487850
#define DAT_00487850 GVAR(uint8_t, 0x487850)
#define _DAT_00487850 GVAR(int, 0x487850)
#undef DAT_00487868
#undef _DAT_00487868
#define DAT_00487868 GVAR(uint8_t, 0x487868)
#define _DAT_00487868 GVAR(int, 0x487868)
#undef DAT_00487880
#undef _DAT_00487880
#define DAT_00487880 GVAR(uint8_t, 0x487880)
#define _DAT_00487880 GVAR(int, 0x487880)
#undef DAT_00487888
#undef _DAT_00487888
#define DAT_00487888 GVAR(uint8_t, 0x487888)
#define _DAT_00487888 GVAR(int, 0x487888)
#undef DAT_004878a0
#undef _DAT_004878a0
#define DAT_004878a0 GVAR(uint8_t, 0x4878A0)
#define _DAT_004878a0 GVAR(int, 0x4878A0)
#undef DAT_00487908
#undef _DAT_00487908
#define DAT_00487908 GVAR(uint8_t, 0x487908)
#define _DAT_00487908 GVAR(int, 0x487908)
#undef DAT_0048790c
#undef _DAT_0048790c
#define DAT_0048790c GVAR(uint8_t, 0x48790C)
#define _DAT_0048790c GVAR(int, 0x48790C)
#undef DAT_00487928
#undef _DAT_00487928
#define DAT_00487928 GVAR(uint8_t, 0x487928)
#define _DAT_00487928 GVAR(int, 0x487928)
#undef DAT_00487938
#undef _DAT_00487938
#define DAT_00487938 GVAR(uint8_t, 0x487938)
#define _DAT_00487938 GVAR(int, 0x487938)
#undef DAT_00487988
#undef _DAT_00487988
#define DAT_00487988 GVAR(uint8_t, 0x487988)
#define _DAT_00487988 GVAR(int, 0x487988)
#undef DAT_004879a8
#undef _DAT_004879a8
#define DAT_004879a8 GVAR(uint8_t, 0x4879A8)
#define _DAT_004879a8 GVAR(int, 0x4879A8)
#undef DAT_004879b8
#undef _DAT_004879b8
#define DAT_004879b8 GVAR(uint8_t, 0x4879B8)
#define _DAT_004879b8 GVAR(int, 0x4879B8)
#undef DAT_004879bc
#undef _DAT_004879bc
#define DAT_004879bc GVAR(uint8_t, 0x4879BC)
#define _DAT_004879bc GVAR(int, 0x4879BC)
#undef DAT_004879c0
#undef _DAT_004879c0
#define DAT_004879c0 GVAR(uint8_t, 0x4879C0)
#define _DAT_004879c0 GVAR(int, 0x4879C0)
#undef DAT_004879c4
#undef _DAT_004879c4
#define DAT_004879c4 GVAR(uint8_t, 0x4879C4)
#define _DAT_004879c4 GVAR(int, 0x4879C4)
#undef DAT_004879c8
#undef _DAT_004879c8
#define DAT_004879c8 GVAR(uint8_t, 0x4879C8)
#define _DAT_004879c8 GVAR(int, 0x4879C8)
#undef DAT_004879cc
#undef _DAT_004879cc
#define DAT_004879cc GVAR(uint8_t, 0x4879CC)
#define _DAT_004879cc GVAR(int, 0x4879CC)
#undef DAT_004879d0
#undef _DAT_004879d0
#define DAT_004879d0 GVAR(uint8_t, 0x4879D0)
#define _DAT_004879d0 GVAR(int, 0x4879D0)
#undef DAT_004879d8
#undef _DAT_004879d8
#define DAT_004879d8 GVAR(uint8_t, 0x4879D8)
#define _DAT_004879d8 GVAR(int, 0x4879D8)
#undef DAT_004879e0
#undef _DAT_004879e0
#define DAT_004879e0 GVAR(uint8_t, 0x4879E0)
#define _DAT_004879e0 GVAR(int, 0x4879E0)
#undef DAT_004879e8
#undef _DAT_004879e8
#define DAT_004879e8 GVAR(uint8_t, 0x4879E8)
#define _DAT_004879e8 GVAR(int, 0x4879E8)
#undef DAT_004879f0
#undef _DAT_004879f0
#define DAT_004879f0 GVAR(uint8_t, 0x4879F0)
#define _DAT_004879f0 GVAR(int, 0x4879F0)
#undef DAT_004879f8
#undef _DAT_004879f8
#define DAT_004879f8 GVAR(uint8_t, 0x4879F8)
#define _DAT_004879f8 GVAR(int, 0x4879F8)
#undef DAT_004879fc
#undef _DAT_004879fc
#define DAT_004879fc GVAR(uint8_t, 0x4879FC)
#define _DAT_004879fc GVAR(int, 0x4879FC)
#undef DAT_0049b834
#undef _DAT_0049b834
#define DAT_0049b834 GVAR(int, 0x49B834)
#define _DAT_0049b834 GVAR(int, 0x49B834)
#undef DAT_0049de30
#undef _DAT_0049de30
#define DAT_0049de30 GVAR(int, 0x49DE30)
#define _DAT_0049de30 GVAR(int, 0x49DE30)
#undef DAT_0049e158
#undef _DAT_0049e158
#define DAT_0049e158 GVAR(int, 0x49E158)
#define _DAT_0049e158 GVAR(int, 0x49E158)
#undef DAT_004a2d5c
#undef _DAT_004a2d5c
#define DAT_004a2d5c GVAR(int, 0x4A2D5C)
#define _DAT_004a2d5c GVAR(int, 0x4A2D5C)
#undef DAT_005319d0
#undef _DAT_005319d0
#define DAT_005319d0 GVAR(int, 0x5319D0)
#define _DAT_005319d0 GVAR(int, 0x5319D0)
#undef DAT_00531a14
#undef _DAT_00531a14
#define DAT_00531a14 GVAR(char, 0x531A14)
#define _DAT_00531a14 GVAR(int, 0x531A14)
#undef DAT_00531a18
#undef _DAT_00531a18
#define DAT_00531a18 GVAR(char, 0x531A18)
#define _DAT_00531a18 GVAR(int, 0x531A18)
#undef DAT_00531a1c
#undef _DAT_00531a1c
#define DAT_00531a1c GVAR(char, 0x531A1C)
#define _DAT_00531a1c GVAR(int, 0x531A1C)
#undef DAT_00531a20
#undef _DAT_00531a20
#define DAT_00531a20 GVAR(char, 0x531A20)
#define _DAT_00531a20 GVAR(int, 0x531A20)
#undef DAT_00531a24
#undef _DAT_00531a24
#define DAT_00531a24 GVAR(char, 0x531A24)
#define _DAT_00531a24 GVAR(int, 0x531A24)
#undef DAT_00531a28
#undef _DAT_00531a28
#define DAT_00531a28 GVAR(char, 0x531A28)
#define _DAT_00531a28 GVAR(int, 0x531A28)
#undef DAT_00531a2c
#undef _DAT_00531a2c
#define DAT_00531a2c GVAR(char, 0x531A2C)
#define _DAT_00531a2c GVAR(int, 0x531A2C)
#undef DAT_00531a30
#undef _DAT_00531a30
#define DAT_00531a30 GVAR(char, 0x531A30)
#define _DAT_00531a30 GVAR(int, 0x531A30)
#undef DAT_00531a34
#undef _DAT_00531a34
#define DAT_00531a34 GVAR(char, 0x531A34)
#define _DAT_00531a34 GVAR(int, 0x531A34)
#undef DAT_00531a38
#undef _DAT_00531a38
#define DAT_00531a38 GVAR(char, 0x531A38)
#define _DAT_00531a38 GVAR(int, 0x531A38)
#undef DAT_00532088
#undef _DAT_00532088
#define DAT_00532088 GVAR(int, 0x532088)
#define _DAT_00532088 GVAR(int, 0x532088)
#undef DAT_00532090
#undef _DAT_00532090
#define DAT_00532090 GVAR(int, 0x532090)
#define _DAT_00532090 GVAR(int, 0x532090)
#undef DAT_005320a8
#undef _DAT_005320a8
#define DAT_005320a8 GVAR(int, 0x5320A8)
#define _DAT_005320a8 GVAR(int, 0x5320A8)
#undef DAT_00532120
#undef _DAT_00532120
#define DAT_00532120 GVAR(int, 0x532120)
#define _DAT_00532120 GVAR(int, 0x532120)
#undef DAT_00532130
#undef _DAT_00532130
#define DAT_00532130 GVAR(int, 0x532130)
#define _DAT_00532130 GVAR(int, 0x532130)
#undef DAT_0053213c
#undef _DAT_0053213c
#define DAT_0053213c GVAR(int, 0x53213C)
#define _DAT_0053213c GVAR(int, 0x53213C)
#undef DAT_00532154
#undef _DAT_00532154
#define DAT_00532154 GVAR(int, 0x532154)
#define _DAT_00532154 GVAR(int, 0x532154)
#undef DAT_00532158
#undef _DAT_00532158
#define DAT_00532158 GVAR(int, 0x532158)
#define _DAT_00532158 GVAR(int, 0x532158)
#undef DAT_00536a70
#undef _DAT_00536a70
#define DAT_00536a70 GVAR(int, 0x536A70)
#define _DAT_00536a70 GVAR(int, 0x536A70)
#undef DAT_00536aa8
#undef _DAT_00536aa8
#define DAT_00536aa8 GVAR(uint8_t, 0x536AA8)
#define _DAT_00536aa8 GVAR(int, 0x536AA8)
#undef DAT_005465ac
#undef _DAT_005465ac
#define DAT_005465ac GVAR(char, 0x5465AC)
#define _DAT_005465ac GVAR(int, 0x5465AC)
#undef DAT_0129786c
#undef _DAT_0129786c
#define DAT_0129786c GVAR(int, 0x129786C)
#define _DAT_0129786c GVAR(int, 0x129786C)
#undef DAT_01b31630
#undef _DAT_01b31630
#define DAT_01b31630 GVAR(int, 0x1B31630)
#define _DAT_01b31630 GVAR(int, 0x1B31630)
#undef DAT_01c2bf20
#undef _DAT_01c2bf20
#define DAT_01c2bf20 GVAR(int, 0x1C2BF20)
#define _DAT_01c2bf20 GVAR(int, 0x1C2BF20)
#undef DAT_01c2c270
#undef _DAT_01c2c270
#define DAT_01c2c270 GVAR(uint8_t, 0x1C2C270)
#define _DAT_01c2c270 GVAR(int, 0x1C2C270)
#undef DAT_01c2c274
#undef _DAT_01c2c274
#define DAT_01c2c274 GVAR(uint8_t, 0x1C2C274)
#define _DAT_01c2c274 GVAR(int, 0x1C2C274)
#undef DAT_01c2c278
#undef _DAT_01c2c278
#define DAT_01c2c278 GVAR(uint8_t, 0x1C2C278)
#define _DAT_01c2c278 GVAR(int, 0x1C2C278)
#undef DAT_01c2c2a0
#undef _DAT_01c2c2a0
#define DAT_01c2c2a0 GVAR(int, 0x1C2C2A0)
#define _DAT_01c2c2a0 GVAR(int, 0x1C2C2A0)
#undef DAT_01c6ea80
#undef _DAT_01c6ea80
#define DAT_01c6ea80 GVAR(int, 0x1C6EA80)
#define _DAT_01c6ea80 GVAR(int, 0x1C6EA80)
#undef DAT_01c6ea84
#undef _DAT_01c6ea84
#define DAT_01c6ea84 GVAR(int, 0x1C6EA84)
#define _DAT_01c6ea84 GVAR(int, 0x1C6EA84)
#undef DAT_01c6ea88
#undef _DAT_01c6ea88
#define DAT_01c6ea88 GVAR(int, 0x1C6EA88)
#define _DAT_01c6ea88 GVAR(int, 0x1C6EA88)
#undef DAT_01c6ea98
#undef _DAT_01c6ea98
#define DAT_01c6ea98 GVAR(int, 0x1C6EA98)
#define _DAT_01c6ea98 GVAR(int, 0x1C6EA98)
#undef DAT_01c6ea9c
#undef _DAT_01c6ea9c
#define DAT_01c6ea9c GVAR(int, 0x1C6EA9C)
#define _DAT_01c6ea9c GVAR(int, 0x1C6EA9C)
#undef DAT_01c6eaa0
#undef _DAT_01c6eaa0
#define DAT_01c6eaa0 GVAR(int, 0x1C6EAA0)
#define _DAT_01c6eaa0 GVAR(int, 0x1C6EAA0)
#undef DAT_01c6eaa4
#undef _DAT_01c6eaa4
#define DAT_01c6eaa4 GVAR(int, 0x1C6EAA4)
#define _DAT_01c6eaa4 GVAR(int, 0x1C6EAA4)
#undef DAT_01c6eaa8
#undef _DAT_01c6eaa8
#define DAT_01c6eaa8 GVAR(int, 0x1C6EAA8)
#define _DAT_01c6eaa8 GVAR(int, 0x1C6EAA8)
#undef DAT_01c6eaac
#undef _DAT_01c6eaac
#define DAT_01c6eaac GVAR(int, 0x1C6EAAC)
#define _DAT_01c6eaac GVAR(int, 0x1C6EAAC)
#undef DAT_01c6eab0
#undef _DAT_01c6eab0
#define DAT_01c6eab0 GVAR(int16_t, 0x1C6EAB0)
#define _DAT_01c6eab0 GVAR(int, 0x1C6EAB0)
#undef DAT_01c6eab2
#undef _DAT_01c6eab2
#define DAT_01c6eab2 GVAR(int16_t, 0x1C6EAB2)
#define _DAT_01c6eab2 GVAR(int, 0x1C6EAB2)
#undef DAT_01c6eab4
#undef _DAT_01c6eab4
#define DAT_01c6eab4 GVAR(int16_t, 0x1C6EAB4)
#define _DAT_01c6eab4 GVAR(int, 0x1C6EAB4)
#undef DAT_01c6eac0
#undef _DAT_01c6eac0
#define DAT_01c6eac0 GVAR(int, 0x1C6EAC0)
#define _DAT_01c6eac0 GVAR(int, 0x1C6EAC0)
#undef DAT_01c6eaec
#undef _DAT_01c6eaec
#define DAT_01c6eaec GVAR(int, 0x1C6EAEC)
#define _DAT_01c6eaec GVAR(int, 0x1C6EAEC)
#undef DAT_01c6eb1c
#undef _DAT_01c6eb1c
#define DAT_01c6eb1c GVAR(int, 0x1C6EB1C)
#define _DAT_01c6eb1c GVAR(int, 0x1C6EB1C)
#undef DAT_01c6eb44
#undef _DAT_01c6eb44
#define DAT_01c6eb44 GVAR(int, 0x1C6EB44)
#define _DAT_01c6eb44 GVAR(int, 0x1C6EB44)
#undef DAT_01c6eb48
#undef _DAT_01c6eb48
#define DAT_01c6eb48 GVAR(int, 0x1C6EB48)
#define _DAT_01c6eb48 GVAR(int, 0x1C6EB48)
#undef DAT_01c6eb68
#undef _DAT_01c6eb68
#define DAT_01c6eb68 GVAR(int, 0x1C6EB68)
#define _DAT_01c6eb68 GVAR(int, 0x1C6EB68)
#undef DAT_01c6eb74
#undef _DAT_01c6eb74
#define DAT_01c6eb74 GVAR(int, 0x1C6EB74)
#define _DAT_01c6eb74 GVAR(int, 0x1C6EB74)
#undef DAT_01c6eb78
#undef _DAT_01c6eb78
#define DAT_01c6eb78 GVAR(int, 0x1C6EB78)
#define _DAT_01c6eb78 GVAR(int, 0x1C6EB78)
#undef DAT_01c6eb88
#undef _DAT_01c6eb88
#define DAT_01c6eb88 GVAR(int, 0x1C6EB88)
#define _DAT_01c6eb88 GVAR(int, 0x1C6EB88)
#undef DAT_01c6ec8e
#undef _DAT_01c6ec8e
#define DAT_01c6ec8e GVAR(int, 0x1C6EC8E)
#define _DAT_01c6ec8e GVAR(int, 0x1C6EC8E)
#undef DAT_01c6ec92
#undef _DAT_01c6ec92
#define DAT_01c6ec92 GVAR(float, 0x1C6EC92)
#define _DAT_01c6ec92 GVAR(int, 0x1C6EC92)
#undef DAT_01c6ec96
#undef _DAT_01c6ec96
#define DAT_01c6ec96 GVAR(float, 0x1C6EC96)
#define _DAT_01c6ec96 GVAR(int, 0x1C6EC96)
#undef DAT_01c6eca6
#undef _DAT_01c6eca6
#define DAT_01c6eca6 GVAR(float, 0x1C6ECA6)
#define _DAT_01c6eca6 GVAR(int, 0x1C6ECA6)
#undef DAT_01c6ecaa
#undef _DAT_01c6ecaa
#define DAT_01c6ecaa GVAR(float, 0x1C6ECAA)
#define _DAT_01c6ecaa GVAR(int, 0x1C6ECAA)
#undef DAT_01c6ecae
#undef _DAT_01c6ecae
#define DAT_01c6ecae GVAR(float, 0x1C6ECAE)
#define _DAT_01c6ecae GVAR(int, 0x1C6ECAE)
#undef DAT_01c6ecb2
#undef _DAT_01c6ecb2
#define DAT_01c6ecb2 GVAR(float, 0x1C6ECB2)
#define _DAT_01c6ecb2 GVAR(int, 0x1C6ECB2)
#undef DAT_01c6ecb6
#undef _DAT_01c6ecb6
#define DAT_01c6ecb6 GVAR(float, 0x1C6ECB6)
#define _DAT_01c6ecb6 GVAR(int, 0x1C6ECB6)
#undef DAT_01c6ecba
#undef _DAT_01c6ecba
#define DAT_01c6ecba GVAR(float, 0x1C6ECBA)
#define _DAT_01c6ecba GVAR(int, 0x1C6ECBA)
#undef DAT_01c6ecbe
#undef _DAT_01c6ecbe
#define DAT_01c6ecbe GVAR(uint8_t, 0x1C6ECBE)
#define _DAT_01c6ecbe GVAR(int, 0x1C6ECBE)
#undef DAT_01c6ecc2
#undef _DAT_01c6ecc2
#define DAT_01c6ecc2 GVAR(int16_t, 0x1C6ECC2)
#define _DAT_01c6ecc2 GVAR(int, 0x1C6ECC2)
#undef DAT_01c6ecce
#undef _DAT_01c6ecce
#define DAT_01c6ecce GVAR(int, 0x1C6ECCE)
#define _DAT_01c6ecce GVAR(int, 0x1C6ECCE)
#undef DAT_01c6ecfa
#undef _DAT_01c6ecfa
#define DAT_01c6ecfa GVAR(int, 0x1C6ECFA)
#define _DAT_01c6ecfa GVAR(int, 0x1C6ECFA)
#undef DAT_01c6ed2a
#undef _DAT_01c6ed2a
#define DAT_01c6ed2a GVAR(int, 0x1C6ED2A)
#define _DAT_01c6ed2a GVAR(int, 0x1C6ED2A)
#undef DAT_01c6ed56
#undef _DAT_01c6ed56
#define DAT_01c6ed56 GVAR(int, 0x1C6ED56)
#define _DAT_01c6ed56 GVAR(int, 0x1C6ED56)
#undef DAT_01c6ed76
#undef _DAT_01c6ed76
#define DAT_01c6ed76 GVAR(int, 0x1C6ED76)
#define _DAT_01c6ed76 GVAR(int, 0x1C6ED76)
#undef DAT_01c6ed96
#undef _DAT_01c6ed96
#define DAT_01c6ed96 GVAR(int, 0x1C6ED96)
#define _DAT_01c6ed96 GVAR(int, 0x1C6ED96)
#undef DAT_01c73650
#undef _DAT_01c73650
#define DAT_01c73650 GVAR(float, 0x1C73650)
#define _DAT_01c73650 GVAR(int, 0x1C73650)
#undef DAT_01c73654
#undef _DAT_01c73654
#define DAT_01c73654 GVAR(int, 0x1C73654)
#define _DAT_01c73654 GVAR(int, 0x1C73654)
#undef DAT_01c73658
#undef _DAT_01c73658
#define DAT_01c73658 GVAR(float, 0x1C73658)
#define _DAT_01c73658 GVAR(int, 0x1C73658)
#undef DAT_01d09718
#undef _DAT_01d09718
#define DAT_01d09718 GVAR(int, 0x1D09718)
#define _DAT_01d09718 GVAR(int, 0x1D09718)
#undef DAT_01d0efe0
#undef _DAT_01d0efe0
#define DAT_01d0efe0 GVAR(int, 0x1D0EFE0)
#define _DAT_01d0efe0 GVAR(int, 0x1D0EFE0)
#undef DAT_01d0efe4
#undef _DAT_01d0efe4
#define DAT_01d0efe4 GVAR(int16_t, 0x1D0EFE4)
#define _DAT_01d0efe4 GVAR(int, 0x1D0EFE4)
#undef DAT_01d13fd0
#undef _DAT_01d13fd0
#define DAT_01d13fd0 GVAR(uint8_t, 0x1D13FD0)
#define _DAT_01d13fd0 GVAR(int, 0x1D13FD0)
#undef DAT_01d13fd4
#undef _DAT_01d13fd4
#define DAT_01d13fd4 GVAR(uint8_t, 0x1D13FD4)
#define _DAT_01d13fd4 GVAR(int, 0x1D13FD4)
#undef DAT_01d13fd8
#undef _DAT_01d13fd8
#define DAT_01d13fd8 GVAR(uint8_t, 0x1D13FD8)
#define _DAT_01d13fd8 GVAR(int, 0x1D13FD8)
#undef DAT_01d160c8
#undef _DAT_01d160c8
#define DAT_01d160c8 GVAR(int, 0x1D160C8)
#define _DAT_01d160c8 GVAR(int, 0x1D160C8)
#undef DAT_01ee2ec0
#undef _DAT_01ee2ec0
#define DAT_01ee2ec0 GVAR(uint8_t, 0x1EE2EC0)
#define _DAT_01ee2ec0 GVAR(int, 0x1EE2EC0)
#undef DAT_0048805c
#undef _DAT_0048805c
#define DAT_0048805c GVAR(float, 0x48805C)
#define _DAT_0048805c GVAR(float, 0x48805C)
#undef DAT_00531a24
#undef _DAT_00531a24
#define DAT_00531a24 GVAR(uint8_t, 0x531A24)
#define _DAT_00531a24 GVAR(uint8_t, 0x531A24)
#undef DAT_01186530
#undef _DAT_01186530
#define DAT_01186530 GVAR(int, 0x1186530)
#define _DAT_01186530 GVAR(int, 0x1186530)
#undef DAT_01186534
#undef _DAT_01186534
#define DAT_01186534 GVAR(int, 0x1186534)
#define _DAT_01186534 GVAR(int, 0x1186534)
#undef DAT_01186538
#undef _DAT_01186538
#define DAT_01186538 GVAR(int, 0x1186538)
#define _DAT_01186538 GVAR(int, 0x1186538)
#undef DAT_01186540
#undef _DAT_01186540
#define DAT_01186540 GVAR(int, 0x1186540)
#define _DAT_01186540 GVAR(int, 0x1186540)
#undef DAT_011aa3e0
#undef _DAT_011aa3e0
#define DAT_011aa3e0 GVAR(int16_t, 0x11AA3E0)
#define _DAT_011aa3e0 GVAR(int16_t, 0x11AA3E0)
#undef DAT_011aa3e2
#undef _DAT_011aa3e2
#define DAT_011aa3e2 GVAR(int, 0x11AA3E2)
#define _DAT_011aa3e2 GVAR(int, 0x11AA3E2)
/* 0x46B9B0 FUN_0046b9b0 */
void fn_0046b9b0(uint param_1)

{
  uint8_t frame_30[48]; /* local_30, local_2c, local_28, local_24, local_18, local_14, local_10, local_c: contiguous, as on the original stack */
  uint8_t frame_3c[6]; /* local_3c, local_38: contiguous, as on the original stack */
  uint8_t frame_44[6]; /* local_44, local_42, local_40: contiguous, as on the original stack */
  uint8_t frame_4c[6]; /* local_4c, local_4a, local_48: contiguous, as on the original stack */
  uint8_t frame_54[6]; /* local_54, local_52, local_50: contiguous, as on the original stack */
  float *pfVar1;
  ushort *puVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;
  
  (*(float *)(frame_30 + 24)) = 0.0;
  (*(float *)(frame_30 + 28)) = 40.0;
  (*(undefined4 *)(frame_30 + 32)) = 0;
  iVar7 = param_1 * 0x20e;
  (*(ushort *)(frame_4c + 0)) = 0;
  (*(undefined2 *)(frame_4c + 2)) = 0;
  (*(short *)(frame_4c + 4)) = 0;
  if ((&DAT_01c6ec72)[param_1 * 0x107] == 0) {
    MOV4((&DAT_01c6ebca)[param_1 * 0x107], (&DAT_01c6ec6c)[param_1 * 0x107]);
  }
  if ((&DAT_01c6ec72)[param_1 * 0x107] == 1) {
    MOV4((&DAT_01c6ebca)[param_1 * 0x107], (&DAT_01c6ec6e)[param_1 * 0x107]);
  }
  if ((&DAT_01c6ec72)[param_1 * 0x107] == 2) {
    MOV4((&DAT_01c6ebca)[param_1 * 0x107], (&DAT_01c6ec70)[param_1 * 0x107]);
  }
  MOV4(sVar3, (&DAT_01c6ebca)[param_1 * 0x107]);
  if (*(int *)((int)&DAT_01c6eaf0 + iVar7) < 9) {
    *(int *)((int)&DAT_01c6eaf0 + iVar7) = *(int *)((int)&DAT_01c6eaf0 + iVar7) + 1;
  }
  MOV4(cVar6, DAT_00531a24);
  MOV4(iVar4, *(int *)((int)&DAT_01c6eaf0 + iVar7));
  if (DAT_00531a24 == '\0') {
    if (0x10 < iVar4) {
      iVar4 = iVar4 + -1;
LAB_0046ba74:
      MOV4(*(int *)((int)&DAT_01c6eaf0 + iVar7), iVar4);
    }
  }
  else if (iVar4 < 0x50) {
    iVar4 = iVar4 + 1;
    goto LAB_0046ba74;
  }
  if (((sVar3 == 0) && (cVar6 == '\0')) &&
     (*(undefined4 *)((int)&DAT_01c6eb5c + iVar7) = 0, 2 < *(short *)((uint8_t *)&DAT_01c6ec74 + iVar7))) {
    *(undefined2 *)((uint8_t *)&DAT_01c6ec74 + iVar7) = 2;
  }
  if (*(short *)((uint8_t *)&DAT_01c6ec74 + iVar7) != 0) {
    *(short *)((uint8_t *)&DAT_01c6ec74 + iVar7) = *(short *)((uint8_t *)&DAT_01c6ec74 + iVar7) + -1;
    return;
  }
  switch((&DAT_01c6ebca)[param_1 * 0x107]) {
  case 0:
    if (cVar6 != '\0') {
      fx_Spawn((float *)((int)&DAT_01c6ea80 + iVar7),(uint16_t *)&DAT_01c6eab0 + param_1 * 0x107,0x2d,param_1,0)
      ;
      ff_TriggerEffect(9,8000);
      FUN_0041e890();
      *(undefined4 *)((int)&DAT_01c6eb5c + iVar7) = 1;
      *(undefined4 *)((int)&DAT_01c6eb74 + iVar7) = 1;
      *(undefined4 *)((int)&DAT_01c6eb78 + iVar7) = 0xf;
      *(undefined2 *)((uint8_t *)&DAT_01c6ec74 + iVar7) = 0x14;
      return;
    }
    break;
  case 1:
    if (((cVar6 == '\0') || (*(int *)((int)&DAT_01c6eb5c + iVar7) != 0)) &&
       (*(int *)((int)&DAT_01c6eb5c + iVar7) == 0)) {
      return;
    }
    switch((&DAT_01c6ebce)[param_1 * 0x107]) {
    case 1:
      fx_Spawn((float *)((int)&DAT_01c6ea80 + iVar7),(uint16_t *)&DAT_01c6eab0 + param_1 * 0x107,0x1c,param_1,0)
      ;
      ff_TriggerEffect(5,10000);
      FUN_0041e890();
      *(undefined4 *)((int)&DAT_01c6eb74 + iVar7) = 1;
      *(undefined4 *)((int)&DAT_01c6eb78 + iVar7) = 0xf;
      if (*(int *)((int)&DAT_01c6eb5c + iVar7) == 0) {
        *(undefined4 *)((int)&DAT_01c6eb5c + iVar7) = 1;
      }
      *(undefined2 *)((uint8_t *)&DAT_01c6ec74 + iVar7) = 0x1e;
      if (*(int *)((int)&DAT_01c6eb5c + iVar7) != 0x1e) {
        *(undefined4 *)((int)&DAT_01c6eb5c + iVar7) = 0;
      }
      plr_TakeDamage(param_1,1,2);
      return;
    case 2:
      pfVar1 = (float *)((int)&DAT_01c6ea80 + iVar7);
      fx_Spawn(pfVar1,(uint16_t *)&DAT_01c6eab0 + param_1 * 0x107,0x1c,param_1,0);
      MOV4((*(ushort *)(frame_54 + 0)), (&DAT_01c6eab0)[param_1 * 0x107]);
      MOV4((*(short *)(frame_54 + 2)), (&DAT_01c6eab2)[param_1 * 0x107]);
      MOV4((*(undefined2 *)(frame_54 + 4)), (&DAT_01c6eab4)[param_1 * 0x107]);
      if (DAT_01186540 != -1) {
        (*(ushort *)(frame_54 + 0)) = (*(ushort *)(frame_54 + 0)) + 4000;
      }
      fx_Spawn(pfVar1,((ushort *)(frame_54 + 0)),0x1d,param_1,8);
      fx_Spawn(pfVar1,((ushort *)(frame_54 + 0)),0x1e,param_1,0x10);
      ff_TriggerEffect(5,10000);
      FUN_0041e890();
      *(undefined4 *)((int)&DAT_01c6eb74 + iVar7) = 1;
      *(undefined4 *)((int)&DAT_01c6eb78 + iVar7) = 0xf;
      if (*(int *)((int)&DAT_01c6eb5c + iVar7) == 0) {
        *(undefined4 *)((int)&DAT_01c6eb5c + iVar7) = 1;
      }
      *(undefined2 *)((uint8_t *)&DAT_01c6ec74 + iVar7) = 0x32;
      if (*(int *)((int)&DAT_01c6eb5c + iVar7) == 0x32) goto LAB_0046c931;
      break;
    case 3:
      pfVar1 = (float *)((int)&DAT_01c6ea80 + iVar7);
      fx_Spawn(pfVar1,(uint16_t *)&DAT_01c6eab0 + param_1 * 0x107,0x1f,param_1,0);
      ff_TriggerEffect(5,10000);
      MOV4((*(undefined2 *)(frame_54 + 4)), (&DAT_01c6eab4)[param_1 * 0x107]);
      MOV4((*(ushort *)(frame_54 + 0)), (&DAT_01c6eab0)[param_1 * 0x107]);
      MOV4((*(short *)(frame_54 + 2)), (&DAT_01c6eab2)[param_1 * 0x107]);
      if (DAT_01186540 != -1) {
        (*(ushort *)(frame_54 + 0)) = (*(ushort *)(frame_54 + 0)) + 4000;
      }
      fx_Spawn(pfVar1,((ushort *)(frame_54 + 0)),0x1d,param_1,8);
      fx_Spawn(pfVar1,((ushort *)(frame_54 + 0)),0x1e,param_1,8);
      FUN_0041e890();
      *(undefined4 *)((int)&DAT_01c6eb74 + iVar7) = 1;
      *(undefined4 *)((int)&DAT_01c6eb78 + iVar7) = 0xf;
      if (*(int *)((int)&DAT_01c6eb5c + iVar7) == 0) {
        *(undefined4 *)((int)&DAT_01c6eb5c + iVar7) = 1;
      }
      *(undefined2 *)((uint8_t *)&DAT_01c6ec74 + iVar7) = 0x1e;
      if (*(int *)((int)&DAT_01c6eb5c + iVar7) != 0x1e) {
        *(undefined4 *)((int)&DAT_01c6eb5c + iVar7) = 0;
      }
      plr_TakeDamage(param_1,1,4);
      return;
    case 4:
      puVar2 = (uint16_t *)&DAT_01c6eab0 + param_1 * 0x107;
      pfVar1 = (float *)((int)&DAT_01c6ea80 + iVar7);
      fx_Spawn(pfVar1,puVar2,0x1f,param_1,0);
      ff_TriggerEffect(5,10000);
      MOV4((*(short *)(frame_54 + 2)), (&DAT_01c6eab2)[param_1 * 0x107]);
      MOV4((*(ushort *)(frame_54 + 0)), *puVar2);
      MOV4((*(undefined2 *)(frame_54 + 4)), (&DAT_01c6eab4)[param_1 * 0x107]);
      if (DAT_01186540 != -1) {
        (*(ushort *)(frame_54 + 0)) = (*(ushort *)(frame_54 + 0)) + 4000;
      }
      fx_Spawn(pfVar1,((ushort *)(frame_54 + 0)),0x1d,param_1,8);
      fx_Spawn(pfVar1,((ushort *)(frame_54 + 0)),0x1e,param_1,8);
      if (DAT_01186540 != -1) {
        MOV4((*(short *)(frame_54 + 2)), (&DAT_01c6eab2)[param_1 * 0x107]);
        (*(ushort *)(frame_54 + 0)) = *puVar2 + 10000;
      }
      fx_Spawn(pfVar1,((ushort *)(frame_54 + 0)),0x1c,param_1,0);
      FUN_0041e890();
      *(undefined4 *)((int)&DAT_01c6eb74 + iVar7) = 1;
      *(undefined4 *)((int)&DAT_01c6eb78 + iVar7) = 0xf;
      if (*(int *)((int)&DAT_01c6eb5c + iVar7) == 0) {
        *(undefined4 *)((int)&DAT_01c6eb5c + iVar7) = 1;
      }
      if (*(int *)((int)&DAT_01c6eb5c + iVar7) == 0x18) {
        *(undefined2 *)((uint8_t *)&DAT_01c6ec74 + iVar7) = 0x18;
        plr_TakeDamage(param_1,1,4);
        return;
      }
      *(undefined2 *)((uint8_t *)&DAT_01c6ec74 + iVar7) = 0x1e;
      break;
    case 5:
      puVar2 = (uint16_t *)&DAT_01c6eab0 + param_1 * 0x107;
      pfVar1 = (float *)((int)&DAT_01c6ea80 + iVar7);
      fx_Spawn(pfVar1,puVar2,0x1f,param_1,0);
      ff_TriggerEffect(5,10000);
      MOV4((*(undefined2 *)(frame_54 + 4)), (&DAT_01c6eab4)[param_1 * 0x107]);
      MOV4((*(ushort *)(frame_54 + 0)), *puVar2);
      MOV4((*(short *)(frame_54 + 2)), (&DAT_01c6eab2)[param_1 * 0x107]);
      if (DAT_01186540 != -1) {
        (*(ushort *)(frame_54 + 0)) = (*(ushort *)(frame_54 + 0)) + 4000;
      }
      fx_Spawn(pfVar1,((ushort *)(frame_54 + 0)),0x1d,param_1,8);
      fx_Spawn(pfVar1,((ushort *)(frame_54 + 0)),0x1e,param_1,8);
      if (DAT_01186540 != -1) {
        (*(ushort *)(frame_54 + 0)) = *puVar2 + 14000;
        (*(short *)(frame_54 + 2)) = (&DAT_01c6eab2)[param_1 * 0x107] + -9000;
      }
      fx_Spawn(pfVar1,((ushort *)(frame_54 + 0)),0x1f,param_1,0);
      if (DAT_01186540 != -1) {
        (*(ushort *)(frame_54 + 0)) = *puVar2 + 14000;
        (*(short *)(frame_54 + 2)) = (&DAT_01c6eab2)[param_1 * 0x107] + 9000;
      }
      fx_Spawn(pfVar1,((ushort *)(frame_54 + 0)),0x1f,param_1,0);
      FUN_0041e890();
      *(undefined4 *)((int)&DAT_01c6eb74 + iVar7) = 1;
      *(undefined4 *)((int)&DAT_01c6eb78 + iVar7) = 0xf;
      if (*(int *)((int)&DAT_01c6eb5c + iVar7) == 0) {
        *(undefined4 *)((int)&DAT_01c6eb5c + iVar7) = 1;
      }
      if (*(int *)((int)&DAT_01c6eb5c + iVar7) == 0xf) {
        *(undefined2 *)((uint8_t *)&DAT_01c6ec74 + iVar7) = 0xf;
        plr_TakeDamage(param_1,1,4);
        return;
      }
      *(undefined2 *)((uint8_t *)&DAT_01c6ec74 + iVar7) = 0x14;
      break;
    default:
      goto switchD_0046bac4_default;
    }
    *(undefined4 *)((int)&DAT_01c6eb5c + iVar7) = 0;
LAB_0046c931:
    plr_TakeDamage(param_1,1,4);
    return;
  case 2:
    if (((cVar6 == '\0') || (*(int *)((int)&DAT_01c6eb5c + iVar7) != 0)) &&
       (*(int *)((int)&DAT_01c6eb5c + iVar7) == 0)) {
      return;
    }
    FUN_0047d110();
    ff_TriggerEffect(7,10000);
    switch(*(undefined2 *)((uint8_t *)&DAT_01c6ebd0 + iVar7)) {
    case 1:
      fx_Spawn((float *)((int)&DAT_01c6ea80 + iVar7),(uint16_t *)&DAT_01c6eab0 + param_1 * 0x107,0x17,param_1,0)
      ;
      if (*(int *)((int)&DAT_01c6eb5c + iVar7) == 0) {
        FUN_0045e6a0(0x27,param_1);
        plr_TakeDamage(param_1,2,5);
        *(undefined4 *)((int)&DAT_01c6eb5c + iVar7) = 1;
      }
      *(undefined4 *)((int)&DAT_01c6eb74 + iVar7) = 1;
      *(undefined4 *)((int)&DAT_01c6eb78 + iVar7) = 0xf;
      bVar9 = SBORROW4(*(int *)((int)&DAT_01c6eb5c + iVar7),0x14);
      bVar8 = *(int *)((int)&DAT_01c6eb5c + iVar7) + -0x14 < 0;
      break;
    case 2:
      fx_Spawn((float *)((int)&DAT_01c6ea80 + iVar7),(uint16_t *)&DAT_01c6eab0 + param_1 * 0x107,0x18,param_1,0)
      ;
      if (*(int *)((int)&DAT_01c6eb5c + iVar7) == 0) {
        FUN_0045e6a0(0x27,param_1);
        plr_TakeDamage(param_1,2,5);
        *(undefined4 *)((int)&DAT_01c6eb5c + iVar7) = 1;
      }
      *(undefined4 *)((int)&DAT_01c6eb74 + iVar7) = 1;
      *(undefined4 *)((int)&DAT_01c6eb78 + iVar7) = 0xf;
      bVar9 = SBORROW4(*(int *)((int)&DAT_01c6eb5c + iVar7),0x19);
      bVar8 = *(int *)((int)&DAT_01c6eb5c + iVar7) + -0x19 < 0;
      break;
    case 3:
      iVar4 = 0x19;
      goto LAB_0046ca86;
    case 4:
      iVar4 = 0x1a;
LAB_0046ca86:
      fx_Spawn((float *)((int)&DAT_01c6ea80 + iVar7),(uint16_t *)&DAT_01c6eab0 + param_1 * 0x107,iVar4,param_1,0
              );
      if (*(int *)((int)&DAT_01c6eb5c + iVar7) == 0) {
        FUN_0045e6a0(0x27,param_1);
        plr_TakeDamage(param_1,2,5);
        *(undefined4 *)((int)&DAT_01c6eb5c + iVar7) = 1;
      }
      *(undefined4 *)((int)&DAT_01c6eb74 + iVar7) = 1;
      *(undefined4 *)((int)&DAT_01c6eb78 + iVar7) = 0xf;
      bVar9 = SBORROW4(*(int *)((int)&DAT_01c6eb5c + iVar7),0x1e);
      bVar8 = *(int *)((int)&DAT_01c6eb5c + iVar7) + -0x1e < 0;
      break;
    case 5:
      fx_Spawn((float *)((int)&DAT_01c6ea80 + iVar7),(uint16_t *)&DAT_01c6eab0 + param_1 * 0x107,0x1b,param_1,0)
      ;
      if (*(int *)((int)&DAT_01c6eb5c + iVar7) == 0) {
        FUN_0045e6a0(0x27,param_1);
        plr_TakeDamage(param_1,2,5);
        *(undefined4 *)((int)&DAT_01c6eb5c + iVar7) = 1;
      }
      *(undefined4 *)((int)&DAT_01c6eb74 + iVar7) = 1;
      *(undefined4 *)((int)&DAT_01c6eb78 + iVar7) = 0xf;
      bVar9 = SBORROW4(*(int *)((int)&DAT_01c6eb5c + iVar7),0x23);
      bVar8 = *(int *)((int)&DAT_01c6eb5c + iVar7) + -0x23 < 0;
      break;
    default:
      goto switchD_0046bac4_default;
    }
    *(undefined2 *)((uint8_t *)&DAT_01c6ec74 + iVar7) = 1;
    if (bVar9 == bVar8) {
      *(undefined4 *)((int)&DAT_01c6eb5c + iVar7) = 0;
      return;
    }
    break;
  case 3:
    if (cVar6 == '\0') {
      *(undefined4 *)((int)&DAT_01c6eb5c + iVar7) = 0;
    }
    else {
      switch(*(undefined2 *)((uint8_t *)&DAT_01c6ebd2 + iVar7)) {
      case 1:
        fx_Spawn((float *)((int)&DAT_01c6ea80 + iVar7),(uint16_t *)&DAT_01c6eab0 + param_1 * 0x107,0x23,param_1,
                 0);
        ff_TriggerEffect(5,10000);
        FUN_0041e890();
        *(undefined4 *)((int)&DAT_01c6eb5c + iVar7) = 1;
        *(undefined4 *)((int)&DAT_01c6eb74 + iVar7) = 1;
        *(undefined4 *)((int)&DAT_01c6eb78 + iVar7) = 0xf;
        *(undefined2 *)((uint8_t *)&DAT_01c6ec74 + iVar7) = 0x1e;
        plr_TakeDamage(param_1,3,10);
        return;
      case 2:
        fx_Spawn((float *)((int)&DAT_01c6ea80 + iVar7),(uint16_t *)&DAT_01c6eab0 + param_1 * 0x107,0x24,param_1,
                 0);
        fx_Spawn((float *)((int)&DAT_01c6ea80 + iVar7),(uint16_t *)&DAT_01c6eab0 + param_1 * 0x107,0x25,param_1,
                 0);
        ff_TriggerEffect(5,10000);
        FUN_0041e890();
        *(undefined4 *)((int)&DAT_01c6eb5c + iVar7) = 1;
        *(undefined4 *)((int)&DAT_01c6eb74 + iVar7) = 1;
        *(undefined4 *)((int)&DAT_01c6eb78 + iVar7) = 0xf;
        *(undefined2 *)((uint8_t *)&DAT_01c6ec74 + iVar7) = 0x1a;
        plr_TakeDamage(param_1,3,10);
        return;
      case 3:
        puVar2 = (uint16_t *)&DAT_01c6eab0 + param_1 * 0x107;
        pfVar1 = (float *)((int)&DAT_01c6ea80 + iVar7);
        fx_Spawn(pfVar1,puVar2,0x23,param_1,0);
        fx_Spawn(pfVar1,puVar2,0x26,param_1,0);
        fx_Spawn(pfVar1,puVar2,0x27,param_1,0);
        ff_TriggerEffect(5,10000);
        *(undefined4 *)((int)&DAT_01c6eb5c + iVar7) = 1;
        *(undefined4 *)((int)&DAT_01c6eb74 + iVar7) = 1;
        *(undefined4 *)((int)&DAT_01c6eb78 + iVar7) = 0xf;
        *(undefined2 *)((uint8_t *)&DAT_01c6ec74 + iVar7) = 0x16;
        plr_TakeDamage(param_1,3,10);
        return;
      case 4:
        puVar2 = (uint16_t *)&DAT_01c6eab0 + param_1 * 0x107;
        pfVar1 = (float *)((int)&DAT_01c6ea80 + iVar7);
        fx_Spawn(pfVar1,puVar2,0x23,param_1,0);
        fx_Spawn(pfVar1,puVar2,0x24,param_1,0);
        fx_Spawn(pfVar1,puVar2,0x25,param_1,0);
        ff_TriggerEffect(5,10000);
        FUN_0041e890();
        *(undefined4 *)((int)&DAT_01c6eb5c + iVar7) = 1;
        *(undefined4 *)((int)&DAT_01c6eb74 + iVar7) = 1;
        *(undefined4 *)((int)&DAT_01c6eb78 + iVar7) = 0xf;
        *(undefined2 *)((uint8_t *)&DAT_01c6ec74 + iVar7) = 0x14;
        plr_TakeDamage(param_1,3,10);
        return;
      case 5:
        puVar2 = (uint16_t *)&DAT_01c6eab0 + param_1 * 0x107;
        pfVar1 = (float *)((int)&DAT_01c6ea80 + iVar7);
        fx_Spawn(pfVar1,puVar2,0x23,param_1,0);
        fx_Spawn(pfVar1,puVar2,0x24,param_1,0);
        fx_Spawn(pfVar1,puVar2,0x25,param_1,0);
        fx_Spawn(pfVar1,puVar2,0x26,param_1,0);
        fx_Spawn(pfVar1,puVar2,0x27,param_1,0);
        ff_TriggerEffect(5,10000);
        FUN_0041e890();
        *(undefined4 *)((int)&DAT_01c6eb5c + iVar7) = 1;
        *(undefined4 *)((int)&DAT_01c6eb74 + iVar7) = 1;
        *(undefined4 *)((int)&DAT_01c6eb78 + iVar7) = 0xf;
        *(undefined2 *)((uint8_t *)&DAT_01c6ec74 + iVar7) = 0x12;
        plr_TakeDamage(param_1,3,10);
        return;
      }
    }
    break;
  case 4:
    if (cVar6 != '\0') {
      switch(*(undefined2 *)((uint8_t *)&DAT_01c6ebd4 + iVar7)) {
      case 1:
        MOV4((*(short *)(frame_54 + 2)), (&DAT_01c6eab2)[param_1 * 0x107]);
        MOV4((*(ushort *)(frame_54 + 0)), (&DAT_01c6eab0)[param_1 * 0x107]);
        MOV4((*(undefined2 *)(frame_54 + 4)), (&DAT_01c6eab4)[param_1 * 0x107]);
        fx_Spawn((float *)((int)&DAT_01c6ea80 + iVar7),((ushort *)(frame_54 + 0)),10,param_1,0);
        FUN_0041e8d0();
        uVar5 = FUN_0047d110();
        if ((uVar5 & 3) == 0) {
          uVar5 = FUN_0047d110();
          fx_SpawnParticle(&DAT_01186530,((ushort *)(frame_54 + 0)),(uVar5 & 3) + 0x5e);
        }
        ff_TriggerEffect(5,10000);
        if (*(int *)((int)&DAT_01c6eb5c + iVar7) == 0) {
          *(undefined4 *)((int)&DAT_01c6eb5c + iVar7) = 1;
        }
        *(undefined2 *)((uint8_t *)&DAT_01c6ec74 + iVar7) = 0x1e;
        *(undefined4 *)((int)&DAT_01c6eb74 + iVar7) = 1;
        *(undefined4 *)((int)&DAT_01c6eb78 + iVar7) = 0xf;
        plr_TakeDamage(param_1,4,6);
        return;
      case 2:
        MOV4((*(ushort *)(frame_54 + 0)), (&DAT_01c6eab0)[param_1 * 0x107]);
        MOV4((*(short *)(frame_54 + 2)), (&DAT_01c6eab2)[param_1 * 0x107]);
        MOV4((*(undefined2 *)(frame_54 + 4)), (&DAT_01c6eab4)[param_1 * 0x107]);
        pfVar1 = (float *)((int)&DAT_01c6ea80 + iVar7);
        fx_Spawn(pfVar1,((ushort *)(frame_54 + 0)),10,param_1,0);
        FUN_0041e8d0();
        MOV4((*(undefined2 *)(frame_54 + 4)), (&DAT_01c6eab4)[param_1 * 0x107]);
        (*(ushort *)(frame_54 + 0)) = (&DAT_01c6eab0)[param_1 * 0x107] + 8000;
        (*(short *)(frame_54 + 2)) = (&DAT_01c6eab2)[param_1 * 0x107] + 4000;
        fx_Spawn(pfVar1,((ushort *)(frame_54 + 0)),10,param_1,5);
        FUN_0041e8d0();
        uVar5 = FUN_0047d110();
        fx_SpawnParticle(pfVar1,((ushort *)(frame_54 + 0)),(uVar5 & 3) + 0x5e);
        ff_TriggerEffect(5,10000);
        if (*(int *)((int)&DAT_01c6eb5c + iVar7) == 0) {
          *(undefined4 *)((int)&DAT_01c6eb5c + iVar7) = 1;
        }
        *(undefined2 *)((uint8_t *)&DAT_01c6ec74 + iVar7) = 0x1e;
        *(undefined4 *)((int)&DAT_01c6eb74 + iVar7) = 1;
        *(undefined4 *)((int)&DAT_01c6eb78 + iVar7) = 0xf;
        plr_TakeDamage(param_1,4,10);
        return;
      case 3:
        MOV4((*(ushort *)(frame_54 + 0)), (&DAT_01c6eab0)[param_1 * 0x107]);
        MOV4((*(short *)(frame_54 + 2)), (&DAT_01c6eab2)[param_1 * 0x107]);
        MOV4((*(undefined2 *)(frame_54 + 4)), (&DAT_01c6eab4)[param_1 * 0x107]);
        pfVar1 = (float *)((int)&DAT_01c6ea80 + iVar7);
        fx_Spawn(pfVar1,((ushort *)(frame_54 + 0)),10,param_1,0);
        FUN_0041e8d0();
        MOV4((*(undefined2 *)(frame_54 + 4)), (&DAT_01c6eab4)[param_1 * 0x107]);
        (*(ushort *)(frame_54 + 0)) = (&DAT_01c6eab0)[param_1 * 0x107] + 6000;
        (*(short *)(frame_54 + 2)) = (&DAT_01c6eab2)[param_1 * 0x107] + -4000;
        fx_Spawn(pfVar1,((ushort *)(frame_54 + 0)),10,param_1,10);
        FUN_0041e8d0();
        MOV4((*(undefined2 *)(frame_54 + 4)), (&DAT_01c6eab4)[param_1 * 0x107]);
        (*(ushort *)(frame_54 + 0)) = (&DAT_01c6eab0)[param_1 * 0x107] + 6000;
        (*(short *)(frame_54 + 2)) = (&DAT_01c6eab2)[param_1 * 0x107] + 4000;
        fx_Spawn(pfVar1,((ushort *)(frame_54 + 0)),10,param_1,10);
        FUN_0041e8d0();
        uVar5 = FUN_0047d110();
        fx_SpawnParticle(pfVar1,((ushort *)(frame_54 + 0)),(uVar5 & 3) + 0x5e);
        ff_TriggerEffect(5,10000);
        if (*(int *)((int)&DAT_01c6eb5c + iVar7) == 0) {
          *(undefined4 *)((int)&DAT_01c6eb5c + iVar7) = 1;
        }
        *(undefined2 *)((uint8_t *)&DAT_01c6ec74 + iVar7) = 0x19;
        *(undefined4 *)((int)&DAT_01c6eb74 + iVar7) = 1;
        *(undefined4 *)((int)&DAT_01c6eb78 + iVar7) = 0xf;
        plr_TakeDamage(param_1,4,10);
        return;
      case 4:
        MOV4((*(undefined2 *)(frame_54 + 4)), (&DAT_01c6eab4)[param_1 * 0x107]);
        (*(ushort *)(frame_54 + 0)) = (&DAT_01c6eab0)[param_1 * 0x107] + 1000;
        pfVar1 = (float *)((int)&DAT_01c6ea80 + iVar7);
        (*(short *)(frame_54 + 2)) = (&DAT_01c6eab2)[param_1 * 0x107] + -4000;
        fx_Spawn(pfVar1,((ushort *)(frame_54 + 0)),10,param_1,0);
        FUN_0041e8d0();
        MOV4((*(undefined2 *)(frame_54 + 4)), (&DAT_01c6eab4)[param_1 * 0x107]);
        (*(ushort *)(frame_54 + 0)) = (&DAT_01c6eab0)[param_1 * 0x107] + 3000;
        (*(short *)(frame_54 + 2)) = (&DAT_01c6eab2)[param_1 * 0x107] + -4000;
        fx_Spawn(pfVar1,((ushort *)(frame_54 + 0)),10,param_1,10);
        FUN_0041e8d0();
        MOV4((*(undefined2 *)(frame_54 + 4)), (&DAT_01c6eab4)[param_1 * 0x107]);
        (*(ushort *)(frame_54 + 0)) = (&DAT_01c6eab0)[param_1 * 0x107] + 3000;
        (*(short *)(frame_54 + 2)) = (&DAT_01c6eab2)[param_1 * 0x107] + 4000;
        fx_Spawn(pfVar1,((ushort *)(frame_54 + 0)),10,param_1,10);
        FUN_0041e8d0();
        MOV4((*(undefined2 *)(frame_54 + 4)), (&DAT_01c6eab4)[param_1 * 0x107]);
        (*(ushort *)(frame_54 + 0)) = (&DAT_01c6eab0)[param_1 * 0x107] + 1000;
        (*(short *)(frame_54 + 2)) = (&DAT_01c6eab2)[param_1 * 0x107] + 4000;
        fx_Spawn(pfVar1,((ushort *)(frame_54 + 0)),10,param_1,0);
        FUN_0041e8d0();
        uVar5 = FUN_0047d110();
        break;
      case 5:
        MOV4((*(ushort *)(frame_54 + 0)), (&DAT_01c6eab0)[param_1 * 0x107]);
        MOV4((*(short *)(frame_54 + 2)), (&DAT_01c6eab2)[param_1 * 0x107]);
        MOV4((*(undefined2 *)(frame_54 + 4)), (&DAT_01c6eab4)[param_1 * 0x107]);
        pfVar1 = (float *)((int)&DAT_01c6ea80 + iVar7);
        fx_Spawn(pfVar1,((ushort *)(frame_54 + 0)),10,param_1,0);
        FUN_0041e8d0();
        MOV4((*(undefined2 *)(frame_54 + 4)), (&DAT_01c6eab4)[param_1 * 0x107]);
        (*(ushort *)(frame_54 + 0)) = (&DAT_01c6eab0)[param_1 * 0x107] + 3000;
        (*(short *)(frame_54 + 2)) = (&DAT_01c6eab2)[param_1 * 0x107] + -4000;
        fx_Spawn(pfVar1,((ushort *)(frame_54 + 0)),10,param_1,10);
        FUN_0041e8d0();
        MOV4((*(undefined2 *)(frame_54 + 4)), (&DAT_01c6eab4)[param_1 * 0x107]);
        (*(ushort *)(frame_54 + 0)) = (&DAT_01c6eab0)[param_1 * 0x107] + 3000;
        (*(short *)(frame_54 + 2)) = (&DAT_01c6eab2)[param_1 * 0x107] + 4000;
        fx_Spawn(pfVar1,((ushort *)(frame_54 + 0)),10,param_1,10);
        FUN_0041e8d0();
        MOV4((*(short *)(frame_54 + 2)), (&DAT_01c6eab2)[param_1 * 0x107]);
        MOV4((*(undefined2 *)(frame_54 + 4)), (&DAT_01c6eab4)[param_1 * 0x107]);
        (*(ushort *)(frame_54 + 0)) = (&DAT_01c6eab0)[param_1 * 0x107] + 3000;
        fx_Spawn(pfVar1,((ushort *)(frame_54 + 0)),10,param_1,0);
        FUN_0041e8d0();
        MOV4((*(undefined2 *)(frame_54 + 4)), (&DAT_01c6eab4)[param_1 * 0x107]);
        (*(ushort *)(frame_54 + 0)) = (&DAT_01c6eab0)[param_1 * 0x107] + 2000;
        (*(short *)(frame_54 + 2)) = (&DAT_01c6eab2)[param_1 * 0x107] + -8000;
        fx_Spawn(pfVar1,((ushort *)(frame_54 + 0)),10,param_1,0);
        FUN_0041e8d0();
        MOV4((*(undefined2 *)(frame_54 + 4)), (&DAT_01c6eab4)[param_1 * 0x107]);
        (*(ushort *)(frame_54 + 0)) = (&DAT_01c6eab0)[param_1 * 0x107] + 2000;
        (*(short *)(frame_54 + 2)) = (&DAT_01c6eab2)[param_1 * 0x107] + 8000;
        fx_Spawn(pfVar1,((ushort *)(frame_54 + 0)),10,param_1,0);
        FUN_0041e8d0();
        uVar5 = FUN_0047d110();
        break;
      default:
        goto switchD_0046bac4_default;
      }
      fx_SpawnParticle((undefined4 *)((int)&DAT_01c6ea80 + iVar7),((ushort *)(frame_54 + 0)),(uVar5 & 3) + 0x5e);
      ff_TriggerEffect(5,10000);
      if (*(int *)((int)&DAT_01c6eb5c + iVar7) == 0) {
        *(undefined4 *)((int)&DAT_01c6eb5c + iVar7) = 1;
      }
      *(undefined2 *)((uint8_t *)&DAT_01c6ec74 + iVar7) = 0x14;
      *(undefined4 *)((int)&DAT_01c6eb74 + iVar7) = 1;
      *(undefined4 *)((int)&DAT_01c6eb78 + iVar7) = 0xf;
      plr_TakeDamage(param_1,4,0xf);
      return;
    }
    *(undefined4 *)((int)&DAT_01c6eb5c + iVar7) = 0;
    break;
  case 5:
    if (cVar6 == '\0') {
      *(undefined4 *)((int)&DAT_01c6eb5c + iVar7) = 0;
    }
    else {
      ff_TriggerEffect(0,10000);
      switch(*(undefined2 *)((uint8_t *)&DAT_01c6ebd6 + iVar7)) {
      case 1:
        plr_TakeDamage(param_1,5,0xf);
        fx_Spawn((float *)((int)&DAT_01c6ea80 + iVar7),(uint16_t *)&DAT_01c6eab0 + param_1 * 0x107,0x2a,param_1,
                 0);
        FUN_0041e8f0();
        iVar4 = 0;
        do {
          MOV4((*(float *)(frame_30 + 0)), DAT_01186530);
          MOV4((*(ushort *)(frame_4c + 0)), DAT_011aa3e0);
          (*(float *)(frame_30 + 28)) = FILD((iVar4 * -2 + -0x19));
          MOV4((*(undefined4 *)(frame_30 + 4)), DAT_01186534);
          MOV4((*(ushort *)(frame_44 + 0)), DAT_011aa3e0);
          MOV4((*(undefined4 *)(frame_30 + 8)), DAT_01186538);
          (*(undefined2 *)(frame_4c + 2)) = (undefined2)DAT_011aa3e2;
          (*(float *)(frame_30 + 24)) = 0.0;
          (*(undefined4 *)(frame_30 + 32)) = 0;
          MOV4((*(undefined2 *)(frame_44 + 4)), GVAR(uint16_t, 0x11AA3E4));
          MOV4((*(undefined2 *)(frame_44 + 2)), (*(undefined2 *)(frame_4c + 2)));
          vec_MoveByAngles(((float *)(frame_30 + 0)),((ushort *)(frame_44 + 0)),16.0);
          uVar5 = FUN_0047d110();
          fx_SpawnParticle(((float *)(frame_30 + 0)),((ushort *)(frame_44 + 0)),(uVar5 & 3) + 0x8a);
          (*(short *)(frame_4c + 4)) = (*(short *)(frame_4c + 4)) + 2000;
          vec_MoveByAngles(((float *)(frame_30 + 0)),((ushort *)(frame_44 + 0)),16.0);
          vec_TransformByAngles(((float *)(frame_30 + 24)),((ushort *)(frame_4c + 0)),((float *)(frame_30 + 0)),((float *)(frame_30 + 12)));
          uVar5 = FUN_0047d110();
          fx_SpawnParticle(((float *)(frame_30 + 12)),((ushort *)(frame_44 + 0)),(uVar5 & 3) + 0x86);
          (*(short *)(frame_4c + 4)) = (*(short *)(frame_4c + 4)) + 2000;
          vec_MoveByAngles(((float *)(frame_30 + 0)),((ushort *)(frame_44 + 0)),16.0);
          vec_TransformByAngles(((float *)(frame_30 + 24)),((ushort *)(frame_4c + 0)),((float *)(frame_30 + 0)),((float *)(frame_30 + 12)));
          uVar5 = FUN_0047d110();
          fx_SpawnParticle(((float *)(frame_30 + 12)),((ushort *)(frame_44 + 0)),(uVar5 & 3) + 0x86);
          (*(short *)(frame_4c + 4)) = (*(short *)(frame_4c + 4)) + 2000;
          vec_MoveByAngles(((float *)(frame_30 + 0)),((ushort *)(frame_44 + 0)),16.0);
          vec_TransformByAngles(((float *)(frame_30 + 24)),((ushort *)(frame_4c + 0)),((float *)(frame_30 + 0)),((float *)(frame_30 + 12)));
          uVar5 = FUN_0047d110();
          fx_SpawnParticle(((float *)(frame_30 + 12)),((ushort *)(frame_44 + 0)),(uVar5 & 3) + 0x86);
          (*(short *)(frame_4c + 4)) = (*(short *)(frame_4c + 4)) + 2000;
          vec_MoveByAngles(((float *)(frame_30 + 0)),((ushort *)(frame_44 + 0)),16.0);
          uVar5 = FUN_0047d110();
          fx_SpawnParticle(((float *)(frame_30 + 0)),((ushort *)(frame_44 + 0)),(uVar5 & 3) + 0x8a);
          (*(short *)(frame_4c + 4)) = (*(short *)(frame_4c + 4)) + 2000;
          vec_MoveByAngles(((float *)(frame_30 + 0)),((ushort *)(frame_44 + 0)),16.0);
          vec_TransformByAngles(((float *)(frame_30 + 24)),((ushort *)(frame_4c + 0)),((float *)(frame_30 + 0)),((float *)(frame_30 + 12)));
          uVar5 = FUN_0047d110();
          fx_SpawnParticle(((float *)(frame_30 + 12)),((ushort *)(frame_44 + 0)),(uVar5 & 3) + 0x86);
          (*(short *)(frame_4c + 4)) = (*(short *)(frame_4c + 4)) + 2000;
          vec_MoveByAngles(((float *)(frame_30 + 0)),((ushort *)(frame_44 + 0)),16.0);
          vec_TransformByAngles(((float *)(frame_30 + 24)),((ushort *)(frame_4c + 0)),((float *)(frame_30 + 0)),((float *)(frame_30 + 12)));
          uVar5 = FUN_0047d110();
          fx_SpawnParticle(((float *)(frame_30 + 12)),((ushort *)(frame_44 + 0)),(uVar5 & 3) + 0x86);
          (*(short *)(frame_4c + 4)) = (*(short *)(frame_4c + 4)) + 2000;
          vec_MoveByAngles(((float *)(frame_30 + 0)),((ushort *)(frame_44 + 0)),16.0);
          vec_TransformByAngles(((float *)(frame_30 + 24)),((ushort *)(frame_4c + 0)),((float *)(frame_30 + 0)),((float *)(frame_30 + 12)));
          uVar5 = FUN_0047d110();
          fx_SpawnParticle(((float *)(frame_30 + 12)),((ushort *)(frame_44 + 0)),(uVar5 & 3) + 0x86);
          (*(short *)(frame_4c + 4)) = (*(short *)(frame_4c + 4)) + 2000;
          fx_Spawn(((float *)(frame_30 + 0)),((ushort *)(frame_44 + 0)),0x2b,param_1,0);
          iVar4 = iVar4 + 1;
        } while (iVar4 < 5);
        *(undefined4 *)((int)&DAT_01c6eb5c + iVar7) = 1;
        *(undefined4 *)((int)&DAT_01c6eb74 + iVar7) = 1;
        *(undefined4 *)((int)&DAT_01c6eb78 + iVar7) = 0xf;
        *(undefined2 *)((uint8_t *)&DAT_01c6ec74 + iVar7) = 0x32;
        return;
      case 2:
        plr_TakeDamage(param_1,5,0xf);
        fx_Spawn((float *)((int)&DAT_01c6ea80 + iVar7),(uint16_t *)&DAT_01c6eab0 + param_1 * 0x107,0x2a,param_1,
                 0);
        FUN_0041e8f0();
        iVar4 = 0;
        do {
          MOV4((*(float *)(frame_30 + 0)), DAT_01186530);
          MOV4((*(ushort *)(frame_4c + 0)), DAT_011aa3e0);
          (*(float *)(frame_30 + 28)) = FILD((iVar4 * -2 + -0x19));
          MOV4((*(undefined4 *)(frame_30 + 4)), DAT_01186534);
          MOV4((*(ushort *)(frame_44 + 0)), DAT_011aa3e0);
          MOV4((*(undefined4 *)(frame_30 + 8)), DAT_01186538);
          (*(undefined2 *)(frame_4c + 2)) = (undefined2)DAT_011aa3e2;
          (*(float *)(frame_30 + 24)) = 0.0;
          (*(undefined4 *)(frame_30 + 32)) = 0;
          MOV4((*(undefined2 *)(frame_44 + 4)), GVAR(uint16_t, 0x11AA3E4));
          MOV4((*(undefined2 *)(frame_44 + 2)), (*(undefined2 *)(frame_4c + 2)));
          vec_MoveByAngles(((float *)(frame_30 + 0)),((ushort *)(frame_44 + 0)),16.0);
          uVar5 = FUN_0047d110();
          fx_SpawnParticle(((float *)(frame_30 + 0)),((ushort *)(frame_44 + 0)),(uVar5 & 3) + 0x8a);
          (*(short *)(frame_4c + 4)) = (*(short *)(frame_4c + 4)) + 2000;
          vec_MoveByAngles(((float *)(frame_30 + 0)),((ushort *)(frame_44 + 0)),16.0);
          vec_TransformByAngles(((float *)(frame_30 + 24)),((ushort *)(frame_4c + 0)),((float *)(frame_30 + 0)),((float *)(frame_30 + 12)));
          uVar5 = FUN_0047d110();
          fx_SpawnParticle(((float *)(frame_30 + 12)),((ushort *)(frame_44 + 0)),(uVar5 & 3) + 0x86);
          (*(short *)(frame_4c + 4)) = (*(short *)(frame_4c + 4)) + 2000;
          vec_MoveByAngles(((float *)(frame_30 + 0)),((ushort *)(frame_44 + 0)),16.0);
          vec_TransformByAngles(((float *)(frame_30 + 24)),((ushort *)(frame_4c + 0)),((float *)(frame_30 + 0)),((float *)(frame_30 + 12)));
          uVar5 = FUN_0047d110();
          fx_SpawnParticle(((float *)(frame_30 + 12)),((ushort *)(frame_44 + 0)),(uVar5 & 3) + 0x86);
          (*(short *)(frame_4c + 4)) = (*(short *)(frame_4c + 4)) + 2000;
          vec_MoveByAngles(((float *)(frame_30 + 0)),((ushort *)(frame_44 + 0)),16.0);
          vec_TransformByAngles(((float *)(frame_30 + 24)),((ushort *)(frame_4c + 0)),((float *)(frame_30 + 0)),((float *)(frame_30 + 12)));
          uVar5 = FUN_0047d110();
          fx_SpawnParticle(((float *)(frame_30 + 12)),((ushort *)(frame_44 + 0)),(uVar5 & 3) + 0x86);
          (*(short *)(frame_4c + 4)) = (*(short *)(frame_4c + 4)) + 2000;
          vec_MoveByAngles(((float *)(frame_30 + 0)),((ushort *)(frame_44 + 0)),16.0);
          uVar5 = FUN_0047d110();
          fx_SpawnParticle(((float *)(frame_30 + 0)),((ushort *)(frame_44 + 0)),(uVar5 & 3) + 0x8a);
          (*(short *)(frame_4c + 4)) = (*(short *)(frame_4c + 4)) + 2000;
          vec_MoveByAngles(((float *)(frame_30 + 0)),((ushort *)(frame_44 + 0)),16.0);
          vec_TransformByAngles(((float *)(frame_30 + 24)),((ushort *)(frame_4c + 0)),((float *)(frame_30 + 0)),((float *)(frame_30 + 12)));
          uVar5 = FUN_0047d110();
          fx_SpawnParticle(((float *)(frame_30 + 12)),((ushort *)(frame_44 + 0)),(uVar5 & 3) + 0x86);
          (*(short *)(frame_4c + 4)) = (*(short *)(frame_4c + 4)) + 2000;
          vec_MoveByAngles(((float *)(frame_30 + 0)),((ushort *)(frame_44 + 0)),16.0);
          vec_TransformByAngles(((float *)(frame_30 + 24)),((ushort *)(frame_4c + 0)),((float *)(frame_30 + 0)),((float *)(frame_30 + 12)));
          uVar5 = FUN_0047d110();
          fx_SpawnParticle(((float *)(frame_30 + 12)),((ushort *)(frame_44 + 0)),(uVar5 & 3) + 0x86);
          (*(short *)(frame_4c + 4)) = (*(short *)(frame_4c + 4)) + 2000;
          vec_MoveByAngles(((float *)(frame_30 + 0)),((ushort *)(frame_44 + 0)),16.0);
          vec_TransformByAngles(((float *)(frame_30 + 24)),((ushort *)(frame_4c + 0)),((float *)(frame_30 + 0)),((float *)(frame_30 + 12)));
          uVar5 = FUN_0047d110();
          fx_SpawnParticle(((float *)(frame_30 + 12)),((ushort *)(frame_44 + 0)),(uVar5 & 3) + 0x86);
          (*(short *)(frame_4c + 4)) = (*(short *)(frame_4c + 4)) + 2000;
          fx_Spawn(((float *)(frame_30 + 0)),((ushort *)(frame_44 + 0)),0x2b,param_1,0);
          iVar4 = iVar4 + 1;
        } while (iVar4 < 9);
        *(undefined4 *)((int)&DAT_01c6eb5c + iVar7) = 1;
        *(undefined4 *)((int)&DAT_01c6eb74 + iVar7) = 1;
        *(undefined4 *)((int)&DAT_01c6eb78 + iVar7) = 0xf;
        *(undefined2 *)((uint8_t *)&DAT_01c6ec74 + iVar7) = 0x2d;
        return;
      case 3:
        plr_TakeDamage(param_1,5,0xf);
        fx_Spawn((float *)((int)&DAT_01c6ea80 + iVar7),(uint16_t *)&DAT_01c6eab0 + param_1 * 0x107,0x2a,param_1,
                 0);
        FUN_0041e8f0();
        iVar4 = 0;
        do {
          MOV4((*(float *)(frame_30 + 0)), DAT_01186530);
          MOV4((*(ushort *)(frame_4c + 0)), DAT_011aa3e0);
          (*(float *)(frame_30 + 28)) = FILD((iVar4 * -2 + -0x19));
          MOV4((*(undefined4 *)(frame_30 + 4)), DAT_01186534);
          MOV4((*(ushort *)(frame_44 + 0)), DAT_011aa3e0);
          MOV4((*(undefined4 *)(frame_30 + 8)), DAT_01186538);
          (*(undefined2 *)(frame_4c + 2)) = (undefined2)DAT_011aa3e2;
          (*(float *)(frame_30 + 24)) = 0.0;
          (*(undefined4 *)(frame_30 + 32)) = 0;
          MOV4((*(undefined2 *)(frame_44 + 4)), GVAR(uint16_t, 0x11AA3E4));
          MOV4((*(undefined2 *)(frame_44 + 2)), (*(undefined2 *)(frame_4c + 2)));
          vec_MoveByAngles(((float *)(frame_30 + 0)),((ushort *)(frame_44 + 0)),16.0);
          uVar5 = FUN_0047d110();
          fx_SpawnParticle(((float *)(frame_30 + 0)),((ushort *)(frame_44 + 0)),(uVar5 & 3) + 0x8a);
          (*(short *)(frame_4c + 4)) = (*(short *)(frame_4c + 4)) + 2000;
          vec_MoveByAngles(((float *)(frame_30 + 0)),((ushort *)(frame_44 + 0)),16.0);
          vec_TransformByAngles(((float *)(frame_30 + 24)),((ushort *)(frame_4c + 0)),((float *)(frame_30 + 0)),((float *)(frame_30 + 12)));
          uVar5 = FUN_0047d110();
          fx_SpawnParticle(((float *)(frame_30 + 12)),((ushort *)(frame_44 + 0)),(uVar5 & 3) + 0x86);
          (*(short *)(frame_4c + 4)) = (*(short *)(frame_4c + 4)) + 2000;
          vec_MoveByAngles(((float *)(frame_30 + 0)),((ushort *)(frame_44 + 0)),16.0);
          vec_TransformByAngles(((float *)(frame_30 + 24)),((ushort *)(frame_4c + 0)),((float *)(frame_30 + 0)),((float *)(frame_30 + 12)));
          uVar5 = FUN_0047d110();
          fx_SpawnParticle(((float *)(frame_30 + 12)),((ushort *)(frame_44 + 0)),(uVar5 & 3) + 0x86);
          (*(short *)(frame_4c + 4)) = (*(short *)(frame_4c + 4)) + 2000;
          vec_MoveByAngles(((float *)(frame_30 + 0)),((ushort *)(frame_44 + 0)),16.0);
          vec_TransformByAngles(((float *)(frame_30 + 24)),((ushort *)(frame_4c + 0)),((float *)(frame_30 + 0)),((float *)(frame_30 + 12)));
          uVar5 = FUN_0047d110();
          fx_SpawnParticle(((float *)(frame_30 + 12)),((ushort *)(frame_44 + 0)),(uVar5 & 3) + 0x86);
          (*(short *)(frame_4c + 4)) = (*(short *)(frame_4c + 4)) + 2000;
          vec_MoveByAngles(((float *)(frame_30 + 0)),((ushort *)(frame_44 + 0)),16.0);
          uVar5 = FUN_0047d110();
          fx_SpawnParticle(((float *)(frame_30 + 0)),((ushort *)(frame_44 + 0)),(uVar5 & 3) + 0x8a);
          (*(short *)(frame_4c + 4)) = (*(short *)(frame_4c + 4)) + 2000;
          vec_MoveByAngles(((float *)(frame_30 + 0)),((ushort *)(frame_44 + 0)),16.0);
          vec_TransformByAngles(((float *)(frame_30 + 24)),((ushort *)(frame_4c + 0)),((float *)(frame_30 + 0)),((float *)(frame_30 + 12)));
          uVar5 = FUN_0047d110();
          fx_SpawnParticle(((float *)(frame_30 + 12)),((ushort *)(frame_44 + 0)),(uVar5 & 3) + 0x86);
          (*(short *)(frame_4c + 4)) = (*(short *)(frame_4c + 4)) + 2000;
          vec_MoveByAngles(((float *)(frame_30 + 0)),((ushort *)(frame_44 + 0)),16.0);
          vec_TransformByAngles(((float *)(frame_30 + 24)),((ushort *)(frame_4c + 0)),((float *)(frame_30 + 0)),((float *)(frame_30 + 12)));
          uVar5 = FUN_0047d110();
          fx_SpawnParticle(((float *)(frame_30 + 12)),((ushort *)(frame_44 + 0)),(uVar5 & 3) + 0x86);
          (*(short *)(frame_4c + 4)) = (*(short *)(frame_4c + 4)) + 2000;
          vec_MoveByAngles(((float *)(frame_30 + 0)),((ushort *)(frame_44 + 0)),16.0);
          vec_TransformByAngles(((float *)(frame_30 + 24)),((ushort *)(frame_4c + 0)),((float *)(frame_30 + 0)),((float *)(frame_30 + 12)));
          uVar5 = FUN_0047d110();
          fx_SpawnParticle(((float *)(frame_30 + 12)),((ushort *)(frame_44 + 0)),(uVar5 & 3) + 0x86);
          (*(short *)(frame_4c + 4)) = (*(short *)(frame_4c + 4)) + 2000;
          fx_Spawn(((float *)(frame_30 + 0)),((ushort *)(frame_44 + 0)),0x2b,param_1,0);
          iVar4 = iVar4 + 1;
        } while (iVar4 < 0xd);
        *(undefined4 *)((int)&DAT_01c6eb5c + iVar7) = 1;
        *(undefined4 *)((int)&DAT_01c6eb74 + iVar7) = 1;
        *(undefined4 *)((int)&DAT_01c6eb78 + iVar7) = 0xf;
        *(undefined2 *)((uint8_t *)&DAT_01c6ec74 + iVar7) = 0x28;
        return;
      case 4:
        plr_TakeDamage(param_1,5,0xf);
        fx_Spawn((float *)((int)&DAT_01c6ea80 + iVar7),(uint16_t *)&DAT_01c6eab0 + param_1 * 0x107,0x2a,param_1,
                 0);
        FUN_0041e8f0();
        iVar4 = 0;
        do {
          MOV4((*(float *)(frame_30 + 0)), DAT_01186530);
          MOV4((*(ushort *)(frame_4c + 0)), DAT_011aa3e0);
          (*(float *)(frame_30 + 28)) = FILD((iVar4 * -2 + -0x19));
          MOV4((*(undefined4 *)(frame_30 + 4)), DAT_01186534);
          MOV4((*(ushort *)(frame_44 + 0)), DAT_011aa3e0);
          MOV4((*(undefined4 *)(frame_30 + 8)), DAT_01186538);
          (*(undefined2 *)(frame_4c + 2)) = (undefined2)DAT_011aa3e2;
          (*(float *)(frame_30 + 24)) = 0.0;
          (*(undefined4 *)(frame_30 + 32)) = 0;
          MOV4((*(undefined2 *)(frame_44 + 4)), GVAR(uint16_t, 0x11AA3E4));
          MOV4((*(undefined2 *)(frame_44 + 2)), (*(undefined2 *)(frame_4c + 2)));
          vec_MoveByAngles(((float *)(frame_30 + 0)),((ushort *)(frame_44 + 0)),16.0);
          uVar5 = FUN_0047d110();
          fx_SpawnParticle(((float *)(frame_30 + 0)),((ushort *)(frame_44 + 0)),(uVar5 & 3) + 0x8a);
          (*(short *)(frame_4c + 4)) = (*(short *)(frame_4c + 4)) + 2000;
          vec_MoveByAngles(((float *)(frame_30 + 0)),((ushort *)(frame_44 + 0)),16.0);
          vec_TransformByAngles(((float *)(frame_30 + 24)),((ushort *)(frame_4c + 0)),((float *)(frame_30 + 0)),((float *)(frame_30 + 12)));
          uVar5 = FUN_0047d110();
          fx_SpawnParticle(((float *)(frame_30 + 12)),((ushort *)(frame_44 + 0)),(uVar5 & 3) + 0x86);
          (*(short *)(frame_4c + 4)) = (*(short *)(frame_4c + 4)) + 2000;
          vec_MoveByAngles(((float *)(frame_30 + 0)),((ushort *)(frame_44 + 0)),16.0);
          vec_TransformByAngles(((float *)(frame_30 + 24)),((ushort *)(frame_4c + 0)),((float *)(frame_30 + 0)),((float *)(frame_30 + 12)));
          uVar5 = FUN_0047d110();
          fx_SpawnParticle(((float *)(frame_30 + 12)),((ushort *)(frame_44 + 0)),(uVar5 & 3) + 0x86);
          (*(short *)(frame_4c + 4)) = (*(short *)(frame_4c + 4)) + 2000;
          vec_MoveByAngles(((float *)(frame_30 + 0)),((ushort *)(frame_44 + 0)),16.0);
          vec_TransformByAngles(((float *)(frame_30 + 24)),((ushort *)(frame_4c + 0)),((float *)(frame_30 + 0)),((float *)(frame_30 + 12)));
          uVar5 = FUN_0047d110();
          fx_SpawnParticle(((float *)(frame_30 + 12)),((ushort *)(frame_44 + 0)),(uVar5 & 3) + 0x86);
          (*(short *)(frame_4c + 4)) = (*(short *)(frame_4c + 4)) + 2000;
          vec_MoveByAngles(((float *)(frame_30 + 0)),((ushort *)(frame_44 + 0)),16.0);
          uVar5 = FUN_0047d110();
          fx_SpawnParticle(((float *)(frame_30 + 0)),((ushort *)(frame_44 + 0)),(uVar5 & 3) + 0x8a);
          (*(short *)(frame_4c + 4)) = (*(short *)(frame_4c + 4)) + 2000;
          vec_MoveByAngles(((float *)(frame_30 + 0)),((ushort *)(frame_44 + 0)),16.0);
          vec_TransformByAngles(((float *)(frame_30 + 24)),((ushort *)(frame_4c + 0)),((float *)(frame_30 + 0)),((float *)(frame_30 + 12)));
          uVar5 = FUN_0047d110();
          fx_SpawnParticle(((float *)(frame_30 + 12)),((ushort *)(frame_44 + 0)),(uVar5 & 3) + 0x86);
          (*(short *)(frame_4c + 4)) = (*(short *)(frame_4c + 4)) + 2000;
          vec_MoveByAngles(((float *)(frame_30 + 0)),((ushort *)(frame_44 + 0)),16.0);
          vec_TransformByAngles(((float *)(frame_30 + 24)),((ushort *)(frame_4c + 0)),((float *)(frame_30 + 0)),((float *)(frame_30 + 12)));
          uVar5 = FUN_0047d110();
          fx_SpawnParticle(((float *)(frame_30 + 12)),((ushort *)(frame_44 + 0)),(uVar5 & 3) + 0x86);
          (*(short *)(frame_4c + 4)) = (*(short *)(frame_4c + 4)) + 2000;
          vec_MoveByAngles(((float *)(frame_30 + 0)),((ushort *)(frame_44 + 0)),16.0);
          vec_TransformByAngles(((float *)(frame_30 + 24)),((ushort *)(frame_4c + 0)),((float *)(frame_30 + 0)),((float *)(frame_30 + 12)));
          uVar5 = FUN_0047d110();
          fx_SpawnParticle(((float *)(frame_30 + 12)),((ushort *)(frame_44 + 0)),(uVar5 & 3) + 0x86);
          (*(short *)(frame_4c + 4)) = (*(short *)(frame_4c + 4)) + 2000;
          fx_Spawn(((float *)(frame_30 + 0)),((ushort *)(frame_44 + 0)),0x2b,param_1,0);
          iVar4 = iVar4 + 1;
        } while (iVar4 < 0x10);
        break;
      case 5:
        plr_TakeDamage(param_1,5,0xf);
        fx_Spawn((float *)((int)&DAT_01c6ea80 + iVar7),(uint16_t *)&DAT_01c6eab0 + param_1 * 0x107,0x2a,param_1,
                 0);
        FUN_0041e8f0();
        iVar4 = 0;
        do {
          MOV4((*(float *)(frame_30 + 0)), DAT_01186530);
          MOV4((*(ushort *)(frame_4c + 0)), DAT_011aa3e0);
          (*(float *)(frame_30 + 28)) = FILD((iVar4 * -2 + -0x19));
          MOV4((*(undefined4 *)(frame_30 + 4)), DAT_01186534);
          MOV4((*(ushort *)(frame_44 + 0)), DAT_011aa3e0);
          MOV4((*(undefined4 *)(frame_30 + 8)), DAT_01186538);
          (*(undefined2 *)(frame_4c + 2)) = (undefined2)DAT_011aa3e2;
          (*(float *)(frame_30 + 24)) = 0.0;
          (*(undefined4 *)(frame_30 + 32)) = 0;
          MOV4((*(undefined2 *)(frame_44 + 4)), GVAR(uint16_t, 0x11AA3E4));
          MOV4((*(undefined2 *)(frame_44 + 2)), (*(undefined2 *)(frame_4c + 2)));
          vec_MoveByAngles(((float *)(frame_30 + 0)),((ushort *)(frame_44 + 0)),16.0);
          uVar5 = FUN_0047d110();
          fx_SpawnParticle(((float *)(frame_30 + 0)),((ushort *)(frame_44 + 0)),(uVar5 & 3) + 0x8a);
          (*(short *)(frame_4c + 4)) = (*(short *)(frame_4c + 4)) + 2000;
          vec_MoveByAngles(((float *)(frame_30 + 0)),((ushort *)(frame_44 + 0)),16.0);
          vec_TransformByAngles(((float *)(frame_30 + 24)),((ushort *)(frame_4c + 0)),((float *)(frame_30 + 0)),((float *)(frame_30 + 12)));
          uVar5 = FUN_0047d110();
          fx_SpawnParticle(((float *)(frame_30 + 12)),((ushort *)(frame_44 + 0)),(uVar5 & 3) + 0x86);
          (*(short *)(frame_4c + 4)) = (*(short *)(frame_4c + 4)) + 2000;
          vec_MoveByAngles(((float *)(frame_30 + 0)),((ushort *)(frame_44 + 0)),16.0);
          vec_TransformByAngles(((float *)(frame_30 + 24)),((ushort *)(frame_4c + 0)),((float *)(frame_30 + 0)),((float *)(frame_30 + 12)));
          uVar5 = FUN_0047d110();
          fx_SpawnParticle(((float *)(frame_30 + 12)),((ushort *)(frame_44 + 0)),(uVar5 & 3) + 0x86);
          (*(short *)(frame_4c + 4)) = (*(short *)(frame_4c + 4)) + 2000;
          vec_MoveByAngles(((float *)(frame_30 + 0)),((ushort *)(frame_44 + 0)),16.0);
          vec_TransformByAngles(((float *)(frame_30 + 24)),((ushort *)(frame_4c + 0)),((float *)(frame_30 + 0)),((float *)(frame_30 + 12)));
          uVar5 = FUN_0047d110();
          fx_SpawnParticle(((float *)(frame_30 + 12)),((ushort *)(frame_44 + 0)),(uVar5 & 3) + 0x86);
          (*(short *)(frame_4c + 4)) = (*(short *)(frame_4c + 4)) + 2000;
          vec_MoveByAngles(((float *)(frame_30 + 0)),((ushort *)(frame_44 + 0)),16.0);
          uVar5 = FUN_0047d110();
          fx_SpawnParticle(((float *)(frame_30 + 0)),((ushort *)(frame_44 + 0)),(uVar5 & 3) + 0x8a);
          (*(short *)(frame_4c + 4)) = (*(short *)(frame_4c + 4)) + 2000;
          vec_MoveByAngles(((float *)(frame_30 + 0)),((ushort *)(frame_44 + 0)),16.0);
          vec_TransformByAngles(((float *)(frame_30 + 24)),((ushort *)(frame_4c + 0)),((float *)(frame_30 + 0)),((float *)(frame_30 + 12)));
          uVar5 = FUN_0047d110();
          fx_SpawnParticle(((float *)(frame_30 + 12)),((ushort *)(frame_44 + 0)),(uVar5 & 3) + 0x86);
          (*(short *)(frame_4c + 4)) = (*(short *)(frame_4c + 4)) + 2000;
          vec_MoveByAngles(((float *)(frame_30 + 0)),((ushort *)(frame_44 + 0)),16.0);
          vec_TransformByAngles(((float *)(frame_30 + 24)),((ushort *)(frame_4c + 0)),((float *)(frame_30 + 0)),((float *)(frame_30 + 12)));
          uVar5 = FUN_0047d110();
          fx_SpawnParticle(((float *)(frame_30 + 12)),((ushort *)(frame_44 + 0)),(uVar5 & 3) + 0x86);
          (*(short *)(frame_4c + 4)) = (*(short *)(frame_4c + 4)) + 2000;
          vec_MoveByAngles(((float *)(frame_30 + 0)),((ushort *)(frame_44 + 0)),16.0);
          vec_TransformByAngles(((float *)(frame_30 + 24)),((ushort *)(frame_4c + 0)),((float *)(frame_30 + 0)),((float *)(frame_30 + 12)));
          uVar5 = FUN_0047d110();
          fx_SpawnParticle(((float *)(frame_30 + 12)),((ushort *)(frame_44 + 0)),(uVar5 & 3) + 0x86);
          (*(short *)(frame_4c + 4)) = (*(short *)(frame_4c + 4)) + 2000;
          fx_Spawn(((float *)(frame_30 + 0)),((ushort *)(frame_44 + 0)),0x2b,param_1,0);
          iVar4 = iVar4 + 1;
        } while (iVar4 < 0x14);
        break;
      default:
        goto switchD_0046bac4_default;
      }
      *(undefined4 *)((int)&DAT_01c6eb5c + iVar7) = 1;
      *(undefined4 *)((int)&DAT_01c6eb74 + iVar7) = 1;
      *(undefined4 *)((int)&DAT_01c6eb78 + iVar7) = 0xf;
      *(undefined2 *)((uint8_t *)&DAT_01c6ec74 + iVar7) = 0x23;
    }
    break;
  case 6:
    if (cVar6 != '\0') {
      switch(*(undefined2 *)((uint8_t *)&DAT_01c6ebd8 + iVar7)) {
      case 1:
        fx_Spawn((float *)((int)&DAT_01c6ea80 + iVar7),(uint16_t *)&DAT_01c6eab0 + param_1 * 0x107,0x12,param_1,
                 0);
        ff_TriggerEffect(9,6000);
        FUN_0041e890();
        *(undefined4 *)((int)&DAT_01c6eb5c + iVar7) = 1;
        *(undefined4 *)((int)&DAT_01c6eb74 + iVar7) = 1;
        *(undefined4 *)((int)&DAT_01c6eb78 + iVar7) = 0xf;
        *(undefined2 *)((uint8_t *)&DAT_01c6ec74 + iVar7) = 10;
        plr_TakeDamage(param_1,6,1);
        return;
      case 2:
        pfVar1 = (float *)((int)&DAT_01c6ea80 + iVar7);
        fx_Spawn(pfVar1,(uint16_t *)&DAT_01c6eab0 + param_1 * 0x107,0x12,param_1,0);
        FUN_0041e890();
        MOV4((*(ushort *)(frame_54 + 0)), (&DAT_01c6eab0)[param_1 * 0x107]);
        MOV4((*(undefined2 *)(frame_54 + 4)), (&DAT_01c6eab4)[param_1 * 0x107]);
        (*(short *)(frame_54 + 2)) = (&DAT_01c6eab2)[param_1 * 0x107] + -800;
        fx_Spawn(pfVar1,((ushort *)(frame_54 + 0)),0x12,param_1,1);
        (*(short *)(frame_54 + 2)) = (*(short *)(frame_54 + 2)) + 0x640;
        fx_Spawn(pfVar1,((ushort *)(frame_54 + 0)),0x12,param_1,1);
        iVar4 = 6000;
        break;
      case 3:
        pfVar1 = (float *)((int)&DAT_01c6ea80 + iVar7);
        fx_Spawn(pfVar1,(uint16_t *)&DAT_01c6eab0 + param_1 * 0x107,0x12,param_1,0);
        FUN_0041e890();
        MOV4((*(ushort *)(frame_54 + 0)), (&DAT_01c6eab0)[param_1 * 0x107]);
        MOV4((*(undefined2 *)(frame_54 + 4)), (&DAT_01c6eab4)[param_1 * 0x107]);
        (*(short *)(frame_54 + 2)) = (&DAT_01c6eab2)[param_1 * 0x107] + -800;
        fx_Spawn(pfVar1,((ushort *)(frame_54 + 0)),0x12,param_1,1);
        (*(short *)(frame_54 + 2)) = (*(short *)(frame_54 + 2)) + -800;
        fx_Spawn(pfVar1,((ushort *)(frame_54 + 0)),0x15,param_1,2);
        (*(short *)(frame_54 + 2)) = (*(short *)(frame_54 + 2)) + 0x960;
        fx_Spawn(pfVar1,((ushort *)(frame_54 + 0)),0x12,param_1,1);
        (*(short *)(frame_54 + 2)) = (*(short *)(frame_54 + 2)) + 800;
        fx_Spawn(pfVar1,((ushort *)(frame_54 + 0)),0x16,param_1,2);
        iVar4 = 7000;
        break;
      case 4:
        pfVar1 = (float *)((int)&DAT_01c6ea80 + iVar7);
        fx_Spawn(pfVar1,(uint16_t *)&DAT_01c6eab0 + param_1 * 0x107,0x12,param_1,0);
        FUN_0041e890();
        MOV4((*(ushort *)(frame_54 + 0)), (&DAT_01c6eab0)[param_1 * 0x107]);
        MOV4((*(undefined2 *)(frame_54 + 4)), (&DAT_01c6eab4)[param_1 * 0x107]);
        (*(short *)(frame_54 + 2)) = (&DAT_01c6eab2)[param_1 * 0x107] + -800;
        fx_Spawn(pfVar1,((ushort *)(frame_54 + 0)),0x12,param_1,1);
        (*(short *)(frame_54 + 2)) = (*(short *)(frame_54 + 2)) + -800;
        fx_Spawn(pfVar1,((ushort *)(frame_54 + 0)),0x15,param_1,2);
        (*(short *)(frame_54 + 2)) = (*(short *)(frame_54 + 2)) + 0x960;
        fx_Spawn(pfVar1,((ushort *)(frame_54 + 0)),0x12,param_1,1);
        (*(short *)(frame_54 + 2)) = (*(short *)(frame_54 + 2)) + 800;
        fx_Spawn(pfVar1,((ushort *)(frame_54 + 0)),0x16,param_1,2);
        iVar4 = 8000;
        break;
      case 5:
        pfVar1 = (float *)((int)&DAT_01c6ea80 + iVar7);
        fx_Spawn(pfVar1,(uint16_t *)&DAT_01c6eab0 + param_1 * 0x107,0x12,param_1,0);
        FUN_0041e890();
        MOV4((*(ushort *)(frame_54 + 0)), (&DAT_01c6eab0)[param_1 * 0x107]);
        MOV4((*(undefined2 *)(frame_54 + 4)), (&DAT_01c6eab4)[param_1 * 0x107]);
        (*(short *)(frame_54 + 2)) = (&DAT_01c6eab2)[param_1 * 0x107] + -800;
        fx_Spawn(pfVar1,((ushort *)(frame_54 + 0)),0x12,param_1,1);
        (*(short *)(frame_54 + 2)) = (*(short *)(frame_54 + 2)) + -800;
        fx_Spawn(pfVar1,((ushort *)(frame_54 + 0)),0x15,param_1,2);
        (*(short *)(frame_54 + 2)) = (*(short *)(frame_54 + 2)) + -800;
        fx_Spawn(pfVar1,((ushort *)(frame_54 + 0)),0x15,param_1,4);
        (*(short *)(frame_54 + 2)) = (*(short *)(frame_54 + 2)) + 0xc80;
        fx_Spawn(pfVar1,((ushort *)(frame_54 + 0)),0x12,param_1,1);
        (*(short *)(frame_54 + 2)) = (*(short *)(frame_54 + 2)) + 800;
        fx_Spawn(pfVar1,((ushort *)(frame_54 + 0)),0x16,param_1,2);
        (*(short *)(frame_54 + 2)) = (*(short *)(frame_54 + 2)) + 800;
        fx_Spawn(pfVar1,((ushort *)(frame_54 + 0)),0x16,param_1,4);
        iVar4 = 9000;
        break;
      default:
        goto switchD_0046bac4_default;
      }
      ff_TriggerEffect(9,iVar4);
      *(undefined4 *)((int)&DAT_01c6eb5c + iVar7) = 1;
      *(undefined4 *)((int)&DAT_01c6eb74 + iVar7) = 1;
      *(undefined4 *)((int)&DAT_01c6eb78 + iVar7) = 0xf;
      *(undefined2 *)((uint8_t *)&DAT_01c6ec74 + iVar7) = 10;
      plr_TakeDamage(param_1,6,2);
      return;
    }
    *(undefined4 *)((int)&DAT_01c6eb5c + iVar7) = 0;
    break;
  case 7:
    if (cVar6 != '\0') {
      if ((*(byte *)((int)&DAT_01c6eb5c + iVar7) & 7) == 0) {
        iVar4 = 0x5e;
      }
      else {
        iVar4 = 0x5d;
      }
      fx_Spawn((float *)((int)&DAT_01c6ea80 + iVar7),(uint16_t *)&DAT_01c6eab0 + param_1 * 0x107,iVar4,param_1,0
              );
      ff_TriggerEffect(2,10000);
      FUN_0041e890();
      *(int *)((int)&DAT_01c6eb5c + iVar7) = *(int *)((int)&DAT_01c6eb5c + iVar7) + 1;
      *(undefined4 *)((int)&DAT_01c6eb74 + iVar7) = 1;
      *(undefined4 *)((int)&DAT_01c6eb78 + iVar7) = 0xf;
      *(undefined2 *)((uint8_t *)&DAT_01c6ec74 + iVar7) = 2;
      plr_TakeDamage(param_1,7,1);
      return;
    }
    *(undefined4 *)((int)&DAT_01c6eb5c + iVar7) = 0;
    break;
  case 8:
    if (cVar6 == '\0') {
      *(undefined4 *)((int)&DAT_01c6eb5c + iVar7) = 0;
    }
    else if (*(int *)((int)&DAT_01c6eb5c + iVar7) == 0) {
      ((float *)(frame_30 + 36))[0] = 40.0;
      ((float *)(frame_30 + 36))[1] = -230.0;
      ((float *)(frame_30 + 36))[2] = 180.0;
      ff_TriggerEffect(9,10000);
      puVar2 = (uint16_t *)&DAT_01c6eab0 + param_1 * 0x107;
      fx_Spawn((float *)((int)&DAT_01c6ea80 + iVar7),puVar2,0x5f,param_1,0);
      plr_TakeDamage(param_1,8,0xf);
      vec_TransformByAngles(((float *)(frame_30 + 36)),puVar2,(float *)((int)&DAT_01c6ea80 + iVar7),(float *)((undefined4 *)(frame_3c + 0)))
      ;
      FUN_0041e8d0();
      *(undefined4 *)((int)&DAT_01c6eb5c + iVar7) = 1;
      *(undefined2 *)((uint8_t *)&DAT_01c6ec74 + iVar7) = 0x28;
      *(undefined4 *)((int)&DAT_01c6eb74 + iVar7) = 2;
      *(undefined4 *)((int)&DAT_01c6eb78 + iVar7) = 0x1e;
      *(undefined4 *)((int)&DAT_01c6eac0 + iVar7) = 0xc1000000;
      *(undefined4 *)((uint8_t *)&DAT_01c6eb8c + iVar7) = 0x28;
      fx_SpawnParticle(((undefined4 *)(frame_3c + 0)),puVar2,200);
      fx_SpawnParticle(((undefined4 *)(frame_3c + 0)),puVar2,0xc9);
      fx_SpawnParticle(((undefined4 *)(frame_3c + 0)),puVar2,0xca);
      fx_SpawnParticle(((undefined4 *)(frame_3c + 0)),puVar2,0xcb);
      FUN_0044b4a0(((undefined4 *)(frame_3c + 0)),puVar2,1400.0,3,0xf,0x1b9);
      fx_SpawnSprite(&DAT_01186530,0x2f,0,1);
      return;
    }
    break;
  case 9:
    if (cVar6 == '\0') {
      *(undefined4 *)((int)&DAT_01c6eb5c + iVar7) = 0;
    }
    else if (*(int *)((int)&DAT_01c6eb5c + iVar7) == 0) {
      fx_Spawn((float *)((int)&DAT_01c6ea80 + iVar7),(uint16_t *)&DAT_01c6eab0 + param_1 * 0x107,0x60,param_1,0)
      ;
      ff_TriggerEffect(9,10000);
      FUN_0041e890();
      *(undefined4 *)((int)&DAT_01c6eb74 + iVar7) = 1;
      *(undefined4 *)((int)&DAT_01c6eb78 + iVar7) = 0xf;
      *(undefined2 *)((uint8_t *)&DAT_01c6ec74 + iVar7) = 10;
      *(undefined4 *)((int)&DAT_01c6eb5c + iVar7) = 1;
      plr_TakeDamage(param_1,9,4);
      return;
    }
    break;
  case 10:
    if (cVar6 == '\0') {
      *(undefined4 *)((int)&DAT_01c6eb5c + iVar7) = 0;
    }
    else if (*(int *)((int)&DAT_01c6eb5c + iVar7) == 0) {
      fx_Spawn((float *)((int)&DAT_01c6ea80 + iVar7),(uint16_t *)&DAT_01c6eab0 + param_1 * 0x107,0x65,param_1,0)
      ;
      FUN_0041e890();
      ff_TriggerEffect(9,5000);
      *(int *)((int)&DAT_01c6eb5c + iVar7) = *(int *)((int)&DAT_01c6eb5c + iVar7) + 1;
      *(undefined2 *)((uint8_t *)&DAT_01c6ec74 + iVar7) = 0x14;
      plr_TakeDamage(param_1,10,5);
      return;
    }
    break;
  case 0xb:
    if (cVar6 == '\0') {
      *(undefined4 *)((int)&DAT_01c6eb5c + iVar7) = 0;
    }
    else {
      if (*(int *)((int)&DAT_01c6eb5c + iVar7) == 0) {
        fx_Spawn((float *)((int)&DAT_01c6ea80 + iVar7),(uint16_t *)&DAT_01c6eab0 + param_1 * 0x107,0x66,param_1,
                 0);
        fx_SpawnSprite(&DAT_01186530,0x13,0,1);
        *(int *)((int)&DAT_01c6eb5c + iVar7) = *(int *)((int)&DAT_01c6eb5c + iVar7) + 1;
        *(undefined4 *)((int)&DAT_01c6eb74 + iVar7) = 1;
        *(undefined4 *)((int)&DAT_01c6eb78 + iVar7) = 0xf;
        *(undefined2 *)((uint8_t *)&DAT_01c6ec74 + iVar7) = 4;
        plr_TakeDamage(param_1,0xb,1);
        MOV4(cVar6, DAT_00531a24);
      }
      if (cVar6 != '\0') {
        if ((*(int *)((int)&DAT_01c6eb5c + iVar7) == 0xe) &&
           (*(float *)((int)&DAT_01c6eac0 + iVar7) != _DAT_0048805c)) {
          *(undefined4 *)((int)&DAT_01c6eb5c + iVar7) = 0xd;
        }
        if ((cVar6 != '\0') && (*(int *)((int)&DAT_01c6eb5c + iVar7) == 0xf)) {
          pfVar1 = (float *)((int)&DAT_01c6ea80 + iVar7);
          (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_3c + 0)) + 2)) = (short)((uint)*(undefined4 *)((uint16_t *)&DAT_01c6eab0 + param_1 * 0x107) >> 0x10);
          (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_3c + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_3c + 0)) + 2)) + -0x8ca;
          (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_3c + 0)) + 0)) = (ushort)*(undefined4 *)((uint16_t *)&DAT_01c6eab0 + param_1 * 0x107);
          MOV4((*(undefined2 *)(frame_3c + 4)), (&DAT_01c6eab4)[param_1 * 0x107]);
          fx_Spawn(pfVar1,(ushort *)((undefined4 *)(frame_3c + 0)),0x66,param_1,0);
          (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_3c + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_3c + 0)) + 2)) + 0x2ee;
          fx_Spawn(pfVar1,(ushort *)((undefined4 *)(frame_3c + 0)),0x66,param_1,0);
          (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_3c + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_3c + 0)) + 2)) + 0x2ee;
          fx_Spawn(pfVar1,(ushort *)((undefined4 *)(frame_3c + 0)),0x66,param_1,0);
          (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_3c + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_3c + 0)) + 2)) + 0x2ee;
          fx_Spawn(pfVar1,(ushort *)((undefined4 *)(frame_3c + 0)),0x66,param_1,0);
          FUN_0041e890();
          (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_3c + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_3c + 0)) + 2)) + 0x2ee;
          fx_Spawn(pfVar1,(ushort *)((undefined4 *)(frame_3c + 0)),0x66,param_1,0);
          (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_3c + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_3c + 0)) + 2)) + 0x2ee;
          fx_Spawn(pfVar1,(ushort *)((undefined4 *)(frame_3c + 0)),0x66,param_1,0);
          (*(undefined4 *)(frame_3c + 0)) = FILD(CONCAT22((*(uint16_t *)((uint8_t *)((undefined4 *)(frame_3c + 0)) + 2)) + 0x2ee,(ushort)(*(undefined4 *)(frame_3c + 0))));
          fx_Spawn(pfVar1,(ushort *)((undefined4 *)(frame_3c + 0)),0x66,param_1,0);
          *(undefined4 *)((int)&DAT_01c6eb5c + iVar7) = 1;
          *(undefined4 *)((int)&DAT_01c6eb74 + iVar7) = 2;
          *(undefined4 *)((int)&DAT_01c6eb78 + iVar7) = 0x1e;
          *(undefined4 *)((int)&DAT_01c6eac0 + iVar7) = 0xc1000000;
          *(undefined4 *)((uint8_t *)&DAT_01c6eb8c + iVar7) = 0x28;
          *(undefined2 *)((uint8_t *)&DAT_01c6ec74 + iVar7) = 4;
          plr_TakeDamage(param_1,0xb,7);
          return;
        }
      }
    }
    break;
  case 0xc:
    if (cVar6 == '\0') {
      *(undefined4 *)((int)&DAT_01c6eb5c + iVar7) = 0;
    }
    else if (*(int *)((int)&DAT_01c6eb5c + iVar7) == 0) {
      fx_Spawn((float *)((int)&DAT_01c6ea80 + iVar7),(uint16_t *)&DAT_01c6eab0 + param_1 * 0x107,0x67,param_1,0)
      ;
      fx_SpawnSprite(&DAT_01186530,0x2f,0,1);
      *(int *)((int)&DAT_01c6eb5c + iVar7) = *(int *)((int)&DAT_01c6eb5c + iVar7) + 1;
      *(undefined4 *)((int)&DAT_01c6eb74 + iVar7) = 2;
      *(undefined4 *)((int)&DAT_01c6eb78 + iVar7) = 0x1e;
      *(undefined4 *)((int)&DAT_01c6eac0 + iVar7) = 0xc1000000;
      *(undefined4 *)((uint8_t *)&DAT_01c6eb8c + iVar7) = 0x28;
      *(undefined2 *)((uint8_t *)&DAT_01c6ec74 + iVar7) = 0x32;
      plr_TakeDamage(param_1,0xc,10);
      ff_TriggerEffect(5,10000);
      return;
    }
  }
switchD_0046bac4_default:
  return;
}

#undef DAT_0048805c
#undef _DAT_0048805c
#define DAT_0048805c GVAR(uint8_t, 0x48805C)
#define _DAT_0048805c GVAR(int, 0x48805C)
#undef DAT_00531a24
#undef _DAT_00531a24
#define DAT_00531a24 GVAR(char, 0x531A24)
#define _DAT_00531a24 GVAR(int, 0x531A24)
#undef DAT_01186530
#undef _DAT_01186530
#define DAT_01186530 GVAR(int, 0x1186530)
#define _DAT_01186530 GVAR(int, 0x1186530)
#undef DAT_01186534
#undef _DAT_01186534
#define DAT_01186534 GVAR(int, 0x1186534)
#define _DAT_01186534 GVAR(int, 0x1186534)
#undef DAT_01186538
#undef _DAT_01186538
#define DAT_01186538 GVAR(int, 0x1186538)
#define _DAT_01186538 GVAR(int, 0x1186538)
#undef DAT_01186540
#undef _DAT_01186540
#define DAT_01186540 GVAR(int, 0x1186540)
#define _DAT_01186540 GVAR(int, 0x1186540)
#undef DAT_011aa3e0
#undef _DAT_011aa3e0
#define DAT_011aa3e0 GVAR(uint16_t, 0x11AA3E0)
#define _DAT_011aa3e0 GVAR(int, 0x11AA3E0)
#undef DAT_011aa3e2
#undef _DAT_011aa3e2
#define DAT_011aa3e2 GVAR(int, 0x11AA3E2)
#define _DAT_011aa3e2 GVAR(int, 0x11AA3E2)
#undef DAT_01c73650
#undef _DAT_01c73650
#define DAT_01c73650 GVAR(int, 0x1C73650)
#define _DAT_01c73650 GVAR(int, 0x1C73650)
#undef DAT_01c73658
#undef _DAT_01c73658
#define DAT_01c73658 GVAR(int, 0x1C73658)
#define _DAT_01c73658 GVAR(int, 0x1C73658)
/* 0x41DDF0 FUN_0041ddf0 */
void __cdecl fn_0041ddf0(int param_1)

{
  uint8_t frame_18[16]; /* local_18, local_10, local_c: contiguous, as on the original stack */
  float *pfVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  float local_4;
  
  iVar4 = param_1 * 0x20e;
  pfVar1 = (float *)((int)&DAT_01c6ea80 + iVar4);
  uVar2 = map_GetHeightByte(pfVar1);
  switch(uVar2 & 0xf) {
  case 0:
    break;
  default:
    return;
  case 2:
    lVar6 = FTOL((double)*(float *)((int)&DAT_01c6ea88 + iVar4));
    lVar5 = FTOL((double)*pfVar1);
    if ((int)(0x1ff - ((uint)lVar6 & 0x1ff)) <= (int)((uint)lVar5 & 0x1ff)) {
      return;
    }
    MOV4(local_4, *(float *)((int)&DAT_01c6ea88 + iVar4));
    MOV4(((float *)(frame_18 + 0))[0], *pfVar1);
    MOV4((*(float *)(frame_18 + 8)), DAT_01c73658);
    MOV4((*(float *)(frame_18 + 12)), ((float *)(frame_18 + 0))[0]);
    uVar2 = map_GetHeightByte(((float *)(frame_18 + 0)));
    switch(uVar2 & 0xf) {
    case 0:
      goto switchD_0041df7b_caseD_0;
    case 2:
      lVar6 = FTOL((double)(*(float *)(frame_18 + 8)));
      lVar5 = FTOL((double)((float *)(frame_18 + 0))[0]);
      if ((int)((uint)lVar5 & 0x1ff) < (int)(0x1ff - ((uint)lVar6 & 0x1ff)))
      goto switchD_0041df7b_caseD_0;
      break;
    case 3:
      lVar6 = FTOL((double)(*(float *)(frame_18 + 8)));
      uVar2 = 0x1ff - ((uint)lVar6 & 0x1ff);
      goto LAB_0041dfd3;
    case 4:
      lVar6 = FTOL((double)(*(float *)(frame_18 + 8)));
      uVar2 = (uint)lVar6 & 0x1ff;
LAB_0041dfd3:
      lVar6 = FTOL((double)((float *)(frame_18 + 0))[0]);
      if ((int)uVar2 <= (int)((uint)lVar6 & 0x1ff)) {
switchD_0041df7b_caseD_0:
        MOV4((*(float *)(frame_18 + 12)), DAT_01c73650);
      }
      break;
    case 5:
      iVar3 = FUN_0041c820(((float *)(frame_18 + 0)));
      if (iVar3 == 1) goto switchD_0041df7b_caseD_0;
    }
    MOV4((*(float *)(frame_18 + 8)), *(float *)((int)&DAT_01c6ea88 + iVar4));
    MOV4(((float *)(frame_18 + 0))[0], DAT_01c73650);
    uVar2 = map_GetHeightByte(((float *)(frame_18 + 0)));
    switch(uVar2 & 0xf) {
    case 0:
      break;
    default:
      goto switchD_0041e514_caseD_1;
    case 2:
      lVar6 = FTOL((double)(*(float *)(frame_18 + 8)));
      lVar5 = FTOL((double)((float *)(frame_18 + 0))[0]);
      if ((int)(0x1ff - ((uint)lVar6 & 0x1ff)) <= (int)((uint)lVar5 & 0x1ff))
      goto switchD_0041e514_caseD_1;
      break;
    case 3:
      lVar6 = FTOL((double)(*(float *)(frame_18 + 8)));
      uVar2 = 0x1ff - ((uint)lVar6 & 0x1ff);
      goto LAB_0041e08f;
    case 4:
      lVar6 = FTOL((double)(*(float *)(frame_18 + 8)));
      uVar2 = (uint)lVar6 & 0x1ff;
LAB_0041e08f:
      lVar6 = FTOL((double)((float *)(frame_18 + 0))[0]);
      if ((int)((uint)lVar6 & 0x1ff) < (int)uVar2) goto switchD_0041e514_caseD_1;
      break;
    case 5:
switchD_0041e514_caseD_5:
      iVar3 = FUN_0041c820(((float *)(frame_18 + 0)));
joined_r0x0041e52b:
      if (iVar3 != 1) goto switchD_0041e514_caseD_1;
    }
switchD_0041e514_caseD_0:
    MOV4(local_4, DAT_01c73658);
switchD_0041e514_caseD_1:
    MOV4(*pfVar1, (*(float *)(frame_18 + 12)));
    MOV4(*(float *)((int)&DAT_01c6ea88 + iVar4), local_4);
    return;
  case 3:
    lVar6 = FTOL((double)*(float *)((int)&DAT_01c6ea88 + iVar4));
    lVar5 = FTOL((double)*pfVar1);
    if ((int)((uint)lVar5 & 0x1ff) < (int)(0x1ff - ((uint)lVar6 & 0x1ff))) {
      return;
    }
    MOV4(local_4, *(float *)((int)&DAT_01c6ea88 + iVar4));
    MOV4(((float *)(frame_18 + 0))[0], *pfVar1);
    MOV4((*(float *)(frame_18 + 8)), DAT_01c73658);
    MOV4((*(float *)(frame_18 + 12)), ((float *)(frame_18 + 0))[0]);
    uVar2 = map_GetHeightByte(((float *)(frame_18 + 0)));
    switch(uVar2 & 0xf) {
    case 0:
      goto switchD_0041e108_caseD_0;
    case 2:
      lVar6 = FTOL((double)(*(float *)(frame_18 + 8)));
      lVar5 = FTOL((double)((float *)(frame_18 + 0))[0]);
      if ((int)((uint)lVar5 & 0x1ff) < (int)(0x1ff - ((uint)lVar6 & 0x1ff)))
      goto switchD_0041e108_caseD_0;
      break;
    case 3:
      lVar6 = FTOL((double)(*(float *)(frame_18 + 8)));
      uVar2 = 0x1ff - ((uint)lVar6 & 0x1ff);
      goto LAB_0041e160;
    case 4:
      lVar6 = FTOL((double)(*(float *)(frame_18 + 8)));
      uVar2 = (uint)lVar6 & 0x1ff;
LAB_0041e160:
      lVar6 = FTOL((double)((float *)(frame_18 + 0))[0]);
      if ((int)uVar2 <= (int)((uint)lVar6 & 0x1ff)) {
switchD_0041e108_caseD_0:
        MOV4((*(float *)(frame_18 + 12)), DAT_01c73650);
      }
      break;
    case 5:
      iVar3 = FUN_0041c820(((float *)(frame_18 + 0)));
      if (iVar3 == 1) goto switchD_0041e108_caseD_0;
    }
    MOV4((*(float *)(frame_18 + 8)), *(float *)((int)&DAT_01c6ea88 + iVar4));
    MOV4(((float *)(frame_18 + 0))[0], DAT_01c73650);
    uVar2 = map_GetHeightByte(((float *)(frame_18 + 0)));
    switch(uVar2 & 0xf) {
    case 0:
      break;
    default:
      goto switchD_0041e1bc_caseD_1;
    case 2:
      lVar6 = FTOL((double)(*(float *)(frame_18 + 8)));
      lVar5 = FTOL((double)((float *)(frame_18 + 0))[0]);
      if ((int)(0x1ff - ((uint)lVar6 & 0x1ff)) <= (int)((uint)lVar5 & 0x1ff))
      goto switchD_0041e1bc_caseD_1;
      break;
    case 3:
      lVar6 = FTOL((double)(*(float *)(frame_18 + 8)));
      uVar2 = 0x1ff - ((uint)lVar6 & 0x1ff);
      goto LAB_0041e214;
    case 4:
      lVar6 = FTOL((double)(*(float *)(frame_18 + 8)));
      uVar2 = (uint)lVar6 & 0x1ff;
LAB_0041e214:
      lVar6 = FTOL((double)((float *)(frame_18 + 0))[0]);
      if ((int)((uint)lVar6 & 0x1ff) < (int)uVar2) goto switchD_0041e1bc_caseD_1;
      break;
    case 5:
      iVar3 = FUN_0041c820(((float *)(frame_18 + 0)));
      if (iVar3 != 1) goto switchD_0041e1bc_caseD_1;
    }
    MOV4(local_4, DAT_01c73658);
switchD_0041e1bc_caseD_1:
    MOV4(*pfVar1, (*(float *)(frame_18 + 12)));
    MOV4(*(float *)((int)&DAT_01c6ea88 + iVar4), local_4);
    return;
  case 4:
    lVar6 = FTOL((double)*pfVar1);
    lVar5 = FTOL((double)*(float *)((int)&DAT_01c6ea88 + iVar4));
    if (((uint)lVar6 & 0x1ff) < ((uint)lVar5 & 0x1ff)) {
      return;
    }
    MOV4(local_4, *(float *)((int)&DAT_01c6ea88 + iVar4));
    MOV4(((float *)(frame_18 + 0))[0], *pfVar1);
    MOV4((*(float *)(frame_18 + 8)), DAT_01c73658);
    MOV4((*(float *)(frame_18 + 12)), ((float *)(frame_18 + 0))[0]);
    uVar2 = map_GetHeightByte(((float *)(frame_18 + 0)));
    switch(uVar2 & 0xf) {
    case 0:
      goto switchD_0041e2b5_caseD_0;
    case 2:
      lVar6 = FTOL((double)(*(float *)(frame_18 + 8)));
      lVar5 = FTOL((double)((float *)(frame_18 + 0))[0]);
      if ((int)((uint)lVar5 & 0x1ff) < (int)(0x1ff - ((uint)lVar6 & 0x1ff)))
      goto switchD_0041e2b5_caseD_0;
      break;
    case 3:
      lVar6 = FTOL((double)(*(float *)(frame_18 + 8)));
      uVar2 = 0x1ff - ((uint)lVar6 & 0x1ff);
      goto LAB_0041e30d;
    case 4:
      lVar6 = FTOL((double)(*(float *)(frame_18 + 8)));
      uVar2 = (uint)lVar6 & 0x1ff;
LAB_0041e30d:
      lVar6 = FTOL((double)((float *)(frame_18 + 0))[0]);
      if ((int)uVar2 <= (int)((uint)lVar6 & 0x1ff)) {
switchD_0041e2b5_caseD_0:
        MOV4((*(float *)(frame_18 + 12)), DAT_01c73650);
      }
      break;
    case 5:
      iVar3 = FUN_0041c820(((float *)(frame_18 + 0)));
      if (iVar3 == 1) goto switchD_0041e2b5_caseD_0;
    }
    MOV4((*(float *)(frame_18 + 8)), *(float *)((int)&DAT_01c6ea88 + iVar4));
    MOV4(((float *)(frame_18 + 0))[0], DAT_01c73650);
    uVar2 = map_GetHeightByte(((float *)(frame_18 + 0)));
    switch(uVar2 & 0xf) {
    case 0:
      goto switchD_0041e369_caseD_0;
    default:
      goto switchD_0041e369_caseD_1;
    case 2:
      goto switchD_0041e369_caseD_2;
    case 3:
      goto switchD_0041e369_caseD_3;
    case 4:
      goto switchD_0041e369_caseD_4;
    case 5:
      goto switchD_0041e369_caseD_5;
    }
  case 5:
    lVar6 = FTOL((double)*(float *)((int)&DAT_01c6ea88 + iVar4));
    lVar5 = FTOL((double)*pfVar1);
    if (((uint)lVar6 & 0x1ff) <= ((uint)lVar5 & 0x1ff)) {
      return;
    }
    MOV4(local_4, *(float *)((int)&DAT_01c6ea88 + iVar4));
    MOV4(((float *)(frame_18 + 0))[0], *pfVar1);
    MOV4((*(float *)(frame_18 + 8)), DAT_01c73658);
    MOV4((*(float *)(frame_18 + 12)), ((float *)(frame_18 + 0))[0]);
    uVar2 = map_GetHeightByte(((float *)(frame_18 + 0)));
    switch(uVar2 & 0xf) {
    case 0:
      goto switchD_0041e463_caseD_0;
    case 2:
      lVar6 = FTOL((double)(*(float *)(frame_18 + 8)));
      lVar5 = FTOL((double)((float *)(frame_18 + 0))[0]);
      if ((int)((uint)lVar5 & 0x1ff) < (int)(0x1ff - ((uint)lVar6 & 0x1ff)))
      goto switchD_0041e463_caseD_0;
      break;
    case 3:
      lVar6 = FTOL((double)(*(float *)(frame_18 + 8)));
      uVar2 = 0x1ff - ((uint)lVar6 & 0x1ff);
      goto LAB_0041e4bb;
    case 4:
      lVar6 = FTOL((double)(*(float *)(frame_18 + 8)));
      uVar2 = (uint)lVar6 & 0x1ff;
LAB_0041e4bb:
      lVar6 = FTOL((double)((float *)(frame_18 + 0))[0]);
      if ((int)uVar2 <= (int)((uint)lVar6 & 0x1ff)) {
switchD_0041e463_caseD_0:
        MOV4((*(float *)(frame_18 + 12)), DAT_01c73650);
      }
      break;
    case 5:
      iVar3 = FUN_0041c820(((float *)(frame_18 + 0)));
      if (iVar3 == 1) goto switchD_0041e463_caseD_0;
    }
    MOV4((*(float *)(frame_18 + 8)), *(float *)((int)&DAT_01c6ea88 + iVar4));
    MOV4(((float *)(frame_18 + 0))[0], DAT_01c73650);
    uVar2 = map_GetHeightByte(((float *)(frame_18 + 0)));
    switch(uVar2 & 0xf) {
    case 0:
      goto switchD_0041e514_caseD_0;
    default:
      goto switchD_0041e514_caseD_1;
    case 2:
      iVar3 = FUN_0041c7e0(((float *)(frame_18 + 0)));
      goto joined_r0x0041e52b;
    case 3:
      iVar3 = FUN_0041c7e0(((float *)(frame_18 + 0)));
      break;
    case 4:
      iVar3 = FUN_0041c820(((float *)(frame_18 + 0)));
      break;
    case 5:
      goto switchD_0041e514_caseD_5;
    }
    if (iVar3 != 2) goto switchD_0041e514_caseD_1;
    goto switchD_0041e514_caseD_0;
  case 6:
    lVar6 = FTOL((double)*pfVar1);
    *(float *)((int)&DAT_01c6ea98 + iVar4) = FILD((int)(((uint)lVar6 & 0xfffffe00) + 0x100));
    lVar6 = FTOL((double)*(float *)((int)&DAT_01c6ea88 + iVar4));
    *(float *)((int)&DAT_01c6eaa0 + iVar4) = FILD((int)(((uint)lVar6 & 0xfffffe00) + 0x100));
    MOV4(*(undefined4 *)((int)&DAT_01c6ea9c + iVar4), *(undefined4 *)((int)&DAT_01c6ea84 + iVar4));
    *(undefined4 *)((int)&DAT_01c6eb1c + iVar4) = 0;
    return;
  case 7:
    lVar6 = FTOL((double)*pfVar1);
    *(float *)((int)&DAT_01c6ea98 + iVar4) = FILD((int)(((uint)lVar6 & 0xfffffe00) + 0x100));
    lVar6 = FTOL((double)*(float *)((int)&DAT_01c6ea88 + iVar4));
    *(float *)((int)&DAT_01c6eaa0 + iVar4) = FILD((int)(((uint)lVar6 & 0xfffffe00) + 0x100));
    MOV4(*(undefined4 *)((int)&DAT_01c6ea9c + iVar4), *(undefined4 *)((int)&DAT_01c6ea84 + iVar4));
    *(undefined4 *)((int)&DAT_01c6eb1c + iVar4) = 1;
    return;
  case 8:
    lVar6 = FTOL((double)*pfVar1);
    *(float *)((int)&DAT_01c6ea98 + iVar4) = FILD((int)(((uint)lVar6 & 0xfffffe00) + 0x100));
    lVar6 = FTOL((double)*(float *)((int)&DAT_01c6ea88 + iVar4));
    *(float *)((int)&DAT_01c6eaa0 + iVar4) = FILD((int)(((uint)lVar6 & 0xfffffe00) + 0x100));
    MOV4(*(undefined4 *)((int)&DAT_01c6ea9c + iVar4), *(undefined4 *)((int)&DAT_01c6ea84 + iVar4));
    *(undefined4 *)((int)&DAT_01c6eb1c + iVar4) = 2;
    return;
  case 9:
    lVar6 = FTOL((double)*pfVar1);
    *(float *)((int)&DAT_01c6ea98 + iVar4) = FILD((int)(((uint)lVar6 & 0xfffffe00) + 0x100));
    lVar6 = FTOL((double)*(float *)((int)&DAT_01c6ea88 + iVar4));
    *(float *)((int)&DAT_01c6eaa0 + iVar4) = FILD((int)(((uint)lVar6 & 0xfffffe00) + 0x100));
    MOV4(*(undefined4 *)((int)&DAT_01c6ea9c + iVar4), *(undefined4 *)((int)&DAT_01c6ea84 + iVar4));
    *(undefined4 *)((int)&DAT_01c6eb1c + iVar4) = 3;
    return;
  case 10:
    lVar6 = FTOL((double)*pfVar1);
    *(float *)((int)&DAT_01c6ea98 + iVar4) = FILD((int)(((uint)lVar6 & 0xfffffe00) + 0x100));
    lVar6 = FTOL((double)*(float *)((int)&DAT_01c6ea88 + iVar4));
    *(float *)((int)&DAT_01c6eaa0 + iVar4) = FILD((int)(((uint)lVar6 & 0xfffffe00) + 0x100));
    MOV4(*(undefined4 *)((int)&DAT_01c6ea9c + iVar4), *(undefined4 *)((int)&DAT_01c6ea84 + iVar4));
    *(undefined4 *)((int)&DAT_01c6eb1c + iVar4) = 4;
    return;
  }
  MOV4(local_4, *(float *)((int)&DAT_01c6ea88 + iVar4));
  MOV4(((float *)(frame_18 + 0))[0], *pfVar1);
  MOV4((*(float *)(frame_18 + 8)), DAT_01c73658);
  MOV4((*(float *)(frame_18 + 12)), ((float *)(frame_18 + 0))[0]);
  uVar2 = map_GetHeightByte(((float *)(frame_18 + 0)));
  switch(uVar2 & 0xf) {
  case 0:
    goto switchD_0041de61_caseD_0;
  case 2:
    lVar6 = FTOL((double)(*(float *)(frame_18 + 8)));
    lVar5 = FTOL((double)((float *)(frame_18 + 0))[0]);
    if ((int)((uint)lVar5 & 0x1ff) < (int)(0x1ff - ((uint)lVar6 & 0x1ff)))
    goto switchD_0041de61_caseD_0;
    break;
  case 3:
    lVar6 = FTOL((double)(*(float *)(frame_18 + 8)));
    uVar2 = 0x1ff - ((uint)lVar6 & 0x1ff);
    goto LAB_0041deb9;
  case 4:
    lVar6 = FTOL((double)(*(float *)(frame_18 + 8)));
    uVar2 = (uint)lVar6 & 0x1ff;
LAB_0041deb9:
    lVar6 = FTOL((double)((float *)(frame_18 + 0))[0]);
    if ((int)uVar2 <= (int)((uint)lVar6 & 0x1ff)) {
switchD_0041de61_caseD_0:
      MOV4((*(float *)(frame_18 + 12)), DAT_01c73650);
    }
    break;
  case 5:
    iVar3 = FUN_0041c820(((float *)(frame_18 + 0)));
    if (iVar3 == 1) goto switchD_0041de61_caseD_0;
  }
  MOV4((*(float *)(frame_18 + 8)), *(float *)((int)&DAT_01c6ea88 + iVar4));
  MOV4(((float *)(frame_18 + 0))[0], DAT_01c73650);
  uVar2 = map_GetHeightByte(((float *)(frame_18 + 0)));
  switch(uVar2 & 0xf) {
  case 0:
    break;
  default:
    goto switchD_0041e369_caseD_1;
  case 2:
switchD_0041e369_caseD_2:
    lVar6 = FTOL((double)(*(float *)(frame_18 + 8)));
    lVar5 = FTOL((double)((float *)(frame_18 + 0))[0]);
    if ((int)(0x1ff - ((uint)lVar6 & 0x1ff)) <= (int)((uint)lVar5 & 0x1ff))
    goto switchD_0041e369_caseD_1;
    break;
  case 3:
switchD_0041e369_caseD_3:
    lVar6 = FTOL((double)(*(float *)(frame_18 + 8)));
    uVar2 = 0x1ff - ((uint)lVar6 & 0x1ff);
    goto LAB_0041e3c1;
  case 4:
switchD_0041e369_caseD_4:
    lVar6 = FTOL((double)(*(float *)(frame_18 + 8)));
    uVar2 = (uint)lVar6 & 0x1ff;
LAB_0041e3c1:
    lVar6 = FTOL((double)((float *)(frame_18 + 0))[0]);
    if ((int)((uint)lVar6 & 0x1ff) < (int)uVar2) goto switchD_0041e369_caseD_1;
    break;
  case 5:
switchD_0041e369_caseD_5:
    iVar3 = FUN_0041c820(((float *)(frame_18 + 0)));
    if (iVar3 != 1) goto switchD_0041e369_caseD_1;
  }
switchD_0041e369_caseD_0:
  MOV4(local_4, DAT_01c73658);
switchD_0041e369_caseD_1:
  MOV4(*pfVar1, (*(float *)(frame_18 + 12)));
  MOV4(*(float *)((int)&DAT_01c6ea88 + iVar4), local_4);
  return;
}

#undef DAT_01c73650
#undef _DAT_01c73650
#define DAT_01c73650 GVAR(float, 0x1C73650)
#define _DAT_01c73650 GVAR(int, 0x1C73650)
#undef DAT_01c73658
#undef _DAT_01c73658
#define DAT_01c73658 GVAR(float, 0x1C73658)
#define _DAT_01c73658 GVAR(int, 0x1C73658)
/* 0x41C7E0 FUN_0041c7e0 */
int __cdecl fn_0041c7e0(float *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = FTOL((double)param_1[2]);
  lVar2 = FTOL((double)*param_1);
  return ((int)(0x1ff - ((uint)lVar1 & 0x1ff)) <= (int)((uint)lVar2 & 0x1ff)) + 1;
}

/* 0x41C820 FUN_0041c820 */
int __cdecl fn_0041c820(float *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = FTOL((double)*param_1);
  lVar2 = FTOL((double)param_1[2]);
  return (((uint)lVar2 & 0x1ff) <= ((uint)lVar1 & 0x1ff)) + 1;
}

#undef DAT_00488004
#undef _DAT_00488004
#define DAT_00488004 GVAR(float, 0x488004)
#define _DAT_00488004 GVAR(float, 0x488004)
#undef DAT_004880e8
#undef _DAT_004880e8
#define DAT_004880e8 GVAR(double, 0x4880E8)
#define _DAT_004880e8 GVAR(double, 0x4880E8)
#undef DAT_01bc888c
#undef _DAT_01bc888c
#define DAT_01bc888c GVAR(int, 0x1BC888C)
#define _DAT_01bc888c GVAR(int, 0x1BC888C)
/* 0x46ED90 FUN_0046ed90 */
void fn_0046ed90(undefined4 *param_1)

{
  uint8_t frame_18[24]; /* local_18, local_14, local_10, local_c, local_8, local_4: contiguous, as on the original stack */
  uint8_t frame_28[12]; /* local_28, local_20: contiguous, as on the original stack */
  float *pfVar1;
  int iVar2;
  int iVar3;
  double fVar4;
  
  iVar2 = 0;
  iVar3 = (int)param_1 * 0x20e;
  MOV4((*(float *)(frame_18 + 0)), *(float *)((int)&DAT_01c6ea80 + iVar3));
  MOV4((*(undefined4 *)(frame_18 + 8)), *(undefined4 *)((int)&DAT_01c6ea88 + iVar3));
  (*(float *)(frame_18 + 4)) = *(float *)((int)&DAT_01c6ea84 + iVar3) - _DAT_00488004;
  if (0 < DAT_01bc888c) {
    param_1 = &DAT_01bc07a0;
    do {
      pfVar1 = (float *)*param_1;
      if ((((1 < (int)F2U(pfVar1[0xd])) && (((uint)F2U(pfVar1[5]) & 2) != 0)) && (4 < (int)F2U(pfVar1[0x1a]))) &&
         ((int)F2U(pfVar1[0x1a]) < 0x35)) {
        fVar4 = FUN_0041a7c0(((float *)(frame_18 + 0)),pfVar1);
        (*(double *)(frame_28 + 8)) = (double)fVar4;
        if (fVar4 < (double)_DAT_004880e8) {
          MOV4((*(float *)(frame_18 + 12)), *pfVar1);
          MOV4((*(float *)(frame_18 + 20)), pfVar1[2]);
          (*(float *)(frame_18 + 16)) = pfVar1[1] - _DAT_00488004;
          vec_AnglesTo(((float *)(frame_18 + 0)),((float *)(frame_18 + 12)),((undefined2 *)(frame_28 + 0)));
          FUN_00463ac0(((float *)(frame_18 + 0)),((undefined2 *)(frame_28 + 0)),2,FCAST((*(double *)(frame_28 + 8))),4,0x3f800000,0x1f,0x7f,0,1);
          if ((*(byte *)((int)&DAT_01c6eb50 + iVar3) & 7) == 0) {
            if (pfVar1[0xd] != U2F(30000U)) {
              pfVar1[0xd] = U2F((int)F2U(pfVar1[0xd]) + -1);
            }
            FUN_00452240(((float *)(frame_18 + 12)),(short *)&DAT_01d09718,0x800,0.0);
          }
        }
      }
      iVar2 = iVar2 + 1;
      param_1 = param_1 + 1;
    } while (iVar2 < DAT_01bc888c);
  }
  return;
}

#undef DAT_00488004
#undef _DAT_00488004
#define DAT_00488004 GVAR(uint8_t, 0x488004)
#define _DAT_00488004 GVAR(int, 0x488004)
#undef DAT_004880e8
#undef _DAT_004880e8
#define DAT_004880e8 GVAR(uint8_t, 0x4880E8)
#define _DAT_004880e8 GVAR(int, 0x4880E8)
#undef DAT_01bc888c
#undef _DAT_01bc888c
#define DAT_01bc888c GVAR(int, 0x1BC888C)
#define _DAT_01bc888c GVAR(int, 0x1BC888C)
#undef DAT_00488004
#undef _DAT_00488004
#define DAT_00488004 GVAR(float, 0x488004)
#define _DAT_00488004 GVAR(float, 0x488004)
#undef DAT_00488064
#undef _DAT_00488064
#define DAT_00488064 GVAR(float, 0x488064)
#define _DAT_00488064 GVAR(float, 0x488064)
#undef DAT_00488090
#undef _DAT_00488090
#define DAT_00488090 GVAR(float, 0x488090)
#define _DAT_00488090 GVAR(float, 0x488090)
#undef DAT_0049b808
#undef _DAT_0049b808
#define DAT_0049b808 GVAR(int, 0x49B808)
#define _DAT_0049b808 GVAR(int, 0x49B808)
#undef DAT_00532088
#undef _DAT_00532088
#define DAT_00532088 GVAR(int, 0x532088)
#define _DAT_00532088 GVAR(int, 0x532088)
#undef DAT_005465ac
#undef _DAT_005465ac
#define DAT_005465ac GVAR(uint8_t, 0x5465AC)
#define _DAT_005465ac GVAR(uint8_t, 0x5465AC)
#undef DAT_01bc888c
#undef _DAT_01bc888c
#define DAT_01bc888c GVAR(int, 0x1BC888C)
#define _DAT_01bc888c GVAR(int, 0x1BC888C)
/* 0x46B310 FUN_0046b310 */
undefined1 fn_0046b310(void)

{
  uint8_t frame_c[12]; /* local_c, local_8, local_4: contiguous, as on the original stack */
  float *pfVar1;
  int *piVar2;
  float *pfVar3;
  float fVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  uint *puVar7;
  float *pfVar8;
  uint uVar9;
  int local_18;
  int local_10;
  
  uVar5 = 0;
  puVar7 = &DAT_01186584;
  local_10 = 0x20;
  do {
    if (puVar7[-9] != 0) {
      if (DAT_01bc888c != 0) {
        local_18 = 0;
        if (0 < DAT_01bc888c) {
          do {
            pfVar3 = (float *)(&DAT_01bc07a0)[local_18];
            if ((((pfVar3[0xd] != 0.0) && ((int)F2U(pfVar3[0xd]) < 30000)) && (pfVar3[0x19] == 0.0)) &&
               ((&DAT_01b47920)[local_18] != *puVar7)) {
              pfVar1 = (float *)(puVar7 + -6);
              uVar6 = FUN_0041a880(pfVar3,(short *)(pfVar3 + 6),*(short *)(pfVar3 + 9),pfVar1,
                                   FCAST(puVar7[-2]),FCAST(puVar7[-1]));
              if (DAT_005465ac == '\0') {
                MOV4(uVar9, *puVar7);
                if (((((0xf < (int)uVar9) || (0xf < (int)(&DAT_01b47920)[local_18])) &&
                     (((int)uVar9 < 0x10 || ((int)(&DAT_01b47920)[local_18] < 0x10)))) ||
                    (uVar9 == 0xffffffff)) && ((char)uVar6 != '\0')) {
                  if ((int)(&DAT_01b47920)[local_18] < 0x10) {
                    if (*(int *)((int)&DAT_01c6eb50 + (&DAT_01b47920)[local_18] * 0x20e) == 0) {
                      uVar9 = 0x200;
                      pfVar8 = pfVar3;
                      goto LAB_0046b4ca;
                    }
                  }
                  else {
                    uVar9 = 0x2000;
                    pfVar8 = pfVar1;
LAB_0046b4ca:
                    FUN_00452240(pfVar8,(short *)&DAT_01d09718,uVar9,0.0);
                  }
                  if (((int)(&DAT_01b47920)[local_18] < 0x10) && (0xf < (int)*puVar7)) {
                    (*(float *)(frame_c + 4)) = pfVar3[1] - _DAT_00488004;
                    MOV4((*(float *)(frame_c + 0)), *pfVar3);
                    MOV4((*(float *)(frame_c + 8)), pfVar3[2]);
                    fx_SpawnSprite(((float *)(frame_c + 0)),0x13,0,1);
                    if ((DAT_0049b808 != 0) &&
                       (*(int *)((int)&DAT_01c6eb50 + (&DAT_01b47920)[local_18] * 0x20e) == 0)) {
                      FUN_00452240(((float *)(frame_c + 0)),(short *)&DAT_01d09718,0x200,0.0);
                    }
                  }
                  if ((*(uint *)((int)puVar7 + 10) & (uint)F2U(pfVar3[0x15])) == 0) {
                    if (DAT_00532088 == 0) {
                      pfVar3[0xd] = U2F((int)F2U(pfVar3[0xd]) - (int)(short)puVar7[1]);
                    }
                    if ((short)puVar7[1] != 0) {
                      pfVar3[0x26] = U2F(1U);
                    }
                  }
                  else {
                    snd_PlayAt(0x162,pfVar1);
                    if (pfVar3[0x19] == 0.0) {
                      pfVar3[0x19] = U2F(10U);
                    }
                  }
                  if ((int)F2U(pfVar3[0xd]) < 1) {
                    pfVar3[0xd] = U2F(1U);
                    if ((int)*puVar7 < 8) {
                      pfVar3[0x1f] = FCAST((*puVar7 + 1));
                    }
                    else {
                      pfVar3[0x1f] = U2F(15U);
                    }
                    MOV4(uVar9, *puVar7);
                    if ((uVar9 != 0xffffffff) && ((int)uVar9 < 0x10)) {
                      hud_AddScorePopup(pfVar3,(int)F2U(pfVar3[0xf]));
                      MOV4(uVar9, *puVar7);
                      piVar2 = (int *)((int)&DAT_01c6ebc0 + (uVar9 & 0xf) * 0x20e);
                      *piVar2 = *piVar2 + (int)F2U(pfVar3[0xf]);
                    }
                    MOV4(fVar4, pfVar3[0x10]);
                    uVar5 = 1;
                    if (fVar4 != 0.0) {
                      uVar5 = 1;
                      if ((int)uVar9 < 8) {
                        *(char *)((int)&DAT_011a9be0 + (int)F2U(fVar4)) = (char)*puVar7 + '\x01';
                      }
                      else {
                        *(undefined1 *)((int)&DAT_011a9be0 + (int)F2U(fVar4)) = 0xe;
                      }
                    }
                  }
                }
              }
              else if ((char)uVar6 != '\0') {
                FUN_00452240(pfVar1,(short *)&DAT_01d09718,0x2000,0.0);
                if ((*(uint *)((int)puVar7 + 10) & (uint)F2U(pfVar3[0x15])) == 0) {
                  pfVar3[0xd] = U2F((int)F2U(pfVar3[0xd]) - (int)(short)puVar7[1]);
                }
                else {
                  snd_PlayAt(0x162,pfVar1);
                  if (pfVar3[0x19] == 0.0) {
                    pfVar3[0x19] = U2F(10U);
                  }
                }
                if ((short)puVar7[1] != 0) {
                  pfVar3[0x26] = U2F(1U);
                }
                if ((int)F2U(pfVar3[0xd]) < 1) {
                  pfVar3[0xd] = 0.0;
                  if ((int)*puVar7 < 8) {
                    pfVar3[0x1f] = FCAST((*puVar7 + 1));
                  }
                  else {
                    pfVar3[0x1f] = U2F(15U);
                  }
                  if (pfVar3[0x10] != 0.0) {
                    (*(float *)(frame_c + 8)) = U2F(1U);
                    *(char *)((int)&DAT_011a9be0 + (int)F2U(pfVar3[0x10])) = (char)*puVar7 + '\x01';
                  }
                }
              }
            }
            local_18 = local_18 + 1;
          } while (local_18 < DAT_01bc888c);
        }
      }
      if (_DAT_00488064 <= FCAST(puVar7[-3])) {
        puVar7[-3] = 0x3f800000;
      }
      else {
        puVar7[-3] = (uint)F2U((float)(FCAST(puVar7[-3]) - _DAT_00488090));
      }
      puVar7[-9] = puVar7[-9] - 1;
    }
    puVar7 = (uint *)((int)puVar7 + 0x32);
    local_10 = local_10 + -1;
    if (local_10 == 0) {
      return uVar5;
    }
  } while( true );
}

#undef DAT_00488004
#undef _DAT_00488004
#define DAT_00488004 GVAR(uint8_t, 0x488004)
#define _DAT_00488004 GVAR(int, 0x488004)
#undef DAT_00488064
#undef _DAT_00488064
#define DAT_00488064 GVAR(uint8_t, 0x488064)
#define _DAT_00488064 GVAR(int, 0x488064)
#undef DAT_00488090
#undef _DAT_00488090
#define DAT_00488090 GVAR(uint8_t, 0x488090)
#define _DAT_00488090 GVAR(int, 0x488090)
#undef DAT_0049b808
#undef _DAT_0049b808
#define DAT_0049b808 GVAR(int, 0x49B808)
#define _DAT_0049b808 GVAR(int, 0x49B808)
#undef DAT_00532088
#undef _DAT_00532088
#define DAT_00532088 GVAR(int, 0x532088)
#define _DAT_00532088 GVAR(int, 0x532088)
#undef DAT_005465ac
#undef _DAT_005465ac
#define DAT_005465ac GVAR(char, 0x5465AC)
#define _DAT_005465ac GVAR(int, 0x5465AC)
#undef DAT_01bc888c
#undef _DAT_01bc888c
#define DAT_01bc888c GVAR(int, 0x1BC888C)
#define _DAT_01bc888c GVAR(int, 0x1BC888C)
#undef DAT_01d4492c
#undef _DAT_01d4492c
#define DAT_01d4492c GVAR(int, 0x1D4492C)
#define _DAT_01d4492c GVAR(int, 0x1D4492C)
#undef DAT_01d44960
#undef _DAT_01d44960
#define DAT_01d44960 GVAR(int, 0x1D44960)
#define _DAT_01d44960 GVAR(int, 0x1D44960)
#undef DAT_01e1a37c
#undef _DAT_01e1a37c
#define DAT_01e1a37c GVAR(int, 0x1E1A37C)
#define _DAT_01e1a37c GVAR(int, 0x1E1A37C)
/* 0x40EDA0 FUN_0040eda0 */
undefined4 fn_0040eda0(undefined4 *param_1,undefined4 *param_2)

{
  float fVar1;
  undefined4 *puVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  int local_c;
  undefined4 local_8;
  undefined4 *local_4;
  
  puVar2 = param_1;
  MOV4(iVar6, DAT_01d4492c);
  local_8 = 1;
  iVar4 = math_RoundToInt(U2F(*param_1));
  iVar5 = math_RoundToInt(U2F(param_1[2]));
  local_4 = (undefined4 *)
            ((uint)*(byte *)(iVar6 + (iVar4 >> 9) + (uint)(uint3)(iVar5 >> 9) * 0x100) << 5);
  iVar6 = math_RoundToInt(U2F(*param_1));
  iVar4 = math_RoundToInt(U2F(param_1[2]));
  iVar6 = (iVar6 >> 9) + (uint)(uint3)(iVar4 >> 9) * 0x100;
  bVar3 = *(byte *)(DAT_01d44960 + iVar6) & 0xf0;
  if (bVar3 == 0x50) {
    local_4 = (undefined4 *)0x1fe0;
  }
  if (bVar3 == 0xe0) {
    pbVar9 = (byte *)(DAT_01d4492c + iVar6);
    pbVar10 = (byte *)(DAT_01e1a37c + iVar6);
    MOV4(bVar3, *pbVar9);
    if (*pbVar10 < bVar3) {
      MOV4(bVar3, *pbVar10);
    }
    param_1 = (undefined4 *)((uint)bVar3 << 5);
    MOV4(bVar3, pbVar9[1]);
    if (pbVar10[1] < bVar3) {
      MOV4(bVar3, pbVar10[1]);
    }
    local_c = (uint)bVar3 << 5;
    MOV4(bVar3, pbVar9[0x101]);
    if (pbVar10[0x101] < bVar3) {
      MOV4(bVar3, pbVar10[0x101]);
    }
    iVar4 = (uint)bVar3 << 5;
    if (pbVar10[0x100] < pbVar9[0x100]) {
      local_8 = 1;
      iVar6 = (uint)pbVar10[0x100] << 5;
    }
    else {
      local_8 = 1;
      iVar6 = (uint)pbVar9[0x100] << 5;
    }
  }
  else {
    pbVar9 = (byte *)(DAT_01e1a37c + iVar6);
    local_c = (uint)pbVar9[1] << 5;
    param_1 = (undefined4 *)((uint)*pbVar9 * 0x20);
    iVar4 = (uint)pbVar9[0x101] << 5;
    iVar6 = (uint)pbVar9[0x100] << 5;
    if (local_4 < param_1) {
      local_8 = 2;
      param_1 = local_4;
    }
  }
  uVar7 = math_RoundToInt(U2F(puVar2[2]));
  uVar8 = math_RoundToInt(U2F(*puVar2));
  iVar6 = (int)((iVar6 - (int)param_1) * (uVar7 & 0x1ff)) >> 9;
  fVar1 = FILD(((int)param_1 +
                 (iVar6 - ((int)(((int)param_1 +
                                 ((iVar6 - ((int)((iVar4 - local_c) * (uVar7 & 0x1ff)) >> 9)) -
                                 local_c)) * (uVar8 & 0x1ff)) >> 9))));
  if (FILD((int)local_4) <= fVar1) {
    fVar1 = FILD((int)local_4);
  }
  if (U2F(puVar2[1]) <= fVar1) {
    MOV4(*param_2, *puVar2);
    MOV4(param_2[1], puVar2[1]);
    MOV4(param_2[2], puVar2[2]);
    return 0;
  }
  param_2[1] = F2U(fVar1);
  MOV4(*param_2, *puVar2);
  MOV4(param_2[2], puVar2[2]);
  return local_8;
}

#undef DAT_01d4492c
#undef _DAT_01d4492c
#define DAT_01d4492c GVAR(int, 0x1D4492C)
#define _DAT_01d4492c GVAR(int, 0x1D4492C)
#undef DAT_01d44960
#undef _DAT_01d44960
#define DAT_01d44960 GVAR(int, 0x1D44960)
#define _DAT_01d44960 GVAR(int, 0x1D44960)
#undef DAT_01e1a37c
#undef _DAT_01e1a37c
#define DAT_01e1a37c GVAR(int, 0x1E1A37C)
#define _DAT_01e1a37c GVAR(int, 0x1E1A37C)
#undef DAT_00487890
#undef _DAT_00487890
#define DAT_00487890 GVAR(float, 0x487890)
#define _DAT_00487890 GVAR(float, 0x487890)
#undef DAT_00487898
#undef _DAT_00487898
#define DAT_00487898 GVAR(double, 0x487898)
#define _DAT_00487898 GVAR(double, 0x487898)
#undef DAT_004878a0
#undef _DAT_004878a0
#define DAT_004878a0 GVAR(float, 0x4878A0)
#define _DAT_004878a0 GVAR(float, 0x4878A0)
#undef DAT_004878a8
#undef _DAT_004878a8
#define DAT_004878a8 GVAR(double, 0x4878A8)
#define _DAT_004878a8 GVAR(double, 0x4878A8)
#undef DAT_005465ac
#undef _DAT_005465ac
#define DAT_005465ac GVAR(uint8_t, 0x5465AC)
#define _DAT_005465ac GVAR(uint8_t, 0x5465AC)
#undef DAT_01186540
#undef _DAT_01186540
#define DAT_01186540 GVAR(int, 0x1186540)
#define _DAT_01186540 GVAR(int, 0x1186540)
#undef DAT_01186ba8
#undef _DAT_01186ba8
#define DAT_01186ba8 GVAR(int16_t, 0x1186BA8)
#define _DAT_01186ba8 GVAR(int16_t, 0x1186BA8)
#undef DAT_01186baa
#undef _DAT_01186baa
#define DAT_01186baa GVAR(int16_t, 0x1186BAA)
#define _DAT_01186baa GVAR(int16_t, 0x1186BAA)
#undef DAT_01186bac
#undef _DAT_01186bac
#define DAT_01186bac GVAR(int16_t, 0x1186BAC)
#define _DAT_01186bac GVAR(int16_t, 0x1186BAC)
#undef DAT_01bc888c
#undef _DAT_01bc888c
#define DAT_01bc888c GVAR(int, 0x1BC888C)
#define _DAT_01bc888c GVAR(int, 0x1BC888C)
/* 0x41AC40 FUN_0041ac40 */
void fn_0041ac40(int param_1,short *param_2)

{
  uint8_t frame_20[24]; /* local_20, local_1c, local_18, local_14, local_10, local_c: contiguous, as on the original stack */
  uint8_t frame_38[4]; /* local_38, local_36: contiguous, as on the original stack */
  float *pfVar1;
  int iVar2;
  int iVar3;
  double fVar4;
  undefined8 local_30;
  undefined4 local_28;
  undefined4 uStack_24;
  
  MOV4(iVar3, DAT_01bc888c);
  if (DAT_005465ac != '\0') {
    iVar3 = 0x10;
    FUN_0041a420(param_1);
    FUN_00432010();
  }
  iVar2 = param_1 * 0x20e;
  MOV4((*(float *)(frame_20 + 12)), *(float *)((int)&DAT_01c6ea80 + iVar2));
  MOV4((*(float *)(frame_20 + 20)), *(float *)((int)&DAT_01c6ea88 + iVar2));
  (*(float *)(frame_20 + 16)) = *(float *)((int)&DAT_01c6ea84 + iVar2) - _DAT_00487890;
  if ((DAT_01bc888c != 0) && (*(int *)((int)&DAT_01c6eb68 + iVar2) != 0)) {
    DAT_01186540 = -1;
    iVar2 = 0;
    local_28 = 0;
    MOV4(DAT_01186ba8, *param_2);
    uStack_24 = 0x40bf4000;
    MOV4(_DAT_01186baa, param_2[1]);
    MOV4(_DAT_01186bac, param_2[2]);
    if (0 < iVar3) {
      do {
        pfVar1 = (float *)(&DAT_01bc07a0)[iVar2];
        if (DAT_005465ac == '\0') {
          if (((pfVar1[0xd] != 0.0) && (((uint)F2U(pfVar1[5]) & 2) != 0)) &&
             (0xf < (int)(&DAT_01b47920)[iVar2])) {
            MOV4((*(float *)(frame_20 + 0)), *pfVar1);
            (*(float *)(frame_20 + 4)) = FILD((int)F2U(pfVar1[0x14])) + pfVar1[1];
            MOV4((*(float *)(frame_20 + 8)), pfVar1[2]);
            fVar4 = vec_DistXZ(((float *)(frame_20 + 12)),((float *)(frame_20 + 0)));
            local_30 = (double)fVar4;
            if (fVar4 < (double)(double)CONCAT44(uStack_24,local_28)) {
              vec_AnglesTo(((float *)(frame_20 + 12)),((float *)(frame_20 + 0)),((short *)(frame_38 + 0)));
              (*(float *)(frame_20 + 0)) = (*(float *)(frame_20 + 0)) - (*(float *)(frame_20 + 12));
              (*(float *)(frame_20 + 8)) = (*(float *)(frame_20 + 8)) - (*(float *)(frame_20 + 20));
              vec_RotateY(((float *)(frame_20 + 0)),-param_2[1]);
              if ((ABS((*(float *)(frame_20 + 0))) < FILD(_DAT_00487898)) && (_DAT_004878a0 <= (*(float *)(frame_20 + 8)))) {
                local_28 = (undefined4)local_30;
                MOV4(uStack_24, (*(uint32_t *)((uint8_t *)&local_30 + 4)));
                MOV4(DAT_01186540, iVar2);
                if (DAT_005465ac == '\0') {
                  MOV4(DAT_01186540, (&DAT_01b47920)[iVar2]);
                }
                if (2000 < (*(short *)(frame_38 + 0))) {
                  (*(short *)(frame_38 + 0)) = 2000;
                }
                if ((*(short *)(frame_38 + 0)) < -2000) {
                  (*(short *)(frame_38 + 0)) = -2000;
                }
LAB_0041af4d:
                MOV4(_DAT_01186baa, (*(short *)(frame_38 + 2)));
                _DAT_01186bac = (*(short *)(frame_38 + 2)) - param_2[1];
                MOV4(DAT_01186ba8, (*(short *)(frame_38 + 0)));
              }
            }
          }
        }
        else if ((pfVar1[0xd] != 0.0) && (((uint)F2U(pfVar1[5]) & 2) != 0)) {
          MOV4((*(float *)(frame_20 + 0)), *pfVar1);
          (*(float *)(frame_20 + 4)) = FILD((int)F2U(pfVar1[0x14])) + pfVar1[1];
          MOV4((*(float *)(frame_20 + 8)), pfVar1[2]);
          fVar4 = vec_DistXZ(((float *)(frame_20 + 12)),((float *)(frame_20 + 0)));
          local_30 = (double)fVar4;
          if (fVar4 < (double)(double)CONCAT44(uStack_24,local_28)) {
            vec_AnglesTo(((float *)(frame_20 + 12)),((float *)(frame_20 + 0)),((short *)(frame_38 + 0)));
            (*(float *)(frame_20 + 0)) = (*(float *)(frame_20 + 0)) - (*(float *)(frame_20 + 12));
            (*(float *)(frame_20 + 8)) = (*(float *)(frame_20 + 8)) - (*(float *)(frame_20 + 20));
            vec_RotateY(((float *)(frame_20 + 0)),-param_2[1]);
            if ((ABS((*(float *)(frame_20 + 0))) < FILD(_DAT_004878a8)) && (_DAT_004878a0 <= (*(float *)(frame_20 + 8)))) {
              MOV4(uStack_24, (*(uint32_t *)((uint8_t *)&local_30 + 4)));
              local_28 = (undefined4)local_30;
              MOV4(DAT_01186540, iVar2);
              if (DAT_005465ac == '\0') {
                MOV4(DAT_01186540, (&DAT_01b47920)[iVar2]);
              }
              if (0xdac < (*(short *)(frame_38 + 0))) {
                (*(short *)(frame_38 + 0)) = 0xdac;
              }
              if ((*(short *)(frame_38 + 0)) < -0xdac) {
                (*(short *)(frame_38 + 0)) = -0xdac;
              }
              goto LAB_0041af4d;
            }
          }
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < iVar3);
    }
  }
  return;
}

#undef DAT_00487890
#undef _DAT_00487890
#define DAT_00487890 GVAR(uint8_t, 0x487890)
#define _DAT_00487890 GVAR(int, 0x487890)
#undef DAT_00487898
#undef _DAT_00487898
#define DAT_00487898 GVAR(uint8_t, 0x487898)
#define _DAT_00487898 GVAR(int, 0x487898)
#undef DAT_004878a0
#undef _DAT_004878a0
#define DAT_004878a0 GVAR(uint8_t, 0x4878A0)
#define _DAT_004878a0 GVAR(int, 0x4878A0)
#undef DAT_004878a8
#undef _DAT_004878a8
#define DAT_004878a8 GVAR(uint8_t, 0x4878A8)
#define _DAT_004878a8 GVAR(int, 0x4878A8)
#undef DAT_005465ac
#undef _DAT_005465ac
#define DAT_005465ac GVAR(char, 0x5465AC)
#define _DAT_005465ac GVAR(int, 0x5465AC)
#undef DAT_01186540
#undef _DAT_01186540
#define DAT_01186540 GVAR(int, 0x1186540)
#define _DAT_01186540 GVAR(int, 0x1186540)
#undef DAT_01186ba8
#undef _DAT_01186ba8
#define DAT_01186ba8 GVAR(int16_t, 0x1186BA8)
#define _DAT_01186ba8 GVAR(int, 0x1186BA8)
#undef DAT_01186baa
#undef _DAT_01186baa
#define DAT_01186baa GVAR(uint8_t, 0x1186BAA)
#define _DAT_01186baa GVAR(int, 0x1186BAA)
#undef DAT_01186bac
#undef _DAT_01186bac
#define DAT_01186bac GVAR(uint8_t, 0x1186BAC)
#define _DAT_01186bac GVAR(int, 0x1186BAC)
#undef DAT_01bc888c
#undef _DAT_01bc888c
#define DAT_01bc888c GVAR(int, 0x1BC888C)
#define _DAT_01bc888c GVAR(int, 0x1BC888C)