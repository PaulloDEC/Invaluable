/* Generated from Ghidra output by tools/g2c2.py; fixed by hand where noted. */
#include <stdint.h>
#include "globals.h"
#include "game.h"
#include "ghidra_compat.h"
#include "x87.h"

#define DAT_00487828 GVAR(uint8_t, 0x487828)
#define _DAT_00487828 GVAR(int, 0x487828)
#define DAT_00487830 GVAR(uint8_t, 0x487830)
#define _DAT_00487830 GVAR(int, 0x487830)
#define DAT_00487864 GVAR(uint8_t, 0x487864)
#define _DAT_00487864 GVAR(int, 0x487864)
#define DAT_004878b0 GVAR(uint8_t, 0x4878B0)
#define _DAT_004878b0 GVAR(int, 0x4878B0)
#define DAT_004878b8 GVAR(uint8_t, 0x4878B8)
#define _DAT_004878b8 GVAR(int, 0x4878B8)
#define DAT_004879c4 GVAR(uint8_t, 0x4879C4)
#define _DAT_004879c4 GVAR(int, 0x4879C4)
#define DAT_00487a10 GVAR(uint8_t, 0x487A10)
#define _DAT_00487a10 GVAR(int, 0x487A10)
#define DAT_00487ce0 GVAR(uint8_t, 0x487CE0)
#define _DAT_00487ce0 GVAR(int, 0x487CE0)
#define DAT_00487ce4 GVAR(uint8_t, 0x487CE4)
#define _DAT_00487ce4 GVAR(int, 0x487CE4)
#define DAT_00487ce8 GVAR(uint8_t, 0x487CE8)
#define _DAT_00487ce8 GVAR(int, 0x487CE8)
#define DAT_00487cec GVAR(uint8_t, 0x487CEC)
#define _DAT_00487cec GVAR(int, 0x487CEC)
#define DAT_00487d08 GVAR(uint8_t, 0x487D08)
#define _DAT_00487d08 GVAR(int, 0x487D08)
#define DAT_00487d10 GVAR(uint8_t, 0x487D10)
#define _DAT_00487d10 GVAR(int, 0x487D10)
#define DAT_00487d14 GVAR(uint8_t, 0x487D14)
#define _DAT_00487d14 GVAR(int, 0x487D14)
#define DAT_00487d18 GVAR(uint8_t, 0x487D18)
#define _DAT_00487d18 GVAR(int, 0x487D18)
#define DAT_00487d20 GVAR(uint8_t, 0x487D20)
#define _DAT_00487d20 GVAR(int, 0x487D20)
#define DAT_00487d24 GVAR(uint8_t, 0x487D24)
#define _DAT_00487d24 GVAR(int, 0x487D24)
#define DAT_00487d28 GVAR(uint8_t, 0x487D28)
#define _DAT_00487d28 GVAR(int, 0x487D28)
#define DAT_00487d2c GVAR(uint8_t, 0x487D2C)
#define _DAT_00487d2c GVAR(int, 0x487D2C)
#define DAT_00487d30 GVAR(uint8_t, 0x487D30)
#define _DAT_00487d30 GVAR(int, 0x487D30)
#define DAT_00487e64 GVAR(uint8_t, 0x487E64)
#define _DAT_00487e64 GVAR(int, 0x487E64)
#define DAT_00487e68 GVAR(uint8_t, 0x487E68)
#define _DAT_00487e68 GVAR(int, 0x487E68)
#define DAT_00487e78 GVAR(uint8_t, 0x487E78)
#define _DAT_00487e78 GVAR(int, 0x487E78)
#define DAT_00487ea0 GVAR(uint8_t, 0x487EA0)
#define _DAT_00487ea0 GVAR(int, 0x487EA0)
#define DAT_00487f54 GVAR(uint8_t, 0x487F54)
#define _DAT_00487f54 GVAR(int, 0x487F54)
#define DAT_00487f58 GVAR(uint8_t, 0x487F58)
#define _DAT_00487f58 GVAR(int, 0x487F58)
#define DAT_00487fd0 GVAR(uint8_t, 0x487FD0)
#define _DAT_00487fd0 GVAR(int, 0x487FD0)
#define DAT_00487fd4 GVAR(uint8_t, 0x487FD4)
#define _DAT_00487fd4 GVAR(int, 0x487FD4)
#define DAT_0049b7b8 GVAR(float, 0x49B7B8)
#define _DAT_0049b7b8 GVAR(int, 0x49B7B8)
#define DAT_0049b7bc GVAR(float, 0x49B7BC)
#define _DAT_0049b7bc GVAR(int, 0x49B7BC)
#define DAT_0049b834 GVAR(int, 0x49B834)
#define _DAT_0049b834 GVAR(int, 0x49B834)
#define DAT_0049c54c GVAR(int, 0x49C54C)
#define _DAT_0049c54c GVAR(int, 0x49C54C)
#define DAT_0049dec8 GVAR(uint8_t, 0x49DEC8)
#define _DAT_0049dec8 GVAR(int, 0x49DEC8)
#define DAT_0049e158 GVAR(int, 0x49E158)
#define _DAT_0049e158 GVAR(int, 0x49E158)
#define DAT_004a3bc4 GVAR(int16_t, 0x4A3BC4)
#define _DAT_004a3bc4 GVAR(int, 0x4A3BC4)
#define DAT_004a3bc8 GVAR(int16_t, 0x4A3BC8)
#define _DAT_004a3bc8 GVAR(int, 0x4A3BC8)
#define DAT_004a3bcc GVAR(int16_t, 0x4A3BCC)
#define _DAT_004a3bcc GVAR(int, 0x4A3BCC)
#define DAT_004af220 GVAR(uint8_t, 0x4AF220)
#define _DAT_004af220 GVAR(int, 0x4AF220)
#define DAT_004af224 GVAR(uint8_t, 0x4AF224)
#define _DAT_004af224 GVAR(int, 0x4AF224)
#define DAT_004af228 GVAR(uint8_t, 0x4AF228)
#define _DAT_004af228 GVAR(int, 0x4AF228)
#define DAT_004af232 GVAR(uint8_t, 0x4AF232)
#define _DAT_004af232 GVAR(int, 0x4AF232)
#define DAT_004af234 GVAR(uint8_t, 0x4AF234)
#define _DAT_004af234 GVAR(int, 0x4AF234)
#define DAT_004af236 GVAR(uint8_t, 0x4AF236)
#define _DAT_004af236 GVAR(int, 0x4AF236)
#define DAT_004af237 GVAR(uint8_t, 0x4AF237)
#define _DAT_004af237 GVAR(int, 0x4AF237)
#define DAT_004af238 GVAR(uint8_t, 0x4AF238)
#define _DAT_004af238 GVAR(int, 0x4AF238)
#define DAT_004af239 GVAR(uint8_t, 0x4AF239)
#define _DAT_004af239 GVAR(int, 0x4AF239)
#define DAT_004af23b GVAR(uint8_t, 0x4AF23B)
#define _DAT_004af23b GVAR(int, 0x4AF23B)
#define DAT_004b0fa4 GVAR(uint8_t, 0x4B0FA4)
#define _DAT_004b0fa4 GVAR(int, 0x4B0FA4)
#define DAT_004b3d20 GVAR(uint32_t, 0x4B3D20)
#define _DAT_004b3d20 GVAR(int, 0x4B3D20)
#define DAT_004b418c GVAR(uint8_t, 0x4B418C)
#define _DAT_004b418c GVAR(int, 0x4B418C)
#define DAT_004b4190 GVAR(uint8_t, 0x4B4190)
#define _DAT_004b4190 GVAR(int, 0x4B4190)
#define DAT_004b4194 GVAR(uint8_t, 0x4B4194)
#define _DAT_004b4194 GVAR(int, 0x4B4194)
#define DAT_004b4198 GVAR(uint8_t, 0x4B4198)
#define _DAT_004b4198 GVAR(int, 0x4B4198)
#define DAT_004b419c GVAR(uint8_t, 0x4B419C)
#define _DAT_004b419c GVAR(int, 0x4B419C)
#define DAT_004b41a0 GVAR(uint8_t, 0x4B41A0)
#define _DAT_004b41a0 GVAR(int, 0x4B41A0)
#define DAT_004cf320 GVAR(int, 0x4CF320)
#define _DAT_004cf320 GVAR(int, 0x4CF320)
#define DAT_00532088 GVAR(int, 0x532088)
#define _DAT_00532088 GVAR(int, 0x532088)
#define DAT_005320d8 GVAR(uint32_t, 0x5320D8)
#define _DAT_005320d8 GVAR(int, 0x5320D8)
#define DAT_005320e8 GVAR(int, 0x5320E8)
#define _DAT_005320e8 GVAR(int, 0x5320E8)
#define DAT_0053211c GVAR(int, 0x53211C)
#define _DAT_0053211c GVAR(int, 0x53211C)
#define DAT_00532120 GVAR(float, 0x532120)
#define _DAT_00532120 GVAR(int, 0x532120)
#define DAT_00532130 GVAR(int, 0x532130)
#define _DAT_00532130 GVAR(int, 0x532130)
#define DAT_00532168 GVAR(int, 0x532168)
#define _DAT_00532168 GVAR(int, 0x532168)
#define DAT_00532170 GVAR(int, 0x532170)
#define _DAT_00532170 GVAR(int, 0x532170)
#define DAT_00536a6c GVAR(int, 0x536A6C)
#define _DAT_00536a6c GVAR(int, 0x536A6C)
#define DAT_00536a9c GVAR(int, 0x536A9C)
#define _DAT_00536a9c GVAR(int, 0x536A9C)
#define DAT_00536aa8 GVAR(char, 0x536AA8)
#define _DAT_00536aa8 GVAR(int, 0x536AA8)
#define DAT_00536ad8 GVAR(int, 0x536AD8)
#define _DAT_00536ad8 GVAR(int, 0x536AD8)
#define DAT_005465ac GVAR(char, 0x5465AC)
#define _DAT_005465ac GVAR(int, 0x5465AC)
#define DAT_005465b4 GVAR(int, 0x5465B4)
#define _DAT_005465b4 GVAR(int, 0x5465B4)
#define DAT_005469e8 GVAR(int, 0x5469E8)
#define _DAT_005469e8 GVAR(int, 0x5469E8)
#define DAT_011ae660 GVAR(int, 0x11AE660)
#define _DAT_011ae660 GVAR(int, 0x11AE660)
#define DAT_011bbb2c GVAR(int, 0x11BBB2C)
#define _DAT_011bbb2c GVAR(int, 0x11BBB2C)
#define DAT_011e0240 GVAR(int, 0x11E0240)
#define _DAT_011e0240 GVAR(int, 0x11E0240)
#define DAT_011e0340 GVAR(uint8_t, 0x11E0340)
#define _DAT_011e0340 GVAR(int, 0x11E0340)
#define DAT_011e0344 GVAR(int, 0x11E0344)
#define _DAT_011e0344 GVAR(int, 0x11E0344)
#define DAT_011e0360 GVAR(int, 0x11E0360)
#define _DAT_011e0360 GVAR(int, 0x11E0360)
#define DAT_011e0364 GVAR(int, 0x11E0364)
#define _DAT_011e0364 GVAR(int, 0x11E0364)
#define DAT_011e0368 GVAR(int, 0x11E0368)
#define _DAT_011e0368 GVAR(int, 0x11E0368)
#define DAT_011e036c GVAR(int, 0x11E036C)
#define _DAT_011e036c GVAR(int, 0x11E036C)
#define DAT_011e0370 GVAR(int, 0x11E0370)
#define _DAT_011e0370 GVAR(int, 0x11E0370)
#define DAT_011e0374 GVAR(int, 0x11E0374)
#define _DAT_011e0374 GVAR(int, 0x11E0374)
#define DAT_011e0378 GVAR(int, 0x11E0378)
#define _DAT_011e0378 GVAR(int, 0x11E0378)
#define DAT_011e037c GVAR(int, 0x11E037C)
#define _DAT_011e037c GVAR(int, 0x11E037C)
#define DAT_011e0380 GVAR(int, 0x11E0380)
#define _DAT_011e0380 GVAR(int, 0x11E0380)
#define DAT_011e0384 GVAR(int, 0x11E0384)
#define _DAT_011e0384 GVAR(int, 0x11E0384)
#define DAT_011e038e GVAR(int16_t, 0x11E038E)
#define _DAT_011e038e GVAR(int, 0x11E038E)
#define DAT_011e0390 GVAR(int16_t, 0x11E0390)
#define _DAT_011e0390 GVAR(int, 0x11E0390)
#define DAT_011e0392 GVAR(int16_t, 0x11E0392)
#define _DAT_011e0392 GVAR(int, 0x11E0392)
#define DAT_011e0396 GVAR(int16_t, 0x11E0396)
#define _DAT_011e0396 GVAR(int, 0x11E0396)
#define DAT_011e0398 GVAR(int16_t, 0x11E0398)
#define _DAT_011e0398 GVAR(int, 0x11E0398)
#define DAT_011e039c GVAR(int16_t, 0x11E039C)
#define _DAT_011e039c GVAR(int, 0x11E039C)
#define DAT_011e039e GVAR(int16_t, 0x11E039E)
#define _DAT_011e039e GVAR(int, 0x11E039E)
#define DAT_011e03a0 GVAR(int, 0x11E03A0)
#define _DAT_011e03a0 GVAR(int, 0x11E03A0)
#define DAT_011e03a5 GVAR(uint8_t, 0x11E03A5)
#define _DAT_011e03a5 GVAR(int, 0x11E03A5)
#define DAT_011e03a6 GVAR(uint8_t, 0x11E03A6)
#define _DAT_011e03a6 GVAR(int, 0x11E03A6)
#define DAT_011e03a7 GVAR(uint8_t, 0x11E03A7)
#define _DAT_011e03a7 GVAR(int, 0x11E03A7)
#define DAT_011e4b60 GVAR(uint8_t, 0x11E4B60)
#define _DAT_011e4b60 GVAR(int, 0x11E4B60)
#define DAT_0125ca44 GVAR(int, 0x125CA44)
#define _DAT_0125ca44 GVAR(int, 0x125CA44)
#define DAT_012978fc GVAR(int, 0x12978FC)
#define _DAT_012978fc GVAR(int, 0x12978FC)
#define DAT_01b2f478 GVAR(int, 0x1B2F478)
#define _DAT_01b2f478 GVAR(int, 0x1B2F478)
#define DAT_01b31630 GVAR(int, 0x1B31630)
#define _DAT_01b31630 GVAR(int, 0x1B31630)
#define DAT_01b8ae24 GVAR(int, 0x1B8AE24)
#define _DAT_01b8ae24 GVAR(int, 0x1B8AE24)
#define DAT_01c0a608 GVAR(int, 0x1C0A608)
#define _DAT_01c0a608 GVAR(int, 0x1C0A608)
#define DAT_01c0a60c GVAR(int, 0x1C0A60C)
#define _DAT_01c0a60c GVAR(int, 0x1C0A60C)
#define DAT_01c0a610 GVAR(int, 0x1C0A610)
#define _DAT_01c0a610 GVAR(int, 0x1C0A610)
#define DAT_01c0a614 GVAR(int, 0x1C0A614)
#define _DAT_01c0a614 GVAR(int, 0x1C0A614)
#define DAT_01c0a618 GVAR(int, 0x1C0A618)
#define _DAT_01c0a618 GVAR(int, 0x1C0A618)
#define DAT_01c0a61c GVAR(int, 0x1C0A61C)
#define _DAT_01c0a61c GVAR(int, 0x1C0A61C)
#define DAT_01c0a620 GVAR(int, 0x1C0A620)
#define _DAT_01c0a620 GVAR(int, 0x1C0A620)
#define DAT_01c0a624 GVAR(int, 0x1C0A624)
#define _DAT_01c0a624 GVAR(int, 0x1C0A624)
#define DAT_01c0a628 GVAR(int, 0x1C0A628)
#define _DAT_01c0a628 GVAR(int, 0x1C0A628)
#define DAT_01c2bf20 GVAR(int, 0x1C2BF20)
#define _DAT_01c2bf20 GVAR(int, 0x1C2BF20)
#define DAT_01c2bf24 GVAR(int, 0x1C2BF24)
#define _DAT_01c2bf24 GVAR(int, 0x1C2BF24)
#define DAT_01c2c280 GVAR(uint8_t, 0x1C2C280)
#define _DAT_01c2c280 GVAR(int, 0x1C2C280)
#define DAT_01c2c290 GVAR(uint8_t, 0x1C2C290)
#define _DAT_01c2c290 GVAR(int, 0x1C2C290)
#define DAT_01c2c294 GVAR(float, 0x1C2C294)
#define _DAT_01c2c294 GVAR(int, 0x1C2C294)
#define DAT_01c2c2b4 GVAR(int, 0x1C2C2B4)
#define _DAT_01c2c2b4 GVAR(int, 0x1C2C2B4)
#define DAT_01c6c5a8 GVAR(uint8_t, 0x1C6C5A8)
#define _DAT_01c6c5a8 GVAR(int, 0x1C6C5A8)
#define DAT_01c6ea64 GVAR(int, 0x1C6EA64)
#define _DAT_01c6ea64 GVAR(int, 0x1C6EA64)
#define DAT_01c6ea80 GVAR(float, 0x1C6EA80)
#define _DAT_01c6ea80 GVAR(int, 0x1C6EA80)
#define DAT_01c6ea84 GVAR(float, 0x1C6EA84)
#define _DAT_01c6ea84 GVAR(int, 0x1C6EA84)
#define DAT_01c6ea88 GVAR(float, 0x1C6EA88)
#define _DAT_01c6ea88 GVAR(int, 0x1C6EA88)
#define DAT_01c6ea98 GVAR(int, 0x1C6EA98)
#define _DAT_01c6ea98 GVAR(int, 0x1C6EA98)
#define DAT_01c6ea9c GVAR(int, 0x1C6EA9C)
#define _DAT_01c6ea9c GVAR(int, 0x1C6EA9C)
#define DAT_01c6eaa0 GVAR(int, 0x1C6EAA0)
#define _DAT_01c6eaa0 GVAR(int, 0x1C6EAA0)
#define DAT_01c6eb1c GVAR(int, 0x1C6EB1C)
#define _DAT_01c6eb1c GVAR(int, 0x1C6EB1C)
#define DAT_01c6eb68 GVAR(int, 0x1C6EB68)
#define _DAT_01c6eb68 GVAR(int, 0x1C6EB68)
#define DAT_01c6eb88 GVAR(int, 0x1C6EB88)
#define _DAT_01c6eb88 GVAR(int, 0x1C6EB88)
#define DAT_01c6ebc4 GVAR(int, 0x1C6EBC4)
#define _DAT_01c6ebc4 GVAR(int, 0x1C6EBC4)
#define DAT_01c6ec8e GVAR(float, 0x1C6EC8E)
#define _DAT_01c6ec8e GVAR(int, 0x1C6EC8E)
#define DAT_01c6ec92 GVAR(float, 0x1C6EC92)
#define _DAT_01c6ec92 GVAR(int, 0x1C6EC92)
#define DAT_01c6ec96 GVAR(float, 0x1C6EC96)
#define _DAT_01c6ec96 GVAR(int, 0x1C6EC96)
#define DAT_01c6ed76 GVAR(int, 0x1C6ED76)
#define _DAT_01c6ed76 GVAR(int, 0x1C6ED76)
#define DAT_01c6ed96 GVAR(int, 0x1C6ED96)
#define _DAT_01c6ed96 GVAR(int, 0x1C6ED96)
#define DAT_01d09700 GVAR(int, 0x1D09700)
#define _DAT_01d09700 GVAR(int, 0x1D09700)
#define DAT_01d127a0 GVAR(uint8_t, 0x1D127A0)
#define _DAT_01d127a0 GVAR(int, 0x1D127A0)
#define DAT_01d14420 GVAR(uint8_t, 0x1D14420)
#define _DAT_01d14420 GVAR(int, 0x1D14420)
#define DAT_01d14840 GVAR(uint8_t, 0x1D14840)
#define _DAT_01d14840 GVAR(int, 0x1D14840)
#define DAT_01d161e4 GVAR(int, 0x1D161E4)
#define _DAT_01d161e4 GVAR(int, 0x1D161E4)
#define DAT_01d16250 GVAR(uint8_t, 0x1D16250)
#define _DAT_01d16250 GVAR(int, 0x1D16250)
#define DAT_01d16254 GVAR(uint8_t, 0x1D16254)
#define _DAT_01d16254 GVAR(int, 0x1D16254)
#define DAT_01d16258 GVAR(uint8_t, 0x1D16258)
#define _DAT_01d16258 GVAR(int, 0x1D16258)
#define DAT_01d1625c GVAR(int, 0x1D1625C)
#define _DAT_01d1625c GVAR(int, 0x1D1625C)
#define DAT_01f27530 GVAR(int, 0x1F27530)
#define _DAT_01f27530 GVAR(int, 0x1F27530)
#define DAT_01f27680 GVAR(int, 0x1F27680)
#define _DAT_01f27680 GVAR(int, 0x1F27680)
#define DAT_020a9c40 GVAR(int, 0x20A9C40)
#define _DAT_020a9c40 GVAR(int, 0x20A9C40)
#define DAT_020a9c44 GVAR(float, 0x20A9C44)
#define _DAT_020a9c44 GVAR(int, 0x20A9C44)
#define DAT_020a9c48 GVAR(int, 0x20A9C48)
#define _DAT_020a9c48 GVAR(int, 0x20A9C48)
#define g_scriptPC_ GVAR(int16_t *, 0x1B358CC)

#undef FUN_0040f140
#define FUN_0040f140 ((void (__cdecl *)(float))0x40F140)
#undef FUN_0040f960
#define FUN_0040f960 ((void (__cdecl *)(void))0x40F960)
#undef FUN_0041a000
#define FUN_0041a000 ((void (__cdecl *)(void))0x41A000)
#undef FUN_0041b4c0
#define FUN_0041b4c0 ((void (__cdecl *)(void))0x41B4C0)
#undef FUN_0041b5f0
#define FUN_0041b5f0 ((void (__cdecl *)(void))0x41B5F0)
#undef FUN_0041b7c0
#define FUN_0041b7c0 ((void (__cdecl *)(void))0x41B7C0)
#undef FUN_0042e470
#define FUN_0042e470 ((undefined1 (__cdecl *)(undefined1 *))0x42E470)
#undef FUN_0042ee60
#define FUN_0042ee60 ((void (__cdecl *)(void))0x42EE60)
#undef FUN_00432010
#define FUN_00432010 ((void (__cdecl *)(void))0x432010)
#undef FUN_00443350
#define FUN_00443350 ((void (__cdecl *)(void))0x443350)
#undef FUN_00443aa0
#define FUN_00443aa0 ((void (__cdecl *)(float, float, float))0x443AA0)
#undef FUN_0044c870
#define FUN_0044c870 ((void (__cdecl *)(void))0x44C870)
#undef FUN_0044dfc0
#define FUN_0044dfc0 ((void (__cdecl *)(float *, short *, int, float, undefined4))0x44DFC0)
#undef FUN_00452240
#define FUN_00452240 ((void (__cdecl *)(float *, short *, uint, float))0x452240)
#undef FUN_00455cc0
#define FUN_00455cc0 ((void (__cdecl *)(void))0x455CC0)
#undef FUN_00456d60
#define FUN_00456d60 ((void (__cdecl *)(uint, byte, uint))0x456D60)
#undef FUN_00457140
#define FUN_00457140 ((void (__cdecl *)(void))0x457140)
#undef FUN_00458e70
#define FUN_00458e70 ((void (__cdecl *)(float *))0x458E70)
#undef FUN_00459010
#define FUN_00459010 ((void (__cdecl *)(undefined4))0x459010)
#undef FUN_00459020
#define FUN_00459020 ((void (__cdecl *)(void))0x459020)
#undef FUN_00459050
#define FUN_00459050 ((int (__cdecl *)(void))0x459050)
#undef FUN_00460760
#define FUN_00460760 ((void (__cdecl *)(void))0x460760)
#undef FUN_00460860
#define FUN_00460860 ((void (__cdecl *)(void))0x460860)
#undef FUN_004617d0
#define FUN_004617d0 ((void (__cdecl *)(void))0x4617D0)
#undef FUN_00461c80
#define FUN_00461c80 ((void (__cdecl *)(void))0x461C80)
#undef FUN_00462050
#define FUN_00462050 ((void (__cdecl *)(void))0x462050)
#undef FUN_00462720
#define FUN_00462720 ((void (__cdecl *)(float, float, undefined1 *, float, float, uint))0x462720)
#undef FUN_00462d80
#define FUN_00462d80 ((void (__cdecl *)(void))0x462D80)
#undef FUN_00463b60
#define FUN_00463b60 ((void (__cdecl *)(void))0x463B60)
#undef FUN_00463c10
#define FUN_00463c10 ((void (__cdecl *)(void))0x463C10)
#undef FUN_00464f90
#define FUN_00464f90 ((undefined4 (__cdecl *)(float *, uint))0x464F90)
#undef FUN_0046a9d0
#define FUN_0046a9d0 ((void (__cdecl *)(void))0x46A9D0)
#undef FUN_0047d110
#define FUN_0047d110 ((uint (__cdecl *)(void))0x47D110)
#undef SetCursor
#define SetCursor (*(HCURSOR (__stdcall **)(HCURSOR hCursor))0x487148)
#undef SetCursor_exref
#define SetCursor_exref (*(code **)0x487148)
#undef _sprintf
#define _sprintf ((int (__cdecl *)(char *, char *, ...))0x47CC80)
#undef d3d_BeginScene
#define d3d_BeginScene ((void (__cdecl *)(int))0x456E80)
#undef d3d_Clear
#define d3d_Clear ((void (__cdecl *)(void))0x456DF0)
#undef dbg_DrawStatusOverlay
#define dbg_DrawStatusOverlay ((void (__cdecl *)(void))0x4193C0)
#undef dbg_DrawText
#define dbg_DrawText ((void (__cdecl *)(void))0x407A40)
#undef ff_TriggerEffect
#define ff_TriggerEffect ((void (__cdecl *)(int, int, undefined4))0x40AF30)
#undef fx_SpawnParticle2
#define fx_SpawnParticle2 ((void (__cdecl *)(undefined4 *, ushort *, int, undefined2))0x4609B0)
#undef fx_SpawnSprite
#define fx_SpawnSprite ((void (__cdecl *)(undefined4 *, int, undefined2, undefined4))0x460A90)
#undef hud_AddScorePopup
#define hud_AddScorePopup ((void (__cdecl *)(undefined4 *, int))0x419F90)
#undef map_GetHeightByte
#define map_GetHeightByte ((undefined4 (__cdecl *)(float *))0x40E8C0)
#undef map_QueryCell
#define map_QueryCell ((undefined4 (__cdecl *)(float *, float *))0x40EB20)
#undef math_RoundToInt
#define math_RoundToInt ((int (__stdcall *)(float))0x464090)
#undef nullsub_ret
#define nullsub_ret ((void (__cdecl *)(void))0x4455F0)
#undef snd_PlayAt
#define snd_PlayAt ((uint (__cdecl *)(int, float *))0x45F380)

#undef DAT_004878b0
#undef _DAT_004878b0
#define DAT_004878b0 GVAR(double, 0x4878B0)
#define _DAT_004878b0 GVAR(double, 0x4878B0)
#undef DAT_004878b8
#undef _DAT_004878b8
#define DAT_004878b8 GVAR(double, 0x4878B8)
#define _DAT_004878b8 GVAR(double, 0x4878B8)
#undef DAT_0049e158
#undef _DAT_0049e158
#define DAT_0049e158 GVAR(int, 0x49E158)
#define _DAT_0049e158 GVAR(int, 0x49E158)
#undef DAT_00536aa8
#undef _DAT_00536aa8
#define DAT_00536aa8 GVAR(uint8_t, 0x536AA8)
#define _DAT_00536aa8 GVAR(uint8_t, 0x536AA8)
#undef DAT_005465ac
#undef _DAT_005465ac
#define DAT_005465ac GVAR(uint8_t, 0x5465AC)
#define _DAT_005465ac GVAR(uint8_t, 0x5465AC)
#undef DAT_01c2bf20
#undef _DAT_01c2bf20
#define DAT_01c2bf20 GVAR(int, 0x1C2BF20)
#define _DAT_01c2bf20 GVAR(int, 0x1C2BF20)
#undef DAT_01c2c294
#undef _DAT_01c2c294
#define DAT_01c2c294 GVAR(float, 0x1C2C294)
#define _DAT_01c2c294 GVAR(float, 0x1C2C294)
/* 0x41AF80 hud_DrawPlayerLabel */
/* [guess] "%dUP %s" */

void __cdecl hud_DrawPlayerLabel_dc(void)

{
  float fVar1;
  undefined *puVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = 0;
  if (0 < DAT_0049e158) {
    piVar3 = &DAT_01c6ebc4;
    do {
      if (piVar3[-0x17] != 0) {
        if ((DAT_005465ac == '\0') && (DAT_00536aa8 != '\0')) {
          piVar3[-0x1d] = 500;
        }
        if (*piVar3 < piVar3[-1]) {
          *piVar3 = *piVar3 + 70000;
          puVar2 = str_Get(0xa4);
          _sprintf(&DAT_01d14420,((char *)0x4A0E00),iVar4 + 1,puVar2);
          DAT_01c2bf20 = 200;
          _sprintf(&DAT_01d14840,&DAT_01d14420);
          piVar3[-0xf] = piVar3[-0xf] + 1;
          snd_PlayAt(0x6a,(float *)(piVar3 + -0x51));
        }
        piVar3[-0x50] = (int)F2U((float)(FCAST(piVar3[-0x42]) + FCAST(piVar3[-0x50])));
        if (FCAST(piVar3[-0x42]) < _DAT_004878b0) {
          piVar3[-0x42] = (int)F2U((float)(FCAST(piVar3[-0x42]) - _DAT_004878b8));
        }
        map_QueryCell((float *)(piVar3 + -0x51),(float *)&DAT_01c2c290);
        MOV4(fVar1, DAT_01c2c294);
        *(undefined1 *)((int)piVar3 + 0xb9) = 0;
        if (fVar1 < FCAST(piVar3[-0x50])) {
          piVar3[-0x50] = (int)F2U(DAT_01c2c294);
          piVar3[-0x42] = 0;
          *(undefined1 *)((int)piVar3 + 0xb9) = 1;
        }
      }
      iVar4 = iVar4 + 1;
      piVar3 = (int *)((int)piVar3 + 0x20e);
    } while (iVar4 < DAT_0049e158);
  }
  return;
}

#undef DAT_004878b0
#undef _DAT_004878b0
#define DAT_004878b0 GVAR(uint8_t, 0x4878B0)
#define _DAT_004878b0 GVAR(int, 0x4878B0)
#undef DAT_004878b8
#undef _DAT_004878b8
#define DAT_004878b8 GVAR(uint8_t, 0x4878B8)
#define _DAT_004878b8 GVAR(int, 0x4878B8)
#undef DAT_0049e158
#undef _DAT_0049e158
#define DAT_0049e158 GVAR(int, 0x49E158)
#define _DAT_0049e158 GVAR(int, 0x49E158)
#undef DAT_00536aa8
#undef _DAT_00536aa8
#define DAT_00536aa8 GVAR(char, 0x536AA8)
#define _DAT_00536aa8 GVAR(int, 0x536AA8)
#undef DAT_005465ac
#undef _DAT_005465ac
#define DAT_005465ac GVAR(char, 0x5465AC)
#define _DAT_005465ac GVAR(int, 0x5465AC)
#undef DAT_01c2bf20
#undef _DAT_01c2bf20
#define DAT_01c2bf20 GVAR(int, 0x1C2BF20)
#define _DAT_01c2bf20 GVAR(int, 0x1C2BF20)
#undef DAT_01c2c294
#undef _DAT_01c2c294
#define DAT_01c2c294 GVAR(float, 0x1C2C294)
#define _DAT_01c2c294 GVAR(int, 0x1C2C294)
#undef DAT_00487828
#undef _DAT_00487828
#define DAT_00487828 GVAR(float, 0x487828)
#define _DAT_00487828 GVAR(float, 0x487828)
#undef DAT_00487830
#undef _DAT_00487830
#define DAT_00487830 GVAR(double, 0x487830)
#define _DAT_00487830 GVAR(double, 0x487830)
#undef DAT_00487864
#undef _DAT_00487864
#define DAT_00487864 GVAR(float, 0x487864)
#define _DAT_00487864 GVAR(float, 0x487864)
#undef DAT_004879c4
#undef _DAT_004879c4
#define DAT_004879c4 GVAR(float, 0x4879C4)
#define _DAT_004879c4 GVAR(float, 0x4879C4)
#undef DAT_00487a10
#undef _DAT_00487a10
#define DAT_00487a10 GVAR(double, 0x487A10)
#define _DAT_00487a10 GVAR(double, 0x487A10)
#undef DAT_0049b834
#undef _DAT_0049b834
#define DAT_0049b834 GVAR(int, 0x49B834)
#define _DAT_0049b834 GVAR(int, 0x49B834)
#undef DAT_0049c54c
#undef _DAT_0049c54c
#define DAT_0049c54c GVAR(int, 0x49C54C)
#define _DAT_0049c54c GVAR(int, 0x49C54C)
#undef DAT_0049dec8
#undef _DAT_0049dec8
#define DAT_0049dec8 GVAR(float, 0x49DEC8)
#define _DAT_0049dec8 GVAR(float, 0x49DEC8)
#undef DAT_004b0fa4
#undef _DAT_004b0fa4
#define DAT_004b0fa4 GVAR(uint8_t, 0x4B0FA4)
#define _DAT_004b0fa4 GVAR(uint8_t, 0x4B0FA4)
#undef DAT_004cf320
#undef _DAT_004cf320
#define DAT_004cf320 GVAR(int, 0x4CF320)
#define _DAT_004cf320 GVAR(int, 0x4CF320)
#undef DAT_00532088
#undef _DAT_00532088
#define DAT_00532088 GVAR(int, 0x532088)
#define _DAT_00532088 GVAR(int, 0x532088)
#undef DAT_005320d8
#undef _DAT_005320d8
#define DAT_005320d8 GVAR(int, 0x5320D8)
#define _DAT_005320d8 GVAR(int, 0x5320D8)
#undef DAT_005320e8
#undef _DAT_005320e8
#define DAT_005320e8 GVAR(int, 0x5320E8)
#define _DAT_005320e8 GVAR(int, 0x5320E8)
#undef DAT_0053211c
#undef _DAT_0053211c
#define DAT_0053211c GVAR(int, 0x53211C)
#define _DAT_0053211c GVAR(int, 0x53211C)
#undef DAT_00532120
#undef _DAT_00532120
#define DAT_00532120 GVAR(float, 0x532120)
#define _DAT_00532120 GVAR(float, 0x532120)
#undef DAT_00532130
#undef _DAT_00532130
#define DAT_00532130 GVAR(int, 0x532130)
#define _DAT_00532130 GVAR(int, 0x532130)
#undef DAT_00532168
#undef _DAT_00532168
#define DAT_00532168 GVAR(int, 0x532168)
#define _DAT_00532168 GVAR(int, 0x532168)
#undef DAT_00532170
#undef _DAT_00532170
#define DAT_00532170 GVAR(int, 0x532170)
#define _DAT_00532170 GVAR(int, 0x532170)
#undef DAT_00536a6c
#undef _DAT_00536a6c
#define DAT_00536a6c GVAR(int, 0x536A6C)
#define _DAT_00536a6c GVAR(int, 0x536A6C)
#undef DAT_00536a9c
#undef _DAT_00536a9c
#define DAT_00536a9c GVAR(int, 0x536A9C)
#define _DAT_00536a9c GVAR(int, 0x536A9C)
#undef DAT_00536ad8
#undef _DAT_00536ad8
#define DAT_00536ad8 GVAR(int, 0x536AD8)
#define _DAT_00536ad8 GVAR(int, 0x536AD8)
#undef DAT_005465ac
#undef _DAT_005465ac
#define DAT_005465ac GVAR(uint8_t, 0x5465AC)
#define _DAT_005465ac GVAR(uint8_t, 0x5465AC)
#undef DAT_0125ca44
#undef _DAT_0125ca44
#define DAT_0125ca44 GVAR(int, 0x125CA44)
#define _DAT_0125ca44 GVAR(int, 0x125CA44)
#undef DAT_012978fc
#undef _DAT_012978fc
#define DAT_012978fc GVAR(int, 0x12978FC)
#define _DAT_012978fc GVAR(int, 0x12978FC)
#undef DAT_01b2f478
#undef _DAT_01b2f478
#define DAT_01b2f478 GVAR(int, 0x1B2F478)
#define _DAT_01b2f478 GVAR(int, 0x1B2F478)
#undef DAT_01b31630
#undef _DAT_01b31630
#define DAT_01b31630 GVAR(int, 0x1B31630)
#define _DAT_01b31630 GVAR(int, 0x1B31630)
#undef DAT_01c0a608
#undef _DAT_01c0a608
#define DAT_01c0a608 GVAR(int, 0x1C0A608)
#define _DAT_01c0a608 GVAR(int, 0x1C0A608)
#undef DAT_01c0a60c
#undef _DAT_01c0a60c
#define DAT_01c0a60c GVAR(int, 0x1C0A60C)
#define _DAT_01c0a60c GVAR(int, 0x1C0A60C)
#undef DAT_01c0a610
#undef _DAT_01c0a610
#define DAT_01c0a610 GVAR(int, 0x1C0A610)
#define _DAT_01c0a610 GVAR(int, 0x1C0A610)
#undef DAT_01c0a614
#undef _DAT_01c0a614
#define DAT_01c0a614 GVAR(int, 0x1C0A614)
#define _DAT_01c0a614 GVAR(int, 0x1C0A614)
#undef DAT_01c0a618
#undef _DAT_01c0a618
#define DAT_01c0a618 GVAR(int, 0x1C0A618)
#define _DAT_01c0a618 GVAR(int, 0x1C0A618)
#undef DAT_01c0a61c
#undef _DAT_01c0a61c
#define DAT_01c0a61c GVAR(int, 0x1C0A61C)
#define _DAT_01c0a61c GVAR(int, 0x1C0A61C)
#undef DAT_01c0a620
#undef _DAT_01c0a620
#define DAT_01c0a620 GVAR(int, 0x1C0A620)
#define _DAT_01c0a620 GVAR(int, 0x1C0A620)
#undef DAT_01c0a624
#undef _DAT_01c0a624
#define DAT_01c0a624 GVAR(int, 0x1C0A624)
#define _DAT_01c0a624 GVAR(int, 0x1C0A624)
#undef DAT_01c0a628
#undef _DAT_01c0a628
#define DAT_01c0a628 GVAR(int, 0x1C0A628)
#define _DAT_01c0a628 GVAR(int, 0x1C0A628)
#undef DAT_01c2bf24
#undef _DAT_01c2bf24
#define DAT_01c2bf24 GVAR(int, 0x1C2BF24)
#define _DAT_01c2bf24 GVAR(int, 0x1C2BF24)
#undef DAT_01c2c2b4
#undef _DAT_01c2c2b4
#define DAT_01c2c2b4 GVAR(int, 0x1C2C2B4)
#define _DAT_01c2c2b4 GVAR(int, 0x1C2C2B4)
#undef DAT_01c6ea64
#undef _DAT_01c6ea64
#define DAT_01c6ea64 GVAR(int, 0x1C6EA64)
#define _DAT_01c6ea64 GVAR(int, 0x1C6EA64)
#undef DAT_01c6ea84
#undef _DAT_01c6ea84
#define DAT_01c6ea84 GVAR(float, 0x1C6EA84)
#define _DAT_01c6ea84 GVAR(float, 0x1C6EA84)
#undef DAT_01d127a0
#undef _DAT_01d127a0
#define DAT_01d127a0 GVAR(int16_t, 0x1D127A0)
#define _DAT_01d127a0 GVAR(int16_t, 0x1D127A0)
#undef DAT_01d161e4
#undef _DAT_01d161e4
#define DAT_01d161e4 GVAR(int, 0x1D161E4)
#define _DAT_01d161e4 GVAR(int, 0x1D161E4)
#undef DAT_01d16250
#undef _DAT_01d16250
#define DAT_01d16250 GVAR(int, 0x1D16250)
#define _DAT_01d16250 GVAR(int, 0x1D16250)
#undef DAT_01d16254
#undef _DAT_01d16254
#define DAT_01d16254 GVAR(float, 0x1D16254)
#define _DAT_01d16254 GVAR(float, 0x1D16254)
#undef DAT_01d16258
#undef _DAT_01d16258
#define DAT_01d16258 GVAR(int, 0x1D16258)
#define _DAT_01d16258 GVAR(int, 0x1D16258)
#undef DAT_01d1625c
#undef _DAT_01d1625c
#define DAT_01d1625c GVAR(int, 0x1D1625C)
#define _DAT_01d1625c GVAR(int, 0x1D1625C)
#undef DAT_020a9c40
#undef _DAT_020a9c40
#define DAT_020a9c40 GVAR(int, 0x20A9C40)
#define _DAT_020a9c40 GVAR(int, 0x20A9C40)
#undef DAT_020a9c44
#undef _DAT_020a9c44
#define DAT_020a9c44 GVAR(float, 0x20A9C44)
#define _DAT_020a9c44 GVAR(float, 0x20A9C44)
#undef DAT_020a9c48
#undef _DAT_020a9c48
#define DAT_020a9c48 GVAR(int, 0x20A9C48)
#define _DAT_020a9c48 GVAR(int, 0x20A9C48)
/* 0x4219A0 dbg_MemoryReport */
/* [guess] "%d AT %f", "%d BYTES" */

/* Invaluable: set while the frame render queues the frame's polygons (read by invaluable.exe's 2D
   aspect correction, src/gfx/hud2d.c) */
int g_inv_frame3d;

void __cdecl dbg_MemoryReport_dc(int param_1)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  short *psVar8;
  int c60c_;
  int c610_;
  
  if (DAT_01c2c2b4 < 10) {
    DAT_01c2c2b4 = DAT_01c2c2b4 + 1;
    dbg_DrawText();
  }
  if ((param_1 == 1) || (param_1 == 2)) {
    dbg_DrawText();
    DAT_004b0fa4 = 1;
  }
  SetCursor(DAT_012978fc);
  g_inv_frame3d = 1;
  DAT_0125ca44 = 0;
  FUN_00432010();
  if (DAT_00532170 == 0) {
    if (DAT_004cf320 != 0) {
      psVar8 = (short *)&DAT_01f27680;
      pfVar6 = (float *)&DAT_01f27530;
      goto LAB_00421a39;
    }
    _DAT_01d127a0 = _DAT_01d127a0 + 0x9c4;
    cam_SetView((float *)&DAT_01f27530,(short *)&DAT_01f27680);
    _DAT_01d127a0 = _DAT_01d127a0 + -0x9c4;
  }
  else {
    psVar8 = (short *)&DAT_01c6c5a8;
    pfVar6 = (float *)&DAT_01d09700;
LAB_00421a39:
    cam_SetView(pfVar6,psVar8);
  }
  FUN_00459010(0x3f07ae14);
  FUN_00459020();
  FUN_00457140();
  if (param_1 != 1) {
    ((void (__cdecl *)(int))0x456DF0)(GVAR(int, 0x536A8C));
  }
  d3d_BeginScene(param_1);
  nullsub_ret();
  if (DAT_00532168 == 0) {
    iVar5 = math_RoundToInt(FILD(DAT_01c0a610) * _DAT_0049dec8);
    iVar4 = math_RoundToInt(FILD(DAT_01c0a60c) * _DAT_0049dec8);
    c60c_ = iVar4;
    c610_ = iVar5;
    uVar2 = math_RoundToInt(FILD(DAT_01c0a608) * _DAT_0049dec8);
  }
  else {
    uVar2 = FUN_0047d110();
    uVar3 = FUN_0047d110();
    uVar2 = (uVar2 & 0xf) + (uVar3 & 0xf0);
    c60c_ = uVar2;
    c610_ = uVar2;
  }
  FUN_00456d60(uVar2,(byte)c60c_,(uint)c610_);
  FUN_004617d0();
  if (DAT_0049c54c == 0) {
    if (DAT_01b2f478 != 0) goto LAB_00421caf;
    if (DAT_00536ad8 != 0) {
      _DAT_01d16254 = DAT_020a9c44 - _DAT_004879c4;
      MOV4(_DAT_01d16258, DAT_020a9c48);
      MOV4(_DAT_01d16250, DAT_020a9c40);
      if ((((DAT_01c0a614 != 0) || (DAT_01c0a618 != 0)) || (DAT_01c0a61c != 0)) &&
         (_DAT_0049dec8 != _DAT_00487830)) {
        uVar2 = DAT_005320d8 & 0xff;
        if (uVar2 == 0) {
          iVar5 = math_RoundToInt(FILD(DAT_01c0a614) * _DAT_0049dec8);
          uVar3 = math_RoundToInt(FILD(DAT_01c0a618) * _DAT_0049dec8);
          uVar2 = math_RoundToInt(FILD(DAT_01c0a61c) * _DAT_0049dec8);
          uVar2 = (iVar5 << 8 | uVar3) << 8 | uVar2;
          iVar5 = 1;
        }
        else if (uVar2 == 1) {
          iVar5 = math_RoundToInt(FILD(DAT_01c0a614) * _DAT_0049dec8);
          uVar3 = math_RoundToInt(FILD(DAT_01c0a618) * _DAT_0049dec8);
          uVar2 = math_RoundToInt(FILD(DAT_01c0a61c) * _DAT_0049dec8);
          uVar2 = (iVar5 << 8 | uVar3) << 8 | uVar2;
          iVar5 = 3;
        }
        else {
          if (uVar2 != 2) goto LAB_00421ca1;
          iVar5 = math_RoundToInt(FILD(DAT_01c0a614) * _DAT_0049dec8);
          uVar3 = math_RoundToInt(FILD(DAT_01c0a618) * _DAT_0049dec8);
          uVar2 = math_RoundToInt(FILD(DAT_01c0a61c) * _DAT_0049dec8);
          uVar2 = (iVar5 << 8 | uVar3) << 8 | uVar2;
          iVar5 = 2;
        }
        FUN_0044dfc0((float *)&DAT_01d16250,(short *)&DAT_01c2c280,iVar5,0.62,uVar2);
      }
    }
  }
LAB_00421ca1:
  if (DAT_01b2f478 == 0) {
    FUN_0041b5f0();
  }
LAB_00421caf:
  fVar1 = DAT_01c6ea84 - _DAT_00487864;
  pfVar6 = (float *)&DAT_01b8ae24;
  do {
    MOV4(*pfVar6, fVar1);
    pfVar6 = pfVar6 + 0x2c;
  } while ((int)pfVar6 < 0x1b8b924);
  FUN_00443aa0(FILD(DAT_01c0a620),FILD(DAT_01c0a624),FILD(DAT_01c0a628));
  inv_draw_objects(); /* 0x42EE60, and the wide-screen objects */
  if (DAT_005320e8 != 0) {
    FUN_0041b7c0();
  }
  inv_terrain_mark(0);
  FUN_0040f960();
  inv_terrain_mark(1);
  FUN_0046a9d0();
  inv_draw_pickups(); /* 0x455CC0, and the wide-screen pick-ups */
  FUN_00460860();
  FUN_00460760();
  FUN_00463b60();
  FUN_0041b4c0();
  FUN_0044c870();
  FUN_00443350();
  FUN_0041a000();
  FUN_00463c10();
  if (((DAT_005465ac == '\0') && (DAT_0053211c == 0)) &&
     ((DAT_00532130 != 0 && ((DAT_0049b834 != 2 && (0 < DAT_01b31630)))))) {
    FUN_00461c80();
  }
  if (DAT_00532120 <= _DAT_00487828) {
    FUN_00462d80();
  }
  else {
    FUN_0040f140(DAT_00532120);
  }
  if (DAT_01c6ea64 == 0) {
    DAT_01c6ea64 = 1;
  }
  if (DAT_01c2bf24 == 0) {
    DAT_01c2bf24 = 1;
  }
  if (DAT_00536a6c != 0) {
    _sprintf(&DAT_01d14420,((char *)0x4A0F08),DAT_01d161e4,_DAT_00487a10 / (double)DAT_01c6ea64);
    FUN_00462720(320.0,0.0,&DAT_01d14420,U2F(16777215U),1.0,1);
  }
  if (DAT_00536a9c != 0) {
    _sprintf(&DAT_01d14420,((char *)0x4A0EFC));
    FUN_00462720(320.0,0.0,&DAT_01d14420,U2F(16777215U),1.0,1);
  }
  if ((DAT_0053211c == 0) && (DAT_00532088 == 0)) {
    dbg_DrawStatusOverlay();
  }
  g_inv_frame3d = 0;
  DAT_01d1625c = inv_flush_frame(); /* 0x459050, with the projected shadows before the flames */
  FUN_00462050();
  return;
}

#undef DAT_00487828
#undef _DAT_00487828
#define DAT_00487828 GVAR(uint8_t, 0x487828)
#define _DAT_00487828 GVAR(int, 0x487828)
#undef DAT_00487830
#undef _DAT_00487830
#define DAT_00487830 GVAR(uint8_t, 0x487830)
#define _DAT_00487830 GVAR(int, 0x487830)
#undef DAT_00487864
#undef _DAT_00487864
#define DAT_00487864 GVAR(uint8_t, 0x487864)
#define _DAT_00487864 GVAR(int, 0x487864)
#undef DAT_004879c4
#undef _DAT_004879c4
#define DAT_004879c4 GVAR(uint8_t, 0x4879C4)
#define _DAT_004879c4 GVAR(int, 0x4879C4)
#undef DAT_00487a10
#undef _DAT_00487a10
#define DAT_00487a10 GVAR(uint8_t, 0x487A10)
#define _DAT_00487a10 GVAR(int, 0x487A10)
#undef DAT_0049b834
#undef _DAT_0049b834
#define DAT_0049b834 GVAR(int, 0x49B834)
#define _DAT_0049b834 GVAR(int, 0x49B834)
#undef DAT_0049c54c
#undef _DAT_0049c54c
#define DAT_0049c54c GVAR(int, 0x49C54C)
#define _DAT_0049c54c GVAR(int, 0x49C54C)
#undef DAT_0049dec8
#undef _DAT_0049dec8
#define DAT_0049dec8 GVAR(uint8_t, 0x49DEC8)
#define _DAT_0049dec8 GVAR(int, 0x49DEC8)
#undef DAT_004b0fa4
#undef _DAT_004b0fa4
#define DAT_004b0fa4 GVAR(uint8_t, 0x4B0FA4)
#define _DAT_004b0fa4 GVAR(int, 0x4B0FA4)
#undef DAT_004cf320
#undef _DAT_004cf320
#define DAT_004cf320 GVAR(int, 0x4CF320)
#define _DAT_004cf320 GVAR(int, 0x4CF320)
#undef DAT_00532088
#undef _DAT_00532088
#define DAT_00532088 GVAR(int, 0x532088)
#define _DAT_00532088 GVAR(int, 0x532088)
#undef DAT_005320d8
#undef _DAT_005320d8
#define DAT_005320d8 GVAR(uint32_t, 0x5320D8)
#define _DAT_005320d8 GVAR(int, 0x5320D8)
#undef DAT_005320e8
#undef _DAT_005320e8
#define DAT_005320e8 GVAR(int, 0x5320E8)
#define _DAT_005320e8 GVAR(int, 0x5320E8)
#undef DAT_0053211c
#undef _DAT_0053211c
#define DAT_0053211c GVAR(int, 0x53211C)
#define _DAT_0053211c GVAR(int, 0x53211C)
#undef DAT_00532120
#undef _DAT_00532120
#define DAT_00532120 GVAR(float, 0x532120)
#define _DAT_00532120 GVAR(int, 0x532120)
#undef DAT_00532130
#undef _DAT_00532130
#define DAT_00532130 GVAR(int, 0x532130)
#define _DAT_00532130 GVAR(int, 0x532130)
#undef DAT_00532168
#undef _DAT_00532168
#define DAT_00532168 GVAR(int, 0x532168)
#define _DAT_00532168 GVAR(int, 0x532168)
#undef DAT_00532170
#undef _DAT_00532170
#define DAT_00532170 GVAR(int, 0x532170)
#define _DAT_00532170 GVAR(int, 0x532170)
#undef DAT_00536a6c
#undef _DAT_00536a6c
#define DAT_00536a6c GVAR(int, 0x536A6C)
#define _DAT_00536a6c GVAR(int, 0x536A6C)
#undef DAT_00536a9c
#undef _DAT_00536a9c
#define DAT_00536a9c GVAR(int, 0x536A9C)
#define _DAT_00536a9c GVAR(int, 0x536A9C)
#undef DAT_00536ad8
#undef _DAT_00536ad8
#define DAT_00536ad8 GVAR(int, 0x536AD8)
#define _DAT_00536ad8 GVAR(int, 0x536AD8)
#undef DAT_005465ac
#undef _DAT_005465ac
#define DAT_005465ac GVAR(char, 0x5465AC)
#define _DAT_005465ac GVAR(int, 0x5465AC)
#undef DAT_0125ca44
#undef _DAT_0125ca44
#define DAT_0125ca44 GVAR(int, 0x125CA44)
#define _DAT_0125ca44 GVAR(int, 0x125CA44)
#undef DAT_012978fc
#undef _DAT_012978fc
#define DAT_012978fc GVAR(int, 0x12978FC)
#define _DAT_012978fc GVAR(int, 0x12978FC)
#undef DAT_01b2f478
#undef _DAT_01b2f478
#define DAT_01b2f478 GVAR(int, 0x1B2F478)
#define _DAT_01b2f478 GVAR(int, 0x1B2F478)
#undef DAT_01b31630
#undef _DAT_01b31630
#define DAT_01b31630 GVAR(int, 0x1B31630)
#define _DAT_01b31630 GVAR(int, 0x1B31630)
#undef DAT_01c0a608
#undef _DAT_01c0a608
#define DAT_01c0a608 GVAR(int, 0x1C0A608)
#define _DAT_01c0a608 GVAR(int, 0x1C0A608)
#undef DAT_01c0a60c
#undef _DAT_01c0a60c
#define DAT_01c0a60c GVAR(int, 0x1C0A60C)
#define _DAT_01c0a60c GVAR(int, 0x1C0A60C)
#undef DAT_01c0a610
#undef _DAT_01c0a610
#define DAT_01c0a610 GVAR(int, 0x1C0A610)
#define _DAT_01c0a610 GVAR(int, 0x1C0A610)
#undef DAT_01c0a614
#undef _DAT_01c0a614
#define DAT_01c0a614 GVAR(int, 0x1C0A614)
#define _DAT_01c0a614 GVAR(int, 0x1C0A614)
#undef DAT_01c0a618
#undef _DAT_01c0a618
#define DAT_01c0a618 GVAR(int, 0x1C0A618)
#define _DAT_01c0a618 GVAR(int, 0x1C0A618)
#undef DAT_01c0a61c
#undef _DAT_01c0a61c
#define DAT_01c0a61c GVAR(int, 0x1C0A61C)
#define _DAT_01c0a61c GVAR(int, 0x1C0A61C)
#undef DAT_01c0a620
#undef _DAT_01c0a620
#define DAT_01c0a620 GVAR(int, 0x1C0A620)
#define _DAT_01c0a620 GVAR(int, 0x1C0A620)
#undef DAT_01c0a624
#undef _DAT_01c0a624
#define DAT_01c0a624 GVAR(int, 0x1C0A624)
#define _DAT_01c0a624 GVAR(int, 0x1C0A624)
#undef DAT_01c0a628
#undef _DAT_01c0a628
#define DAT_01c0a628 GVAR(int, 0x1C0A628)
#define _DAT_01c0a628 GVAR(int, 0x1C0A628)
#undef DAT_01c2bf24
#undef _DAT_01c2bf24
#define DAT_01c2bf24 GVAR(int, 0x1C2BF24)
#define _DAT_01c2bf24 GVAR(int, 0x1C2BF24)
#undef DAT_01c2c2b4
#undef _DAT_01c2c2b4
#define DAT_01c2c2b4 GVAR(int, 0x1C2C2B4)
#define _DAT_01c2c2b4 GVAR(int, 0x1C2C2B4)
#undef DAT_01c6ea64
#undef _DAT_01c6ea64
#define DAT_01c6ea64 GVAR(int, 0x1C6EA64)
#define _DAT_01c6ea64 GVAR(int, 0x1C6EA64)
#undef DAT_01c6ea84
#undef _DAT_01c6ea84
#define DAT_01c6ea84 GVAR(float, 0x1C6EA84)
#define _DAT_01c6ea84 GVAR(int, 0x1C6EA84)
#undef DAT_01d127a0
#undef _DAT_01d127a0
#define DAT_01d127a0 GVAR(uint8_t, 0x1D127A0)
#define _DAT_01d127a0 GVAR(int, 0x1D127A0)
#undef DAT_01d161e4
#undef _DAT_01d161e4
#define DAT_01d161e4 GVAR(int, 0x1D161E4)
#define _DAT_01d161e4 GVAR(int, 0x1D161E4)
#undef DAT_01d16250
#undef _DAT_01d16250
#define DAT_01d16250 GVAR(uint8_t, 0x1D16250)
#define _DAT_01d16250 GVAR(int, 0x1D16250)
#undef DAT_01d16254
#undef _DAT_01d16254
#define DAT_01d16254 GVAR(uint8_t, 0x1D16254)
#define _DAT_01d16254 GVAR(int, 0x1D16254)
#undef DAT_01d16258
#undef _DAT_01d16258
#define DAT_01d16258 GVAR(uint8_t, 0x1D16258)
#define _DAT_01d16258 GVAR(int, 0x1D16258)
#undef DAT_01d1625c
#undef _DAT_01d1625c
#define DAT_01d1625c GVAR(int, 0x1D1625C)
#define _DAT_01d1625c GVAR(int, 0x1D1625C)
#undef DAT_020a9c40
#undef _DAT_020a9c40
#define DAT_020a9c40 GVAR(int, 0x20A9C40)
#define _DAT_020a9c40 GVAR(int, 0x20A9C40)
#undef DAT_020a9c44
#undef _DAT_020a9c44
#define DAT_020a9c44 GVAR(float, 0x20A9C44)
#define _DAT_020a9c44 GVAR(int, 0x20A9C44)
#undef DAT_020a9c48
#undef _DAT_020a9c48
#define DAT_020a9c48 GVAR(int, 0x20A9C48)
#define _DAT_020a9c48 GVAR(int, 0x20A9C48)
#undef DAT_004a3bc4
#undef _DAT_004a3bc4
#define DAT_004a3bc4 GVAR(int16_t, 0x4A3BC4)
#define _DAT_004a3bc4 GVAR(int16_t, 0x4A3BC4)
#undef DAT_004a3bc8
#undef _DAT_004a3bc8
#define DAT_004a3bc8 GVAR(int16_t, 0x4A3BC8)
#define _DAT_004a3bc8 GVAR(int16_t, 0x4A3BC8)
#undef DAT_004a3bcc
#undef _DAT_004a3bcc
#define DAT_004a3bcc GVAR(int16_t, 0x4A3BCC)
#define _DAT_004a3bcc GVAR(int16_t, 0x4A3BCC)
/* 0x443AA0 FUN_00443aa0 */
void __cdecl fn_00443aa0(float param_1,float param_2,float param_3)

{
  int iVar1;
  
  iVar1 = math_RoundToInt(param_1);
  DAT_004a3bc4 = (undefined2)iVar1;
  iVar1 = math_RoundToInt(param_2);
  DAT_004a3bc8 = (undefined2)iVar1;
  iVar1 = math_RoundToInt(param_3);
  DAT_004a3bcc = (short)iVar1;
  return;
}

#undef DAT_004a3bc4
#undef _DAT_004a3bc4
#define DAT_004a3bc4 GVAR(int16_t, 0x4A3BC4)
#define _DAT_004a3bc4 GVAR(int, 0x4A3BC4)
#undef DAT_004a3bc8
#undef _DAT_004a3bc8
#define DAT_004a3bc8 GVAR(int16_t, 0x4A3BC8)
#define _DAT_004a3bc8 GVAR(int, 0x4A3BC8)
#undef DAT_004a3bcc
#undef _DAT_004a3bcc
#define DAT_004a3bcc GVAR(int16_t, 0x4A3BCC)
#define _DAT_004a3bcc GVAR(int, 0x4A3BCC)
#undef DAT_00487ce0
#undef _DAT_00487ce0
#define DAT_00487ce0 GVAR(float, 0x487CE0)
#define _DAT_00487ce0 GVAR(float, 0x487CE0)
#undef DAT_00487ce4
#undef _DAT_00487ce4
#define DAT_00487ce4 GVAR(float, 0x487CE4)
#define _DAT_00487ce4 GVAR(float, 0x487CE4)
#undef DAT_00487ce8
#undef _DAT_00487ce8
#define DAT_00487ce8 GVAR(float, 0x487CE8)
#define _DAT_00487ce8 GVAR(float, 0x487CE8)
#undef DAT_00487cec
#undef _DAT_00487cec
#define DAT_00487cec GVAR(float, 0x487CEC)
#define _DAT_00487cec GVAR(float, 0x487CEC)
#undef DAT_01c6ea80
#undef _DAT_01c6ea80
#define DAT_01c6ea80 GVAR(int, 0x1C6EA80)
#define _DAT_01c6ea80 GVAR(int, 0x1C6EA80)
#undef DAT_01c6ea84
#undef _DAT_01c6ea84
#define DAT_01c6ea84 GVAR(float, 0x1C6EA84)
#define _DAT_01c6ea84 GVAR(float, 0x1C6EA84)
#undef DAT_01c6ea88
#undef _DAT_01c6ea88
#define DAT_01c6ea88 GVAR(int, 0x1C6EA88)
#define _DAT_01c6ea88 GVAR(int, 0x1C6EA88)
#undef DAT_01c6eb68
#undef _DAT_01c6eb68
#define DAT_01c6eb68 GVAR(int, 0x1C6EB68)
#define _DAT_01c6eb68 GVAR(int, 0x1C6EB68)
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
#define _DAT_01c6ec92 GVAR(float, 0x1C6EC92)
#undef DAT_01c6ec96
#undef _DAT_01c6ec96
#define DAT_01c6ec96 GVAR(int, 0x1C6EC96)
#define _DAT_01c6ec96 GVAR(int, 0x1C6EC96)
#undef DAT_01c6ed76
#undef _DAT_01c6ed76
#define DAT_01c6ed76 GVAR(int, 0x1C6ED76)
#define _DAT_01c6ed76 GVAR(int, 0x1C6ED76)
#undef DAT_01c6ed96
#undef _DAT_01c6ed96
#define DAT_01c6ed96 GVAR(int, 0x1C6ED96)
#define _DAT_01c6ed96 GVAR(int, 0x1C6ED96)
/* 0x4558D0 FUN_004558d0 */
void __cdecl fn_004558d0(float *param_1,int param_2,uint param_3)

{
  uint8_t frame_c[12 + 12]; /* local_c, local_8, local_4: contiguous, as on the original stack */
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  short *psVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  
  MOV4((*(float *)(frame_c + 0)), *param_1);
  MOV4((*(float *)(frame_c + 4)), param_1[1]);
  MOV4((*(float *)(frame_c + 8)), param_1[2]);
  uVar3 = map_GetHeightByte(((float *)(frame_c + 0)));
  if ((uVar3 & 0xf) == 0) {
    if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
       ((param_2 != 6 && (param_2 != 0x2d)))) {
      return;
    }
    (*(float *)(frame_c + 0)) = (*(float *)(frame_c + 0)) - _DAT_00487ce0;
    uVar3 = map_GetHeightByte(((float *)(frame_c + 0)));
    if ((uVar3 & 0xf) == 0) {
      (*(float *)(frame_c + 0)) = (*(float *)(frame_c + 0)) - _DAT_00487ce4;
      uVar3 = map_GetHeightByte(((float *)(frame_c + 0)));
      if ((uVar3 & 0xf) == 0) {
        (*(float *)(frame_c + 0)) = (*(float *)(frame_c + 0)) - _DAT_00487ce0;
        (*(float *)(frame_c + 8)) = (*(float *)(frame_c + 8)) - _DAT_00487ce0;
        uVar3 = map_GetHeightByte(((float *)(frame_c + 0)));
        if ((uVar3 & 0xf) == 0) {
          (*(float *)(frame_c + 8)) = (*(float *)(frame_c + 8)) - _DAT_00487ce4;
          uVar3 = map_GetHeightByte(((float *)(frame_c + 0)));
          if ((uVar3 & 0xf) == 0) {
            if ((DAT_01c6eb68 == 0) || (DAT_01c6eb88 < 0)) {
              if (DAT_01c6ed76 == 0) {
                return;
              }
              if (DAT_01c6ed96 < 0) {
                return;
              }
              MOV4((*(float *)(frame_c + 0)), DAT_01c6ec8e);
              MOV4((*(float *)(frame_c + 8)), DAT_01c6ec96);
              MOV4((*(float *)(frame_c + 4)), DAT_01c6ec92);
            }
            else {
              MOV4((*(float *)(frame_c + 0)), DAT_01c6ea80);
              MOV4((*(float *)(frame_c + 8)), DAT_01c6ea88);
              MOV4((*(float *)(frame_c + 4)), DAT_01c6ea84);
            }
            (*(float *)(frame_c + 4)) = (*(float *)(frame_c + 4)) - _DAT_00487ce8;
          }
        }
      }
    }
  }
  iVar6 = 0;
  psVar4 = &DAT_011e0392;
  do {
    if (*psVar4 == 0) {
      dbg_DrawText();
      snd_PlayAt(0x20,((float *)(frame_c + 0)));
      (*(float *)(frame_c + 4)) = (*(float *)(frame_c + 4)) - _DAT_00487cec;
      iVar5 = iVar6 * 0x48;
      MOV4((&DAT_011e0360)[iVar6 * 0x12], (*(float *)(frame_c + 0)));
      MOV4((&DAT_011e0364)[iVar6 * 0x12], (*(float *)(frame_c + 4)));
      MOV4((&DAT_011e0368)[iVar6 * 0x12], (*(float *)(frame_c + 8)));
      (&DAT_011e0378)[iVar6 * 0x12] = param_3 | 0x18;
      bVar7 = DAT_01c6eb68 != 0;
      (&DAT_011e039c)[iVar6 * 0x24] = 600;
      if ((bVar7) && (DAT_01c6ed76 != 0)) {
        (&DAT_011e039c)[iVar6 * 0x24] = 0x2ee;
      }
      (&DAT_011e0398)[iVar6 * 0x24] = 0x20;
      (&DAT_011e038e)[iVar6 * 0x24] = (short)param_2;
      iVar2 = (short)param_2 * 0x2b;
      MOV4((&DAT_011e0384)[iVar6 * 0x12], *(undefined4 *)((int)&GVAR(uint8_t *, 0x4AF22C) + iVar2));
      MOV4((&DAT_011e036c)[iVar6 * 0x12], *(undefined4 *)((uint8_t *)&DAT_004af220 + iVar2));
      MOV4((&DAT_011e0370)[iVar6 * 0x12], *(undefined4 *)((uint8_t *)&DAT_004af224 + iVar2));
      MOV4((&DAT_011e0374)[iVar6 * 0x12], *(undefined4 *)((uint8_t *)&DAT_004af228 + iVar2));
      MOV4((&DAT_011e0390)[iVar6 * 0x24], *(undefined2 *)((uint8_t *)&DAT_004af232 + iVar2));
      MOV4((&DAT_011e03a5)[iVar5], (&DAT_004af236)[iVar2]);
      MOV4((&DAT_011e03a6)[iVar5], (&DAT_004af237)[iVar2]);
      MOV4((&DAT_011e03a7)[iVar5], (&DAT_004af238)[iVar2]);
      MOV4((&DAT_011e0396)[iVar6 * 0x24], *(undefined2 *)((uint8_t *)&DAT_004af234 + iVar2));
      MOV4(uVar1, *(undefined4 *)((uint8_t *)&DAT_004af23b + iVar2));
      MOV4((&DAT_011e039e)[iVar6 * 0x24], *(undefined2 *)((uint8_t *)&DAT_004af239 + iVar2));
      MOV4((&DAT_011e03a0)[iVar6 * 0x12], uVar1);
      (&DAT_011e037c)[iVar6 * 0x12] = 0xc1800000;
      (&DAT_011e0380)[iVar6 * 0x12] = 0x3f400000;
      (&DAT_011e0392)[iVar6 * 0x24] = 1;
      return;
    }
    psVar4 = psVar4 + 0x24;
    iVar6 = iVar6 + 1;
  } while ((int)psVar4 < 0x11e4b92);
  return;
}

#undef DAT_00487ce0
#undef _DAT_00487ce0
#define DAT_00487ce0 GVAR(uint8_t, 0x487CE0)
#define _DAT_00487ce0 GVAR(int, 0x487CE0)
#undef DAT_00487ce4
#undef _DAT_00487ce4
#define DAT_00487ce4 GVAR(uint8_t, 0x487CE4)
#define _DAT_00487ce4 GVAR(int, 0x487CE4)
#undef DAT_00487ce8
#undef _DAT_00487ce8
#define DAT_00487ce8 GVAR(uint8_t, 0x487CE8)
#define _DAT_00487ce8 GVAR(int, 0x487CE8)
#undef DAT_00487cec
#undef _DAT_00487cec
#define DAT_00487cec GVAR(uint8_t, 0x487CEC)
#define _DAT_00487cec GVAR(int, 0x487CEC)
#undef DAT_01c6ea80
#undef _DAT_01c6ea80
#define DAT_01c6ea80 GVAR(float, 0x1C6EA80)
#define _DAT_01c6ea80 GVAR(int, 0x1C6EA80)
#undef DAT_01c6ea84
#undef _DAT_01c6ea84
#define DAT_01c6ea84 GVAR(float, 0x1C6EA84)
#define _DAT_01c6ea84 GVAR(int, 0x1C6EA84)
#undef DAT_01c6ea88
#undef _DAT_01c6ea88
#define DAT_01c6ea88 GVAR(float, 0x1C6EA88)
#define _DAT_01c6ea88 GVAR(int, 0x1C6EA88)
#undef DAT_01c6eb68
#undef _DAT_01c6eb68
#define DAT_01c6eb68 GVAR(int, 0x1C6EB68)
#define _DAT_01c6eb68 GVAR(int, 0x1C6EB68)
#undef DAT_01c6eb88
#undef _DAT_01c6eb88
#define DAT_01c6eb88 GVAR(int, 0x1C6EB88)
#define _DAT_01c6eb88 GVAR(int, 0x1C6EB88)
#undef DAT_01c6ec8e
#undef _DAT_01c6ec8e
#define DAT_01c6ec8e GVAR(float, 0x1C6EC8E)
#define _DAT_01c6ec8e GVAR(int, 0x1C6EC8E)
#undef DAT_01c6ec92
#undef _DAT_01c6ec92
#define DAT_01c6ec92 GVAR(float, 0x1C6EC92)
#define _DAT_01c6ec92 GVAR(int, 0x1C6EC92)
#undef DAT_01c6ec96
#undef _DAT_01c6ec96
#define DAT_01c6ec96 GVAR(float, 0x1C6EC96)
#define _DAT_01c6ec96 GVAR(int, 0x1C6EC96)
#undef DAT_01c6ed76
#undef _DAT_01c6ed76
#define DAT_01c6ed76 GVAR(int, 0x1C6ED76)
#define _DAT_01c6ed76 GVAR(int, 0x1C6ED76)
#undef DAT_01c6ed96
#undef _DAT_01c6ed96
#define DAT_01c6ed96 GVAR(int, 0x1C6ED96)
#define _DAT_01c6ed96 GVAR(int, 0x1C6ED96)
#undef DAT_00487d08
#undef _DAT_00487d08
#define DAT_00487d08 GVAR(double, 0x487D08)
#define _DAT_00487d08 GVAR(double, 0x487D08)
#undef DAT_00487d10
#undef _DAT_00487d10
#define DAT_00487d10 GVAR(float, 0x487D10)
#define _DAT_00487d10 GVAR(float, 0x487D10)
#undef DAT_00487d14
#undef _DAT_00487d14
#define DAT_00487d14 GVAR(float, 0x487D14)
#define _DAT_00487d14 GVAR(float, 0x487D14)
#undef DAT_00487d18
#undef _DAT_00487d18
#define DAT_00487d18 GVAR(double, 0x487D18)
#define _DAT_00487d18 GVAR(double, 0x487D18)
#undef DAT_00487d20
#undef _DAT_00487d20
#define DAT_00487d20 GVAR(float, 0x487D20)
#define _DAT_00487d20 GVAR(float, 0x487D20)
#undef DAT_00487d24
#undef _DAT_00487d24
#define DAT_00487d24 GVAR(float, 0x487D24)
#define _DAT_00487d24 GVAR(float, 0x487D24)
#undef DAT_00487d28
#undef _DAT_00487d28
#define DAT_00487d28 GVAR(float, 0x487D28)
#define _DAT_00487d28 GVAR(float, 0x487D28)
#undef DAT_00487d2c
#undef _DAT_00487d2c
#define DAT_00487d2c GVAR(float, 0x487D2C)
#define _DAT_00487d2c GVAR(float, 0x487D2C)
#undef DAT_00487d30
#undef _DAT_00487d30
#define DAT_00487d30 GVAR(float, 0x487D30)
#define _DAT_00487d30 GVAR(float, 0x487D30)
#undef DAT_0049e158
#undef _DAT_0049e158
#define DAT_0049e158 GVAR(int, 0x49E158)
#define _DAT_0049e158 GVAR(int, 0x49E158)
#undef DAT_00532088
#undef _DAT_00532088
#define DAT_00532088 GVAR(int, 0x532088)
#define _DAT_00532088 GVAR(int, 0x532088)
#undef DAT_005465ac
#undef _DAT_005465ac
#define DAT_005465ac GVAR(uint8_t, 0x5465AC)
#define _DAT_005465ac GVAR(uint8_t, 0x5465AC)
#undef DAT_005465b4
#undef _DAT_005465b4
#define DAT_005465b4 GVAR(int, 0x5465B4)
#define _DAT_005465b4 GVAR(int, 0x5465B4)
#undef DAT_011e0340
#undef _DAT_011e0340
#define DAT_011e0340 GVAR(int16_t, 0x11E0340)
#define _DAT_011e0340 GVAR(int16_t, 0x11E0340)
#undef DAT_011e0344
#undef _DAT_011e0344
#define DAT_011e0344 GVAR(int, 0x11E0344)
#define _DAT_011e0344 GVAR(int, 0x11E0344)
#undef DAT_011e4b60
#undef _DAT_011e4b60
#define DAT_011e4b60 GVAR(int, 0x11E4B60)
#define _DAT_011e4b60 GVAR(int, 0x11E4B60)
/* 0x4560B0 FUN_004560b0 */
void __cdecl fn_004560b0(void)

{
  uint8_t frame_18[24 + 12]; /* fStack_18, fStack_14, fStack_10, fStack_c, fStack_8, fStack_4: contiguous, as on the original stack */
  float *pfVar1;
  float fVar2;
  float fVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  float *pfVar8;
  int iStack_28;
  float *pfStack_24;
  int local_20;
  
  pfVar8 = (float *)&DAT_011e037c;
  local_20 = 0x100;
  do {
    if (DAT_005465ac != '\0') {
      *(undefined1 *)(pfVar8 + 10) = 1;
    }
    if (*(short *)((int)pfVar8 + 0x16) != 0) {
      if (((uint)F2U(pfVar8[-1]) & 0x10) != 0) {
        if (((*(byte *)((int)pfVar8 + 0x22) & 0x20) == 0) && (DAT_00532088 == 0)) {
          *(short *)(pfVar8 + 8) = *(short *)(pfVar8 + 8) + -1;
        }
        if ((*(short *)(pfVar8 + 8) == 0) &&
           (*(undefined2 *)((int)pfVar8 + 0x16) = 0, *(char *)(pfVar8 + 10) != '\0')) {
          snd_PlayAt(0x22,pfVar8 + -7);
          FUN_00452240(pfVar8 + -7,(short *)(pfVar8 + 3),0x4001,0.0);
        }
      }
      if (((*(short *)((int)pfVar8 + 0x16) != 0) && (*(char *)(pfVar8 + 10) != '\0')) &&
         (*(short *)(pfVar8 + 7) == 0)) {
        if (pfVar8[1] != _DAT_00487d08) {
          MOV4((*(float *)(frame_18 + 12)), pfVar8[-7]);
          fVar2 = pfVar8[-6] + pfVar8[1] + *pfVar8;
          MOV4((*(float *)(frame_18 + 20)), pfVar8[-5]);
          (*(float *)(frame_18 + 16)) = fVar2 - _DAT_00487d10;
          *pfVar8 = pfVar8[1] + *pfVar8;
          MOV4(pfVar8[-6], fVar2);
          iVar5 = map_QueryCell(((float *)(frame_18 + 12)),((float *)(frame_18 + 12)));
          if ((iVar5 != 0) &&
             (fVar2 = *pfVar8 * _DAT_00487d14, fVar3 = _DAT_00487d18, *pfVar8 = fVar2,
             ABS(fVar2) < fVar3)) {
            pfVar8[1] = 0.0;
          }
          pfVar8[-6] = (*(float *)(frame_18 + 16)) - _DAT_00487d20;
        }
        iStack_28 = 0;
        if (0 < DAT_0049e158) {
          pfStack_24 = (float *)&DAT_01c6ea80;
          do {
            if ((((pfStack_24[0x3a] != 0.0) && (pfStack_24[0x33] == 0.0)) &&
                ((pfVar1 = pfVar8 + -7, pfVar8[-7] - _DAT_00487d24 < *pfStack_24 &&
                 ((((*pfStack_24 < *pfVar1 - _DAT_00487d28 &&
                    (pfVar8[-5] - _DAT_00487d24 < pfStack_24[2])) &&
                   (pfStack_24[2] < pfVar8[-5] - _DAT_00487d28)) &&
                  ((pfVar8[-6] - _DAT_00487d2c < pfStack_24[1] &&
                   (pfStack_24[1] < pfVar8[-6] - _DAT_00487d30)))))))) &&
               (*(short *)((int)pfVar8 + 0x16) != 0)) {
              MOV4(DAT_011e0344, iStack_28);
              MOV4(_DAT_011e4b60, pfVar1);
              uVar6 = FUN_0047d110();
              ff_TriggerEffect(8,10000,uVar6);
              ((code *)(uintptr_t)F2U(pfVar8[2]))();
              if ((0x13 < *(short *)((int)pfVar8 + 0x12)) && (*(short *)((int)pfVar8 + 0x12) < 0x2d)
                 ) {
                hud_AddScorePopup(pfVar1,0xfa);
                pfStack_24[0x50] = U2F((int)F2U(pfStack_24[0x50]) + 0xfa);
              }
              MOV4(*(short *)(pfVar8 + 7), *(short *)((int)pfVar8 + 0x1e));
              if (*(short *)((int)pfVar8 + 0x1e) == -1) {
                *(undefined2 *)((int)pfVar8 + 0x16) = 0;
              }
              uVar6 = 0;
              *(char *)((int)&DAT_011e0240 + (int)*(short *)((int)pfVar8 + 0x12)) =
                   *(char *)((int)&DAT_011e0240 + (int)*(short *)((int)pfVar8 + 0x12)) + '\x01';
              if (0x3f < *(byte *)((int)pfVar8 + 0x29)) {
                uVar6 = 4;
              }
              if (0x3f < *(byte *)((int)pfVar8 + 0x2a)) {
                uVar6 = uVar6 | 2;
              }
              if (0x3f < *(byte *)((int)pfVar8 + 0x2b)) {
                uVar6 = uVar6 | 1;
              }
              iVar5 = 0x1f;
              do {
                MOV4((*(float *)(frame_18 + 0)), *pfVar1);
                MOV4((*(float *)(frame_18 + 4)), pfVar8[-6]);
                MOV4((*(float *)(frame_18 + 8)), pfVar8[-5]);
                vec_MoveByAngles(((float *)(frame_18 + 0)),(ushort *)(pfVar8 + 3),50.0);
                uVar7 = FUN_0047d110();
                fx_SpawnParticle2(((float *)(frame_18 + 0)),(ushort *)(pfVar8 + 3),uVar6 + 0x72,
                                  (ushort)uVar7 & 0x1f);
                *(short *)((int)pfVar8 + 0xe) = *(short *)((int)pfVar8 + 0xe) + 0x1999;
                iVar5 = iVar5 + -1;
              } while (iVar5 != 0);
              if ((*(short *)((int)pfVar8 + 0x12) < 0x14) || (0x2c < *(short *)((int)pfVar8 + 0x12))
                 ) {
                fx_SpawnSprite(pfVar1,0x12,0,1);
              }
              dbg_DrawText();
              snd_PlayAt((int)*(short *)((int)pfVar8 + 0x1a),pfVar1);
            }
            iStack_28 = iStack_28 + 1;
            pfStack_24 = (float *)((int)pfStack_24 + 0x20e);
          } while (iStack_28 < DAT_0049e158);
        }
        *(short *)((int)pfVar8 + 0xe) = *(short *)((int)pfVar8 + 0xe) + 0xfa;
      }
    }
    if ((*(short *)(pfVar8 + 7) != 0) && (*(short *)((int)pfVar8 + 0x16) != 0)) {
      sVar4 = *(short *)(pfVar8 + 7) + -1;
      MOV4(*(short *)(pfVar8 + 7), sVar4);
      if ((sVar4 == 0x1a) && (*(char *)(pfVar8 + 10) != '\0')) {
        FUN_00452240(pfVar8 + -7,(short *)(pfVar8 + 3),0x2000,0.0);
        dbg_DrawText();
        snd_PlayAt(0x20,pfVar8 + -7);
      }
      if (((uint)F2U(pfVar8[-1]) & 8) != 0) {
        *(undefined2 *)((int)pfVar8 + 0x1e) = 0xffff;
      }
      if ((*(short *)(pfVar8 + 7) == 0) && (*(char *)(pfVar8 + 10) != '\0')) {
        uVar6 = 0;
        if (0x3f < *(byte *)((int)pfVar8 + 0x29)) {
          uVar6 = 4;
        }
        if (0x3f < *(byte *)((int)pfVar8 + 0x2a)) {
          uVar6 = uVar6 | 2;
        }
        if (0x3f < *(byte *)((int)pfVar8 + 0x2b)) {
          uVar6 = uVar6 | 1;
        }
        iVar5 = 0x1f;
        do {
          MOV4((*(float *)(frame_18 + 0)), pfVar8[-7]);
          MOV4((*(float *)(frame_18 + 4)), pfVar8[-6]);
          MOV4((*(float *)(frame_18 + 8)), pfVar8[-5]);
          vec_MoveByAngles(((float *)(frame_18 + 0)),(ushort *)(pfVar8 + 3),50.0);
          uVar7 = FUN_0047d110();
          fx_SpawnParticle2(((float *)(frame_18 + 0)),(ushort *)(pfVar8 + 3),uVar6 + 0x72,(ushort)uVar7 & 0x1f);
          *(short *)((int)pfVar8 + 0xe) = *(short *)((int)pfVar8 + 0xe) + 0x1999;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
    }
    pfVar8 = pfVar8 + 0x12;
    local_20 = local_20 + -1;
  } while (local_20 != 0);
  _DAT_011e0340 = _DAT_011e0340 + -0x1e;
  DAT_005465b4 = DAT_005465b4 + 1;
  return;
}

#undef DAT_00487d08
#undef _DAT_00487d08
#define DAT_00487d08 GVAR(uint8_t, 0x487D08)
#define _DAT_00487d08 GVAR(int, 0x487D08)
#undef DAT_00487d10
#undef _DAT_00487d10
#define DAT_00487d10 GVAR(uint8_t, 0x487D10)
#define _DAT_00487d10 GVAR(int, 0x487D10)
#undef DAT_00487d14
#undef _DAT_00487d14
#define DAT_00487d14 GVAR(uint8_t, 0x487D14)
#define _DAT_00487d14 GVAR(int, 0x487D14)
#undef DAT_00487d18
#undef _DAT_00487d18
#define DAT_00487d18 GVAR(uint8_t, 0x487D18)
#define _DAT_00487d18 GVAR(int, 0x487D18)
#undef DAT_00487d20
#undef _DAT_00487d20
#define DAT_00487d20 GVAR(uint8_t, 0x487D20)
#define _DAT_00487d20 GVAR(int, 0x487D20)
#undef DAT_00487d24
#undef _DAT_00487d24
#define DAT_00487d24 GVAR(uint8_t, 0x487D24)
#define _DAT_00487d24 GVAR(int, 0x487D24)
#undef DAT_00487d28
#undef _DAT_00487d28
#define DAT_00487d28 GVAR(uint8_t, 0x487D28)
#define _DAT_00487d28 GVAR(int, 0x487D28)
#undef DAT_00487d2c
#undef _DAT_00487d2c
#define DAT_00487d2c GVAR(uint8_t, 0x487D2C)
#define _DAT_00487d2c GVAR(int, 0x487D2C)
#undef DAT_00487d30
#undef _DAT_00487d30
#define DAT_00487d30 GVAR(uint8_t, 0x487D30)
#define _DAT_00487d30 GVAR(int, 0x487D30)
#undef DAT_0049e158
#undef _DAT_0049e158
#define DAT_0049e158 GVAR(int, 0x49E158)
#define _DAT_0049e158 GVAR(int, 0x49E158)
#undef DAT_00532088
#undef _DAT_00532088
#define DAT_00532088 GVAR(int, 0x532088)
#define _DAT_00532088 GVAR(int, 0x532088)
#undef DAT_005465ac
#undef _DAT_005465ac
#define DAT_005465ac GVAR(char, 0x5465AC)
#define _DAT_005465ac GVAR(int, 0x5465AC)
#undef DAT_005465b4
#undef _DAT_005465b4
#define DAT_005465b4 GVAR(int, 0x5465B4)
#define _DAT_005465b4 GVAR(int, 0x5465B4)
#undef DAT_011e0340
#undef _DAT_011e0340
#define DAT_011e0340 GVAR(uint8_t, 0x11E0340)
#define _DAT_011e0340 GVAR(int, 0x11E0340)
#undef DAT_011e0344
#undef _DAT_011e0344
#define DAT_011e0344 GVAR(int, 0x11E0344)
#define _DAT_011e0344 GVAR(int, 0x11E0344)
#undef DAT_011e4b60
#undef _DAT_011e4b60
#define DAT_011e4b60 GVAR(uint8_t, 0x11E4B60)
#define _DAT_011e4b60 GVAR(int, 0x11E4B60)
#undef DAT_005469e8
#undef _DAT_005469e8
#define DAT_005469e8 GVAR(int, 0x5469E8)
#define _DAT_005469e8 GVAR(int, 0x5469E8)
/* 0x456680 FUN_00456680 */
void __cdecl fn_00456680(undefined4 param_1)

{
  MOV4(DAT_005469e8, param_1);
  return;
}

#undef DAT_005469e8
#undef _DAT_005469e8
#define DAT_005469e8 GVAR(int, 0x5469E8)
#define _DAT_005469e8 GVAR(int, 0x5469E8)
#undef DAT_00487e64
#undef _DAT_00487e64
#define DAT_00487e64 GVAR(float, 0x487E64)
#define _DAT_00487e64 GVAR(float, 0x487E64)
#undef DAT_00487e68
#undef _DAT_00487e68
#define DAT_00487e68 GVAR(float, 0x487E68)
#define _DAT_00487e68 GVAR(float, 0x487E68)
#undef DAT_00487e78
#undef _DAT_00487e78
#define DAT_00487e78 GVAR(double, 0x487E78)
#define _DAT_00487e78 GVAR(double, 0x487E78)
#undef DAT_00487ea0
#undef _DAT_00487ea0
#define DAT_00487ea0 GVAR(double, 0x487EA0)
#define _DAT_00487ea0 GVAR(double, 0x487EA0)
#undef DAT_00487f54
#undef _DAT_00487f54
#define DAT_00487f54 GVAR(float, 0x487F54)
#define _DAT_00487f54 GVAR(float, 0x487F54)
#undef DAT_00487f58
#undef _DAT_00487f58
#define DAT_00487f58 GVAR(float, 0x487F58)
#define _DAT_00487f58 GVAR(float, 0x487F58)
#undef DAT_0049b7b8
#undef _DAT_0049b7b8
#define DAT_0049b7b8 GVAR(float, 0x49B7B8)
#define _DAT_0049b7b8 GVAR(float, 0x49B7B8)
#undef DAT_0049b7bc
#undef _DAT_0049b7bc
#define DAT_0049b7bc GVAR(float, 0x49B7BC)
#define _DAT_0049b7bc GVAR(float, 0x49B7BC)
#undef DAT_004b3d20
#undef _DAT_004b3d20
#define DAT_004b3d20 GVAR(int, 0x4B3D20)
#define _DAT_004b3d20 GVAR(int, 0x4B3D20)
#undef DAT_011bbb2c
#undef _DAT_011bbb2c
#define DAT_011bbb2c GVAR(float *, 0x11BBB2C)
#define _DAT_011bbb2c GVAR(float *, 0x11BBB2C)
/* 0x462720 FUN_00462720 */
void __cdecl
fn_00462720(float param_1,float param_2,undefined1 *param_3,float param_4,float param_5,
            uint param_6)

{
  ulonglong uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined1 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined1 *puVar10;
  float fVar11;
  uint uVar12;
  float local_1c;
  float local_c;
  float local_8;
  float local_4;
  
  DAT_011bbb2c = (float *)&DAT_011ae660;
  uVar9 = param_6 & 1;
  if (uVar9 != 0) {
    local_1c = param_1;
    puVar10 = param_3;
    while( true ) {
      uVar6 = FUN_0042e470(puVar10);
      uVar12 = (uint)(byte)uVar6;
      if (uVar12 == 0) break;
      if (uVar12 < 0x100) {
        puVar10 = puVar10 + 1;
        local_1c = local_1c -
                   *(float *)((uint8_t *)&DAT_004b4198 + (short)((short)uVar12 * 8) * 4) * param_5 *
                   _DAT_00487e78;
      }
      else {
        puVar10 = puVar10 + 2;
        local_1c = local_1c - param_5 * _DAT_00487f54 * _DAT_00487e78;
      }
    }
  }
  uVar12 = param_6 & 8;
  if (uVar12 != 0) {
    local_1c = param_1;
    puVar10 = param_3;
    while( true ) {
      uVar6 = FUN_0042e470(puVar10);
      uVar7 = (uint)(byte)uVar6;
      if (uVar7 == 0) break;
      if (uVar7 < 0x100) {
        puVar10 = puVar10 + 1;
        local_1c = local_1c - *(float *)((uint8_t *)&DAT_004b4198 + (short)((short)uVar7 * 8) * 4) * param_5;
      }
      else {
        puVar10 = puVar10 + 2;
        local_1c = local_1c - param_5 * _DAT_00487f54;
      }
    }
  }
  fVar4 = DAT_0049b7b8 * _DAT_00487e64;
  fVar3 = DAT_0049b7bc * _DAT_00487e68;
  if ((param_6 & 0x10) == 0) {
    if ((uVar9 == 0) && (uVar12 == 0)) {
      param_1 = fVar4 * param_1;
    }
    else {
      param_1 = local_1c * fVar4;
    }
    param_2 = fVar3 * param_2;
  }
  else if ((uVar9 != 0) || (uVar12 != 0)) {
    param_1 = local_1c;
  }
  fVar11 = param_4;
  if (DAT_004b3d20 != 0xff) {
    uVar12 = (uint)F2U(param_4) >> 0x10 & 0xff;
    uVar9 = (uint)F2U(param_4) >> 8 & 0xff;
    if ((int)DAT_004b3d20 < (int)uVar12) {
      MOV4(uVar12, DAT_004b3d20);
    }
    if ((int)DAT_004b3d20 < (int)uVar9) {
      MOV4(uVar9, DAT_004b3d20);
    }
    uVar7 = (uint)F2U(param_5) & 0xff;
    if ((int)DAT_004b3d20 < (int)((uint)F2U(param_5) & 0xff)) {
      MOV4(uVar7, DAT_004b3d20);
    }
    fVar11 = U2F((uVar12 << 8 | uVar9) << 8 | uVar7);
  }
  while( true ) {
    uVar6 = FUN_0042e470(param_3);
    uVar9 = (uint)(byte)uVar6;
    if (uVar9 == 0) break;
    if (uVar9 == 0x1b) {
      fVar11 = U2F(65280U);
      uVar9 = 0x20;
    }
    if (uVar9 < 0x100) {
      iVar8 = (short)(uVar9 << 3) * 4;
      MOV4(local_1c, *(float *)((uint8_t *)&DAT_004b418c + iVar8));
      MOV4(local_c, *(float *)((uint8_t *)&DAT_004b4190 + iVar8));
      MOV4(local_8, *(float *)((uint8_t *)&DAT_004b4194 + iVar8));
      fVar5 = *(float *)((uint8_t *)&DAT_004b419c + iVar8) * param_5 * fVar3;
      fVar2 = *(float *)((uint8_t *)&DAT_004b41a0 + iVar8) * param_5 * fVar4;
      MOV4(param_4, *(float *)(iVar8 + 0x4b4188));
      local_4 = *(float *)((uint8_t *)&DAT_004b4198 + iVar8) * param_5 * fVar4;
    }
    else {
      local_c = 0.06640625;
      uVar1 = (ulonglong)(uVar9 - 0x100) % 0xc3;
      local_8 = 0.07421875;
      local_1c = FILD((((uint)uVar1 / 0xf) * 0x13)) * _DAT_00487ea0;
      param_4 = FILD(((int)(uVar1 % 0xf) * 0x11)) * _DAT_00487ea0;
      fVar2 = fVar4 * param_5 * _DAT_00487f54;
      fVar5 = fVar3 * param_5 * _DAT_00487f58;
      local_4 = fVar2;
    }
    MOV4(DAT_011bbb2c[0x15], fVar11);
    MOV4(DAT_011bbb2c[0x16], fVar11);
    MOV4(DAT_011bbb2c[0x17], fVar11);
    MOV4(DAT_011bbb2c[0x18], fVar11);
    DAT_011bbb2c[0x1d] = 0.5;
    MOV4(*DAT_011bbb2c, param_1);
    DAT_011bbb2c[1] = fVar2 + param_1;
    DAT_011bbb2c[2] = fVar2 + param_1;
    MOV4(DAT_011bbb2c[3], param_1);
    MOV4(DAT_011bbb2c[4], param_2);
    MOV4(DAT_011bbb2c[5], param_2);
    DAT_011bbb2c[6] = fVar5 + param_2;
    DAT_011bbb2c[7] = fVar5 + param_2;
    DAT_011bbb2c[0xb] = 1e-05;
    DAT_011bbb2c[10] = 1e-05;
    DAT_011bbb2c[9] = 1e-05;
    DAT_011bbb2c[8] = 1e-05;
    MOV4(DAT_011bbb2c[0xc], param_4);
    DAT_011bbb2c[0xd] = local_c + param_4;
    DAT_011bbb2c[0xe] = local_c + param_4;
    MOV4(DAT_011bbb2c[0xf], param_4);
    MOV4(DAT_011bbb2c[0x10], local_1c);
    MOV4(DAT_011bbb2c[0x11], local_1c);
    DAT_011bbb2c[0x12] = local_8 + local_1c;
    DAT_011bbb2c[0x13] = local_8 + local_1c;
    if ((param_6 & 2) == 0) {
      DAT_011bbb2c[0x14] = U2F(84385U);
    }
    else {
      DAT_011bbb2c[0x14] = U2F(16801U);
    }
    *(undefined1 *)(DAT_011bbb2c + 0x21) = 0x1f;
    FUN_00458e70(DAT_011bbb2c);
    param_1 = local_4 + param_1;
    param_3 = param_3 + 1;
  }
  return;
}

#undef DAT_00487e64
#undef _DAT_00487e64
#define DAT_00487e64 GVAR(uint8_t, 0x487E64)
#define _DAT_00487e64 GVAR(int, 0x487E64)
#undef DAT_00487e68
#undef _DAT_00487e68
#define DAT_00487e68 GVAR(uint8_t, 0x487E68)
#define _DAT_00487e68 GVAR(int, 0x487E68)
#undef DAT_00487e78
#undef _DAT_00487e78
#define DAT_00487e78 GVAR(uint8_t, 0x487E78)
#define _DAT_00487e78 GVAR(int, 0x487E78)
#undef DAT_00487ea0
#undef _DAT_00487ea0
#define DAT_00487ea0 GVAR(uint8_t, 0x487EA0)
#define _DAT_00487ea0 GVAR(int, 0x487EA0)
#undef DAT_00487f54
#undef _DAT_00487f54
#define DAT_00487f54 GVAR(uint8_t, 0x487F54)
#define _DAT_00487f54 GVAR(int, 0x487F54)
#undef DAT_00487f58
#undef _DAT_00487f58
#define DAT_00487f58 GVAR(uint8_t, 0x487F58)
#define _DAT_00487f58 GVAR(int, 0x487F58)
#undef DAT_0049b7b8
#undef _DAT_0049b7b8
#define DAT_0049b7b8 GVAR(float, 0x49B7B8)
#define _DAT_0049b7b8 GVAR(int, 0x49B7B8)
#undef DAT_0049b7bc
#undef _DAT_0049b7bc
#define DAT_0049b7bc GVAR(float, 0x49B7BC)
#define _DAT_0049b7bc GVAR(int, 0x49B7BC)
#undef DAT_004b3d20
#undef _DAT_004b3d20
#define DAT_004b3d20 GVAR(uint32_t, 0x4B3D20)
#define _DAT_004b3d20 GVAR(int, 0x4B3D20)
#undef DAT_011bbb2c
#undef _DAT_011bbb2c
#define DAT_011bbb2c GVAR(int, 0x11BBB2C)
#define _DAT_011bbb2c GVAR(int, 0x11BBB2C)
#undef DAT_00487fd0
#undef _DAT_00487fd0
#define DAT_00487fd0 GVAR(float, 0x487FD0)
#define _DAT_00487fd0 GVAR(float, 0x487FD0)
#undef DAT_00487fd4
#undef _DAT_00487fd4
#define DAT_00487fd4 GVAR(float, 0x487FD4)
#define _DAT_00487fd4 GVAR(float, 0x487FD4)
/* 0x465140 FUN_00465140 */
void __cdecl fn_00465140(uint param_1)

{
  uint8_t frame_18[24 + 12]; /* local_18, local_14, local_10, local_c, local_8, local_4: contiguous, as on the original stack */
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_44;
  int local_40;
  int local_3c;
  float local_38;
  
  uVar5 = param_1;
  iVar7 = param_1 * 0x20e;
  pfVar1 = (float *)((int)&DAT_01c6ea98 + iVar7);
  MOV4((*(float *)(frame_18 + 12)), *pfVar1);
  MOV4((*(undefined4 *)(frame_18 + 16)), *(undefined4 *)((int)&DAT_01c6ea9c + iVar7));
  MOV4((*(undefined4 *)(frame_18 + 20)), *(undefined4 *)((int)&DAT_01c6eaa0 + iVar7));
  iVar6 = FUN_00464f90(((float *)(frame_18 + 12)),param_1);
  if (iVar6 != 1) {
    MOV4(iVar6, *(int *)((int)&DAT_01c6eb1c + iVar7));
    if (iVar6 == 0) {
      param_1 = 0xffffffff;
      local_44 = -1;
      local_3c = 2;
      local_40 = 2;
    }
    if (iVar6 == 1) {
      param_1 = 0xffffffff;
      local_44 = -1;
      local_40 = iVar6;
      local_3c = iVar6;
    }
    if (iVar6 == 2) {
      param_1 = 0;
      local_44 = 0;
      local_40 = iVar6;
      local_3c = iVar6;
    }
    if (iVar6 == 3) {
      param_1 = 0xffffffff;
      local_44 = -1;
      local_3c = 1;
      local_40 = 2;
    }
    iVar8 = local_3c;
    iVar9 = local_40;
    if (iVar6 == 4) {
      iVar8 = 2;
      param_1 = 0;
      iVar9 = 2;
      local_44 = -1;
      local_3c = 2;
      local_40 = 2;
    }
LAB_0046522d:
    do {
      fVar2 = FILD(local_44);
      if (fVar2 < FILD(local_40)) {
        fVar3 = FILD((int)param_1);
        fVar4 = fVar3;
        local_38 = fVar2;
        do {
          for (; fVar4 < FILD(local_3c); fVar4 = fVar4 - _DAT_00487fd4) {
            if ((((fVar4 == fVar3) || (FILD((iVar8 + -1)) == local_38)) || (local_38 == fVar2)) ||
               (FILD((iVar9 + -1)) == local_38)) {
              (*(float *)(frame_18 + 0)) = *pfVar1 - fVar4 * _DAT_00487fd0;
              MOV4((*(undefined4 *)(frame_18 + 4)), *(undefined4 *)((int)&DAT_01c6ea9c + iVar7));
              (*(float *)(frame_18 + 8)) = *(float *)((int)&DAT_01c6eaa0 + iVar7) - local_38 * _DAT_00487fd0;
              iVar6 = FUN_00464f90(((float *)(frame_18 + 0)),uVar5);
              if (iVar6 == 1) {
                MOV4(*pfVar1, (*(float *)(frame_18 + 0)));
                MOV4(*(undefined4 *)((int)&DAT_01c6ea9c + iVar7), (*(undefined4 *)(frame_18 + 4)));
                MOV4(*(float *)((int)&DAT_01c6eaa0 + iVar7), (*(float *)(frame_18 + 8)));
                goto LAB_0046542e;
              }
            }
          }
          local_38 = local_38 - _DAT_00487fd4;
          fVar4 = fVar3;
        } while (local_38 < FILD(local_40));
      }
      MOV4(iVar6, *(int *)((int)&DAT_01c6eb1c + iVar7));
      if (iVar6 == 0) {
        local_44 = local_44 + -1;
        iVar9 = iVar9 + 1;
        param_1 = param_1 - 1;
        iVar8 = iVar8 + 1;
        local_40 = iVar9;
        local_3c = iVar8;
        if (iVar8 < 8) goto LAB_0046522d;
      }
      if (iVar6 == 1) {
        local_44 = local_44 + -1;
        param_1 = param_1 - 1;
        iVar8 = iVar8 + 1;
        local_3c = iVar8;
        if (iVar8 < 8) goto LAB_0046522d;
      }
      if (iVar6 == 2) {
        iVar9 = iVar9 + 1;
        param_1 = param_1 - 1;
        iVar8 = iVar8 + 1;
        local_40 = iVar9;
        local_3c = iVar8;
        if (iVar8 < 8) goto LAB_0046522d;
      }
      if (iVar6 == 3) {
        local_44 = local_44 + -1;
        iVar9 = iVar9 + 1;
        param_1 = param_1 - 1;
        local_40 = iVar9;
        if (iVar9 < 8) goto LAB_0046522d;
      }
      if (iVar6 != 4) break;
      local_44 = local_44 + -1;
      iVar9 = iVar9 + 1;
      iVar8 = iVar8 + 1;
      local_40 = iVar9;
      local_3c = iVar8;
    } while (iVar9 < 8);
  }
LAB_0046542e:
  MOV4(*(float *)((int)&DAT_01c6ea80 + iVar7), *pfVar1);
  MOV4(*(undefined4 *)((int)&DAT_01c6ea84 + iVar7), *(undefined4 *)((int)&DAT_01c6ea9c + iVar7));
  MOV4(*(undefined4 *)((int)&DAT_01c6ea88 + iVar7), *(undefined4 *)((int)&DAT_01c6eaa0 + iVar7));
  return;
}

#undef DAT_00487fd0
#undef _DAT_00487fd0
#define DAT_00487fd0 GVAR(uint8_t, 0x487FD0)
#define _DAT_00487fd0 GVAR(int, 0x487FD0)
#undef DAT_00487fd4
#undef _DAT_00487fd4
#define DAT_00487fd4 GVAR(uint8_t, 0x487FD4)
#define _DAT_00487fd4 GVAR(int, 0x487FD4)