/* Generated from Ghidra output by tools/g2c2.py; fixed by hand where noted. */
#include <stdint.h>
#include "globals.h"
#include "game.h"
#include "ghidra_compat.h"
#include "x87.h"

#define DAT_00487a78 GVAR(uint8_t, 0x487A78)
#define _DAT_00487a78 GVAR(int, 0x487A78)
#define DAT_00487aac GVAR(uint8_t, 0x487AAC)
#define _DAT_00487aac GVAR(int, 0x487AAC)
#define DAT_00487ab0 GVAR(uint8_t, 0x487AB0)
#define _DAT_00487ab0 GVAR(int, 0x487AB0)
#define DAT_00487ab4 GVAR(uint8_t, 0x487AB4)
#define _DAT_00487ab4 GVAR(int, 0x487AB4)
#define DAT_00487ab8 GVAR(uint8_t, 0x487AB8)
#define _DAT_00487ab8 GVAR(int, 0x487AB8)
#define DAT_00487abc GVAR(uint8_t, 0x487ABC)
#define _DAT_00487abc GVAR(int, 0x487ABC)
#define DAT_00487af0 GVAR(uint8_t, 0x487AF0)
#define _DAT_00487af0 GVAR(int, 0x487AF0)
#define DAT_00487af8 GVAR(uint8_t, 0x487AF8)
#define _DAT_00487af8 GVAR(int, 0x487AF8)
#define DAT_00487b18 GVAR(uint8_t, 0x487B18)
#define _DAT_00487b18 GVAR(int, 0x487B18)
#define DAT_00487b20 GVAR(uint8_t, 0x487B20)
#define _DAT_00487b20 GVAR(int, 0x487B20)
#define DAT_00487b24 GVAR(uint8_t, 0x487B24)
#define _DAT_00487b24 GVAR(int, 0x487B24)
#define DAT_00487b28 GVAR(uint8_t, 0x487B28)
#define _DAT_00487b28 GVAR(int, 0x487B28)
#define DAT_00487b2c GVAR(uint8_t, 0x487B2C)
#define _DAT_00487b2c GVAR(int, 0x487B2C)
#define DAT_00487b58 GVAR(uint8_t, 0x487B58)
#define _DAT_00487b58 GVAR(int, 0x487B58)
#define DAT_00487b8c GVAR(uint8_t, 0x487B8C)
#define _DAT_00487b8c GVAR(int, 0x487B8C)
#define DAT_00487b9c GVAR(uint8_t, 0x487B9C)
#define _DAT_00487b9c GVAR(int, 0x487B9C)
#define DAT_00487ba0 GVAR(uint8_t, 0x487BA0)
#define _DAT_00487ba0 GVAR(int, 0x487BA0)
#define DAT_00487ba8 GVAR(uint8_t, 0x487BA8)
#define _DAT_00487ba8 GVAR(int, 0x487BA8)
#define DAT_00487bb0 GVAR(uint8_t, 0x487BB0)
#define _DAT_00487bb0 GVAR(int, 0x487BB0)
#define DAT_00487bc4 GVAR(uint8_t, 0x487BC4)
#define _DAT_00487bc4 GVAR(int, 0x487BC4)
#define DAT_00487bc8 GVAR(uint8_t, 0x487BC8)
#define _DAT_00487bc8 GVAR(int, 0x487BC8)
#define DAT_00487c90 GVAR(uint8_t, 0x487C90)
#define _DAT_00487c90 GVAR(int, 0x487C90)
#define DAT_00487fc8 GVAR(uint8_t, 0x487FC8)
#define _DAT_00487fc8 GVAR(int, 0x487FC8)
#define DAT_00487fe8 GVAR(uint8_t, 0x487FE8)
#define _DAT_00487fe8 GVAR(int, 0x487FE8)
#define DAT_00487fec GVAR(uint8_t, 0x487FEC)
#define _DAT_00487fec GVAR(int, 0x487FEC)
#define DAT_00487ff0 GVAR(uint8_t, 0x487FF0)
#define _DAT_00487ff0 GVAR(int, 0x487FF0)
#define DAT_00487ff4 GVAR(uint8_t, 0x487FF4)
#define _DAT_00487ff4 GVAR(int, 0x487FF4)
#define DAT_00487ff8 GVAR(uint8_t, 0x487FF8)
#define _DAT_00487ff8 GVAR(int, 0x487FF8)
#define DAT_00487ffc GVAR(uint8_t, 0x487FFC)
#define _DAT_00487ffc GVAR(int, 0x487FFC)
#define DAT_00488000 GVAR(uint8_t, 0x488000)
#define _DAT_00488000 GVAR(int, 0x488000)
#define DAT_00488004 GVAR(uint8_t, 0x488004)
#define _DAT_00488004 GVAR(int, 0x488004)
#define DAT_00488008 GVAR(uint8_t, 0x488008)
#define _DAT_00488008 GVAR(int, 0x488008)
#define DAT_0048800c GVAR(uint8_t, 0x48800C)
#define _DAT_0048800c GVAR(int, 0x48800C)
#define DAT_00488010 GVAR(uint8_t, 0x488010)
#define _DAT_00488010 GVAR(int, 0x488010)
#define DAT_00488014 GVAR(uint8_t, 0x488014)
#define _DAT_00488014 GVAR(int, 0x488014)
#define DAT_00488018 GVAR(uint8_t, 0x488018)
#define _DAT_00488018 GVAR(int, 0x488018)
#define DAT_0048801c GVAR(uint8_t, 0x48801C)
#define _DAT_0048801c GVAR(int, 0x48801C)
#define DAT_00488020 GVAR(uint8_t, 0x488020)
#define _DAT_00488020 GVAR(int, 0x488020)
#define DAT_00488024 GVAR(uint8_t, 0x488024)
#define _DAT_00488024 GVAR(int, 0x488024)
#define DAT_00488028 GVAR(uint8_t, 0x488028)
#define _DAT_00488028 GVAR(int, 0x488028)
#define DAT_0048802c GVAR(uint8_t, 0x48802C)
#define _DAT_0048802c GVAR(int, 0x48802C)
#define DAT_00488030 GVAR(uint8_t, 0x488030)
#define _DAT_00488030 GVAR(int, 0x488030)
#define DAT_00488034 GVAR(uint8_t, 0x488034)
#define _DAT_00488034 GVAR(int, 0x488034)
#define DAT_00488038 GVAR(uint8_t, 0x488038)
#define _DAT_00488038 GVAR(int, 0x488038)
#define DAT_0048803c GVAR(uint8_t, 0x48803C)
#define _DAT_0048803c GVAR(int, 0x48803C)
#define DAT_00488040 GVAR(uint8_t, 0x488040)
#define _DAT_00488040 GVAR(int, 0x488040)
#define DAT_00488048 GVAR(uint8_t, 0x488048)
#define _DAT_00488048 GVAR(int, 0x488048)
#define DAT_0048804c GVAR(uint8_t, 0x48804C)
#define _DAT_0048804c GVAR(int, 0x48804C)
#define DAT_00488050 GVAR(uint8_t, 0x488050)
#define _DAT_00488050 GVAR(int, 0x488050)
#define DAT_00488054 GVAR(uint8_t, 0x488054)
#define _DAT_00488054 GVAR(int, 0x488054)
#define DAT_00488058 GVAR(uint8_t, 0x488058)
#define _DAT_00488058 GVAR(int, 0x488058)
#define DAT_0048805c GVAR(uint8_t, 0x48805C)
#define _DAT_0048805c GVAR(int, 0x48805C)
#define DAT_00488060 GVAR(uint8_t, 0x488060)
#define _DAT_00488060 GVAR(int, 0x488060)
#define DAT_004880ac GVAR(uint8_t, 0x4880AC)
#define _DAT_004880ac GVAR(int, 0x4880AC)
#define DAT_004880b0 GVAR(uint8_t, 0x4880B0)
#define _DAT_004880b0 GVAR(int, 0x4880B0)
#define DAT_0048dd40 GVAR(uint8_t, 0x48DD40)
#define _DAT_0048dd40 GVAR(int, 0x48DD40)
#define DAT_00495260 GVAR(uint8_t, 0x495260)
#define _DAT_00495260 GVAR(int, 0x495260)
#define DAT_00495264 GVAR(uint8_t, 0x495264)
#define _DAT_00495264 GVAR(int, 0x495264)
#define DAT_00495268 GVAR(uint8_t, 0x495268)
#define _DAT_00495268 GVAR(int, 0x495268)
#define DAT_0049526c GVAR(uint8_t, 0x49526C)
#define _DAT_0049526c GVAR(int, 0x49526C)
#define DAT_00495270 GVAR(uint8_t, 0x495270)
#define _DAT_00495270 GVAR(int, 0x495270)
#define DAT_00495272 GVAR(uint8_t, 0x495272)
#define _DAT_00495272 GVAR(int, 0x495272)
#define DAT_00495274 GVAR(uint8_t, 0x495274)
#define _DAT_00495274 GVAR(int, 0x495274)
#define DAT_00495276 GVAR(uint8_t, 0x495276)
#define _DAT_00495276 GVAR(int, 0x495276)
#define DAT_0049b808 GVAR(int, 0x49B808)
#define _DAT_0049b808 GVAR(int, 0x49B808)
#define DAT_0049f0e8 GVAR(int, 0x49F0E8)
#define _DAT_0049f0e8 GVAR(int, 0x49F0E8)
#define DAT_004a2d70 GVAR(int, 0x4A2D70)
#define _DAT_004a2d70 GVAR(int, 0x4A2D70)
#define DAT_004c45f8 GVAR(uint8_t, 0x4C45F8)
#define _DAT_004c45f8 GVAR(int, 0x4C45F8)
#define DAT_004c45fc GVAR(uint8_t, 0x4C45FC)
#define _DAT_004c45fc GVAR(int, 0x4C45FC)
#define DAT_004c4600 GVAR(uint8_t, 0x4C4600)
#define _DAT_004c4600 GVAR(int, 0x4C4600)
#define DAT_004c4800 GVAR(uint8_t, 0x4C4800)
#define _DAT_004c4800 GVAR(int, 0x4C4800)
#define DAT_004c4804 GVAR(uint8_t, 0x4C4804)
#define _DAT_004c4804 GVAR(int, 0x4C4804)
#define DAT_00532088 GVAR(int, 0x532088)
#define _DAT_00532088 GVAR(int, 0x532088)
#define DAT_005320c0 GVAR(uint8_t, 0x5320C0)
#define _DAT_005320c0 GVAR(int, 0x5320C0)
#define DAT_005320c4 GVAR(int, 0x5320C4)
#define _DAT_005320c4 GVAR(int, 0x5320C4)
#define DAT_00532120 GVAR(int, 0x532120)
#define _DAT_00532120 GVAR(int, 0x532120)
#define DAT_005465ac GVAR(char, 0x5465AC)
#define _DAT_005465ac GVAR(int, 0x5465AC)
#define DAT_005465b8 GVAR(uint32_t, 0x5465B8)
#define _DAT_005465b8 GVAR(int, 0x5465B8)
#define DAT_00c89480 GVAR(uint8_t, 0xC89480)
#define _DAT_00c89480 GVAR(int, 0xC89480)
#define DAT_01185f8c GVAR(char, 0x1185F8C)
#define _DAT_01185f8c GVAR(int, 0x1185F8C)
#define DAT_01185f90 GVAR(int, 0x1185F90)
#define _DAT_01185f90 GVAR(int, 0x1185F90)
#define DAT_01185f94 GVAR(int, 0x1185F94)
#define _DAT_01185f94 GVAR(int, 0x1185F94)
#define DAT_01186ba0 GVAR(float, 0x1186BA0)
#define _DAT_01186ba0 GVAR(int, 0x1186BA0)
#define DAT_01186bc0 GVAR(int, 0x1186BC0)
#define _DAT_01186bc0 GVAR(int, 0x1186BC0)
#define DAT_011a9bc0 GVAR(int, 0x11A9BC0)
#define _DAT_011a9bc0 GVAR(int, 0x11A9BC0)
#define DAT_011a9be0 GVAR(int, 0x11A9BE0)
#define _DAT_011a9be0 GVAR(int, 0x11A9BE0)
#define DAT_0129786c GVAR(int, 0x129786C)
#define _DAT_0129786c GVAR(int, 0x129786C)
#define DAT_01297870 GVAR(int, 0x1297870)
#define _DAT_01297870 GVAR(int, 0x1297870)
#define DAT_01b33aac GVAR(int, 0x1B33AAC)
#define _DAT_01b33aac GVAR(int, 0x1B33AAC)
#define DAT_01b33ab0 GVAR(int, 0x1B33AB0)
#define _DAT_01b33ab0 GVAR(int, 0x1B33AB0)
#define DAT_01b33ab4 GVAR(int, 0x1B33AB4)
#define _DAT_01b33ab4 GVAR(int, 0x1B33AB4)
#define DAT_01b358c0 GVAR(int, 0x1B358C0)
#define _DAT_01b358c0 GVAR(int, 0x1B358C0)
#define DAT_01b358e0 GVAR(int, 0x1B358E0)
#define _DAT_01b358e0 GVAR(int, 0x1B358E0)
#define DAT_01b358e4 GVAR(int, 0x1B358E4)
#define _DAT_01b358e4 GVAR(int, 0x1B358E4)
#define DAT_01b47920 GVAR(int, 0x1B47920)
#define _DAT_01b47920 GVAR(int, 0x1B47920)
#define DAT_01b89154 GVAR(int, 0x1B89154)
#define _DAT_01b89154 GVAR(int, 0x1B89154)
#define DAT_01b89dd0 GVAR(float, 0x1B89DD0)
#define _DAT_01b89dd0 GVAR(int, 0x1B89DD0)
#define DAT_01b89dd4 GVAR(int, 0x1B89DD4)
#define _DAT_01b89dd4 GVAR(int, 0x1B89DD4)
#define DAT_01b89dd8 GVAR(int, 0x1B89DD8)
#define _DAT_01b89dd8 GVAR(int, 0x1B89DD8)
#define DAT_01b89de4 GVAR(float, 0x1B89DE4)
#define _DAT_01b89de4 GVAR(int, 0x1B89DE4)
#define DAT_01b89e00 GVAR(int, 0x1B89E00)
#define _DAT_01b89e00 GVAR(int, 0x1B89E00)
#define DAT_01b8ad70 GVAR(int, 0x1B8AD70)
#define _DAT_01b8ad70 GVAR(int, 0x1B8AD70)
#define DAT_01b8ae20 GVAR(int, 0x1B8AE20)
#define _DAT_01b8ae20 GVAR(int, 0x1B8AE20)
#define DAT_01b8ae24 GVAR(int, 0x1B8AE24)
#define _DAT_01b8ae24 GVAR(int, 0x1B8AE24)
#define DAT_01b8ae28 GVAR(int, 0x1B8AE28)
#define _DAT_01b8ae28 GVAR(int, 0x1B8AE28)
#define DAT_01b8ae3a GVAR(int16_t, 0x1B8AE3A)
#define _DAT_01b8ae3a GVAR(int, 0x1B8AE3A)
#define DAT_01b8ae5c GVAR(int, 0x1B8AE5C)
#define _DAT_01b8ae5c GVAR(int, 0x1B8AE5C)
#define DAT_01b8ae60 GVAR(int, 0x1B8AE60)
#define _DAT_01b8ae60 GVAR(int, 0x1B8AE60)
#define DAT_01b8ae70 GVAR(int, 0x1B8AE70)
#define _DAT_01b8ae70 GVAR(int, 0x1B8AE70)
#define DAT_01b8ae84 GVAR(int, 0x1B8AE84)
#define _DAT_01b8ae84 GVAR(int, 0x1B8AE84)
#define DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#define DAT_01bb6e60 GVAR(int, 0x1BB6E60)
#define _DAT_01bb6e60 GVAR(int, 0x1BB6E60)
#define DAT_01bc0264 GVAR(int, 0x1BC0264)
#define _DAT_01bc0264 GVAR(int, 0x1BC0264)
#define DAT_01bc027c GVAR(uint8_t, 0x1BC027C)
#define _DAT_01bc027c GVAR(int, 0x1BC027C)
#define DAT_01bc0284 GVAR(int, 0x1BC0284)
#define _DAT_01bc0284 GVAR(int, 0x1BC0284)
#define DAT_01bc02ec GVAR(uint8_t, 0x1BC02EC)
#define _DAT_01bc02ec GVAR(int, 0x1BC02EC)
#define DAT_01bc0748 GVAR(uint8_t, 0x1BC0748)
#define _DAT_01bc0748 GVAR(int, 0x1BC0748)
#define DAT_01bc07a0 GVAR(int, 0x1BC07A0)
#define _DAT_01bc07a0 GVAR(int, 0x1BC07A0)
#define DAT_01bc17c0 GVAR(int, 0x1BC17C0)
#define _DAT_01bc17c0 GVAR(int, 0x1BC17C0)
#define DAT_01bc1bc8 GVAR(uint32_t, 0x1BC1BC8)
#define _DAT_01bc1bc8 GVAR(int, 0x1BC1BC8)
#define DAT_01bc1be0 GVAR(int, 0x1BC1BE0)
#define _DAT_01bc1be0 GVAR(int, 0x1BC1BE0)
#define DAT_01bc2c18 GVAR(uint32_t, 0x1BC2C18)
#define _DAT_01bc2c18 GVAR(int, 0x1BC2C18)
#define DAT_01bc8480 GVAR(int, 0x1BC8480)
#define _DAT_01bc8480 GVAR(int, 0x1BC8480)
#define DAT_01bc8888 GVAR(uint8_t, 0x1BC8888)
#define _DAT_01bc8888 GVAR(int, 0x1BC8888)
#define DAT_01bc888c GVAR(int, 0x1BC888C)
#define _DAT_01bc888c GVAR(int, 0x1BC888C)
#define DAT_01c088c0 GVAR(int, 0x1C088C0)
#define _DAT_01c088c0 GVAR(int, 0x1C088C0)
#define DAT_01c088c4 GVAR(int, 0x1C088C4)
#define _DAT_01c088c4 GVAR(int, 0x1C088C4)
#define DAT_01c08cd4 GVAR(uint8_t, 0x1C08CD4)
#define _DAT_01c08cd4 GVAR(int, 0x1C08CD4)
#define DAT_01c08ce8 GVAR(uint8_t, 0x1C08CE8)
#define _DAT_01c08ce8 GVAR(int, 0x1C08CE8)
#define DAT_01c08d20 GVAR(int, 0x1C08D20)
#define _DAT_01c08d20 GVAR(int, 0x1C08D20)
#define DAT_01c09d60 GVAR(int, 0x1C09D60)
#define _DAT_01c09d60 GVAR(int, 0x1C09D60)
#define DAT_01c0a16c GVAR(uint32_t, 0x1C0A16C)
#define _DAT_01c0a16c GVAR(int, 0x1C0A16C)
#define DAT_01c0a170 GVAR(uint32_t, 0x1C0A170)
#define _DAT_01c0a170 GVAR(int, 0x1C0A170)
#define DAT_01c0a180 GVAR(int, 0x1C0A180)
#define _DAT_01c0a180 GVAR(int, 0x1C0A180)
#define DAT_01c0a5e0 GVAR(int, 0x1C0A5E0)
#define _DAT_01c0a5e0 GVAR(int, 0x1C0A5E0)
#define DAT_01c0a6c4 GVAR(int, 0x1C0A6C4)
#define _DAT_01c0a6c4 GVAR(int, 0x1C0A6C4)
#define DAT_01c0a6c8 GVAR(int, 0x1C0A6C8)
#define _DAT_01c0a6c8 GVAR(int, 0x1C0A6C8)
#define DAT_01c0ae00 GVAR(int, 0x1C0AE00)
#define _DAT_01c0ae00 GVAR(int, 0x1C0AE00)
#define DAT_01c0ae04 GVAR(int, 0x1C0AE04)
#define _DAT_01c0ae04 GVAR(int, 0x1C0AE04)
#define DAT_01c0ae08 GVAR(int, 0x1C0AE08)
#define _DAT_01c0ae08 GVAR(int, 0x1C0AE08)
#define DAT_01c0ba44 GVAR(int, 0x1C0BA44)
#define _DAT_01c0ba44 GVAR(int, 0x1C0BA44)
#define DAT_01c2bf0c GVAR(int, 0x1C2BF0C)
#define _DAT_01c2bf0c GVAR(int, 0x1C2BF0C)
#define DAT_01c2c2a4 GVAR(int, 0x1C2C2A4)
#define _DAT_01c2c2a4 GVAR(int, 0x1C2C2A4)
#define DAT_01c6c650 GVAR(uint32_t, 0x1C6C650)
#define _DAT_01c6c650 GVAR(int, 0x1C6C650)
#define DAT_01c6e9b2 GVAR(uint8_t, 0x1C6E9B2)
#define _DAT_01c6e9b2 GVAR(int, 0x1C6E9B2)
#define DAT_01c6ea80 GVAR(int, 0x1C6EA80)
#define _DAT_01c6ea80 GVAR(int, 0x1C6EA80)
#define DAT_01c6ea84 GVAR(int, 0x1C6EA84)
#define _DAT_01c6ea84 GVAR(int, 0x1C6EA84)
#define DAT_01c6ea88 GVAR(int, 0x1C6EA88)
#define _DAT_01c6ea88 GVAR(int, 0x1C6EA88)
#define DAT_01c6ead8 GVAR(int, 0x1C6EAD8)
#define _DAT_01c6ead8 GVAR(int, 0x1C6EAD8)
#define DAT_01c6eadc GVAR(int, 0x1C6EADC)
#define _DAT_01c6eadc GVAR(int, 0x1C6EADC)
#define DAT_01c6eae0 GVAR(int, 0x1C6EAE0)
#define _DAT_01c6eae0 GVAR(int, 0x1C6EAE0)
#define DAT_01c6eae4 GVAR(int, 0x1C6EAE4)
#define _DAT_01c6eae4 GVAR(int, 0x1C6EAE4)
#define DAT_01c6eb4c GVAR(int, 0x1C6EB4C)
#define _DAT_01c6eb4c GVAR(int, 0x1C6EB4C)
#define DAT_01c6eb50 GVAR(int, 0x1C6EB50)
#define _DAT_01c6eb50 GVAR(int, 0x1C6EB50)
#define DAT_01c6eb5c GVAR(int, 0x1C6EB5C)
#define _DAT_01c6eb5c GVAR(int, 0x1C6EB5C)
#define DAT_01c6eb88 GVAR(int, 0x1C6EB88)
#define _DAT_01c6eb88 GVAR(int, 0x1C6EB88)
#define DAT_01c6ebc0 GVAR(int, 0x1C6EBC0)
#define _DAT_01c6ebc0 GVAR(int, 0x1C6EBC0)
#define DAT_01c6ec7e GVAR(uint8_t, 0x1C6EC7E)
#define _DAT_01c6ec7e GVAR(int, 0x1C6EC7E)
#define DAT_01c6ec7f GVAR(uint8_t, 0x1C6EC7F)
#define _DAT_01c6ec7f GVAR(int, 0x1C6EC7F)
#define DAT_01c6ec80 GVAR(uint8_t, 0x1C6EC80)
#define _DAT_01c6ec80 GVAR(int, 0x1C6EC80)
#define DAT_01c6ec81 GVAR(uint8_t, 0x1C6EC81)
#define _DAT_01c6ec81 GVAR(int, 0x1C6EC81)
#define DAT_01c6ec89 GVAR(uint8_t, 0x1C6EC89)
#define _DAT_01c6ec89 GVAR(int, 0x1C6EC89)
#define DAT_01c6ec8e GVAR(int, 0x1C6EC8E)
#define _DAT_01c6ec8e GVAR(int, 0x1C6EC8E)
#define DAT_01c6ec92 GVAR(int, 0x1C6EC92)
#define _DAT_01c6ec92 GVAR(int, 0x1C6EC92)
#define DAT_01c6ec96 GVAR(int, 0x1C6EC96)
#define _DAT_01c6ec96 GVAR(int, 0x1C6EC96)
#define DAT_01c6edce GVAR(int, 0x1C6EDCE)
#define _DAT_01c6edce GVAR(int, 0x1C6EDCE)
#define DAT_01d09718 GVAR(int, 0x1D09718)
#define _DAT_01d09718 GVAR(int, 0x1D09718)
#define DAT_01d0971c GVAR(int16_t, 0x1D0971C)
#define _DAT_01d0971c GVAR(int, 0x1D0971C)
#define DAT_01d14420 GVAR(uint8_t, 0x1D14420)
#define _DAT_01d14420 GVAR(int, 0x1D14420)
#define DAT_01d16260 GVAR(int, 0x1D16260)
#define _DAT_01d16260 GVAR(int, 0x1D16260)
#define DAT_01e4ad9c GVAR(uint32_t, 0x1E4AD9C)
#define _DAT_01e4ad9c GVAR(int, 0x1E4AD9C)
#define DAT_020a9c40 GVAR(int, 0x20A9C40)
#define _DAT_020a9c40 GVAR(int, 0x20A9C40)
#define PTR_DAT_0048d818 GVAR(uint8_t *, 0x48D818)
#define PTR_DAT_00494368 GVAR(uint8_t *, 0x494368)
#define PTR_DAT_00495670 GVAR(uint8_t *, 0x495670)
#define g_scriptPC_ GVAR(int16_t *, 0x1B358CC)

#undef FUN_004022a0
#define FUN_004022a0 ((void (__cdecl *)(float *))0x4022A0)
#undef FUN_0040e1e0
#define FUN_0040e1e0 ((void (__cdecl *)(float, float))0x40E1E0)
#undef FUN_0040e5a0
#define FUN_0040e5a0 ((void (__cdecl *)(float, float, byte))0x40E5A0)
#undef FUN_0040eda0
#define FUN_0040eda0 ((undefined4 (__cdecl *)(undefined4 *, undefined4 *))0x40EDA0)
#undef FUN_0041a880
#define FUN_0041a880 ((undefined4 (__cdecl *)(float *, short *, short, float *, float, float))0x41A880)
#undef FUN_0041e910
#define FUN_0041e910 ((void (__cdecl *)(int))0x41E910)
#undef FUN_004302c0
#define FUN_004302c0 ((void (__cdecl *)(float *))0x4302C0)
#undef FUN_004304c0
#define FUN_004304c0 ((void (__cdecl *)(float *))0x4304C0)
#undef FUN_00433370
#define FUN_00433370 ((int (__cdecl *)(float *))0x433370)
#undef FUN_00434780
#define FUN_00434780 ((undefined4 (__cdecl *)(float))0x434780)
#undef FUN_004374c0
#define FUN_004374c0 ((void (__cdecl *)(void))0x4374C0)
#undef FUN_00437830
#define FUN_00437830 ((void (__cdecl *)(void))0x437830)
#undef FUN_00442c50
#define FUN_00442c50 ((void (__cdecl *)(float *, short *, int, float, undefined4))0x442C50)
#undef FUN_00442fb0
#define FUN_00442fb0 ((void (__cdecl *)(float *, short *, int, float, short *))0x442FB0)
#undef FUN_00443af0
#define FUN_00443af0 ((void (__cdecl *)(float *, undefined2 *, float, float, float, int, float))0x443AF0)
#undef FUN_0044b020
#define FUN_0044b020 ((void (__cdecl *)(undefined4 *, short *, int))0x44B020)
#undef FUN_0044b260
#define FUN_0044b260 ((void (__cdecl *)(undefined4 *, short *, int, float))0x44B260)
#undef FUN_00452240
#define FUN_00452240 ((void (__cdecl *)(float *, short *, uint, float))0x452240)
#undef FUN_004558d0
#define FUN_004558d0 ((void (__cdecl *)(float *, int, uint))0x4558D0)
#undef FUN_00455b90
#define FUN_00455b90 ((void (__cdecl *)(void))0x455B90)
#undef FUN_00465b30
#define FUN_00465b30 ((void (__cdecl *)(void))0x465B30)
#undef FUN_00466070
#define FUN_00466070 ((void (__cdecl *)(float *, float, float, float *))0x466070)
#undef FUN_0046b230
#define FUN_0046b230 ((void (__cdecl *)(int *, int, float, int, undefined2))0x46B230)
#undef FUN_0046b310
#define FUN_0046b310 ((undefined1 (__cdecl *)(void))0x46B310)
#undef FUN_0046ef00
#define FUN_0046ef00 ((void (__cdecl *)(int, float *, int))0x46EF00)
#undef FUN_0046efb0
#define FUN_0046efb0 ((void (__cdecl *)(int, float *, int))0x46EFB0)
#undef FUN_0046f0a0
#define FUN_0046f0a0 ((void (__cdecl *)(int, float *, int))0x46F0A0)
#undef FUN_0046f840
#define FUN_0046f840 ((uint (__cdecl *)(float *, float *, ushort *, float, undefined4, uint))0x46F840)
#undef FUN_0047d110
#define FUN_0047d110 ((uint (__cdecl *)(void))0x47D110)
#undef _sprintf
#define _sprintf ((int (__cdecl *)(undefined1 *, char *))0x47CC80)
#undef ang_TurnTowards
#define ang_TurnTowards ((int (__cdecl *)(float *, float *, short *, short, int))0x4332D0)
#undef dbg_DrawText
#define dbg_DrawText ((void (__cdecl *)(void))0x407A40)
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
#undef map_QueryCell
#define map_QueryCell ((undefined4 (__cdecl *)(float *, float *))0x40EB20)
#undef net_StartSlaughtermatch
#define net_StartSlaughtermatch ((void (__cdecl *)(int, int))0x454BA0)
#undef obj_SetAnimation
#define obj_SetAnimation ((void (__cdecl *)(int, int))0x432B30)
#undef snd_PlayAt
#define snd_PlayAt ((uint (__cdecl *)(int, float *))0x45F380)

#undef DAT_00487a78
#undef _DAT_00487a78
#define DAT_00487a78 GVAR(float, 0x487A78)
#define _DAT_00487a78 GVAR(float, 0x487A78)
#undef DAT_005465ac
#undef _DAT_005465ac
#define DAT_005465ac GVAR(uint8_t, 0x5465AC)
#define _DAT_005465ac GVAR(uint8_t, 0x5465AC)
#undef DAT_005465b8
#undef _DAT_005465b8
#define DAT_005465b8 GVAR(int, 0x5465B8)
#define _DAT_005465b8 GVAR(int, 0x5465B8)
#undef DAT_01b33aac
#undef _DAT_01b33aac
#define DAT_01b33aac GVAR(int, 0x1B33AAC)
#define _DAT_01b33aac GVAR(int, 0x1B33AAC)
#undef DAT_01b33ab0
#undef _DAT_01b33ab0
#define DAT_01b33ab0 GVAR(int, 0x1B33AB0)
#define _DAT_01b33ab0 GVAR(int, 0x1B33AB0)
#undef DAT_01b33ab4
#undef _DAT_01b33ab4
#define DAT_01b33ab4 GVAR(int, 0x1B33AB4)
#define _DAT_01b33ab4 GVAR(int, 0x1B33AB4)
#undef DAT_01bc2c18
#undef _DAT_01bc2c18
#define DAT_01bc2c18 GVAR(int, 0x1BC2C18)
#define _DAT_01bc2c18 GVAR(int, 0x1BC2C18)
#undef DAT_01c0a16c
#undef _DAT_01c0a16c
#define DAT_01c0a16c GVAR(int, 0x1C0A16C)
#define _DAT_01c0a16c GVAR(int, 0x1C0A16C)
#undef DAT_01c0a170
#undef _DAT_01c0a170
#define DAT_01c0a170 GVAR(int, 0x1C0A170)
#define _DAT_01c0a170 GVAR(int, 0x1C0A170)
#undef DAT_01c2bf0c
#undef _DAT_01c2bf0c
#define DAT_01c2bf0c GVAR(int, 0x1C2BF0C)
#define _DAT_01c2bf0c GVAR(int, 0x1C2BF0C)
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
#undef DAT_01c6ec8e
#undef _DAT_01c6ec8e
#define DAT_01c6ec8e GVAR(int, 0x1C6EC8E)
#define _DAT_01c6ec8e GVAR(int, 0x1C6EC8E)
#undef DAT_01c6ec92
#undef _DAT_01c6ec92
#define DAT_01c6ec92 GVAR(int, 0x1C6EC92)
#define _DAT_01c6ec92 GVAR(int, 0x1C6EC92)
#undef DAT_01c6ec96
#undef _DAT_01c6ec96
#define DAT_01c6ec96 GVAR(int, 0x1C6EC96)
#define _DAT_01c6ec96 GVAR(int, 0x1C6EC96)
#undef DAT_01e4ad9c
#undef _DAT_01e4ad9c
#define DAT_01e4ad9c GVAR(int, 0x1E4AD9C)
#define _DAT_01e4ad9c GVAR(int, 0x1E4AD9C)
/* 0x42EBA0 lvl_LoadFiles */
/* [sure] %s\%sobj.dta, obl, cam */

void __cdecl lvl_LoadFiles_dc(void)

{
  float fVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  
  _sprintf(&DAT_01d14420,((char *)0x4A2378));
  res_LoadFile(&DAT_01d14420,1,0x1bb7a60);
  DAT_01c0a170 = DAT_01e4ad9c / 0x44;
  _sprintf(&DAT_01d14420,((char *)0x4A2368));
  res_LoadFile(&DAT_01d14420,1,0x1b358e0);
  DAT_01c0a16c = DAT_01e4ad9c / 0x48;
  _sprintf(&DAT_01d14420,((char *)0x4A2358));
  res_LoadFile(&DAT_01d14420,1,0x1bc3c60);
  DAT_01bc2c18 = DAT_01e4ad9c / 0x24;
  _sprintf(&DAT_01d14420,((char *)0x4A2348));
  res_LoadFile(&DAT_01d14420,1,0x1bc88a0);
  _sprintf(&DAT_01d14420,((char *)0x4A2338));
  res_LoadFile(&DAT_01d14420,1,0x1b33cc0);
  DAT_005465b8 = DAT_01e4ad9c / 0x1c;
  FUN_00455b90();
  _sprintf(&DAT_01d14420,((char *)0x4A2328));
  res_LoadFile(&DAT_01d14420,1,0x1b33aa0);
  puVar3 = &DAT_01b33aac;
  puVar5 = &DAT_01c0a5e0;
  for (iVar4 = 0x28; iVar4 != 0; iVar4 = iVar4 + -1) {
    MOV4(*puVar5, *puVar3);
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  puVar3 = &DAT_01b358e0;
  puVar5 = &DAT_01d16260;
  do {
    puVar2 = puVar3 + 0x12;
    MOV4(*puVar5, *puVar3);
    MOV4(puVar5[1], puVar3[1]);
    MOV4(puVar5[2], puVar3[2]);
    puVar3 = puVar2;
    puVar5 = puVar5 + 3;
  } while ((int)puVar2 < 0x1b35d60);
  puVar3 = &DAT_01c6ea84;
  puVar5 = &DAT_01b358e4;
  do {
    puVar2 = puVar5 + 0x12;
    fVar1 = U2F(puVar5[1]) - _DAT_00487a78;
    MOV4(puVar3[-1], puVar5[-1]);
    MOV4(*puVar3, *puVar5);
    puVar3[1] = F2U(fVar1);
    *(undefined2 *)(puVar3 + 0xb) = 0;
    *(undefined2 *)((int)puVar3 + 0x2e) = 0;
    *(undefined2 *)(puVar3 + 0xc) = 0;
    puVar3 = (undefined4 *)((int)puVar3 + 0x20e);
    puVar5 = puVar2;
  } while ((int)puVar2 < 0x1b35b24);
  if (DAT_005465ac == '\0') {
    MOV4(DAT_01c6ea80, DAT_01b33aac);
    MOV4(DAT_01c6ea84, DAT_01b33ab0);
    MOV4(DAT_01c6ea88, DAT_01b33ab4);
    MOV4(DAT_01c6ec8e, DAT_01b33aac);
    MOV4(DAT_01c6ec92, DAT_01b33ab0);
    MOV4(DAT_01c6ec96, DAT_01b33ab4);
  }
  DAT_01c2bf0c = 8;
  return;
}

#undef DAT_00487a78
#undef _DAT_00487a78
#define DAT_00487a78 GVAR(uint8_t, 0x487A78)
#define _DAT_00487a78 GVAR(int, 0x487A78)
#undef DAT_005465ac
#undef _DAT_005465ac
#define DAT_005465ac GVAR(char, 0x5465AC)
#define _DAT_005465ac GVAR(int, 0x5465AC)
#undef DAT_005465b8
#undef _DAT_005465b8
#define DAT_005465b8 GVAR(uint32_t, 0x5465B8)
#define _DAT_005465b8 GVAR(int, 0x5465B8)
#undef DAT_01b33aac
#undef _DAT_01b33aac
#define DAT_01b33aac GVAR(int, 0x1B33AAC)
#define _DAT_01b33aac GVAR(int, 0x1B33AAC)
#undef DAT_01b33ab0
#undef _DAT_01b33ab0
#define DAT_01b33ab0 GVAR(int, 0x1B33AB0)
#define _DAT_01b33ab0 GVAR(int, 0x1B33AB0)
#undef DAT_01b33ab4
#undef _DAT_01b33ab4
#define DAT_01b33ab4 GVAR(int, 0x1B33AB4)
#define _DAT_01b33ab4 GVAR(int, 0x1B33AB4)
#undef DAT_01bc2c18
#undef _DAT_01bc2c18
#define DAT_01bc2c18 GVAR(uint32_t, 0x1BC2C18)
#define _DAT_01bc2c18 GVAR(int, 0x1BC2C18)
#undef DAT_01c0a16c
#undef _DAT_01c0a16c
#define DAT_01c0a16c GVAR(uint32_t, 0x1C0A16C)
#define _DAT_01c0a16c GVAR(int, 0x1C0A16C)
#undef DAT_01c0a170
#undef _DAT_01c0a170
#define DAT_01c0a170 GVAR(uint32_t, 0x1C0A170)
#define _DAT_01c0a170 GVAR(int, 0x1C0A170)
#undef DAT_01c2bf0c
#undef _DAT_01c2bf0c
#define DAT_01c2bf0c GVAR(int, 0x1C2BF0C)
#define _DAT_01c2bf0c GVAR(int, 0x1C2BF0C)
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
#undef DAT_01c6ec8e
#undef _DAT_01c6ec8e
#define DAT_01c6ec8e GVAR(int, 0x1C6EC8E)
#define _DAT_01c6ec8e GVAR(int, 0x1C6EC8E)
#undef DAT_01c6ec92
#undef _DAT_01c6ec92
#define DAT_01c6ec92 GVAR(int, 0x1C6EC92)
#define _DAT_01c6ec92 GVAR(int, 0x1C6EC92)
#undef DAT_01c6ec96
#undef _DAT_01c6ec96
#define DAT_01c6ec96 GVAR(int, 0x1C6EC96)
#define _DAT_01c6ec96 GVAR(int, 0x1C6EC96)
#undef DAT_01e4ad9c
#undef _DAT_01e4ad9c
#define DAT_01e4ad9c GVAR(uint32_t, 0x1E4AD9C)
#define _DAT_01e4ad9c GVAR(int, 0x1E4AD9C)
#undef DAT_00487abc
#undef _DAT_00487abc
#define DAT_00487abc GVAR(float, 0x487ABC)
#define _DAT_00487abc GVAR(float, 0x487ABC)
#undef DAT_00487b20
#undef _DAT_00487b20
#define DAT_00487b20 GVAR(float, 0x487B20)
#define _DAT_00487b20 GVAR(float, 0x487B20)
#undef DAT_00487b24
#undef _DAT_00487b24
#define DAT_00487b24 GVAR(float, 0x487B24)
#define _DAT_00487b24 GVAR(float, 0x487B24)
#undef DAT_00487b28
#undef _DAT_00487b28
#define DAT_00487b28 GVAR(float, 0x487B28)
#define _DAT_00487b28 GVAR(float, 0x487B28)
#undef DAT_00487b2c
#undef _DAT_00487b2c
#define DAT_00487b2c GVAR(float, 0x487B2C)
#define _DAT_00487b2c GVAR(float, 0x487B2C)
#undef DAT_01c0a6c4
#undef _DAT_01c0a6c4
#define DAT_01c0a6c4 GVAR(int, 0x1C0A6C4)
#define _DAT_01c0a6c4 GVAR(int, 0x1C0A6C4)
#undef DAT_01c0a6c8
#undef _DAT_01c0a6c8
#define DAT_01c0a6c8 GVAR(int, 0x1C0A6C8)
#define _DAT_01c0a6c8 GVAR(int, 0x1C0A6C8)
/* 0x434FB0 FUN_00434fb0 */
void __cdecl fn_00434fb0(void)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  bool bVar8;
  float fVar9;
  int iVar10;
  int iVar11;
  float *pfVar12;
  undefined4 *puVar13;
  int iVar14;
  float local_30;
  float local_2c;
  undefined4 *local_28;
  float dz_;
  int *local_20;
  float *local_1c;
  int local_14;
  int local_10;
  
  if (DAT_01c0a6c4 != 0) {
    iVar11 = 0;
    iVar10 = 0;
    DAT_01c0a6c8 = 0;
    if (0 < DAT_01c0a6c4) {
      local_28 = &DAT_01bb6e60;
      puVar13 = &DAT_01b89e00;
      MOV4(iVar14, DAT_01c0a6c4);
      do {
        MOV4(iVar2, (&DAT_01bc1be0)[iVar10]);
        (&DAT_01c09d60)[iVar10] = 0;
        if (*(int *)(*(int *)(iVar2 + 0xc) + 0x170) == 2) {
          MOV4(uVar3, *puVar13);
          MOV4((&DAT_01bc8480)[iVar11], *(int *)(iVar2 + 0xc));
          MOV4((&DAT_01c08d20)[iVar11], uVar3);
          MOV4((&DAT_01bc17c0)[iVar11], iVar10);
          MOV4(uVar3, *local_28);
          MOV4((&DAT_01c0a180)[iVar11], iVar2);
          MOV4((&DAT_01c0ae00)[iVar11 * 3], uVar3);
          MOV4(uVar3, local_28[2]);
          MOV4((&DAT_01c0ae04)[iVar11 * 3], local_28[1]);
          MOV4((&DAT_01c0ae08)[iVar11 * 3], uVar3);
          MOV4(iVar14, DAT_01c0a6c4);
          iVar11 = iVar11 + 1;
          MOV4(DAT_01c0a6c8, iVar11);
          *(float *)(iVar11 * 4 + 0x1c088bc) =
               *(float *)((uint8_t *)&DAT_0048dd40 + (*(int *)(iVar2 + 0x68) + -5) * 0x208) * _DAT_00487b20;
        }
        iVar10 = iVar10 + 1;
        puVar13 = puVar13 + 1;
        local_28 = local_28 + 3;
      } while (iVar10 < iVar14);
    }
    if ((1 < iVar11) && (iVar11 != 1 && -1 < iVar11 + -1)) {
      local_14 = 1;
      local_1c = (float *)&DAT_01c088c0;
      local_20 = &DAT_01bc8480;
      local_10 = 0;
      do {
        MOV4(pfVar4, *(float **)((int)&DAT_01c0a180 + local_10));
        MOV4(iVar10, *local_20);
        MOV4(fVar5, *pfVar4);
        MOV4(fVar1, pfVar4[1]);
        MOV4(fVar6, pfVar4[2]);
        if (local_14 < iVar11) {
          pfVar12 = (float *)((int)&DAT_01c088c4 + local_10);
          iVar14 = local_14;
          do {
            pfVar7 = (float *)(&DAT_01c0a180)[iVar14];
            local_30 = fVar5 - *pfVar7;
            fVar9 = *pfVar12 + *local_1c;
            dz_ = fVar6 - pfVar7[2];
            local_2c = fVar1 - pfVar7[1];
            MOV4(iVar2, (&DAT_01bc8480)[iVar14]);
            if (((uint)F2U(local_30) & 0x80000000) != 0) {
              local_30 = ABS(local_30);
            }
            if (((uint)F2U(local_2c) & 0x80000000) != 0) {
              local_2c = ABS(local_2c);
            }
            if ((F2U(dz_) & 0x80000000) != 0) {
              dz_ = ABS(dz_);
            }
            if (((local_30 < fVar9) && (local_2c < fVar9)) && (dz_ < fVar9)) {
              if (pfVar7[1] <= fVar1) {
                fVar1 = fVar1 - _DAT_00487b28;
                pfVar7[1] = pfVar7[1] - _DAT_00487b24;
              }
              else {
                fVar1 = fVar1 - _DAT_00487b24;
                if (_DAT_00487abc < *(float *)(iVar10 + 0x74)) {
                  *(undefined4 *)(iVar10 + 0x74) = 0;
                }
                pfVar7[1] = pfVar7[1] - _DAT_00487b28;
                if (*(float *)(iVar2 + 0x74) < _DAT_00487abc) {
                  *(undefined4 *)(iVar10 + 0x74) = 0;
                }
              }
              fVar9 = *(float *)(iVar2 + 0x70) - _DAT_00487b2c;
              bVar8 = fVar9 < _DAT_00487abc;
              MOV4(*(float *)(iVar2 + 0x70), fVar9);
              if (bVar8) {
                *(undefined4 *)(iVar2 + 0x70) = 0;
              }
              if (*(float *)(iVar10 + 0x58) < fVar1) {
                MOV4(fVar1, *(float *)(iVar10 + 0x58));
              }
              MOV4(iVar11, DAT_01c0a6c8);
              if (*(float *)(iVar2 + 0x58) < pfVar7[1]) {
                MOV4(pfVar7[1], *(float *)(iVar2 + 0x58));
                MOV4(iVar11, DAT_01c0a6c8);
              }
            }
            iVar14 = iVar14 + 1;
            pfVar12 = pfVar12 + 1;
          } while (iVar14 < iVar11);
        }
        MOV4(pfVar4[1], fVar1);
        MOV4(*pfVar4, fVar5);
        MOV4(pfVar4[2], fVar6);
        local_20 = local_20 + 1;
        local_10 = local_10 + 4;
        local_1c = local_1c + 1;
        bVar8 = local_14 < DAT_01c0a6c8 + -1;
        MOV4(iVar11, DAT_01c0a6c8);
        local_14 = local_14 + 1;
      } while (bVar8);
    }
  }
  return;
}

#undef DAT_00487abc
#undef _DAT_00487abc
#define DAT_00487abc GVAR(uint8_t, 0x487ABC)
#define _DAT_00487abc GVAR(int, 0x487ABC)
#undef DAT_00487b20
#undef _DAT_00487b20
#define DAT_00487b20 GVAR(uint8_t, 0x487B20)
#define _DAT_00487b20 GVAR(int, 0x487B20)
#undef DAT_00487b24
#undef _DAT_00487b24
#define DAT_00487b24 GVAR(uint8_t, 0x487B24)
#define _DAT_00487b24 GVAR(int, 0x487B24)
#undef DAT_00487b28
#undef _DAT_00487b28
#define DAT_00487b28 GVAR(uint8_t, 0x487B28)
#define _DAT_00487b28 GVAR(int, 0x487B28)
#undef DAT_00487b2c
#undef _DAT_00487b2c
#define DAT_00487b2c GVAR(uint8_t, 0x487B2C)
#define _DAT_00487b2c GVAR(int, 0x487B2C)
#undef DAT_01c0a6c4
#undef _DAT_01c0a6c4
#define DAT_01c0a6c4 GVAR(int, 0x1C0A6C4)
#define _DAT_01c0a6c4 GVAR(int, 0x1C0A6C4)
#undef DAT_01c0a6c8
#undef _DAT_01c0a6c8
#define DAT_01c0a6c8 GVAR(int, 0x1C0A6C8)
#define _DAT_01c0a6c8 GVAR(int, 0x1C0A6C8)
/* 0x46B030 FUN_0046b030 */
void __cdecl
fn_0046b030(float *param_1,float *param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  uint8_t frame_8c[100 + 12]; /* local_8c, local_88, local_84, local_80, local_7c, local_78, local_74, local_70, local_6c, local_68, local_64, local_60, local_5c, local_58, local_54, local_50, local_4c, local_48, local_44, local_40, local_3c, local_38, local_34, local_30, local_2c: contiguous, as on the original stack */
  int iVar1;
  undefined4 local_18;
  undefined1 local_8;
  undefined1 local_7;
  
  iVar1 = param_5 * 4;
  (*(float *)(frame_8c + 16)) = param_1[1] + FILD(*(int *)((uint8_t *)&DAT_004c4800 + iVar1));
  (*(float *)(frame_8c + 20)) = param_1[1] - FILD(*(int *)((uint8_t *)&DAT_004c4800 + iVar1));
  (*(float *)(frame_8c + 24)) = param_2[1] - FILD(*(int *)((uint8_t *)&DAT_004c4804 + iVar1));
  (*(float *)(frame_8c + 28)) = param_2[1] + FILD(*(int *)((uint8_t *)&DAT_004c4804 + iVar1));
  MOV4((*(float *)(frame_8c + 0)), *param_1);
  MOV4((*(undefined4 *)(frame_8c + 84)), param_3);
  MOV4((*(undefined4 *)(frame_8c + 88)), param_3);
  MOV4((*(undefined4 *)(frame_8c + 92)), param_4);
  MOV4((*(undefined4 *)(frame_8c + 96)), param_4);
  MOV4((*(float *)(frame_8c + 8)), *param_2);
  MOV4((*(float *)(frame_8c + 32)), param_1[2]);
  MOV4((*(float *)(frame_8c + 40)), param_2[2]);
  local_7 = 4;
  (*(undefined4 *)(frame_8c + 80)) = 0x10888;
  local_8 = 0xe;
  local_18 = 0x30000000;
  (*(undefined4 *)(frame_8c + 48)) = 0x3e020000;
  (*(undefined4 *)(frame_8c + 52)) = 0x3e020000;
  (*(undefined4 *)(frame_8c + 56)) = 0x3ebf0000;
  (*(undefined4 *)(frame_8c + 60)) = 0x3ebf0000;
  (*(undefined4 *)(frame_8c + 64)) = 0x3b000000;
  (*(undefined4 *)(frame_8c + 68)) = 0x3dfc0000;
  (*(undefined4 *)(frame_8c + 72)) = 0x3dfc0000;
  (*(undefined4 *)(frame_8c + 76)) = 0x3b000000;
  MOV4((*(float *)(frame_8c + 4)), (*(float *)(frame_8c + 0)));
  MOV4((*(float *)(frame_8c + 12)), (*(float *)(frame_8c + 8)));
  MOV4((*(float *)(frame_8c + 36)), (*(float *)(frame_8c + 32)));
  MOV4((*(float *)(frame_8c + 44)), (*(float *)(frame_8c + 40)));
  FUN_004022a0(((float *)(frame_8c + 0)));
  (*(float *)(frame_8c + 0)) = *param_1 - FILD(*(int *)((uint8_t *)&DAT_004c4800 + iVar1));
  (*(float *)(frame_8c + 4)) = *param_1 + FILD(*(int *)((uint8_t *)&DAT_004c4800 + iVar1));
  (*(float *)(frame_8c + 8)) = *param_2 + FILD(*(int *)((uint8_t *)&DAT_004c4804 + iVar1));
  (*(float *)(frame_8c + 12)) = *param_2 - FILD(*(int *)((uint8_t *)&DAT_004c4804 + iVar1));
  MOV4((*(float *)(frame_8c + 16)), param_1[1]);
  MOV4((*(float *)(frame_8c + 20)), param_1[1]);
  MOV4((*(float *)(frame_8c + 24)), param_2[1]);
  MOV4((*(float *)(frame_8c + 28)), param_2[1]);
  MOV4((*(float *)(frame_8c + 32)), param_1[2]);
  MOV4((*(float *)(frame_8c + 36)), param_1[2]);
  MOV4((*(float *)(frame_8c + 40)), param_2[2]);
  MOV4((*(float *)(frame_8c + 44)), param_2[2]);
  FUN_004022a0(((float *)(frame_8c + 0)));
  return;
}

#undef DAT_004880ac
#undef _DAT_004880ac
#define DAT_004880ac GVAR(float, 0x4880AC)
#define _DAT_004880ac GVAR(float, 0x4880AC)
#undef DAT_004880b0
#undef _DAT_004880b0
#define DAT_004880b0 GVAR(float, 0x4880B0)
#define _DAT_004880b0 GVAR(float, 0x4880B0)
/* 0x46E6A0 FUN_0046e6a0 */
void __cdecl
fn_0046e6a0(float *param_1,ushort *param_2,float param_3,undefined4 param_4,undefined4 param_5)

{
  uint8_t frame_98[112 + 12]; /* local_98, local_94, local_90, local_8c, local_88, local_84, local_80, local_7c, local_78, local_74, local_70, local_6c, local_68, local_64, local_60, local_5c, local_58, local_54, local_50, local_4c, local_48, local_44, local_40, local_3c, local_38, local_34, local_30, local_2c: contiguous, as on the original stack */
  undefined1 local_8;
  undefined1 local_7;
  
  MOV4((*(float *)(frame_98 + 0)), *param_1);
  MOV4((*(float *)(frame_98 + 4)), param_1[1]);
  MOV4((*(float *)(frame_98 + 8)), param_1[2]);
  vec_MoveByAngles(((float *)(frame_98 + 0)),param_2,param_3);
  (*(float *)(frame_98 + 28)) = param_1[1] - _DAT_004880ac;
  (*(float *)(frame_98 + 32)) = param_1[1] - _DAT_004880b0;
  (*(float *)(frame_98 + 36)) = (*(float *)(frame_98 + 4)) - _DAT_004880b0;
  (*(float *)(frame_98 + 40)) = (*(float *)(frame_98 + 4)) - _DAT_004880ac;
  MOV4((*(float *)(frame_98 + 16)), *param_1);
  MOV4((*(float *)(frame_98 + 12)), *param_1);
  MOV4((*(undefined4 *)(frame_98 + 100)), param_5);
  MOV4((*(undefined4 *)(frame_98 + 96)), param_5);
  MOV4((*(float *)(frame_98 + 44)), param_1[2]);
  MOV4((*(float *)(frame_98 + 48)), param_1[2]);
  MOV4((*(undefined4 *)(frame_98 + 108)), param_4);
  MOV4((*(undefined4 *)(frame_98 + 104)), param_4);
  MOV4((*(float *)(frame_98 + 52)), (*(float *)(frame_98 + 8)));
  (*(undefined4 *)(frame_98 + 60)) = 0x3b000000;
  MOV4((*(float *)(frame_98 + 56)), (*(float *)(frame_98 + 8)));
  (*(undefined4 *)(frame_98 + 64)) = 0x3d840000;
  local_7 = 4;
  (*(undefined4 *)(frame_98 + 92)) = 0x10888;
  local_8 = 0x1e;
  (*(undefined4 *)(frame_98 + 68)) = 0x3d840000;
  (*(undefined4 *)(frame_98 + 72)) = 0x3b000000;
  (*(undefined4 *)(frame_98 + 76)) = 0x3f408000;
  (*(undefined4 *)(frame_98 + 80)) = 0x3f408000;
  (*(undefined4 *)(frame_98 + 84)) = 0x3f7f8000;
  (*(undefined4 *)(frame_98 + 88)) = 0x3f7f8000;
  MOV4((*(float *)(frame_98 + 20)), (*(float *)(frame_98 + 0)));
  MOV4((*(float *)(frame_98 + 24)), (*(float *)(frame_98 + 0)));
  FUN_004022a0(((float *)(frame_98 + 12)));
  (*(float *)(frame_98 + 12)) = *param_1 - _DAT_004880b0;
  (*(float *)(frame_98 + 16)) = *param_1 - _DAT_004880ac;
  (*(float *)(frame_98 + 20)) = (*(float *)(frame_98 + 0)) - _DAT_004880ac;
  (*(float *)(frame_98 + 24)) = (*(float *)(frame_98 + 0)) - _DAT_004880b0;
  MOV4((*(float *)(frame_98 + 28)), param_1[1]);
  MOV4((*(float *)(frame_98 + 44)), param_1[2]);
  MOV4((*(float *)(frame_98 + 36)), (*(float *)(frame_98 + 4)));
  MOV4((*(float *)(frame_98 + 40)), (*(float *)(frame_98 + 4)));
  MOV4((*(float *)(frame_98 + 52)), (*(float *)(frame_98 + 8)));
  MOV4((*(float *)(frame_98 + 56)), (*(float *)(frame_98 + 8)));
  MOV4((*(float *)(frame_98 + 32)), (*(float *)(frame_98 + 28)));
  MOV4((*(float *)(frame_98 + 48)), (*(float *)(frame_98 + 44)));
  FUN_004022a0(((float *)(frame_98 + 12)));
  FUN_0040e5a0(*param_1,param_1[2],1);
  return;
}

#undef DAT_004880ac
#undef _DAT_004880ac
#define DAT_004880ac GVAR(uint8_t, 0x4880AC)
#define _DAT_004880ac GVAR(int, 0x4880AC)
#undef DAT_004880b0
#undef _DAT_004880b0
#define DAT_004880b0 GVAR(uint8_t, 0x4880B0)
#define _DAT_004880b0 GVAR(int, 0x4880B0)
#undef DAT_00487abc
#undef _DAT_00487abc
#define DAT_00487abc GVAR(float, 0x487ABC)
#define _DAT_00487abc GVAR(float, 0x487ABC)
#undef DAT_00487af0
#undef _DAT_00487af0
#define DAT_00487af0 GVAR(float, 0x487AF0)
#define _DAT_00487af0 GVAR(float, 0x487AF0)
#undef DAT_00487b20
#undef _DAT_00487b20
#define DAT_00487b20 GVAR(float, 0x487B20)
#define _DAT_00487b20 GVAR(float, 0x487B20)
#undef DAT_01b358c0
#undef _DAT_01b358c0
#define DAT_01b358c0 GVAR(int, 0x1B358C0)
#define _DAT_01b358c0 GVAR(int, 0x1B358C0)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(float *, 0x1B89154)
#define _DAT_01b89154 GVAR(float *, 0x1B89154)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01bc027c
#undef _DAT_01bc027c
#define DAT_01bc027c GVAR(float, 0x1BC027C)
#define _DAT_01bc027c GVAR(float, 0x1BC027C)
#undef DAT_01bc8888
#undef _DAT_01bc8888
#define DAT_01bc8888 GVAR(int, 0x1BC8888)
#define _DAT_01bc8888 GVAR(int, 0x1BC8888)
/* 0x4372B0 FUN_004372b0 */
void __cdecl fn_004372b0(void)

{
  uint8_t frame_c[12 + 12]; /* local_c, local_8, local_4: contiguous, as on the original stack */
  float fVar1;
  float fVar2;
  uint uVar3;
  
  MOV4((*(float *)(frame_c + 0)), *DAT_01b89154);
  (*(float *)(frame_c + 4)) = 30000.0;
  MOV4((*(float *)(frame_c + 8)), DAT_01b89154[2]);
  map_QueryCell(((float *)(frame_c + 0)),((float *)(frame_c + 0)));
  MOV4(GVAR(float, 0x1BC8888), (*(float *)(frame_c + 4)));
  _DAT_01bc027c = (*(float *)(frame_c + 4)) - DAT_01b89154[1];
  fVar1 = *(float *)(DAT_01bb6e44 + 0x10) - DAT_01b89154[1];
  if (*(int *)(DAT_01bb6e44 + 0x1a8) == 0) {
    if (fVar1 < _DAT_00487abc) {
      if (*(float *)(DAT_01bb6e44 + 0x74) <= _DAT_00487abc) {
        if (fVar1 < -((*(float *)(DAT_01bb6e44 + 0x74) - _DAT_00487af0) *
                     *(float *)(DAT_01bb6e44 + 0x74) * _DAT_00487b20)) {
          uVar3 = rng_Next();
          *(uint *)(DAT_01bb6e44 + 0x1a8) = (uVar3 & 1) + 2;
        }
      }
      else {
        uVar3 = rng_Next();
        *(uint *)(DAT_01bb6e44 + 0x1a8) = (uVar3 & 1) + 2;
      }
    }
    else if (_DAT_00487abc < *(float *)(DAT_01bb6e44 + 0x74)) {
      fVar2 = fVar1;
      if (_DAT_00487abc < *(float *)(DAT_01bb6e44 + 0x80)) {
        fVar2 = *(float *)(DAT_01bb6e44 + 0x74) * _DAT_00487b20 *
                (*(float *)(DAT_01bb6e44 + 0x74) / *(float *)(DAT_01bb6e44 + 0x80) - _DAT_00487af0);
      }
      if (fVar1 < fVar2) {
        *(undefined4 *)(DAT_01bb6e44 + 0x1a8) = 1;
      }
    }
  }
  if (*(int *)(DAT_01bb6e44 + 0x1a8) == 0) {
    *(float *)(DAT_01bb6e44 + 0x74) =
         *(float *)(DAT_01b358c0 + 0x134) + *(float *)(DAT_01bb6e44 + 0x74);
    if (*(float *)(DAT_01bb6e44 + 0x68) < *(float *)(DAT_01bb6e44 + 0x74)) {
      MOV4(*(undefined4 *)(DAT_01bb6e44 + 0x74), *(undefined4 *)(DAT_01bb6e44 + 0x68));
    }
  }
  else {
    *(int *)(DAT_01bb6e44 + 0x1a8) = *(int *)(DAT_01bb6e44 + 0x1a8) + -1;
    *(float *)(DAT_01bb6e44 + 0x74) =
         *(float *)(DAT_01bb6e44 + 0x74) - *(float *)(DAT_01bb6e44 + 0x80);
    if (*(float *)(DAT_01bb6e44 + 0x74) < -*(float *)(DAT_01bb6e44 + 0x68)) {
      *(float *)(DAT_01bb6e44 + 0x74) = -*(float *)(DAT_01bb6e44 + 0x68);
    }
  }
  DAT_01b89154[1] = *(float *)(DAT_01bb6e44 + 0x74) + DAT_01b89154[1];
  if (*(float *)(DAT_01bb6e44 + 0x68) < *(float *)(DAT_01bb6e44 + 0x74)) {
    MOV4(*(undefined4 *)(DAT_01bb6e44 + 0x74), *(undefined4 *)(DAT_01bb6e44 + 0x68));
  }
  if (_DAT_01bc027c < _DAT_00487abc) {
    MOV4(DAT_01b89154[1], GVAR(float, 0x1BC8888));
    *(undefined4 *)(DAT_01bb6e44 + 0x74) = 0;
  }
  return;
}

#undef DAT_00487abc
#undef _DAT_00487abc
#define DAT_00487abc GVAR(uint8_t, 0x487ABC)
#define _DAT_00487abc GVAR(int, 0x487ABC)
#undef DAT_00487af0
#undef _DAT_00487af0
#define DAT_00487af0 GVAR(uint8_t, 0x487AF0)
#define _DAT_00487af0 GVAR(int, 0x487AF0)
#undef DAT_00487b20
#undef _DAT_00487b20
#define DAT_00487b20 GVAR(uint8_t, 0x487B20)
#define _DAT_00487b20 GVAR(int, 0x487B20)
#undef DAT_01b358c0
#undef _DAT_01b358c0
#define DAT_01b358c0 GVAR(int, 0x1B358C0)
#define _DAT_01b358c0 GVAR(int, 0x1B358C0)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(int, 0x1B89154)
#define _DAT_01b89154 GVAR(int, 0x1B89154)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01bc027c
#undef _DAT_01bc027c
#define DAT_01bc027c GVAR(uint8_t, 0x1BC027C)
#define _DAT_01bc027c GVAR(int, 0x1BC027C)
#undef DAT_01bc8888
#undef _DAT_01bc8888
#define DAT_01bc8888 GVAR(uint8_t, 0x1BC8888)
#define _DAT_01bc8888 GVAR(int, 0x1BC8888)
#undef DAT_00487abc
#undef _DAT_00487abc
#define DAT_00487abc GVAR(float, 0x487ABC)
#define _DAT_00487abc GVAR(float, 0x487ABC)
#undef DAT_00487af0
#undef _DAT_00487af0
#define DAT_00487af0 GVAR(float, 0x487AF0)
#define _DAT_00487af0 GVAR(float, 0x487AF0)
#undef DAT_00487b20
#undef _DAT_00487b20
#define DAT_00487b20 GVAR(float, 0x487B20)
#define _DAT_00487b20 GVAR(float, 0x487B20)
#undef DAT_00487b58
#undef _DAT_00487b58
#define DAT_00487b58 GVAR(double, 0x487B58)
#define _DAT_00487b58 GVAR(double, 0x487B58)
#undef DAT_00487b8c
#undef _DAT_00487b8c
#define DAT_00487b8c GVAR(float, 0x487B8C)
#define _DAT_00487b8c GVAR(float, 0x487B8C)
#undef DAT_00487b9c
#undef _DAT_00487b9c
#define DAT_00487b9c GVAR(float, 0x487B9C)
#define _DAT_00487b9c GVAR(float, 0x487B9C)
#undef DAT_00487ba0
#undef _DAT_00487ba0
#define DAT_00487ba0 GVAR(double, 0x487BA0)
#define _DAT_00487ba0 GVAR(double, 0x487BA0)
#undef DAT_00487ba8
#undef _DAT_00487ba8
#define DAT_00487ba8 GVAR(double, 0x487BA8)
#define _DAT_00487ba8 GVAR(double, 0x487BA8)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(float *, 0x1B89154)
#define _DAT_01b89154 GVAR(float *, 0x1B89154)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01bc0284
#undef _DAT_01bc0284
#define DAT_01bc0284 GVAR(int, 0x1BC0284)
#define _DAT_01bc0284 GVAR(int, 0x1BC0284)
/* 0x4374C0 FUN_004374c0 */
void __cdecl fn_004374c0(void)

{
  uint8_t frame_14[6 + 12]; /* local_14, local_12, local_10: contiguous, as on the original stack */
  float fVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  float local_c;
  
  bVar2 = false;
  if (DAT_01bc0284 == 0x30) {
    *(undefined4 *)(DAT_01bb6e44 + 0x164) = 1;
  }
  local_c = *DAT_01b89154 - *(float *)(DAT_01bb6e44 + 0xc);
  fVar4 = DAT_01b89154[2] - *(float *)(DAT_01bb6e44 + 0x14);
  fVar4 = fVar4 * fVar4 + local_c * local_c;
  if (*(int *)(DAT_01bb6e44 + 0x164) != 0) {
    vec_AnglesTo(DAT_01b89154,(float *)(DAT_01bb6e44 + 0xc),(undefined2 *)(DAT_01bb6e44 + 0x9c));
    if (((uint)F2U(DAT_01b89154[4]) & 0x400000) == 0) {
      *(float *)(DAT_01bb6e44 + 0x70) =
           *(float *)(DAT_01bb6e44 + 0x78) + *(float *)(DAT_01bb6e44 + 0x70);
      if (*(float *)(DAT_01bb6e44 + 0x70) < *(float *)(DAT_01bb6e44 + 0x6c)) goto LAB_004377aa;
    }
    else {
      fVar1 = *(float *)(DAT_01bb6e44 + 0x78) - _DAT_00487b8c;
      fVar3 = *(float *)(DAT_01bb6e44 + 0x70) * _DAT_00487b20 *
              (*(float *)(DAT_01bb6e44 + 0x70) / fVar1 - _DAT_00487af0);
      if (fVar4 <= fVar3 * fVar3) {
        *(float *)(DAT_01bb6e44 + 0x70) = *(float *)(DAT_01bb6e44 + 0x70) - fVar1;
        if (*(float *)(DAT_01bb6e44 + 0x70) < *(float *)(DAT_01bb6e44 + 0x78)) {
          MOV4(*(undefined4 *)(DAT_01bb6e44 + 0x70), *(undefined4 *)(DAT_01bb6e44 + 0x78));
        }
        goto LAB_004377aa;
      }
      *(float *)(DAT_01bb6e44 + 0x70) =
           *(float *)(DAT_01bb6e44 + 0x70) + *(float *)(DAT_01bb6e44 + 0x78);
      if (*(float *)(DAT_01bb6e44 + 0x70) < *(float *)(DAT_01bb6e44 + 0x6c)) goto LAB_004377aa;
    }
    MOV4(*(undefined4 *)(DAT_01bb6e44 + 0x70), *(undefined4 *)(DAT_01bb6e44 + 0x6c));
LAB_004377aa:
    FUN_0046f840(DAT_01b89154,(float *)(DAT_01bb6e44 + 0xc),(ushort *)(DAT_01bb6e44 + 0x9c),
                 *(float *)(DAT_01bb6e44 + 0x70),0,0x15);
    if (((*DAT_01b89154 == *(float *)(DAT_01bb6e44 + 0xc)) &&
        (ABS(DAT_01b89154[1] - *(float *)(DAT_01bb6e44 + 0x10)) < _DAT_00487ba8)) &&
       (DAT_01b89154[2] == *(float *)(DAT_01bb6e44 + 0x14))) {
      DAT_01b89154[4] = U2F((uint)F2U(DAT_01b89154[4]) | 0x8000000);
      return;
    }
    DAT_01b89154[4] = U2F((uint)F2U(DAT_01b89154[4]) & 0xf7ffffff);
    return;
  }
  MOV4(*(undefined2 *)(DAT_01bb6e44 + 0x9e), *(undefined2 *)((int)DAT_01b89154 + 0x1a));
  if (((uint)F2U(DAT_01b89154[4]) & 0x400000) == 0) {
    bVar2 = true;
  }
  else {
    fVar1 = fVar4;
    if (_DAT_00487abc < *(float *)(DAT_01bb6e44 + 0x78)) {
      fVar1 = *(float *)(DAT_01bb6e44 + 0x70) * _DAT_00487b20 *
              (*(float *)(DAT_01bb6e44 + 0x70) / *(float *)(DAT_01bb6e44 + 0x78) - _DAT_00487af0);
    }
    if ((fVar1 * fVar1 < fVar4) && (_DAT_00487b9c < fVar4)) {
      bVar2 = true;
    }
    if (fVar4 <= _DAT_00487b9c) goto LAB_004375d1;
  }
  FUN_00433370((float *)(DAT_01bb6e44 + 0xc));
LAB_004375d1:
  if (bVar2) {
    *(float *)(DAT_01bb6e44 + 0x70) =
         *(float *)(DAT_01bb6e44 + 0x78) + *(float *)(DAT_01bb6e44 + 0x70);
    if (*(float *)(DAT_01bb6e44 + 0x60) <= *(float *)(DAT_01bb6e44 + 0x70)) {
      MOV4(*(undefined4 *)(DAT_01bb6e44 + 0x70), *(undefined4 *)(DAT_01bb6e44 + 0x60));
    }
  }
  else {
    *(float *)(DAT_01bb6e44 + 0x70) =
         *(float *)(DAT_01bb6e44 + 0x70) - (*(float *)(DAT_01bb6e44 + 0x78) - _DAT_00487b8c);
    if (*(float *)(DAT_01bb6e44 + 0x70) < _DAT_00487abc) {
      *(undefined4 *)(DAT_01bb6e44 + 0x70) = 0;
    }
  }
  (*(ushort *)(frame_14 + 0)) = 0;
  MOV4((*(undefined2 *)(frame_14 + 2)), *(undefined2 *)(DAT_01bb6e44 + 0x9e));
  (*(undefined2 *)(frame_14 + 4)) = 0;
  vec_MoveByAngles(DAT_01b89154,((ushort *)(frame_14 + 0)),*(float *)(DAT_01bb6e44 + 0x70));
  if (((_DAT_00487b58 <= ABS(*DAT_01b89154 - *(float *)(DAT_01bb6e44 + 0xc))) ||
      (_DAT_00487ba0 <= ABS(DAT_01b89154[1] - *(float *)(DAT_01bb6e44 + 0x10)))) ||
     (_DAT_00487b58 <= ABS(DAT_01b89154[2] - *(float *)(DAT_01bb6e44 + 0x14)))) {
    fVar4 = U2F((uint)F2U(DAT_01b89154[4]) & 0xf7ffffff);
  }
  else {
    fVar4 = U2F((uint)F2U(DAT_01b89154[4]) | 0x8000000);
  }
  MOV4(DAT_01b89154[4], fVar4);
  MOV4(*(undefined2 *)((int)DAT_01b89154 + 0x1a), *(undefined2 *)(DAT_01bb6e44 + 0x9e));
  return;
}

#undef DAT_00487abc
#undef _DAT_00487abc
#define DAT_00487abc GVAR(uint8_t, 0x487ABC)
#define _DAT_00487abc GVAR(int, 0x487ABC)
#undef DAT_00487af0
#undef _DAT_00487af0
#define DAT_00487af0 GVAR(uint8_t, 0x487AF0)
#define _DAT_00487af0 GVAR(int, 0x487AF0)
#undef DAT_00487b20
#undef _DAT_00487b20
#define DAT_00487b20 GVAR(uint8_t, 0x487B20)
#define _DAT_00487b20 GVAR(int, 0x487B20)
#undef DAT_00487b58
#undef _DAT_00487b58
#define DAT_00487b58 GVAR(uint8_t, 0x487B58)
#define _DAT_00487b58 GVAR(int, 0x487B58)
#undef DAT_00487b8c
#undef _DAT_00487b8c
#define DAT_00487b8c GVAR(uint8_t, 0x487B8C)
#define _DAT_00487b8c GVAR(int, 0x487B8C)
#undef DAT_00487b9c
#undef _DAT_00487b9c
#define DAT_00487b9c GVAR(uint8_t, 0x487B9C)
#define _DAT_00487b9c GVAR(int, 0x487B9C)
#undef DAT_00487ba0
#undef _DAT_00487ba0
#define DAT_00487ba0 GVAR(uint8_t, 0x487BA0)
#define _DAT_00487ba0 GVAR(int, 0x487BA0)
#undef DAT_00487ba8
#undef _DAT_00487ba8
#define DAT_00487ba8 GVAR(uint8_t, 0x487BA8)
#define _DAT_00487ba8 GVAR(int, 0x487BA8)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(int, 0x1B89154)
#define _DAT_01b89154 GVAR(int, 0x1B89154)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01bc0284
#undef _DAT_01bc0284
#define DAT_01bc0284 GVAR(int, 0x1BC0284)
#define _DAT_01bc0284 GVAR(int, 0x1BC0284)
#undef DAT_00487abc
#undef _DAT_00487abc
#define DAT_00487abc GVAR(float, 0x487ABC)
#define _DAT_00487abc GVAR(float, 0x487ABC)
#undef DAT_00487af0
#undef _DAT_00487af0
#define DAT_00487af0 GVAR(float, 0x487AF0)
#define _DAT_00487af0 GVAR(float, 0x487AF0)
#undef DAT_00487b20
#undef _DAT_00487b20
#define DAT_00487b20 GVAR(float, 0x487B20)
#define _DAT_00487b20 GVAR(float, 0x487B20)
#undef DAT_00487bb0
#undef _DAT_00487bb0
#define DAT_00487bb0 GVAR(float, 0x487BB0)
#define _DAT_00487bb0 GVAR(float, 0x487BB0)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(float *, 0x1B89154)
#define _DAT_01b89154 GVAR(float *, 0x1B89154)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01bc027c
#undef _DAT_01bc027c
#define DAT_01bc027c GVAR(int, 0x1BC027C)
#define _DAT_01bc027c GVAR(int, 0x1BC027C)
#undef DAT_01bc8888
#undef _DAT_01bc8888
#define DAT_01bc8888 GVAR(int, 0x1BC8888)
#define _DAT_01bc8888 GVAR(int, 0x1BC8888)
/* 0x437830 FUN_00437830 */
void __cdecl fn_00437830(void)

{
  uint8_t frame_c[12 + 12]; /* local_c, local_8, local_4: contiguous, as on the original stack */
  float fVar1;
  float fVar2;
  float fVar3;
  
  MOV4((*(float *)(frame_c + 0)), *DAT_01b89154);
  (*(float *)(frame_c + 4)) = 30000.0;
  MOV4(fVar1, *(float *)(DAT_01bb6e44 + 0x80));
  MOV4((*(float *)(frame_c + 8)), DAT_01b89154[2]);
  map_QueryCell(((float *)(frame_c + 0)),((float *)(frame_c + 0)));
  MOV4(GVAR(float, 0x1BC8888), (*(float *)(frame_c + 4)));
  GVAR(float, 0x1BC027C) = (*(float *)(frame_c + 4)) - DAT_01b89154[1];
  fVar2 = ABS(*(float *)(DAT_01bb6e44 + 0x10) - DAT_01b89154[1]);
  if (DAT_01b89154[1] <= *(float *)(DAT_01bb6e44 + 0x10)) {
    if (*(float *)(DAT_01bb6e44 + 0x74) < _DAT_00487abc) {
      *(float *)(DAT_01bb6e44 + 0x74) = fVar1 + *(float *)(DAT_01bb6e44 + 0x74);
      DAT_01b89154[1] = *(float *)(DAT_01bb6e44 + 0x74) + DAT_01b89154[1];
      if ((*(float *)(DAT_01bb6e44 + 0x10) <= DAT_01b89154[1]) &&
         (_DAT_00487abc <= *(float *)(DAT_01bb6e44 + 0x74))) {
        *(undefined4 *)(DAT_01bb6e44 + 0x74) = 0;
        MOV4(DAT_01b89154[1], *(float *)(DAT_01bb6e44 + 0x10));
        return;
      }
    }
    else if ((*(float *)(DAT_01bb6e44 + 0x74) != _DAT_00487abc) || (fVar2 != _DAT_00487abc)) {
      fVar3 = fVar1;
      if (_DAT_00487abc < fVar1) {
        fVar3 = *(float *)(DAT_01bb6e44 + 0x74) * _DAT_00487b20 *
                (*(float *)(DAT_01bb6e44 + 0x74) / fVar1 - _DAT_00487af0);
      }
      if (fVar3 <= fVar2) {
        *(float *)(DAT_01bb6e44 + 0x74) = fVar1 + *(float *)(DAT_01bb6e44 + 0x74);
        if (*(float *)(DAT_01bb6e44 + 0x68) < *(float *)(DAT_01bb6e44 + 0x74)) {
          MOV4(*(undefined4 *)(DAT_01bb6e44 + 0x74), *(undefined4 *)(DAT_01bb6e44 + 0x68));
        }
      }
      else {
        *(float *)(DAT_01bb6e44 + 0x74) = *(float *)(DAT_01bb6e44 + 0x74) - fVar1;
        if (*(float *)(DAT_01bb6e44 + 0x74) < fVar1) {
          MOV4(*(float *)(DAT_01bb6e44 + 0x74), fVar1);
        }
      }
      DAT_01b89154[1] = *(float *)(DAT_01bb6e44 + 0x74) + DAT_01b89154[1];
      if (*(float *)(DAT_01bb6e44 + 0x10) <= DAT_01b89154[1]) goto LAB_00437ae1;
    }
  }
  else {
    if (_DAT_00487abc < *(float *)(DAT_01bb6e44 + 0x74)) {
      *(float *)(DAT_01bb6e44 + 0x74) = fVar1 + *(float *)(DAT_01bb6e44 + 0x74);
      return;
    }
    fVar3 = fVar1;
    if (_DAT_00487abc < fVar1) {
      fVar3 = *(float *)(DAT_01bb6e44 + 0x74) * _DAT_00487bb0 *
              (-(*(float *)(DAT_01bb6e44 + 0x74) / fVar1) - _DAT_00487af0);
    }
    if (fVar3 <= fVar2) {
      *(float *)(DAT_01bb6e44 + 0x74) = *(float *)(DAT_01bb6e44 + 0x74) - fVar1;
      if (*(float *)(DAT_01bb6e44 + 0x74) < -*(float *)(DAT_01bb6e44 + 0x68)) {
        *(float *)(DAT_01bb6e44 + 0x74) = -*(float *)(DAT_01bb6e44 + 0x68);
      }
    }
    else {
      *(float *)(DAT_01bb6e44 + 0x74) = fVar1 + *(float *)(DAT_01bb6e44 + 0x74);
      if (-fVar1 < *(float *)(DAT_01bb6e44 + 0x74)) {
        *(float *)(DAT_01bb6e44 + 0x74) = -fVar1;
      }
    }
    DAT_01b89154[1] = *(float *)(DAT_01bb6e44 + 0x74) + DAT_01b89154[1];
    if (DAT_01b89154[1] <= *(float *)(DAT_01bb6e44 + 0x10)) {
LAB_00437ae1:
      *(undefined4 *)(DAT_01bb6e44 + 0x74) = 0;
      MOV4(DAT_01b89154[1], *(float *)(DAT_01bb6e44 + 0x10));
      return;
    }
  }
  return;
}

#undef DAT_00487abc
#undef _DAT_00487abc
#define DAT_00487abc GVAR(uint8_t, 0x487ABC)
#define _DAT_00487abc GVAR(int, 0x487ABC)
#undef DAT_00487af0
#undef _DAT_00487af0
#define DAT_00487af0 GVAR(uint8_t, 0x487AF0)
#define _DAT_00487af0 GVAR(int, 0x487AF0)
#undef DAT_00487b20
#undef _DAT_00487b20
#define DAT_00487b20 GVAR(uint8_t, 0x487B20)
#define _DAT_00487b20 GVAR(int, 0x487B20)
#undef DAT_00487bb0
#undef _DAT_00487bb0
#define DAT_00487bb0 GVAR(uint8_t, 0x487BB0)
#define _DAT_00487bb0 GVAR(int, 0x487BB0)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(int, 0x1B89154)
#define _DAT_01b89154 GVAR(int, 0x1B89154)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01bc027c
#undef _DAT_01bc027c
#define DAT_01bc027c GVAR(uint8_t, 0x1BC027C)
#define _DAT_01bc027c GVAR(int, 0x1BC027C)
#undef DAT_01bc8888
#undef _DAT_01bc8888
#define DAT_01bc8888 GVAR(uint8_t, 0x1BC8888)
#define _DAT_01bc8888 GVAR(int, 0x1BC8888)
#undef DAT_01b358c0
#undef _DAT_01b358c0
#define DAT_01b358c0 GVAR(int, 0x1B358C0)
#define _DAT_01b358c0 GVAR(int, 0x1B358C0)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(float *, 0x1B89154)
#define _DAT_01b89154 GVAR(float *, 0x1B89154)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
/* 0x4338D0 FUN_004338d0 */
int __cdecl fn_004338d0(int param_1)

{
  uint8_t frame_8[4 + 12]; /* local_8, local_6: contiguous, as on the original stack */
  uint uVar1;
  uint uVar2;
  
  vec_AnglesTo(DAT_01b89154,(float *)&DAT_01b89dd0,((undefined2 *)(frame_8 + 0)));
  uVar1 = (uint)(short)(*(short *)((int)DAT_01b89154 + 0x1a) - (*(short *)(frame_8 + 2)));
  uVar2 = (int)uVar1 >> 0x1f;
  if ((*(int *)(DAT_01b358c0 + 0x140) != 0) && (param_1 != 0)) {
    if (((int)((uVar1 ^ uVar2) - uVar2) <= *(int *)(DAT_01b358c0 + 0x140)) && (param_1 != 2)) {
      MOV4(*(short *)(DAT_01bb6e44 + 0xbe), *(short *)((int)DAT_01b89154 + 0x1a));
      return (int)((uVar1 ^ uVar2) - uVar2);
    }
    MOV4(*(short *)(DAT_01bb6e44 + 0xbe), (*(short *)(frame_8 + 2)));
  }
  return (int)((uVar1 ^ uVar2) - uVar2);
}

#undef DAT_01b358c0
#undef _DAT_01b358c0
#define DAT_01b358c0 GVAR(int, 0x1B358C0)
#define _DAT_01b358c0 GVAR(int, 0x1B358C0)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(int, 0x1B89154)
#define _DAT_01b89154 GVAR(int, 0x1B89154)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_00487aac
#undef _DAT_00487aac
#define DAT_00487aac GVAR(float, 0x487AAC)
#define _DAT_00487aac GVAR(float, 0x487AAC)
#undef DAT_00487ab0
#undef _DAT_00487ab0
#define DAT_00487ab0 GVAR(float, 0x487AB0)
#define _DAT_00487ab0 GVAR(float, 0x487AB0)
#undef DAT_00487ab4
#undef _DAT_00487ab4
#define DAT_00487ab4 GVAR(float, 0x487AB4)
#define _DAT_00487ab4 GVAR(float, 0x487AB4)
#undef DAT_00487ab8
#undef _DAT_00487ab8
#define DAT_00487ab8 GVAR(float, 0x487AB8)
#define _DAT_00487ab8 GVAR(float, 0x487AB8)
/* 0x42FA00 FUN_0042fa00 */
void __cdecl fn_0042fa00(int param_1,int param_2,int param_3)

{
  if (param_3 == 8) {
    *(float *)(param_2 + 0x4c) = *(float *)(param_1 + 4) - _DAT_00487aac;
    MOV4(*(float *)(param_2 + 0x58), *(float *)(param_1 + 4));
    return;
  }
  if ((param_3 != 0x15) && (param_3 != 0x1c)) {
    if (param_3 == 0x2a) {
      *(float *)(param_2 + 0x4c) = *(float *)(param_1 + 4) - _DAT_00487ab4;
      MOV4(*(float *)(param_2 + 0x58), *(float *)(param_1 + 4));
      return;
    }
    if (param_3 == 0x2c) {
      *(float *)(param_2 + 0x4c) = *(float *)(param_1 + 4) - _DAT_00487ab8;
      MOV4(*(undefined4 *)(param_2 + 0x58), *(undefined4 *)(param_1 + 4));
      return;
    }
    if (param_3 == 0x2d) {
      MOV4(*(undefined4 *)(param_2 + 0x4c), *(undefined4 *)(param_1 + 4));
      MOV4(*(undefined4 *)(param_2 + 0x58), *(undefined4 *)(param_1 + 4));
      return;
    }
    if (param_3 == 0x2e) {
      MOV4(*(undefined4 *)(param_2 + 0x4c), *(undefined4 *)(param_1 + 4));
      MOV4(*(undefined4 *)(param_2 + 0x58), *(undefined4 *)(param_1 + 4));
      return;
    }
  }
  *(float *)(param_2 + 0x4c) = *(float *)(param_1 + 4) - _DAT_00487ab0;
  MOV4(*(float *)(param_2 + 0x58), *(float *)(param_1 + 4));
  return;
}

#undef DAT_00487aac
#undef _DAT_00487aac
#define DAT_00487aac GVAR(uint8_t, 0x487AAC)
#define _DAT_00487aac GVAR(int, 0x487AAC)
#undef DAT_00487ab0
#undef _DAT_00487ab0
#define DAT_00487ab0 GVAR(uint8_t, 0x487AB0)
#define _DAT_00487ab0 GVAR(int, 0x487AB0)
#undef DAT_00487ab4
#undef _DAT_00487ab4
#define DAT_00487ab4 GVAR(uint8_t, 0x487AB4)
#define _DAT_00487ab4 GVAR(int, 0x487AB4)
#undef DAT_00487ab8
#undef _DAT_00487ab8
#define DAT_00487ab8 GVAR(uint8_t, 0x487AB8)
#define _DAT_00487ab8 GVAR(int, 0x487AB8)
#undef DAT_00487b18
#undef _DAT_00487b18
#define DAT_00487b18 GVAR(float, 0x487B18)
#define _DAT_00487b18 GVAR(float, 0x487B18)
#undef DAT_01b358c0
#undef _DAT_01b358c0
#define DAT_01b358c0 GVAR(int, 0x1B358C0)
#define _DAT_01b358c0 GVAR(int, 0x1B358C0)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(float *, 0x1B89154)
#define _DAT_01b89154 GVAR(float *, 0x1B89154)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01bc0284
#undef _DAT_01bc0284
#define DAT_01bc0284 GVAR(int, 0x1BC0284)
#define _DAT_01bc0284 GVAR(int, 0x1BC0284)
#undef DAT_01bc02ec
#undef _DAT_01bc02ec
#define DAT_01bc02ec GVAR(float, 0x1BC02EC)
#define _DAT_01bc02ec GVAR(float, 0x1BC02EC)
#undef DAT_01bc0748
#undef _DAT_01bc0748
#define DAT_01bc0748 GVAR(float, 0x1BC0748)
#define _DAT_01bc0748 GVAR(float, 0x1BC0748)
#undef DAT_01c08cd4
#undef _DAT_01c08cd4
#define DAT_01c08cd4 GVAR(float, 0x1C08CD4)
#define _DAT_01c08cd4 GVAR(float, 0x1C08CD4)
#undef DAT_01c08ce8
#undef _DAT_01c08ce8
#define DAT_01c08ce8 GVAR(float, 0x1C08CE8)
#define _DAT_01c08ce8 GVAR(float, 0x1C08CE8)
#undef DAT_01c0ba44
#undef _DAT_01c0ba44
#define DAT_01c0ba44 GVAR(int, 0x1C0BA44)
#define _DAT_01c0ba44 GVAR(int, 0x1C0BA44)
/* 0x439810 FUN_00439810 */
void __cdecl fn_00439810(void)

{
  int iVar1;
  
  DAT_01b89154[4] = U2F((uint)F2U(DAT_01b89154[4]) & 0xfffffbff);
  if ((((_DAT_00487b18 < _DAT_01c08ce8) || (_DAT_00487b18 < _DAT_01bc0748)) || (DAT_01c0ba44 == 0))
     && ((((_DAT_01c08ce8 <= *DAT_01b89154 && (*DAT_01b89154 <= _DAT_01bc02ec)) &&
          ((_DAT_01c08cd4 <= DAT_01b89154[2] && (DAT_01b89154[2] <= _DAT_01bc0748)))) ||
         (DAT_01c0ba44 == 0)))) {
    DAT_01b89154[4] = U2F((uint)F2U(DAT_01b89154[4]) & 0xfffff7ff);
    MOV4(iVar1, *(int *)(DAT_01bb6e44 + 0x15c));
    if (((iVar1 != 0x16) && (iVar1 != 0x15)) && (iVar1 != 0x14)) {
      if (*(int *)(DAT_01b358c0 + 0x200) == 0) {
        if ((((uint)F2U(DAT_01b89154[4]) & 1) != 0) && (iVar1 != 1)) {
          *(undefined4 *)(DAT_01bb6e44 + 0x15c) = 1;
          *(undefined4 *)(DAT_01bb6e44 + 0x150) = 0;
          DAT_01b89154[4] = U2F((uint)F2U(DAT_01b89154[4]) | 0x400);
          *(undefined4 *)(DAT_01bb6e44 + 0x104) = 0xffffffff;
          return;
        }
      }
      else if (*(int *)(DAT_01b358c0 + 0x200) == 1) {
        if (((uint)F2U(DAT_01b89154[4]) & 1) != 0) {
          *(undefined4 *)(DAT_01bb6e44 + 0x15c) = 0;
          DAT_01b89154[4] = U2F((uint)F2U(DAT_01b89154[4]) | 0x400);
          *(undefined4 *)(DAT_01bb6e44 + 0x104) = 0xffffffff;
          return;
        }
      }
      else {
        DAT_01b89154[4] = U2F((uint)F2U(DAT_01b89154[4]) | 0x400);
        if (DAT_01bc0284 != 0x30) {
          *(undefined4 *)(DAT_01bb6e44 + 0x15c) = 0;
        }
      }
    }
  }
  return;
}

#undef DAT_00487b18
#undef _DAT_00487b18
#define DAT_00487b18 GVAR(uint8_t, 0x487B18)
#define _DAT_00487b18 GVAR(int, 0x487B18)
#undef DAT_01b358c0
#undef _DAT_01b358c0
#define DAT_01b358c0 GVAR(int, 0x1B358C0)
#define _DAT_01b358c0 GVAR(int, 0x1B358C0)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(int, 0x1B89154)
#define _DAT_01b89154 GVAR(int, 0x1B89154)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01bc0284
#undef _DAT_01bc0284
#define DAT_01bc0284 GVAR(int, 0x1BC0284)
#define _DAT_01bc0284 GVAR(int, 0x1BC0284)
#undef DAT_01bc02ec
#undef _DAT_01bc02ec
#define DAT_01bc02ec GVAR(uint8_t, 0x1BC02EC)
#define _DAT_01bc02ec GVAR(int, 0x1BC02EC)
#undef DAT_01bc0748
#undef _DAT_01bc0748
#define DAT_01bc0748 GVAR(uint8_t, 0x1BC0748)
#define _DAT_01bc0748 GVAR(int, 0x1BC0748)
#undef DAT_01c08cd4
#undef _DAT_01c08cd4
#define DAT_01c08cd4 GVAR(uint8_t, 0x1C08CD4)
#define _DAT_01c08cd4 GVAR(int, 0x1C08CD4)
#undef DAT_01c08ce8
#undef _DAT_01c08ce8
#define DAT_01c08ce8 GVAR(uint8_t, 0x1C08CE8)
#define _DAT_01c08ce8 GVAR(int, 0x1C08CE8)
#undef DAT_01c0ba44
#undef _DAT_01c0ba44
#define DAT_01c0ba44 GVAR(int, 0x1C0BA44)
#define _DAT_01c0ba44 GVAR(int, 0x1C0BA44)
#undef DAT_01b358c0
#undef _DAT_01b358c0
#define DAT_01b358c0 GVAR(int, 0x1B358C0)
#define _DAT_01b358c0 GVAR(int, 0x1B358C0)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(float *, 0x1B89154)
#define _DAT_01b89154 GVAR(float *, 0x1B89154)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
/* 0x439E30 FUN_00439e30 */
void __cdecl fn_00439e30(undefined4 param_1)

{
  uint8_t frame_8[4 + 12]; /* local_8, local_6: contiguous, as on the original stack */
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  MOV4(*(undefined4 *)(DAT_01bb6e44 + 0x150), param_1);
  *(undefined4 *)(DAT_01bb6e44 + 0x15c) = 0xe;
  *(undefined4 *)(DAT_01bb6e44 + 0x104) = 0xffffffff;
  if ((*(int *)(DAT_01b358c0 + 0x140) != 0) && (*(int *)(DAT_01bb6e44 + 0x154) == 0)) {
    vec_AnglesTo(DAT_01b89154,(float *)&DAT_01b89dd0,((undefined2 *)(frame_8 + 0)));
    uVar1 = (uint)(short)(*(short *)((int)DAT_01b89154 + 0x1a) - (*(short *)(frame_8 + 2)));
    uVar3 = (int)uVar1 >> 0x1f;
    iVar2 = (uVar1 ^ uVar3) - uVar3;
    if (*(int *)(DAT_01b358c0 + 0x140) != 0) {
      if (*(int *)(DAT_01b358c0 + 0x140) < iVar2) {
        MOV4(*(short *)(DAT_01bb6e44 + 0xbe), (*(short *)(frame_8 + 2)));
      }
      else {
        MOV4(*(short *)(DAT_01bb6e44 + 0xbe), *(short *)((int)DAT_01b89154 + 0x1a));
      }
    }
    if ((iVar2 < *(int *)(DAT_01b358c0 + 0x140)) && (*(int *)(DAT_01bb6e44 + 0x158) == 0)) {
      *(undefined4 *)(DAT_01bb6e44 + 0x154) = 1;
    }
  }
  return;
}

#undef DAT_01b358c0
#undef _DAT_01b358c0
#define DAT_01b358c0 GVAR(int, 0x1B358C0)
#define _DAT_01b358c0 GVAR(int, 0x1B358C0)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(int, 0x1B89154)
#define _DAT_01b89154 GVAR(int, 0x1B89154)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01b358c0
#undef _DAT_01b358c0
#define DAT_01b358c0 GVAR(int, 0x1B358C0)
#define _DAT_01b358c0 GVAR(int, 0x1B358C0)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(int, 0x1B89154)
#define _DAT_01b89154 GVAR(int, 0x1B89154)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
/* 0x43B830 FUN_0043b830 */
void __cdecl fn_0043b830(void)

{
  int iVar1;
  
  if (*(int *)(DAT_01b358c0 + 0x144) < (int)*(short *)(DAT_01b89154 + 0x18)) {
    MOV4(*(undefined2 *)(DAT_01b89154 + 0x18), *(undefined2 *)(DAT_01b358c0 + 0x144));
  }
  else if ((int)*(short *)(DAT_01b89154 + 0x18) < *(int *)(DAT_01b358c0 + 0x148)) {
    MOV4(*(undefined2 *)(DAT_01b89154 + 0x18), *(undefined2 *)(DAT_01b358c0 + 0x148));
  }
  MOV4(iVar1, *(int *)(DAT_01b358c0 + 0x14c));
  if (iVar1 != 0) {
    if ((*(byte *)(DAT_01bb6e44 + 0x1a0) & 2) == 0) {
      if (iVar1 < *(short *)(DAT_01b89154 + 0x1a)) {
        MOV4(*(undefined2 *)(DAT_01b89154 + 0x1a), *(undefined2 *)(DAT_01b358c0 + 0x14c));
      }
      else if ((int)*(short *)(DAT_01b89154 + 0x1a) < *(int *)(DAT_01b358c0 + 0x150)) {
        MOV4(*(undefined2 *)(DAT_01b89154 + 0x1a), *(undefined2 *)(DAT_01b358c0 + 0x150));
      }
    }
    else {
      if (iVar1 < *(short *)(DAT_01bb6e44 + 0xa6)) {
        MOV4(*(undefined2 *)(DAT_01bb6e44 + 0xa6), *(undefined2 *)(DAT_01b358c0 + 0x14c));
      }
      else {
        if (*(int *)(DAT_01b358c0 + 0x150) <= (int)*(short *)(DAT_01bb6e44 + 0xa6))
        goto LAB_0043b925;
        MOV4(*(undefined2 *)(DAT_01bb6e44 + 0xa6), *(undefined2 *)(DAT_01b358c0 + 0x150));
      }
      *(short *)(DAT_01b89154 + 0x1a) =
           (&DAT_01b8ae3a)[*(int *)(DAT_01bb6e44 + 0x100) * 0x58] + *(short *)(DAT_01bb6e44 + 0xa6);
    }
  }
LAB_0043b925:
  if ((int)*(short *)(DAT_01b89154 + 0x1c) <= *(int *)(DAT_01b358c0 + 0x154)) {
    if ((int)*(short *)(DAT_01b89154 + 0x1c) < *(int *)(DAT_01b358c0 + 0x158)) {
      MOV4(*(undefined2 *)(DAT_01b89154 + 0x1c), *(undefined2 *)(DAT_01b358c0 + 0x158));
    }
    return;
  }
  MOV4(*(undefined2 *)(DAT_01b89154 + 0x1c), *(undefined2 *)(DAT_01b358c0 + 0x154));
  return;
}

#undef DAT_01b358c0
#undef _DAT_01b358c0
#define DAT_01b358c0 GVAR(int, 0x1B358C0)
#define _DAT_01b358c0 GVAR(int, 0x1B358C0)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(int, 0x1B89154)
#define _DAT_01b89154 GVAR(int, 0x1B89154)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01b358c0
#undef _DAT_01b358c0
#define DAT_01b358c0 GVAR(int, 0x1B358C0)
#define _DAT_01b358c0 GVAR(int, 0x1B358C0)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(float *, 0x1B89154)
#define _DAT_01b89154 GVAR(float *, 0x1B89154)
#undef DAT_01b89dd0
#undef _DAT_01b89dd0
#define DAT_01b89dd0 GVAR(int, 0x1B89DD0)
#define _DAT_01b89dd0 GVAR(int, 0x1B89DD0)
#undef DAT_01b89dd4
#undef _DAT_01b89dd4
#define DAT_01b89dd4 GVAR(int, 0x1B89DD4)
#define _DAT_01b89dd4 GVAR(int, 0x1B89DD4)
#undef DAT_01b89dd8
#undef _DAT_01b89dd8
#define DAT_01b89dd8 GVAR(int, 0x1B89DD8)
#define _DAT_01b89dd8 GVAR(int, 0x1B89DD8)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01bc0264
#undef _DAT_01bc0264
#define DAT_01bc0264 GVAR(int, 0x1BC0264)
#define _DAT_01bc0264 GVAR(int, 0x1BC0264)
#undef DAT_01bc0284
#undef _DAT_01bc0284
#define DAT_01bc0284 GVAR(int, 0x1BC0284)
#define _DAT_01bc0284 GVAR(int, 0x1BC0284)
/* 0x437B10 FUN_00437b10 */
void __cdecl fn_00437b10(void)

{
  uint8_t frame_c[12 + 12]; /* local_c, local_8, local_4: contiguous, as on the original stack */
  uint8_t frame_14[4 + 12]; /* local_14, sStack_12: contiguous, as on the original stack */
  short sVar1;
  float fVar2;
  int iVar3;
  short *psVar4;
  short sVar5;
  float *pfVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  
  if (*(int *)(DAT_01b358c0 + 0x200) == 0) {
    *(undefined4 *)(DAT_01bb6e44 + 0x70) = 0;
  }
  MOV4(pfVar6, DAT_01b89154);
  MOV4((*(float *)(frame_c + 0)), DAT_01b89dd0);
  MOV4((*(undefined4 *)(frame_c + 4)), DAT_01b89dd4);
  MOV4((*(undefined4 *)(frame_c + 8)), DAT_01b89dd8);
  if (((uint)F2U(DAT_01b89154[4]) & 0x800000) == 0) {
    if (*(int *)(DAT_01b358c0 + 0x200) == 0) {
      MOV4(fVar2, DAT_01b89154[0x11]);
      vec_AnglesTo(DAT_01b89154,((float *)(frame_c + 0)),((undefined2 *)(frame_14 + 0)));
      MOV4(sVar1, *(short *)((int)pfVar6 + 0x1a));
      uVar9 = (uint)(short)(sVar1 - (*(short *)(frame_14 + 2)));
      if ((int)((uVar9 ^ (int)uVar9 >> 0x1f) - ((int)uVar9 >> 0x1f)) < (int)F2U(fVar2)) {
        MOV4(*(short *)((int)pfVar6 + 0x1a), (*(short *)(frame_14 + 2)));
      }
      else {
        sVar5 = ((int16_t)(F2U(fVar2) >> 0));
        if ((int)uVar9 < 0) {
          *(short *)((int)pfVar6 + 0x1a) = sVar5 + sVar1;
        }
        else {
          *(short *)((int)pfVar6 + 0x1a) = sVar1 - sVar5;
        }
      }
      uVar9 = (uint)(short)(*(short *)((int)pfVar6 + 0x1a) - (*(short *)(frame_14 + 2)));
      uVar8 = (int)uVar9 >> 0x1f;
      iVar7 = (uVar9 ^ uVar8) - uVar8;
    }
    else if (*(int *)(DAT_01b358c0 + 0x200) == 1) {
      if ((DAT_01bc0284 == 0x1a) || (DAT_01bc0284 == 0x1b)) {
        iVar7 = ang_TurnTowards((float *)((uint32_t *)&DAT_01b8ad70 + DAT_01bc0264 * 0x2c),((float *)(frame_c + 0)),
                                (short *)(DAT_01b89154 + 6),
                                (short)*(undefined4 *)(DAT_01b358c0 + 0x110),(int)F2U(DAT_01b89154[0x11])
                               );
      }
      else {
        iVar7 = ang_TurnTowards(DAT_01b89154,((float *)(frame_c + 0)),(short *)(DAT_01b89154 + 6),
                                (short)*(undefined4 *)(DAT_01b358c0 + 0x110),(int)F2U(DAT_01b89154[0x11])
                               );
      }
    }
    else {
      iVar7 = ang_TurnTowards(DAT_01b89154,((float *)(frame_c + 0)),(short *)(DAT_01b89154 + 6),0,0);
    }
  }
  else {
    *(undefined4 *)(DAT_01bb6e44 + 0x150) = 0;
    iVar7 = CONCAT22((*(short *)(frame_14 + 2)),(*(undefined2 *)(frame_14 + 0)));
  }
  if (*(int *)(DAT_01bb6e44 + 0x150) == 0) {
    psVar4 = (short *)(&PTR_DAT_00494368)
                      [*(int *)(DAT_01b358c0 + 0x1b0 + *(int *)(DAT_01bb6e44 + 0x178) * 4)];
    if (*(int *)(DAT_01bb6e44 + 0x104) == 0) {
      if (DAT_01b89154[10] == *(float *)(DAT_01b358c0 + 0x60)) {
        *(undefined4 *)(DAT_01bb6e44 + 0x194) = 1;
      }
      else {
        uVar9 = rng_Next();
        *(int *)(DAT_01bb6e44 + 0xdc) =
             (int)((longlong)(ulonglong)(uVar9 & 0xffff) % (longlong)(psVar4[3] + 1)) +
             (int)psVar4[2];
        obj_SetAnimation((int)DAT_01b89154,
                         *(int *)(DAT_01b358c0 + 0x60 + *(int *)(DAT_01bb6e44 + 0x178) * 4));
      }
    }
    if (*(int *)(DAT_01bb6e44 + 0x194) != 0) {
      *(undefined4 *)(DAT_01bb6e44 + 0x15c) = 7;
      uVar9 = rng_Next();
      *(int *)(DAT_01bb6e44 + 0x18c) =
           (int)((longlong)(ulonglong)(uVar9 & 0xffff) % (longlong)(psVar4[1] + 1)) + (int)*psVar4;
      uVar9 = rng_Next();
      *(int *)(DAT_01bb6e44 + 0x104) =
           -((int)((longlong)(ulonglong)(uVar9 & 0xffff) % (longlong)(psVar4[7] + 1)) +
            (int)psVar4[6]);
      *(undefined4 *)(DAT_01bb6e44 + 400) = 8;
      if (DAT_01bc0284 == 0xf) {
        iVar7 = 0x19f;
      }
      else if ((DAT_01bc0284 == 0x21) || (DAT_01bc0284 == 0x22)) {
        iVar7 = 0x19e;
      }
      else if (DAT_01bc0284 == 0x29) {
        iVar7 = 0x128;
      }
      else {
        if (DAT_01bc0284 != 0x34) goto LAB_00437e78;
        if (*(int *)(DAT_01bb6e44 + 0x178) == 0) {
          iVar7 = 0x27;
        }
        else {
          iVar7 = 0x164;
        }
      }
      snd_PlayAt(iVar7,DAT_01b89154);
    }
  }
  else {
    *(int *)(DAT_01bb6e44 + 0x150) = *(int *)(DAT_01bb6e44 + 0x150) + -1;
    MOV4(iVar3, *(int *)(DAT_01b358c0 + 0x170 + *(int *)(DAT_01bb6e44 + 0x178) * 4));
    if (iVar7 < iVar3) {
      *(undefined4 *)(DAT_01bb6e44 + 0x150) = 0;
    }
    else {
      if (*(int *)(DAT_01bb6e44 + 0x150) == 0) {
        if (iVar3 * 2 < iVar7) {
          *(undefined4 *)(DAT_01bb6e44 + 0x15c) = 0;
        }
        else {
          *(undefined4 *)(DAT_01bb6e44 + 0x150) = 0;
        }
      }
      if (*(int *)(DAT_01b358c0 + 0x200) == 0) {
        if (DAT_01b89154[10] != *(float *)(DAT_01b358c0 + 0x48)) {
          obj_SetAnimation((int)DAT_01b89154,*(int *)(DAT_01b358c0 + 0x48));
        }
        *(undefined4 *)(DAT_01bb6e44 + 0xdc) = 500;
      }
    }
    *(undefined4 *)(DAT_01bb6e44 + 0x104) = 0xffffffff;
  }
LAB_00437e78:
  if (((uint)F2U(DAT_01b89154[4]) & 0x400) != 0) {
    *(undefined4 *)(DAT_01bb6e44 + 0x15c) = 0;
  }
  if (*(int *)(DAT_01bb6e44 + 0x15c) == 0) {
    DAT_01b89154[4] = U2F((uint)F2U(DAT_01b89154[4]) & 0xbfffffff);
  }
  return;
}

#undef DAT_01b358c0
#undef _DAT_01b358c0
#define DAT_01b358c0 GVAR(int, 0x1B358C0)
#define _DAT_01b358c0 GVAR(int, 0x1B358C0)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(int, 0x1B89154)
#define _DAT_01b89154 GVAR(int, 0x1B89154)
#undef DAT_01b89dd0
#undef _DAT_01b89dd0
#define DAT_01b89dd0 GVAR(float, 0x1B89DD0)
#define _DAT_01b89dd0 GVAR(int, 0x1B89DD0)
#undef DAT_01b89dd4
#undef _DAT_01b89dd4
#define DAT_01b89dd4 GVAR(int, 0x1B89DD4)
#define _DAT_01b89dd4 GVAR(int, 0x1B89DD4)
#undef DAT_01b89dd8
#undef _DAT_01b89dd8
#define DAT_01b89dd8 GVAR(int, 0x1B89DD8)
#define _DAT_01b89dd8 GVAR(int, 0x1B89DD8)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01bc0264
#undef _DAT_01bc0264
#define DAT_01bc0264 GVAR(int, 0x1BC0264)
#define _DAT_01bc0264 GVAR(int, 0x1BC0264)
#undef DAT_01bc0284
#undef _DAT_01bc0284
#define DAT_01bc0284 GVAR(int, 0x1BC0284)
#define _DAT_01bc0284 GVAR(int, 0x1BC0284)
#undef DAT_004a2d70
#undef _DAT_004a2d70
#define DAT_004a2d70 GVAR(int, 0x4A2D70)
#define _DAT_004a2d70 GVAR(int, 0x4A2D70)
#undef DAT_005320c0
#undef _DAT_005320c0
#define DAT_005320c0 GVAR(int, 0x5320C0)
#define _DAT_005320c0 GVAR(int, 0x5320C0)
#undef DAT_005320c4
#undef _DAT_005320c4
#define DAT_005320c4 GVAR(int, 0x5320C4)
#define _DAT_005320c4 GVAR(int, 0x5320C4)
#undef DAT_01185f90
#undef _DAT_01185f90
#define DAT_01185f90 GVAR(int, 0x1185F90)
#define _DAT_01185f90 GVAR(int, 0x1185F90)
#undef DAT_01185f94
#undef _DAT_01185f94
#define DAT_01185f94 GVAR(int, 0x1185F94)
#define _DAT_01185f94 GVAR(int, 0x1185F94)
#undef DAT_01b358c0
#undef _DAT_01b358c0
#define DAT_01b358c0 GVAR(int, 0x1B358C0)
#define _DAT_01b358c0 GVAR(int, 0x1B358C0)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(float *, 0x1B89154)
#define _DAT_01b89154 GVAR(float *, 0x1B89154)
#undef DAT_01b89dd0
#undef _DAT_01b89dd0
#define DAT_01b89dd0 GVAR(int, 0x1B89DD0)
#define _DAT_01b89dd0 GVAR(int, 0x1B89DD0)
#undef DAT_01b89dd8
#undef _DAT_01b89dd8
#define DAT_01b89dd8 GVAR(int, 0x1B89DD8)
#define _DAT_01b89dd8 GVAR(int, 0x1B89DD8)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01bc0264
#undef _DAT_01bc0264
#define DAT_01bc0264 GVAR(int, 0x1BC0264)
#define _DAT_01bc0264 GVAR(int, 0x1BC0264)
#undef DAT_01bc0284
#undef _DAT_01bc0284
#define DAT_01bc0284 GVAR(int, 0x1BC0284)
#define _DAT_01bc0284 GVAR(int, 0x1BC0284)
/* 0x4384A0 FUN_004384a0 */
void __cdecl fn_004384a0(void)

{
  uint8_t frame_c[12 + 12]; /* local_c, local_8, local_4: contiguous, as on the original stack */
  uint8_t frame_14[4 + 12]; /* local_14, local_12: contiguous, as on the original stack */
  short sVar1;
  float fVar2;
  float *pfVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  short *psVar8;
  int iVar9;
  undefined4 local_1c;
  
  MOV4((*(float *)(frame_c + 0)), DAT_01b89dd0);
  (*(float *)(frame_c + 8)) = FCAST(DAT_01b89dd8);
  MOV4((*(float *)(frame_c + 4)), DAT_01b89154[1]);
  if (((uint)F2U(DAT_01b89154[4]) & 0x800000) != 0) {
    *(undefined4 *)(DAT_01bb6e44 + 0x150) = 0;
  }
  MOV4(pfVar3, DAT_01b89154);
  if (*(int *)(DAT_01bb6e44 + 0x150) == 0) {
    psVar8 = (short *)(&PTR_DAT_00495670)
                      [*(int *)(DAT_01b358c0 + 0x1c4 + *(int *)(DAT_01bb6e44 + 0x178) * 4)];
    (*(uint16_t *)((uint8_t *)&local_1c + 0)) = ((int16_t)((uint32_t)(psVar8) >> 0));
    (*(uint16_t *)((uint8_t *)&local_1c + 2)) = (short)((uint)psVar8 >> 0x10);
    if (((uint)F2U(DAT_01b89154[4]) & 0x800000) == 0) {
      MOV4(iVar9, *(int *)(DAT_01b358c0 + 0x184 + *(int *)(DAT_01bb6e44 + 0x178) * 4));
      vec_AnglesTo(DAT_01b89154,((float *)(frame_c + 0)),((undefined2 *)(frame_14 + 0)));
      MOV4(sVar1, *(short *)((int)pfVar3 + 0x1a));
      uVar7 = (uint)(short)(sVar1 - (*(short *)(frame_14 + 2)));
      if ((int)((uVar7 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f)) < iVar9) {
        MOV4(*(short *)((int)pfVar3 + 0x1a), (*(short *)(frame_14 + 2)));
      }
      else {
        sVar4 = (short)iVar9;
        if ((int)uVar7 < 0) {
          *(short *)((int)pfVar3 + 0x1a) = sVar4 + sVar1;
        }
        else {
          *(short *)((int)pfVar3 + 0x1a) = sVar1 - sVar4;
        }
      }
      psVar8 = (short *)CONCAT22((*(uint16_t *)((uint8_t *)&local_1c + 2)),(undefined2)local_1c);
    }
    if (*(int *)(DAT_01bb6e44 + 0x104) == 0) {
      *(undefined4 *)(DAT_01bb6e44 + 0x70) = 0;
      obj_SetAnimation((int)DAT_01b89154,
                       *(int *)(DAT_01b358c0 + 0x9c + *(int *)(DAT_01bb6e44 + 0x178) * 4));
      *(undefined4 *)(DAT_01bb6e44 + 0xdc) = 100;
      *(undefined4 *)(DAT_01bb6e44 + 0x188) = 0;
      *(int *)(DAT_01bb6e44 + 0xf0) = (int)*psVar8;
    }
    if (*(int *)(DAT_01bb6e44 + 0xf0) == 0) {
      local_1c = 0;
      do {
        MOV4(pfVar3, DAT_01b89154);
        iVar9 = psVar8[*(int *)(DAT_01bb6e44 + 0x188) + 1] * 0x18;
        MOV4((*(float *)(frame_c + 0)), *(float *)((uint8_t *)&DAT_00495260 + iVar9));
        MOV4((*(float *)(frame_c + 4)), *(float *)((uint8_t *)&DAT_00495264 + iVar9));
        MOV4((*(float *)(frame_c + 8)), *(float *)((uint8_t *)&DAT_00495268 + iVar9));
        vec_RotateXYZ(((float *)(frame_c + 0)),CONCAT22((short)((uint)DAT_01b89154 >> 0x10),
                                        *(undefined2 *)(DAT_01b89154 + 6)),
                      CONCAT22((short)((uint)(*(float *)(frame_c + 8)) >> 0x10),
                               *(undefined2 *)((int)DAT_01b89154 + 0x1a)),
                      CONCAT22((short)((uint)(*(float *)(frame_c + 4)) >> 0x10),*(undefined2 *)(DAT_01b89154 + 7)));
        (*(float *)(frame_c + 0)) = *pfVar3 + (*(float *)(frame_c + 0));
        (*(float *)(frame_c + 4)) = pfVar3[1] + (*(float *)(frame_c + 4));
        (*(float *)(frame_c + 8)) = pfVar3[2] + (*(float *)(frame_c + 8));
        if (*(short *)((uint8_t *)&DAT_00495274 + iVar9) != 1) {
          DAT_01185f90 = (int)*(short *)((uint8_t *)&DAT_00495276 + iVar9);
        }
        DAT_01185f94 = 1;
        MOV4(sVar1, *(short *)((uint8_t *)&DAT_00495270 + iVar9));
        sVar4 = sVar1;
        if (((DAT_004a2d70 < 2) && (sVar4 = sVar1 >> 1, DAT_004a2d70 == 0)) && (DAT_01bc0284 == 6))
        {
          sVar4 = sVar1 >> 2;
        }
        if (sVar4 < 1) {
          sVar4 = 1;
        }
        FUN_0046b230((int *)((float *)(frame_c + 0)),(int)*(short *)((uint8_t *)&DAT_00495272 + iVar9),
                     *(float *)((uint8_t *)&DAT_0049526c + iVar9),DAT_01bc0264,sVar4);
        if (*(short *)((uint8_t *)&DAT_00495274 + iVar9) == 1) {
          FUN_0041e910((int)((float *)(frame_c + 0)));
          DAT_005320c4 = (int)*(short *)((uint8_t *)&DAT_00495272 + iVar9);
          _DAT_005320c0 = 0x3f400000;
          snd_PlayAt((int)*(short *)((uint8_t *)&DAT_00495276 + iVar9),((float *)(frame_c + 0)));
        }
        *(int *)(DAT_01bb6e44 + 0x188) = *(int *)(DAT_01bb6e44 + 0x188) + 2;
        MOV4(sVar1, psVar8[*(int *)(DAT_01bb6e44 + 0x188)]);
        if (sVar1 == -1) {
          *(undefined4 *)(DAT_01bb6e44 + 0xf0) = 30000;
LAB_00438873:
          local_1c = 2000;
        }
        else if (sVar1 != 0) {
          *(int *)(DAT_01bb6e44 + 0xf0) = (int)sVar1;
          goto LAB_00438873;
        }
        local_1c = local_1c + 1;
      } while (local_1c < 6);
    }
    if (*(int *)(DAT_01bb6e44 + 0x194) != 0) {
      *(undefined4 *)(DAT_01bb6e44 + 0x15c) = 0;
    }
  }
  else {
    *(int *)(DAT_01bb6e44 + 0x150) = *(int *)(DAT_01bb6e44 + 0x150) + -1;
    MOV4(pfVar3, DAT_01b89154);
    MOV4(fVar2, DAT_01b89154[0x11]);
    vec_AnglesTo(DAT_01b89154,((float *)(frame_c + 0)),(undefined2 *)&local_1c);
    MOV4(sVar1, *(short *)((int)pfVar3 + 0x1a));
    uVar7 = (uint)(short)(sVar1 - (*(uint16_t *)((uint8_t *)&local_1c + 2)));
    if ((int)((uVar7 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f)) < (int)F2U(fVar2)) {
      MOV4(*(short *)((int)pfVar3 + 0x1a), (*(uint16_t *)((uint8_t *)&local_1c + 2)));
    }
    else {
      sVar4 = ((int16_t)(F2U(fVar2) >> 0));
      if ((int)uVar7 < 0) {
        *(short *)((int)pfVar3 + 0x1a) = sVar4 + sVar1;
      }
      else {
        *(short *)((int)pfVar3 + 0x1a) = sVar1 - sVar4;
      }
    }
    uVar7 = (uint)(short)(*(short *)((int)pfVar3 + 0x1a) - (*(uint16_t *)((uint8_t *)&local_1c + 2)));
    uVar6 = (int)uVar7 >> 0x1f;
    iVar5 = (uVar7 ^ uVar6) - uVar6;
    MOV4(iVar9, *(int *)(DAT_01b358c0 + 400 + *(int *)(DAT_01bb6e44 + 0x178) * 4));
    if (iVar5 < iVar9) {
      *(undefined4 *)(DAT_01bb6e44 + 0x150) = 0;
      *(undefined4 *)(DAT_01bb6e44 + 0x104) = 0xffffffff;
    }
    else {
      if (*(int *)(DAT_01b358c0 + 0x184 + *(int *)(DAT_01bb6e44 + 0x178) * 4) == 0) {
        if (iVar9 + 2000 < iVar5) {
          *(undefined4 *)(DAT_01bb6e44 + 0x15c) = 0;
        }
        else {
          *(undefined4 *)(DAT_01bb6e44 + 0x150) = 0;
        }
      }
      if (DAT_01b89154[10] != *(float *)(DAT_01b358c0 + 0x48)) {
        obj_SetAnimation((int)DAT_01b89154,*(int *)(DAT_01b358c0 + 0x48));
      }
      *(undefined4 *)(DAT_01bb6e44 + 0xdc) = 600;
      *(undefined4 *)(DAT_01bb6e44 + 0x104) = 0xffffffff;
    }
  }
  if (*(int *)(DAT_01bb6e44 + 0x15c) == 0) {
    DAT_01b89154[4] = U2F((uint)F2U(DAT_01b89154[4]) & 0xbfffffff);
  }
  return;
}

#undef DAT_004a2d70
#undef _DAT_004a2d70
#define DAT_004a2d70 GVAR(int, 0x4A2D70)
#define _DAT_004a2d70 GVAR(int, 0x4A2D70)
#undef DAT_005320c0
#undef _DAT_005320c0
#define DAT_005320c0 GVAR(uint8_t, 0x5320C0)
#define _DAT_005320c0 GVAR(int, 0x5320C0)
#undef DAT_005320c4
#undef _DAT_005320c4
#define DAT_005320c4 GVAR(int, 0x5320C4)
#define _DAT_005320c4 GVAR(int, 0x5320C4)
#undef DAT_01185f90
#undef _DAT_01185f90
#define DAT_01185f90 GVAR(int, 0x1185F90)
#define _DAT_01185f90 GVAR(int, 0x1185F90)
#undef DAT_01185f94
#undef _DAT_01185f94
#define DAT_01185f94 GVAR(int, 0x1185F94)
#define _DAT_01185f94 GVAR(int, 0x1185F94)
#undef DAT_01b358c0
#undef _DAT_01b358c0
#define DAT_01b358c0 GVAR(int, 0x1B358C0)
#define _DAT_01b358c0 GVAR(int, 0x1B358C0)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(int, 0x1B89154)
#define _DAT_01b89154 GVAR(int, 0x1B89154)
#undef DAT_01b89dd0
#undef _DAT_01b89dd0
#define DAT_01b89dd0 GVAR(float, 0x1B89DD0)
#define _DAT_01b89dd0 GVAR(int, 0x1B89DD0)
#undef DAT_01b89dd8
#undef _DAT_01b89dd8
#define DAT_01b89dd8 GVAR(int, 0x1B89DD8)
#define _DAT_01b89dd8 GVAR(int, 0x1B89DD8)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01bc0264
#undef _DAT_01bc0264
#define DAT_01bc0264 GVAR(int, 0x1BC0264)
#define _DAT_01bc0264 GVAR(int, 0x1BC0264)
#undef DAT_01bc0284
#undef _DAT_01bc0284
#define DAT_01bc0284 GVAR(int, 0x1BC0284)
#define _DAT_01bc0284 GVAR(int, 0x1BC0284)
#undef DAT_01b358c0
#undef _DAT_01b358c0
#define DAT_01b358c0 GVAR(int, 0x1B358C0)
#define _DAT_01b358c0 GVAR(int, 0x1B358C0)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(float *, 0x1B89154)
#define _DAT_01b89154 GVAR(float *, 0x1B89154)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01bc0264
#undef _DAT_01bc0264
#define DAT_01bc0264 GVAR(int, 0x1BC0264)
#define _DAT_01bc0264 GVAR(int, 0x1BC0264)
#undef DAT_01bc0284
#undef _DAT_01bc0284
#define DAT_01bc0284 GVAR(int, 0x1BC0284)
#define _DAT_01bc0284 GVAR(int, 0x1BC0284)
/* 0x438A90 FUN_00438a90 */
void __cdecl fn_00438a90(void)

{
  uint8_t frame_8[4 + 12]; /* local_8, local_6: contiguous, as on the original stack */
  short sVar1;
  float fVar2;
  float *pfVar3;
  short sVar4;
  uint uVar5;
  uint uVar6;
  
  if (*(int *)(DAT_01bb6e44 + 0x150) == 0) {
    *(undefined4 *)(DAT_01bb6e44 + 0x15c) = 0;
  }
  else {
    *(int *)(DAT_01bb6e44 + 0x150) = *(int *)(DAT_01bb6e44 + 0x150) + -1;
  }
  MOV4(pfVar3, DAT_01b89154);
  if (*(int *)(DAT_01b358c0 + 0x140) == 0) {
    if (*(int *)(DAT_01b358c0 + 0x200) == 0) {
      MOV4(fVar2, DAT_01b89154[0x11]);
      vec_AnglesTo(DAT_01b89154,(float *)&DAT_01b89dd0,((undefined2 *)(frame_8 + 0)));
      MOV4(sVar1, *(short *)((int)pfVar3 + 0x1a));
      uVar5 = (uint)(short)(sVar1 - (*(short *)(frame_8 + 2)));
      if ((int)((uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f)) < (int)F2U(fVar2)) {
        MOV4(*(short *)((int)pfVar3 + 0x1a), (*(short *)(frame_8 + 2)));
      }
      else {
        sVar4 = ((int16_t)(F2U(fVar2) >> 0));
        if ((int)uVar5 < 0) {
          *(short *)((int)pfVar3 + 0x1a) = sVar4 + sVar1;
        }
        else {
          *(short *)((int)pfVar3 + 0x1a) = sVar1 - sVar4;
        }
      }
      *(undefined4 *)(DAT_01bb6e44 + 0xdc) = 0x3c;
      if (DAT_01b89154[10] != *(float *)(DAT_01b358c0 + 0xcc)) {
        obj_SetAnimation((int)DAT_01b89154,*(int *)(DAT_01b358c0 + 0xcc));
        return;
      }
    }
    else {
      if ((DAT_01bc0284 != 0x1a) && (DAT_01bc0284 != 0x1b)) {
        ang_TurnTowards(DAT_01b89154,(float *)&DAT_01b89dd0,(short *)(DAT_01b89154 + 6),
                        (short)*(undefined4 *)(DAT_01b358c0 + 0x110),(int)F2U(DAT_01b89154[0x11]));
        return;
      }
      ang_TurnTowards((float *)((uint32_t *)&DAT_01b8ad70 + DAT_01bc0264 * 0x2c),(float *)&DAT_01b89dd0,
                      (short *)(DAT_01b89154 + 6),(short)*(undefined4 *)(DAT_01b358c0 + 0x110),
                      (int)F2U(DAT_01b89154[0x11]));
    }
  }
  else {
    MOV4(sVar1, *(short *)((int)DAT_01b89154 + 0x1a));
    if (*(int *)(DAT_01bb6e44 + 0x104) == 0) {
      *(undefined4 *)(DAT_01bb6e44 + 0x70) = 0;
    }
    sVar4 = *(short *)((int)DAT_01b89154 + 0x1a) - *(short *)(DAT_01bb6e44 + 0xbe);
    if (sVar4 < 0) {
      MOV4(*(float *)(DAT_01bb6e44 + 0xdc), DAT_01b89154[0x11]);
      if (DAT_01b89154[10] != *(float *)(DAT_01b358c0 + 0x58)) {
        obj_SetAnimation((int)DAT_01b89154,*(int *)(DAT_01b358c0 + 0x58));
      }
      *(short *)((int)DAT_01b89154 + 0x1a) =
           *(short *)((int)DAT_01b89154 + 0x1a) + *(short *)(DAT_01b89154 + 0x11);
      if (0 < (short)(*(short *)((int)DAT_01b89154 + 0x1a) - *(short *)(DAT_01bb6e44 + 0xbe))) {
        MOV4(*(short *)((int)DAT_01b89154 + 0x1a), *(short *)(DAT_01bb6e44 + 0xbe));
      }
    }
    else if (sVar4 < 1) {
      if (((*(int *)(DAT_01bb6e44 + 0x154) == 0) && (*(int *)(DAT_01bb6e44 + 0x158) != 1)) &&
         (vec_AnglesTo(DAT_01b89154,(float *)&DAT_01b89dd0,((undefined2 *)(frame_8 + 0))),
         *(int *)(DAT_01b358c0 + 0x140) != 0)) {
        MOV4(*(short *)(DAT_01bb6e44 + 0xbe), (*(short *)(frame_8 + 2)));
      }
    }
    else {
      MOV4(*(float *)(DAT_01bb6e44 + 0xdc), DAT_01b89154[0x11]);
      if (DAT_01b89154[10] != *(float *)(DAT_01b358c0 + 0x58)) {
        obj_SetAnimation((int)DAT_01b89154,*(int *)(DAT_01b358c0 + 0x58));
      }
      *(short *)((int)DAT_01b89154 + 0x1a) =
           *(short *)((int)DAT_01b89154 + 0x1a) - *(short *)(DAT_01b89154 + 0x11);
      if ((short)(*(short *)((int)DAT_01b89154 + 0x1a) - *(short *)(DAT_01bb6e44 + 0xbe)) < 0) {
        MOV4(*(short *)((int)DAT_01b89154 + 0x1a), *(short *)(DAT_01bb6e44 + 0xbe));
      }
    }
    if (*(int *)(DAT_01bb6e44 + 0x154) == 0) {
      uVar5 = (uint)(short)(*(short *)((int)DAT_01b89154 + 0x1a) - sVar1);
      uVar6 = (int)uVar5 >> 0x1f;
      if ((int)F2U(DAT_01b89154[0x11]) + -10 <= (int)((uVar5 ^ uVar6) - uVar6)) {
        *(undefined4 *)(DAT_01bb6e44 + 0x158) = 0;
        return;
      }
      if (*(int *)(DAT_01bb6e44 + 0x158) == 1) {
        *(uint *)(DAT_01bb6e44 + 0x154) = (-(uint)(DAT_01bc0284 != 0x27) & 0xf) + 0xf;
        return;
      }
      if (*(int *)(DAT_01bb6e44 + 0x158) == 0) {
        *(undefined4 *)(DAT_01bb6e44 + 0x158) = 2;
        return;
      }
    }
    else {
      *(int *)(DAT_01bb6e44 + 0x154) = *(int *)(DAT_01bb6e44 + 0x154) + -1;
      if (*(int *)(DAT_01bb6e44 + 0x154) == 0) {
        vec_AnglesTo(DAT_01b89154,(float *)&DAT_01b89dd0,((undefined2 *)(frame_8 + 0)));
        uVar5 = (uint)(short)(*(short *)((int)DAT_01b89154 + 0x1a) - (*(short *)(frame_8 + 2)));
        uVar6 = (int)uVar5 >> 0x1f;
        if (*(int *)(DAT_01b358c0 + 0x140) < (int)((uVar5 ^ uVar6) - uVar6)) {
          vec_AnglesTo(DAT_01b89154,(float *)&DAT_01b89dd0,((undefined2 *)(frame_8 + 0)));
          uVar5 = (uint)(short)(*(short *)((int)DAT_01b89154 + 0x1a) - (*(short *)(frame_8 + 2)));
          uVar6 = (int)uVar5 >> 0x1f;
          if (*(int *)(DAT_01b358c0 + 0x140) != 0) {
            if ((int)((uVar5 ^ uVar6) - uVar6) <= *(int *)(DAT_01b358c0 + 0x140)) {
              MOV4(*(short *)(DAT_01bb6e44 + 0xbe), *(short *)((int)DAT_01b89154 + 0x1a));
              *(undefined4 *)(DAT_01bb6e44 + 0x154) = 0;
              return;
            }
            MOV4(*(short *)(DAT_01bb6e44 + 0xbe), (*(short *)(frame_8 + 2)));
          }
          *(undefined4 *)(DAT_01bb6e44 + 0x154) = 0;
          return;
        }
        *(undefined4 *)(DAT_01bb6e44 + 0x154) = 1;
        if (*(int *)(DAT_01bb6e44 + 0x158) == 0) {
          *(undefined4 *)(DAT_01bb6e44 + 0x158) = 2;
          return;
        }
      }
    }
  }
  return;
}

#undef DAT_01b358c0
#undef _DAT_01b358c0
#define DAT_01b358c0 GVAR(int, 0x1B358C0)
#define _DAT_01b358c0 GVAR(int, 0x1B358C0)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(int, 0x1B89154)
#define _DAT_01b89154 GVAR(int, 0x1B89154)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01bc0264
#undef _DAT_01bc0264
#define DAT_01bc0264 GVAR(int, 0x1BC0264)
#define _DAT_01bc0264 GVAR(int, 0x1BC0264)
#undef DAT_01bc0284
#undef _DAT_01bc0284
#define DAT_01bc0284 GVAR(int, 0x1BC0284)
#define _DAT_01bc0284 GVAR(int, 0x1BC0284)
#undef DAT_00487af8
#undef _DAT_00487af8
#define DAT_00487af8 GVAR(float, 0x487AF8)
#define _DAT_00487af8 GVAR(float, 0x487AF8)
/* 0x432C30 FUN_00432c30 */
void __cdecl fn_00432c30(int param_1)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  MOV4(iVar1, *(int *)(param_1 + 0xc));
  if ((*(int *)(param_1 + 0x28) != -1) && (iVar4 = *(int *)(iVar1 + 0x158), iVar4 != 1)) {
    bVar5 = (*(byte *)(param_1 + 0x10) & 8) != 0;
    MOV4(puVar2, (&PTR_DAT_0048d818)[*(int *)(param_1 + 0x28)]);
    MOV4(iVar3, *(int *)(iVar1 + 0xec));
    if (*(short *)(puVar2 + iVar3 * 2) != -2) {
      if (iVar3 == 1) {
        *(int *)(iVar1 + 0xe8) = *(int *)(iVar1 + 0xe8) + 100;
      }
      else {
        *(int *)(iVar1 + 0xe8) = *(int *)(iVar1 + 0xe8) + *(int *)(iVar1 + 0xdc);
      }
      if ((int)*(short *)(puVar2 + iVar3 * 2 + 2) < *(int *)(iVar1 + 0xe8)) {
        if (iVar3 == 1) {
          *(undefined4 *)(iVar1 + 0xe8) = 0;
          *(undefined4 *)(iVar1 + 0xec) = 5;
        }
        else {
          *(int *)(iVar1 + 0xe8) = *(int *)(iVar1 + 0xe8) - (int)*(short *)(puVar2 + iVar3 * 2 + 2);
          *(int *)(iVar1 + 0xec) = iVar3 + 2;
        }
        if (bVar5) {
          MOV4(*(undefined4 *)(iVar1 + 0xe0), *(undefined4 *)(iVar1 + 0xe4));
        }
        iVar3 = (int)*(short *)(puVar2 + *(int *)(iVar1 + 0xec) * 2);
        if (iVar3 == -2) {
          *(undefined4 *)(iVar1 + 0x194) = 1;
          return;
        }
        if (iVar3 == -1) {
          *(undefined4 *)(iVar1 + 0xec) = 3;
          if ((iVar4 != 0) && (iVar4 == 2)) {
            *(undefined4 *)(iVar1 + 0x158) = 1;
          }
          if (bVar5) {
            *(int *)(iVar1 + 0xe4) = (int)*(short *)(puVar2 + 6);
          }
          else {
            *(int *)(param_1 + 0x20) = (int)*(short *)(puVar2 + 6);
            *(int *)(param_1 + 0x24) = (int)*(short *)(puVar2 + *(int *)(iVar1 + 0xec) * 2);
          }
        }
        else if (bVar5) {
          MOV4(*(int *)(iVar1 + 0xe4), iVar3);
        }
        else {
          MOV4(*(int *)(param_1 + 0x20), iVar3);
          MOV4(*(int *)(param_1 + 0x24), iVar3);
        }
      }
      if ((bVar5) &&
         (iVar4 = (*(int *)(iVar1 + 0xe8) * 100) /
                  (int)*(short *)(puVar2 + *(int *)(iVar1 + 0xec) * 2 + 2),
         *(float *)(iVar1 + 0x3c) = FILD(iVar4), _DAT_00487af8 < FILD(iVar4))) {
        *(undefined4 *)(iVar1 + 0x3c) = 0x42c80000;
      }
    }
  }
  return;
}

#undef DAT_00487af8
#undef _DAT_00487af8
#define DAT_00487af8 GVAR(uint8_t, 0x487AF8)
#define _DAT_00487af8 GVAR(int, 0x487AF8)
#undef DAT_01b358c0
#undef _DAT_01b358c0
#define DAT_01b358c0 GVAR(int, 0x1B358C0)
#define _DAT_01b358c0 GVAR(int, 0x1B358C0)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(float *, 0x1B89154)
#define _DAT_01b89154 GVAR(float *, 0x1B89154)
#undef DAT_01b89dd0
#undef _DAT_01b89dd0
#define DAT_01b89dd0 GVAR(int, 0x1B89DD0)
#define _DAT_01b89dd0 GVAR(int, 0x1B89DD0)
#undef DAT_01b89dd4
#undef _DAT_01b89dd4
#define DAT_01b89dd4 GVAR(int, 0x1B89DD4)
#define _DAT_01b89dd4 GVAR(int, 0x1B89DD4)
#undef DAT_01b89dd8
#undef _DAT_01b89dd8
#define DAT_01b89dd8 GVAR(int, 0x1B89DD8)
#define _DAT_01b89dd8 GVAR(int, 0x1B89DD8)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01bc0264
#undef _DAT_01bc0264
#define DAT_01bc0264 GVAR(int, 0x1BC0264)
#define _DAT_01bc0264 GVAR(int, 0x1BC0264)
#undef DAT_01bc0284
#undef _DAT_01bc0284
#define DAT_01bc0284 GVAR(int, 0x1BC0284)
#define _DAT_01bc0284 GVAR(int, 0x1BC0284)
/* 0x4382F0 FUN_004382f0 */
void __cdecl fn_004382f0(void)

{
  uint8_t frame_c[12 + 12]; /* local_c, local_8, local_4: contiguous, as on the original stack */
  uint8_t frame_14[4 + 12]; /* local_14, local_12: contiguous, as on the original stack */
  undefined *puVar1;
  short sVar2;
  float *pfVar3;
  uint uVar4;
  short sVar5;
  float fVar6;
  
  MOV4(pfVar3, DAT_01b89154);
  MOV4((*(float *)(frame_c + 0)), DAT_01b89dd0);
  MOV4((*(undefined4 *)(frame_c + 4)), DAT_01b89dd4);
  MOV4((*(undefined4 *)(frame_c + 8)), DAT_01b89dd8);
  if (((uint)F2U(DAT_01b89154[4]) & 0x800000) == 0) {
    if (*(int *)(DAT_01b358c0 + 0x200) == 0) {
      MOV4(fVar6, DAT_01b89154[0x11]);
      vec_AnglesTo(DAT_01b89154,((float *)(frame_c + 0)),((undefined2 *)(frame_14 + 0)));
      MOV4(sVar5, *(short *)((int)pfVar3 + 0x1a));
      uVar4 = (uint)(short)(sVar5 - (*(short *)(frame_14 + 2)));
      if ((int)((uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f)) < (int)F2U(fVar6)) {
        MOV4(*(short *)((int)pfVar3 + 0x1a), (*(short *)(frame_14 + 2)));
      }
      else {
        sVar2 = ((int16_t)(F2U(fVar6) >> 0));
        if ((int)uVar4 < 0) {
          *(short *)((int)pfVar3 + 0x1a) = sVar2 + sVar5;
        }
        else {
          *(short *)((int)pfVar3 + 0x1a) = sVar5 - sVar2;
        }
      }
    }
    else if (*(int *)(DAT_01b358c0 + 0x200) == 1) {
      if ((DAT_01bc0284 == 0x1a) || (DAT_01bc0284 == 0x1b)) {
        MOV4(fVar6, DAT_01b89154[0x11]);
        sVar5 = (short)*(undefined4 *)(DAT_01b358c0 + 0x110);
        pfVar3 = (float *)((uint32_t *)&DAT_01b8ad70 + DAT_01bc0264 * 0x2c);
      }
      else {
        MOV4(fVar6, DAT_01b89154[0x11]);
        sVar5 = (short)*(undefined4 *)(DAT_01b358c0 + 0x110);
      }
      ang_TurnTowards(pfVar3,((float *)(frame_c + 0)),(short *)(DAT_01b89154 + 6),sVar5,(int)F2U(fVar6));
    }
  }
  MOV4(puVar1, (&PTR_DAT_00494368)[*(int *)(DAT_01b358c0 + 0x1b0 + *(int *)(DAT_01bb6e44 + 0x178) * 4)]);
  if (*(int *)(DAT_01bb6e44 + 0x104) == 0) {
    uVar4 = rng_Next();
    *(int *)(DAT_01bb6e44 + 0xdc) =
         (int)((longlong)(ulonglong)(uVar4 & 0xffff) % (longlong)(*(short *)(puVar1 + 10) + 1)) +
         (int)*(short *)(puVar1 + 8);
    obj_SetAnimation((int)DAT_01b89154,
                     *(int *)(DAT_01b358c0 + 0x88 + *(int *)(DAT_01bb6e44 + 0x178) * 4));
  }
  if (((uint)F2U(DAT_01b89154[4]) & 0x400) != 0) {
    *(undefined4 *)(DAT_01bb6e44 + 0x15c) = 0;
  }
  if (*(int *)(DAT_01bb6e44 + 0x194) != 0) {
    *(undefined4 *)(DAT_01bb6e44 + 0x15c) = 0;
    DAT_01b89154[4] = U2F((uint)F2U(DAT_01b89154[4]) & 0xbfffffff);
  }
  return;
}

#undef DAT_01b358c0
#undef _DAT_01b358c0
#define DAT_01b358c0 GVAR(int, 0x1B358C0)
#define _DAT_01b358c0 GVAR(int, 0x1B358C0)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(int, 0x1B89154)
#define _DAT_01b89154 GVAR(int, 0x1B89154)
#undef DAT_01b89dd0
#undef _DAT_01b89dd0
#define DAT_01b89dd0 GVAR(float, 0x1B89DD0)
#define _DAT_01b89dd0 GVAR(int, 0x1B89DD0)
#undef DAT_01b89dd4
#undef _DAT_01b89dd4
#define DAT_01b89dd4 GVAR(int, 0x1B89DD4)
#define _DAT_01b89dd4 GVAR(int, 0x1B89DD4)
#undef DAT_01b89dd8
#undef _DAT_01b89dd8
#define DAT_01b89dd8 GVAR(int, 0x1B89DD8)
#define _DAT_01b89dd8 GVAR(int, 0x1B89DD8)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01bc0264
#undef _DAT_01bc0264
#define DAT_01bc0264 GVAR(int, 0x1BC0264)
#define _DAT_01bc0264 GVAR(int, 0x1BC0264)
#undef DAT_01bc0284
#undef _DAT_01bc0284
#define DAT_01bc0284 GVAR(int, 0x1BC0284)
#define _DAT_01bc0284 GVAR(int, 0x1BC0284)
#undef DAT_00487abc
#undef _DAT_00487abc
#define DAT_00487abc GVAR(float, 0x487ABC)
#define _DAT_00487abc GVAR(float, 0x487ABC)
#undef DAT_00487bc4
#undef _DAT_00487bc4
#define DAT_00487bc4 GVAR(float, 0x487BC4)
#define _DAT_00487bc4 GVAR(float, 0x487BC4)
#undef DAT_00487bc8
#undef _DAT_00487bc8
#define DAT_00487bc8 GVAR(double, 0x487BC8)
#define _DAT_00487bc8 GVAR(double, 0x487BC8)
#undef DAT_01b358c0
#undef _DAT_01b358c0
#define DAT_01b358c0 GVAR(int, 0x1B358C0)
#define _DAT_01b358c0 GVAR(int, 0x1B358C0)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(float *, 0x1B89154)
#define _DAT_01b89154 GVAR(float *, 0x1B89154)
#undef DAT_01b89de4
#undef _DAT_01b89de4
#define DAT_01b89de4 GVAR(float, 0x1B89DE4)
#define _DAT_01b89de4 GVAR(float, 0x1B89DE4)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01bc027c
#undef _DAT_01bc027c
#define DAT_01bc027c GVAR(int, 0x1BC027C)
#define _DAT_01bc027c GVAR(int, 0x1BC027C)
#undef DAT_01bc0284
#undef _DAT_01bc0284
#define DAT_01bc0284 GVAR(int, 0x1BC0284)
#define _DAT_01bc0284 GVAR(int, 0x1BC0284)
#undef DAT_01bc8888
#undef _DAT_01bc8888
#define DAT_01bc8888 GVAR(int, 0x1BC8888)
#define _DAT_01bc8888 GVAR(int, 0x1BC8888)
/* 0x438EA0 FUN_00438ea0 */
void __cdecl fn_00438ea0(void)

{
  uint8_t frame_c[12 + 12]; /* local_c, local_8, local_4: contiguous, as on the original stack */
  uint8_t frame_14[6 + 12]; /* local_14, local_12, local_10: contiguous, as on the original stack */
  int iVar1;
  float local_18;
  
  iVar1 = 0x14;
  *(undefined4 *)(DAT_01bb6e44 + 0x170) = 0;
  if (DAT_01bc0284 == 0x27) {
    local_18 = 120.0;
  }
  else if (DAT_01bc0284 == 0x29) {
    iVar1 = -1;
    local_18 = 200.0;
  }
  else {
    local_18 = 500.0;
  }
  if (*(int *)(DAT_01bb6e44 + 0x104) < 0) {
    *(undefined4 *)(DAT_01bb6e44 + 0xdc) = 10;
    obj_SetAnimation((int)DAT_01b89154,*(int *)(DAT_01b358c0 + 0xc4));
    *(undefined4 *)(DAT_01bb6e44 + 0x104) = 0x15;
    *(undefined2 *)(DAT_01bb6e44 + 0xa0) = 0;
    if (DAT_01bc0284 == 0x29) {
      snd_PlayAt(0x127,DAT_01b89154);
    }
  }
  else if (*(int *)(DAT_01bb6e44 + 0x104) == 0) {
    *(undefined4 *)(DAT_01bb6e44 + 0xdc) = 10;
    obj_SetAnimation((int)DAT_01b89154,*(int *)(DAT_01b358c0 + 0xc0));
    *(undefined2 *)(DAT_01bb6e44 + 0xa0) = 0;
  }
  if (iVar1 <= *(int *)(DAT_01bb6e44 + 0x104)) {
    if ((*(int *)(DAT_01bb6e44 + 0x104) == iVar1) && ((DAT_01bc0284 == 7 || (DAT_01bc0284 == 0x14)))
       ) {
      snd_PlayAt(0x51,DAT_01b89154);
    }
    if (((DAT_01bc0284 == 0x27) && (*(float *)(DAT_01bb6e44 + 0x40) < _DAT_00487bc4)) &&
       (ABS(DAT_01b89154[1] - DAT_01b89de4) < _DAT_00487bc8)) {
      DAT_01b89154[0x1f] = U2F(16U);
    }
    if (*(short *)(DAT_01bb6e44 + 0xa0) < 2) {
      (*(ushort *)(frame_14 + 0)) = 0;
      MOV4((*(undefined2 *)(frame_14 + 2)), *(undefined2 *)((int)DAT_01b89154 + 0x1a));
      (*(undefined2 *)(frame_14 + 4)) = 0;
      vec_MoveByAngles(DAT_01b89154,((ushort *)(frame_14 + 0)),*(float *)(DAT_01bb6e44 + 0x70));
      *(float *)(DAT_01bb6e44 + 0x74) =
           *(float *)(DAT_01b358c0 + 0x134) + *(float *)(DAT_01bb6e44 + 0x74);
      if (*(float *)(DAT_01bb6e44 + 0x68) < *(float *)(DAT_01bb6e44 + 0x74)) {
        MOV4(*(undefined4 *)(DAT_01bb6e44 + 0x74), *(undefined4 *)(DAT_01bb6e44 + 0x68));
      }
      DAT_01b89154[1] = *(float *)(DAT_01bb6e44 + 0x74) + DAT_01b89154[1];
      *(float *)(DAT_01bb6e44 + 0x70) =
           *(float *)(DAT_01bb6e44 + 0x70) - *(float *)(DAT_01b358c0 + 0x130);
      if (*(float *)(DAT_01bb6e44 + 0x70) < _DAT_00487abc) {
        *(undefined4 *)(DAT_01bb6e44 + 0x70) = 0;
      }
      MOV4((*(float *)(frame_c + 0)), *DAT_01b89154);
      (*(float *)(frame_c + 4)) = 30000.0;
      MOV4((*(float *)(frame_c + 8)), DAT_01b89154[2]);
      map_QueryCell(((float *)(frame_c + 0)),((float *)(frame_c + 0)));
      MOV4(GVAR(float, 0x1BC8888), (*(float *)(frame_c + 4)));
      GVAR(float, 0x1BC027C) = (*(float *)(frame_c + 4)) - DAT_01b89154[1];
      if ((GVAR(float, 0x1BC027C) < _DAT_00487abc) ||
         ((*(int *)(DAT_01bb6e44 + 0x194) != 0 && (_DAT_00487abc < GVAR(float, 0x1BC027C))))) {
        MOV4(DAT_01b89154[1], (*(float *)(frame_c + 4)));
        DAT_01b89154[4] = U2F((uint)F2U(DAT_01b89154[4]) | 0x80004);
        *(undefined2 *)(DAT_01bb6e44 + 0xa0) = 2;
        snd_PlayAt(0x9d,DAT_01b89154);
        *(undefined4 *)(DAT_01bb6e44 + 0x15c) = 0;
        *(undefined4 *)(DAT_01bb6e44 + 0x170) = 1;
      }
      else if (((GVAR(float, 0x1BC027C) < local_18) && (*(short *)(DAT_01bb6e44 + 0xa0) == 0)) &&
              (_DAT_00487abc < *(float *)(DAT_01bb6e44 + 0x74))) {
        *(undefined4 *)(DAT_01bb6e44 + 0xe8) = 29999;
        *(undefined2 *)(DAT_01bb6e44 + 0xa0) = 1;
      }
    }
    if (*(int *)(DAT_01bb6e44 + 0x194) != 0) {
      *(undefined4 *)(DAT_01bb6e44 + 0x15c) = 0;
      *(undefined4 *)(DAT_01bb6e44 + 0x170) = 1;
    }
  }
  return;
}

#undef DAT_00487abc
#undef _DAT_00487abc
#define DAT_00487abc GVAR(uint8_t, 0x487ABC)
#define _DAT_00487abc GVAR(int, 0x487ABC)
#undef DAT_00487bc4
#undef _DAT_00487bc4
#define DAT_00487bc4 GVAR(uint8_t, 0x487BC4)
#define _DAT_00487bc4 GVAR(int, 0x487BC4)
#undef DAT_00487bc8
#undef _DAT_00487bc8
#define DAT_00487bc8 GVAR(uint8_t, 0x487BC8)
#define _DAT_00487bc8 GVAR(int, 0x487BC8)
#undef DAT_01b358c0
#undef _DAT_01b358c0
#define DAT_01b358c0 GVAR(int, 0x1B358C0)
#define _DAT_01b358c0 GVAR(int, 0x1B358C0)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(int, 0x1B89154)
#define _DAT_01b89154 GVAR(int, 0x1B89154)
#undef DAT_01b89de4
#undef _DAT_01b89de4
#define DAT_01b89de4 GVAR(float, 0x1B89DE4)
#define _DAT_01b89de4 GVAR(int, 0x1B89DE4)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01bc027c
#undef _DAT_01bc027c
#define DAT_01bc027c GVAR(uint8_t, 0x1BC027C)
#define _DAT_01bc027c GVAR(int, 0x1BC027C)
#undef DAT_01bc0284
#undef _DAT_01bc0284
#define DAT_01bc0284 GVAR(int, 0x1BC0284)
#define _DAT_01bc0284 GVAR(int, 0x1BC0284)
#undef DAT_01bc8888
#undef _DAT_01bc8888
#define DAT_01bc8888 GVAR(uint8_t, 0x1BC8888)
#define _DAT_01bc8888 GVAR(int, 0x1BC8888)
#undef DAT_00487abc
#undef _DAT_00487abc
#define DAT_00487abc GVAR(float, 0x487ABC)
#define _DAT_00487abc GVAR(float, 0x487ABC)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(float *, 0x1B89154)
#define _DAT_01b89154 GVAR(float *, 0x1B89154)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
/* 0x433370 FUN_00433370 */
int __cdecl fn_00433370(float *param_1)

{
  uint8_t frame_8[4 + 12]; /* local_8, local_6: contiguous, as on the original stack */
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  vec_AnglesTo(DAT_01b89154,param_1,((undefined2 *)(frame_8 + 0)));
  MOV4(iVar3, *(int *)(DAT_01bb6e44 + 0xcc));
  iVar6 = (int)(short)(*(short *)(DAT_01bb6e44 + 0x9e) - (*(short *)(frame_8 + 2)));
  if (iVar6 < 0) {
    if (iVar3 < 0) {
      *(int *)(DAT_01bb6e44 + 0xcc) = *(int *)(DAT_01bb6e44 + 0xd4) + iVar3;
    }
    else {
      MOV4(iVar1, *(int *)(DAT_01bb6e44 + 0xd4));
      iVar2 = (iVar3 / iVar1 + 1) * (iVar3 >> 1);
      if (-iVar2 == iVar6 || -iVar6 < iVar2) {
        *(int *)(DAT_01bb6e44 + 0xcc) = iVar3 - iVar1;
        if (*(int *)(DAT_01bb6e44 + 0xcc) < 0) {
          *(undefined4 *)(DAT_01bb6e44 + 0xcc) = 0;
        }
      }
      else {
        *(int *)(DAT_01bb6e44 + 0xcc) = iVar1 + iVar3;
      }
    }
    iVar3 = -(int)F2U(DAT_01b89154[0x11]);
    if (SBORROW4(*(int *)(DAT_01bb6e44 + 0xcc),iVar3) !=
        *(int *)(DAT_01bb6e44 + 0xcc) + (int)F2U(DAT_01b89154[0x11]) < 0) {
      MOV4(*(int *)(DAT_01bb6e44 + 0xcc), iVar3);
    }
    if ((int)F2U(DAT_01b89154[0x11]) < *(int *)(DAT_01bb6e44 + 0xcc)) {
      MOV4(*(float *)(DAT_01bb6e44 + 0xcc), DAT_01b89154[0x11]);
    }
    MOV4(iVar3, *(int *)(DAT_01bb6e44 + 0xcc));
    if (iVar3 != -iVar6 && SBORROW4(iVar3,-iVar6) == iVar3 + iVar6 < 0) {
      MOV4(*(short *)(DAT_01bb6e44 + 0x9e), (*(short *)(frame_8 + 2)));
      *(undefined4 *)(DAT_01bb6e44 + 0xcc) = 0;
      goto LAB_0043353f;
    }
  }
  else {
    if (iVar3 < 0) {
      MOV4(iVar1, *(int *)(DAT_01bb6e44 + 0xd4));
      if ((1 - iVar3 / iVar1) * (-iVar3 >> 1) < iVar6) goto LAB_004334c3;
      *(int *)(DAT_01bb6e44 + 0xcc) = iVar1 + iVar3;
      if (-1 < *(int *)(DAT_01bb6e44 + 0xcc)) {
        *(undefined4 *)(DAT_01bb6e44 + 0xcc) = 0;
      }
    }
    else {
      MOV4(iVar1, *(int *)(DAT_01bb6e44 + 0xd4));
LAB_004334c3:
      *(int *)(DAT_01bb6e44 + 0xcc) = iVar3 - iVar1;
    }
    iVar3 = -(int)F2U(DAT_01b89154[0x11]);
    if (SBORROW4(*(int *)(DAT_01bb6e44 + 0xcc),iVar3) !=
        *(int *)(DAT_01bb6e44 + 0xcc) + (int)F2U(DAT_01b89154[0x11]) < 0) {
      MOV4(*(int *)(DAT_01bb6e44 + 0xcc), iVar3);
    }
    if ((int)F2U(DAT_01b89154[0x11]) < *(int *)(DAT_01bb6e44 + 0xcc)) {
      MOV4(*(float *)(DAT_01bb6e44 + 0xcc), DAT_01b89154[0x11]);
    }
    if (-iVar6 != *(int *)(DAT_01bb6e44 + 0xcc) && iVar6 <= -*(int *)(DAT_01bb6e44 + 0xcc)) {
      MOV4(*(short *)(DAT_01bb6e44 + 0x9e), (*(short *)(frame_8 + 2)));
      *(undefined4 *)(DAT_01bb6e44 + 0xcc) = 0;
      goto LAB_0043353f;
    }
  }
  *(short *)(DAT_01bb6e44 + 0x9e) =
       *(short *)(DAT_01bb6e44 + 0x9e) + *(short *)(DAT_01bb6e44 + 0xcc);
LAB_0043353f:
  uVar4 = (int)*(uint *)(DAT_01bb6e44 + 0xcc) >> 0x1f;
  *(float *)(DAT_01bb6e44 + 0x70) =
       *(float *)(DAT_01bb6e44 + 0x70) -
       FILD((int)((*(uint *)(DAT_01bb6e44 + 0xcc) ^ uVar4) - uVar4)) *
       *(float *)(DAT_01bb6e44 + 0x7c);
  if (*(float *)(DAT_01bb6e44 + 0x70) < _DAT_00487abc) {
    *(undefined4 *)(DAT_01bb6e44 + 0x70) = 0;
  }
  uVar4 = (uint)(short)(*(short *)(DAT_01bb6e44 + 0x9e) - (*(short *)(frame_8 + 2)));
  uVar5 = (int)uVar4 >> 0x1f;
  return (uVar4 ^ uVar5) - uVar5;
}

#undef DAT_00487abc
#undef _DAT_00487abc
#define DAT_00487abc GVAR(uint8_t, 0x487ABC)
#define _DAT_00487abc GVAR(int, 0x487ABC)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(int, 0x1B89154)
#define _DAT_01b89154 GVAR(int, 0x1B89154)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_00487bc8
#undef _DAT_00487bc8
#define DAT_00487bc8 GVAR(double, 0x487BC8)
#define _DAT_00487bc8 GVAR(double, 0x487BC8)
#undef DAT_00487c90
#undef _DAT_00487c90
#define DAT_00487c90 GVAR(float, 0x487C90)
#define _DAT_00487c90 GVAR(float, 0x487C90)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(int *, 0x1B89154)
#define _DAT_01b89154 GVAR(int *, 0x1B89154)
#undef DAT_01b89de4
#undef _DAT_01b89de4
#define DAT_01b89de4 GVAR(float, 0x1B89DE4)
#define _DAT_01b89de4 GVAR(float, 0x1B89DE4)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01bc0264
#undef _DAT_01bc0264
#define DAT_01bc0264 GVAR(int, 0x1BC0264)
#define _DAT_01bc0264 GVAR(int, 0x1BC0264)
/* 0x43D750 FUN_0043d750 */
void __cdecl fn_0043d750(void)

{
  *(undefined4 *)(DAT_01bb6e44 + 0x164) = 0;
  FUN_00437830();
  FUN_004374c0();
  FUN_00434780(384.0);
  if ((*(float *)(DAT_01bb6e44 + 0x40) < _DAT_00487c90) &&
     (ABS(FCAST(DAT_01b89154[1]) - DAT_01b89de4) < _DAT_00487bc8)) {
    DAT_01b89154[0x1f] = 0x10;
    FUN_0046b230(DAT_01b89154,4,140.0,DAT_01bc0264,4);
  }
  return;
}

#undef DAT_00487bc8
#undef _DAT_00487bc8
#define DAT_00487bc8 GVAR(uint8_t, 0x487BC8)
#define _DAT_00487bc8 GVAR(int, 0x487BC8)
#undef DAT_00487c90
#undef _DAT_00487c90
#define DAT_00487c90 GVAR(uint8_t, 0x487C90)
#define _DAT_00487c90 GVAR(int, 0x487C90)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(int, 0x1B89154)
#define _DAT_01b89154 GVAR(int, 0x1B89154)
#undef DAT_01b89de4
#undef _DAT_01b89de4
#define DAT_01b89de4 GVAR(float, 0x1B89DE4)
#define _DAT_01b89de4 GVAR(int, 0x1B89DE4)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01bc0264
#undef _DAT_01bc0264
#define DAT_01bc0264 GVAR(int, 0x1BC0264)
#define _DAT_01bc0264 GVAR(int, 0x1BC0264)
#undef DAT_00487fec
#undef _DAT_00487fec
#define DAT_00487fec GVAR(float, 0x487FEC)
#define _DAT_00487fec GVAR(float, 0x487FEC)
#undef DAT_00488008
#undef _DAT_00488008
#define DAT_00488008 GVAR(float, 0x488008)
#define _DAT_00488008 GVAR(float, 0x488008)
#undef DAT_0048800c
#undef _DAT_0048800c
#define DAT_0048800c GVAR(float, 0x48800C)
#define _DAT_0048800c GVAR(float, 0x48800C)
#undef DAT_00488010
#undef _DAT_00488010
#define DAT_00488010 GVAR(float, 0x488010)
#define _DAT_00488010 GVAR(float, 0x488010)
#undef DAT_00488014
#undef _DAT_00488014
#define DAT_00488014 GVAR(float, 0x488014)
#define _DAT_00488014 GVAR(float, 0x488014)
#undef DAT_00488018
#undef _DAT_00488018
#define DAT_00488018 GVAR(float, 0x488018)
#define _DAT_00488018 GVAR(float, 0x488018)
#undef DAT_0048801c
#undef _DAT_0048801c
#define DAT_0048801c GVAR(float, 0x48801C)
#define _DAT_0048801c GVAR(float, 0x48801C)
#undef DAT_00488020
#undef _DAT_00488020
#define DAT_00488020 GVAR(float, 0x488020)
#define _DAT_00488020 GVAR(float, 0x488020)
#undef DAT_00488024
#undef _DAT_00488024
#define DAT_00488024 GVAR(float, 0x488024)
#define _DAT_00488024 GVAR(float, 0x488024)
#undef DAT_00488028
#undef _DAT_00488028
#define DAT_00488028 GVAR(float, 0x488028)
#define _DAT_00488028 GVAR(float, 0x488028)
#undef DAT_0048802c
#undef _DAT_0048802c
#define DAT_0048802c GVAR(float, 0x48802C)
#define _DAT_0048802c GVAR(float, 0x48802C)
#undef DAT_00488030
#undef _DAT_00488030
#define DAT_00488030 GVAR(float, 0x488030)
#define _DAT_00488030 GVAR(float, 0x488030)
#undef DAT_00488034
#undef _DAT_00488034
#define DAT_00488034 GVAR(float, 0x488034)
#define _DAT_00488034 GVAR(float, 0x488034)
#undef DAT_00488038
#undef _DAT_00488038
#define DAT_00488038 GVAR(float, 0x488038)
#define _DAT_00488038 GVAR(float, 0x488038)
#undef DAT_0048803c
#undef _DAT_0048803c
#define DAT_0048803c GVAR(float, 0x48803C)
#define _DAT_0048803c GVAR(float, 0x48803C)
#undef DAT_00488040
#undef _DAT_00488040
#define DAT_00488040 GVAR(float, 0x488040)
#define _DAT_00488040 GVAR(float, 0x488040)
#undef DAT_00488048
#undef _DAT_00488048
#define DAT_00488048 GVAR(float, 0x488048)
#define _DAT_00488048 GVAR(float, 0x488048)
#undef DAT_0048804c
#undef _DAT_0048804c
#define DAT_0048804c GVAR(float, 0x48804C)
#define _DAT_0048804c GVAR(float, 0x48804C)
#undef DAT_00488050
#undef _DAT_00488050
#define DAT_00488050 GVAR(float, 0x488050)
#define _DAT_00488050 GVAR(float, 0x488050)
#undef DAT_00488054
#undef _DAT_00488054
#define DAT_00488054 GVAR(float, 0x488054)
#define _DAT_00488054 GVAR(float, 0x488054)
#undef DAT_00488058
#undef _DAT_00488058
#define DAT_00488058 GVAR(float, 0x488058)
#define _DAT_00488058 GVAR(float, 0x488058)
#undef DAT_0048805c
#undef _DAT_0048805c
#define DAT_0048805c GVAR(float, 0x48805C)
#define _DAT_0048805c GVAR(float, 0x48805C)
#undef DAT_00488060
#undef _DAT_00488060
#define DAT_00488060 GVAR(float, 0x488060)
#define _DAT_00488060 GVAR(float, 0x488060)
#undef DAT_0049b808
#undef _DAT_0049b808
#define DAT_0049b808 GVAR(int, 0x49B808)
#define _DAT_0049b808 GVAR(int, 0x49B808)
#undef DAT_0049f0e8
#undef _DAT_0049f0e8
#define DAT_0049f0e8 GVAR(int, 0x49F0E8)
#define _DAT_0049f0e8 GVAR(int, 0x49F0E8)
#undef DAT_00532088
#undef _DAT_00532088
#define DAT_00532088 GVAR(int, 0x532088)
#define _DAT_00532088 GVAR(int, 0x532088)
#undef DAT_00532120
#undef _DAT_00532120
#define DAT_00532120 GVAR(int, 0x532120)
#define _DAT_00532120 GVAR(int, 0x532120)
#undef DAT_005465ac
#undef _DAT_005465ac
#define DAT_005465ac GVAR(uint8_t, 0x5465AC)
#define _DAT_005465ac GVAR(uint8_t, 0x5465AC)
#undef DAT_01186ba0
#undef _DAT_01186ba0
#define DAT_01186ba0 GVAR(int, 0x1186BA0)
#define _DAT_01186ba0 GVAR(int, 0x1186BA0)
#undef DAT_011a9bc0
#undef _DAT_011a9bc0
#define DAT_011a9bc0 GVAR(int, 0x11A9BC0)
#define _DAT_011a9bc0 GVAR(int, 0x11A9BC0)
#undef DAT_0129786c
#undef _DAT_0129786c
#define DAT_0129786c GVAR(int, 0x129786C)
#define _DAT_0129786c GVAR(int, 0x129786C)
#undef DAT_01297870
#undef _DAT_01297870
#define DAT_01297870 GVAR(int, 0x1297870)
#define _DAT_01297870 GVAR(int, 0x1297870)
#undef DAT_01bc1bc8
#undef _DAT_01bc1bc8
#define DAT_01bc1bc8 GVAR(int, 0x1BC1BC8)
#define _DAT_01bc1bc8 GVAR(int, 0x1BC1BC8)
#undef DAT_01bc888c
#undef _DAT_01bc888c
#define DAT_01bc888c GVAR(int, 0x1BC888C)
#define _DAT_01bc888c GVAR(int, 0x1BC888C)
#undef DAT_01c2c2a4
#undef _DAT_01c2c2a4
#define DAT_01c2c2a4 GVAR(int, 0x1C2C2A4)
#define _DAT_01c2c2a4 GVAR(int, 0x1C2C2A4)
#undef DAT_01c6c650
#undef _DAT_01c6c650
#define DAT_01c6c650 GVAR(int, 0x1C6C650)
#define _DAT_01c6c650 GVAR(int, 0x1C6C650)
#undef DAT_01c6ebc0
#undef _DAT_01c6ebc0
#define DAT_01c6ebc0 GVAR(int, 0x1C6EBC0)
#define _DAT_01c6ebc0 GVAR(int, 0x1C6EBC0)
#undef DAT_01c6edce
#undef _DAT_01c6edce
#define DAT_01c6edce GVAR(int, 0x1C6EDCE)
#define _DAT_01c6edce GVAR(int, 0x1C6EDCE)
/* 0x468DD0 FUN_00468dd0 */
void __cdecl fn_00468dd0(void)

{
  uint8_t frame_24[36 + 12]; /* fStack_24, fStack_20, fStack_1c, fStack_18, fStack_14, fStack_10, fStack_c, fStack_8, uStack_4: contiguous, as on the original stack */
  uint8_t frame_2c[4 + 12]; /* uStack_2c, uStack_2a: contiguous, as on the original stack */
  uint8_t frame_34[4 + 12]; /* uStack_34, uStack_32: contiguous, as on the original stack */
  uint8_t frame_3c[4 + 12]; /* uStack_3c, uStack_3a: contiguous, as on the original stack */
  short *psVar1;
  bool bVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  ushort uVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  char cVar13;
  float fVar14;
  float *pfVar15;
  int iVar16;
  undefined4 *puVar17;
  short sVar18;
  float fVar19;
  float *pfVar20;
  int local_40;
  
  FUN_00465b30();
  pfVar15 = (float *)&DAT_01186bc0;
  local_40 = 0;
  do {
    if (((*(int *)((int)pfVar15 + 0x82) != 0) || (*(int *)((int)pfVar15 + 0x86) != 0)) &&
       (*(short *)((int)pfVar15 + 0xee) == 0)) {
      iVar4 = *(int *)((int)pfVar15 + 0x82) + -1;
      MOV4(*(int *)((int)pfVar15 + 0x82), iVar4);
      if ((iVar4 == 0) && ((*(uint *)((int)pfVar15 + 0xbe) & 0x80000) != 0)) {
        FUN_00452240(pfVar15,(short *)(pfVar15 + 0x1e),*(uint *)((int)pfVar15 + 0xba),0.0);
      }
      if (*(int *)((int)pfVar15 + 0x82) == 0) {
        if ((*(uint *)((int)pfVar15 + 0xbe) & 0x4000) != 0) {
          FUN_00452240(pfVar15,(short *)(pfVar15 + 0x1e),0x800,0.0);
        }
        if ((*(int *)((int)pfVar15 + 0x82) == 0) &&
           ((*(uint *)((int)pfVar15 + 0xbe) & 0x10000) != 0)) {
          FUN_00452240(pfVar15,(short *)(pfVar15 + 0x1e),0x20,0.0);
          FUN_0044b020(pfVar15,(short *)(pfVar15 + 0x1e),0x40);
          snd_PlayAt(0x52,pfVar15);
        }
      }
      MOV4(pfVar15[3], *pfVar15);
      MOV4(pfVar15[4], pfVar15[1]);
      MOV4(pfVar15[5], pfVar15[2]);
      if ((*(uint *)((int)pfVar15 + 0xae) & 0x1000) == 0) {
        uVar5 = FUN_0047d110();
        if ((*(uint *)((int)pfVar15 + 0xae) & uVar5) == 0) {
          pfVar15[1] = pfVar15[1] - _DAT_00488008;
          uVar5 = FUN_0047d110();
          iVar4 = (uVar5 & 3) + *(int *)((int)pfVar15 + 0xaa);
LAB_00468fcb:
          fx_SpawnParticle(pfVar15,(ushort *)(pfVar15 + 0x1e),iVar4);
          pfVar15[1] = pfVar15[1] - _DAT_0048800c;
        }
      }
      else if ((*(uint *)((int)pfVar15 + 0x82) & *(uint *)((int)pfVar15 + 0xae) & 0xfff) == 0) {
        if ((*(byte *)((int)pfVar15 + 0xbe) & 0x20) == 0) {
          pfVar15[1] = pfVar15[1] - _DAT_00488008;
          uVar5 = FUN_0047d110();
          iVar4 = (uVar5 & 3) + *(int *)((int)pfVar15 + 0xaa);
          goto LAB_00468fcb;
        }
        MOV4(pfVar15[0x1b], pfVar15[0x18]);
        MOV4(pfVar15[0x18], pfVar15[0x15]);
        MOV4(pfVar15[0x15], pfVar15[0x12]);
        MOV4(pfVar15[0x12], pfVar15[0xf]);
        MOV4(pfVar15[0xf], pfVar15[0xc]);
        MOV4(pfVar15[0xc], pfVar15[9]);
        MOV4(pfVar15[9], pfVar15[6]);
        MOV4(pfVar15[0x1c], pfVar15[0x19]);
        MOV4(pfVar15[0x19], pfVar15[0x16]);
        MOV4(pfVar15[0x16], pfVar15[0x13]);
        MOV4(pfVar15[0x13], pfVar15[0x10]);
        MOV4(pfVar15[0x10], pfVar15[0xd]);
        MOV4(pfVar15[0xd], pfVar15[10]);
        MOV4(pfVar15[10], pfVar15[7]);
        MOV4(pfVar15[0x1d], pfVar15[0x1a]);
        MOV4(pfVar15[0x1a], pfVar15[0x17]);
        MOV4(pfVar15[0x17], pfVar15[0x14]);
        MOV4(pfVar15[0x14], pfVar15[0x11]);
        MOV4(pfVar15[0x11], pfVar15[0xe]);
        MOV4(pfVar15[0xe], pfVar15[0xb]);
        MOV4(pfVar15[0xb], pfVar15[8]);
        MOV4(pfVar15[6], *pfVar15);
        MOV4(pfVar15[7], pfVar15[1]);
        MOV4(pfVar15[8], pfVar15[2]);
      }
      pfVar15[1] = *(float *)((int)pfVar15 + 0xda) + pfVar15[1];
      *(float *)((int)pfVar15 + 0xda) =
           *(float *)((int)pfVar15 + 0xde) + *(float *)((int)pfVar15 + 0xda);
      if (*(float *)((int)pfVar15 + 0xce) != *(float *)((int)pfVar15 + 0xca)) {
        if (*(float *)((int)pfVar15 + 0xca) < *(float *)((int)pfVar15 + 0xce)) {
          *(float *)((int)pfVar15 + 0xca) =
               *(float *)((int)pfVar15 + 0xd2) + *(float *)((int)pfVar15 + 0xca);
        }
        if (*(float *)((int)pfVar15 + 0xce) < *(float *)((int)pfVar15 + 0xca)) {
          *(float *)((int)pfVar15 + 0xca) =
               *(float *)((int)pfVar15 + 0xca) - *(float *)((int)pfVar15 + 0xd2);
        }
      }
      if (((*(byte *)((int)pfVar15 + 0xbe) & 0x80) != 0) && (-8000 < *(short *)(pfVar15 + 0x1e))) {
        *(short *)(pfVar15 + 0x1e) = *(short *)(pfVar15 + 0x1e) + -400;
      }
      if (((*(uint *)((int)pfVar15 + 0xbe) & 0x2000) != 0) &&
         (*(short *)(pfVar15 + 0x3a) = *(short *)(pfVar15 + 0x3a) + -0x32,
         *(short *)(pfVar15 + 0x3a) < 5)) {
        *(undefined2 *)(pfVar15 + 0x3a) = 5;
      }
      if ((((*(uint *)((int)pfVar15 + 0xbe) & 0x8000) != 0) &&
          ((*(uint *)((int)pfVar15 + 0xbe) & 0x4000) != 0)) &&
         (*(short *)(pfVar15 + 0x3a) = *(short *)(pfVar15 + 0x3a) + -2,
         *(short *)(pfVar15 + 0x3a) < 1)) {
        *(undefined4 *)((int)pfVar15 + 0x82) = 0;
      }
      if ((*(byte *)((int)pfVar15 + 0xbe) & 1) == 0) {
        FUN_00443af0(pfVar15,(undefined2 *)(pfVar15 + 0x1e),FILD(*(byte *)(pfVar15 + 0x3c)),
                     FILD(*(byte *)((int)pfVar15 + 0xf1)),FILD(*(byte *)((int)pfVar15 + 0xf2)),8,
                     *(float *)((int)pfVar15 + 0xd6));
      }
      MOV4(psVar1, *(short **)((int)pfVar15 + 0x7e));
      pfVar20 = pfVar15 + 0x1e;
      if (psVar1 == (short *)0x0) {
        vec_MoveByAngles(pfVar15,(ushort *)pfVar20,*(float *)((int)pfVar15 + 0xca));
      }
      else {
        *(ushort *)pfVar20 = *(ushort *)pfVar20 + *psVar1;
        *(short *)((int)pfVar15 + 0x7a) = *(short *)((int)pfVar15 + 0x7a) + psVar1[1];
        *(short *)(pfVar15 + 0x1f) = *(short *)(pfVar15 + 0x1f) + psVar1[2];
        vec_MoveByAngles(pfVar15,(ushort *)pfVar20,*(float *)((int)pfVar15 + 0xca));
        *(int *)((int)pfVar15 + 0x7e) = *(int *)((int)pfVar15 + 0x7e) + 6;
      }
      if (pfVar15[0x39] != 0.0) {
        pfVar15[0x39] = U2F((int)F2U(pfVar15[0x39]) + 2);
      }
      *(short *)(pfVar15 + 0x1f) = *(short *)(pfVar15 + 0x1f) + *(short *)((int)pfVar15 + 0xe2);
      if (*(char *)((int)pfVar15 + 0xf7) == '\0') {
        iVar4 = FUN_0040eda0(pfVar15,((float *)(frame_24 + 24)));
        MOV4(pfVar15[1], (*(float *)(frame_24 + 28)));
      }
      else {
        iVar4 = map_QueryCell(pfVar15,((float *)(frame_24 + 24)));
        uVar5 = FUN_0047d110();
        if ((uVar5 & 7) == 0) {
          uVar5 = FUN_0047d110();
          fx_SpawnParticle(pfVar15,(ushort *)pfVar20,(uVar5 & 3) + 0x31);
        }
      }
      if (((*(uint *)((int)pfVar15 + 0xbe) & 0x400000) != 0) && (iVar4 != 0)) {
        *(undefined4 *)((int)pfVar15 + 0xaa) = 0xd5;
        snd_PlayAt(0xa1,(float *)&DAT_020a9c40);
        MOV4((*(float *)(frame_24 + 0)), *pfVar15);
        (*(float *)(frame_24 + 4)) = pfVar15[1] - _DAT_00488010;
        MOV4((*(float *)(frame_24 + 8)), pfVar15[2]);
        fx_Spawn(((float *)(frame_24 + 0)),(ushort *)&DAT_01d09718,0x6f,*(uint *)((int)pfVar15 + 0xa2),0);
        (*(float *)(frame_24 + 4)) = pfVar15[1] - _DAT_00488014;
        MOV4((*(float *)(frame_24 + 8)), pfVar15[2]);
        (*(float *)(frame_24 + 0)) = *pfVar15 - _DAT_00488018;
        fx_Spawn(((float *)(frame_24 + 0)),(ushort *)&DAT_01d09718,0x6f,*(uint *)((int)pfVar15 + 0xa2),0);
        (*(float *)(frame_24 + 4)) = pfVar15[1] - _DAT_0048801c;
        MOV4((*(float *)(frame_24 + 8)), pfVar15[2]);
        (*(float *)(frame_24 + 0)) = *pfVar15 - _DAT_00488020;
        fx_Spawn(((float *)(frame_24 + 0)),(ushort *)&DAT_01d09718,0x6f,*(uint *)((int)pfVar15 + 0xa2),0);
        MOV4((*(float *)(frame_24 + 0)), *pfVar15);
        (*(float *)(frame_24 + 4)) = pfVar15[1] - _DAT_00488024;
        (*(float *)(frame_24 + 8)) = pfVar15[2] - _DAT_00488028;
        fx_Spawn(((float *)(frame_24 + 0)),(ushort *)&DAT_01d09718,0x6f,*(uint *)((int)pfVar15 + 0xa2),0);
        MOV4((*(float *)(frame_24 + 0)), *pfVar15);
        (*(float *)(frame_24 + 4)) = pfVar15[1] - _DAT_0048802c;
        (*(float *)(frame_24 + 8)) = pfVar15[2] - _DAT_00488030;
        fx_Spawn(((float *)(frame_24 + 0)),(ushort *)&DAT_01d09718,0x6f,*(uint *)((int)pfVar15 + 0xa2),0);
        (*(float *)(frame_24 + 4)) = pfVar15[1] - _DAT_00488034;
        (*(float *)(frame_24 + 0)) = *pfVar15 - _DAT_00488018;
        (*(float *)(frame_24 + 8)) = pfVar15[2] - _DAT_00488018;
        fx_Spawn(((float *)(frame_24 + 0)),(ushort *)&DAT_01d09718,0x6f,*(uint *)((int)pfVar15 + 0xa2),0);
        (*(float *)(frame_24 + 4)) = pfVar15[1] - _DAT_00488038;
        (*(float *)(frame_24 + 0)) = *pfVar15 - _DAT_00488018;
        (*(float *)(frame_24 + 8)) = pfVar15[2] - _DAT_00488020;
        fx_Spawn(((float *)(frame_24 + 0)),(ushort *)&DAT_01d09718,0x6f,*(uint *)((int)pfVar15 + 0xa2),0);
        (*(float *)(frame_24 + 4)) = pfVar15[1] - _DAT_0048803c;
        (*(float *)(frame_24 + 0)) = *pfVar15 - _DAT_00488020;
        (*(float *)(frame_24 + 8)) = pfVar15[2] - _DAT_00488018;
        fx_Spawn(((float *)(frame_24 + 0)),(ushort *)&DAT_01d09718,0x6f,*(uint *)((int)pfVar15 + 0xa2),0);
        (*(float *)(frame_24 + 0)) = *pfVar15 - _DAT_00488040;
        MOV4((*(float *)(frame_24 + 4)), pfVar15[1]);
        (*(float *)(frame_24 + 8)) = pfVar15[2] - _DAT_00488020;
        fx_Spawn(((float *)(frame_24 + 0)),(ushort *)&DAT_01d09718,0x6f,*(uint *)((int)pfVar15 + 0xa2),0);
      }
      if (((*(uint *)((int)pfVar15 + 0xbe) & 0x200) != 0) && (iVar4 != 0)) {
        *(undefined4 *)((int)pfVar15 + 0xde) = 0;
        *(undefined4 *)((int)pfVar15 + 0xda) = 0;
        *(undefined4 *)((int)pfVar15 + 0xca) = 0;
        *(undefined4 *)((int)pfVar15 + 0xce) = 0;
        *(undefined2 *)((int)pfVar15 + 0xe2) = 0;
        iVar4 = 0;
      }
      if (((*(uint *)((int)pfVar15 + 0xbe) & 0x800000) != 0) && (iVar4 != 0)) {
        DAT_00532120 = 0x43600000;
      }
      if ((*(uint *)((int)pfVar15 + 0xbe) & 0x200000) != 0) {
        if (*(int *)((int)pfVar15 + 0x82) == 1) {
          FUN_00452240(pfVar15,(short *)pfVar20,*(uint *)((int)pfVar15 + 0xba),0.0);
          FUN_0040e1e0(*pfVar15 - _DAT_0048804c,pfVar15[2] - _DAT_00488048);
          MOV4(GVAR(float, 0x1186BA0), pfVar15[0x3e]);
          FUN_0046b230((int *)pfVar15,1,*(float *)((int)pfVar15 + 0x92),
                       *(int *)((int)pfVar15 + 0xa2),*(short *)(pfVar15 + 0x3a) >> 1);
        }
        if (*(int *)((int)pfVar15 + 0x82) < 0x37) {
          uVar5 = FUN_0047d110();
          (*(undefined2 *)(frame_34 + 2)) = (undefined2)uVar5;
          uVar5 = FUN_0047d110();
          fx_SpawnParticle(pfVar15,((ushort *)(frame_34 + 0)),(uVar5 & 3) + 0x35);
        }
      }
      if (((*(byte *)((int)pfVar15 + 0xbe) & 0x80) != 0) && (iVar4 != 0)) {
        if (iVar4 == 2) {
          (*(float *)(frame_24 + 28)) = (*(float *)(frame_24 + 28)) - _DAT_00488050;
          FUN_0044b020(((float *)(frame_24 + 24)),(short *)&DAT_01d09718,5);
          (*(float *)(frame_24 + 28)) = (*(float *)(frame_24 + 28)) - _DAT_00488054;
          FUN_00452240(((float *)(frame_24 + 24)),(short *)pfVar20,0x400,0.0);
        }
        if ((short)*(ushort *)pfVar20 < 0) {
          *(ushort *)pfVar20 = 8000;
          iVar4 = 0;
        }
      }
      MOV4(iVar9, *(int *)((int)pfVar15 + 0xa2));
      if ((iVar9 < 0x10) && ((*(uint *)((int)pfVar15 + 0xbe) & 0x40000) != 0)) {
        iVar6 = iVar9 * 0x20e;
        if (*(int *)((int)&DAT_01c6eb5c + iVar6) == 0) {
          *(uint *)((int)pfVar15 + 0xbe) = *(uint *)((int)pfVar15 + 0xbe) ^ 0x40000;
        }
        else {
          iVar11 = 0;
          iVar16 = 0;
          if (iVar9 == 0) {
            if (DAT_0129786c != 0) {
              iVar11 = DAT_01297870 << 5;
            }
            if (DAT_01297870 != 0) {
              iVar16 = DAT_0129786c << 5;
            }
            DAT_0129786c = 0;
            DAT_01297870 = 0;
          }
          if (iVar11 == 0) {
            if ((&DAT_01c6ec7e)[iVar6] != '\0') {
              iVar16 = iVar16 + -0x100;
            }
            if ((&DAT_01c6ec7f)[iVar6] != '\0') {
              iVar16 = iVar16 + 0x100;
            }
          }
          if (iVar16 == 0) {
            if ((&DAT_01c6ec80)[iVar6] != '\0') {
              iVar11 = iVar11 + -0x100;
            }
            if ((&DAT_01c6ec81)[iVar6] != '\0') {
              iVar11 = iVar11 + 0x100;
            }
          }
          if (0x200 < iVar11) {
            iVar11 = 0x200;
          }
          if (iVar11 < -0x200) {
            iVar11 = -0x200;
          }
          if (0x200 < iVar16) {
            iVar16 = 0x200;
          }
          if (iVar16 < -0x200) {
            iVar16 = -0x200;
          }
          *(short *)((int)pfVar15 + 0x7a) = *(short *)((int)pfVar15 + 0x7a) + (short)iVar16;
          *(short *)(pfVar15 + 0x1e) = *(short *)(pfVar15 + 0x1e) + (short)iVar11;
        }
      }
      pfVar20 = pfVar15 + 0x1e;
      if (iVar4 == 1) {
        *(undefined4 *)((int)pfVar15 + 0x82) = 0;
        dbg_DrawText();
        if ((*(uint *)((int)pfVar15 + 0xbe) & 0x400) != 0) {
          FUN_00442c50(pfVar15,(short *)pfVar20,*(int *)((int)pfVar15 + 0xb2),1.0,
                       (uint)CONCAT21(CONCAT11(*(undefined1 *)(pfVar15 + 0x3c),
                                               *(undefined1 *)((int)pfVar15 + 0xf1)),
                                      *(undefined1 *)((int)pfVar15 + 0xf2)));
          snd_PlayAt(0x2d,pfVar15);
        }
        FUN_00452240(pfVar15,(short *)pfVar20,*(uint *)((int)pfVar15 + 0xba),0.0);
        FUN_0040e1e0(*pfVar15 - _DAT_0048804c,pfVar15[2] - _DAT_00488048);
        MOV4(GVAR(float, 0x1186BA0), pfVar15[0x3e]);
        FUN_0046b230((int *)pfVar15,1,*(float *)((int)pfVar15 + 0x92),*(int *)((int)pfVar15 + 0xa2),
                     *(short *)(pfVar15 + 0x3a) >> 1);
      }
      if ((iVar4 == 2) && (*(char *)((int)pfVar15 + 0xf7) == '\0')) {
        (*(float *)(frame_24 + 28)) = (*(float *)(frame_24 + 28)) - _DAT_00488050;
        FUN_0044b020(((float *)(frame_24 + 24)),(short *)&DAT_01d09718,5);
        (*(float *)(frame_24 + 28)) = (*(float *)(frame_24 + 28)) - _DAT_00488054;
        FUN_00452240(((float *)(frame_24 + 24)),(short *)pfVar20,0x400,0.0);
        if ((*(byte *)((int)pfVar15 + 0xbe) & 2) == 0) {
          FUN_00452240(pfVar15,(short *)pfVar20,*(uint *)((int)pfVar15 + 0xba),0.0);
          *(undefined4 *)((int)pfVar15 + 0x82) = 0;
        }
        else {
          dbg_DrawText();
          fVar14 = *(float *)((int)pfVar15 + 0xda) * _DAT_00488058;
          *(undefined1 *)((int)pfVar15 + 0xf7) = 1;
          *(undefined4 *)((int)pfVar15 + 0xde) = 0;
          *(undefined4 *)((int)pfVar15 + 0xba) = 0;
          MOV4(*(float *)((int)pfVar15 + 0xda), fVar14);
          *(float *)((int)pfVar15 + 0xca) = *(float *)((int)pfVar15 + 0xca) * _DAT_00488058;
        }
      }
      MOV4(iVar4, *(int *)((int)pfVar15 + 0xc6));
      if ((iVar4 != -1) && ((*(byte *)((int)pfVar15 + 0xbe) & 0x40) != 0)) {
        (*(float *)(frame_24 + 24)) = U2F((&DAT_01b8ae20)[iVar4 * 0x2c]);
        (*(float *)(frame_24 + 28)) = FILD((int)(&DAT_01b8ae70)[iVar4 * 0x2c]) + U2F((&DAT_01b8ae24)[iVar4 * 0x2c]);
        MOV4((*(undefined4 *)(frame_24 + 32)), (&DAT_01b8ae28)[iVar4 * 0x2c]);
        vec_AnglesTo(pfVar15,((float *)(frame_24 + 24)),((ushort *)(frame_3c + 0)));
        uVar8 = *(ushort *)((int)pfVar15 + 0x7a) & 0xff00;
        uVar5 = (*(ushort *)(frame_3c + 2)) & 0xff00;
        if (0x7fff < (int)(uVar5 - uVar8)) {
          uVar8 = uVar8 + 0x8000;
          uVar5 = uVar5 + 0x8000;
        }
        if (0x7fff < (int)((uint)uVar8 - (uVar5 & 0xffff))) {
          uVar5 = uVar5 + 0x8000;
          uVar8 = uVar8 + 0x8000;
        }
        if ((uVar8 < (ushort)uVar5) && (*(short *)(pfVar15 + 0x3b) < 0x100)) {
          *(short *)(pfVar15 + 0x3b) = *(short *)(pfVar15 + 0x3b) + 0x100;
        }
        if (((ushort)uVar5 < uVar8) && (-0x100 < *(short *)(pfVar15 + 0x3b))) {
          *(short *)(pfVar15 + 0x3b) = *(short *)(pfVar15 + 0x3b) + -0x100;
        }
        uVar5 = (uVar5 & 0xffff) - (uint)uVar8;
        uVar12 = (int)uVar5 >> 0x1f;
        if ((int)((uVar5 ^ uVar12) - uVar12) < 0x100) {
          *(undefined2 *)(pfVar15 + 0x3b) = 0;
          MOV4(*(ushort *)((int)pfVar15 + 0x7a), (*(ushort *)(frame_3c + 2)));
        }
        uVar8 = *(ushort *)pfVar20 & 0xff00;
        uVar5 = (*(ushort *)(frame_3c + 0)) & 0xff00;
        if (0x7fff < (int)(uVar5 - uVar8)) {
          uVar8 = uVar8 + 0x8000;
          uVar5 = uVar5 + 0x8000;
        }
        if (0x7fff < (int)((uint)uVar8 - (uVar5 & 0xffff))) {
          uVar5 = uVar5 + 0x8000;
          uVar8 = uVar8 + 0x8000;
        }
        if ((uVar8 < (ushort)uVar5) && (*(short *)((int)pfVar15 + 0xea) < 0x100)) {
          *(short *)((int)pfVar15 + 0xea) = *(short *)((int)pfVar15 + 0xea) + 0x100;
        }
        if (((ushort)uVar5 < uVar8) && (-0x100 < *(short *)((int)pfVar15 + 0xea))) {
          *(short *)((int)pfVar15 + 0xea) = *(short *)((int)pfVar15 + 0xea) + -0x100;
        }
        uVar5 = (uVar5 & 0xffff) - (uint)uVar8;
        uVar12 = (int)uVar5 >> 0x1f;
        if ((int)((uVar5 ^ uVar12) - uVar12) < 0x100) {
          *(undefined2 *)((int)pfVar15 + 0xea) = 0;
          MOV4(*(ushort *)pfVar20, (*(ushort *)(frame_3c + 0)));
        }
        *(ushort *)pfVar20 = *(ushort *)pfVar20 + *(short *)((int)pfVar15 + 0xea);
        *(short *)((int)pfVar15 + 0x7a) =
             *(short *)((int)pfVar15 + 0x7a) + *(short *)(pfVar15 + 0x3b);
      }
      if (((*(int *)((int)pfVar15 + 0xc6) == -1) && ((*(byte *)((int)pfVar15 + 0xbe) & 0x40) != 0))
         && (-0x4b0 < (short)*(ushort *)pfVar20)) {
        *(ushort *)pfVar20 = *(ushort *)pfVar20 - 400;
      }
      MOV4(iVar4, *(int *)((int)pfVar15 + 0xc6));
      if ((iVar4 != -1) && ((*(byte *)((int)pfVar15 + 0xbe) & 0x10) != 0)) {
        (*(float *)(frame_24 + 24)) = U2F((&DAT_01b8ae20)[iVar4 * 0x2c]);
        MOV4((*(undefined4 *)(frame_24 + 32)), (&DAT_01b8ae28)[iVar4 * 0x2c]);
        (*(float *)(frame_24 + 28)) = FILD((int)(&DAT_01b8ae70)[iVar4 * 0x2c]) + U2F((&DAT_01b8ae24)[iVar4 * 0x2c]);
        vec_AnglesTo(pfVar15,((float *)(frame_24 + 24)),((ushort *)(frame_3c + 0)));
        uVar5 = (*(ushort *)(frame_3c + 2)) & 0xfc00;
        uVar8 = *(ushort *)((int)pfVar15 + 0x7a) & 0xfc00;
        if (0x7fff < (int)(uVar5 - uVar8)) {
          uVar8 = uVar8 + 0x8000;
          uVar5 = uVar5 + 0x8000;
        }
        uVar3 = (ushort)uVar5;
        if (0x7fff < (int)((uint)uVar8 - (uVar5 & 0xffff))) {
          uVar3 = uVar3 + 0x8000;
          uVar8 = uVar8 + 0x8000;
        }
        if ((uVar8 < uVar3) && (*(short *)(pfVar15 + 0x3b) < 0x400)) {
          *(short *)(pfVar15 + 0x3b) = *(short *)(pfVar15 + 0x3b) + 0x80;
        }
        if ((uVar3 < uVar8) && (-0x400 < *(short *)(pfVar15 + 0x3b))) {
          *(short *)(pfVar15 + 0x3b) = *(short *)(pfVar15 + 0x3b) + -0x80;
        }
        uVar5 = (*(ushort *)(frame_3c + 0)) & 0xffe0;
        uVar8 = *(ushort *)pfVar20 & 0xffe0;
        if (0x7fff < (int)(uVar5 - uVar8)) {
          uVar8 = uVar8 + 0x8000;
          uVar5 = uVar5 + 0x8000;
        }
        uVar3 = (ushort)uVar5;
        if (0x7fff < (int)((uint)uVar8 - (uVar5 & 0xffff))) {
          uVar3 = uVar3 + 0x8000;
          uVar8 = uVar8 + 0x8000;
        }
        if ((uVar8 < uVar3) && (*(short *)((int)pfVar15 + 0xea) < 0x400)) {
          *(short *)((int)pfVar15 + 0xea) = *(short *)((int)pfVar15 + 0xea) + 0x80;
        }
        if ((uVar3 < uVar8) && (-0x400 < *(short *)((int)pfVar15 + 0xea))) {
          *(short *)((int)pfVar15 + 0xea) = *(short *)((int)pfVar15 + 0xea) + -0x80;
        }
        *(ushort *)pfVar20 = *(ushort *)pfVar20 + *(short *)((int)pfVar15 + 0xea);
        *(short *)((int)pfVar15 + 0x7a) =
             *(short *)((int)pfVar15 + 0x7a) + *(short *)(pfVar15 + 0x3b);
      }
      if (((*(uint *)((int)pfVar15 + 0xbe) & 0x20000 | 0x20000000) != 0) &&
         (*(int *)((int)pfVar15 + 0x82) == 0x118)) {
        snd_PlayAt(0x11f,pfVar15);
      }
      if ((DAT_01bc888c != 0) &&
         (iVar6 = 0, iVar4 = DAT_01bc888c, iVar9 = DAT_011a9bc0, 0 < DAT_01bc888c)) {
LAB_00469ce2:
        pfVar20 = (float *)(&DAT_01bc07a0)[iVar6];
        if (pfVar20[0xd] == 0.0) break;
        cVar13 = '\0';
        bVar2 = false;
        if (*(int *)((int)pfVar15 + 0xa2) == (&DAT_01b47920)[iVar6]) {
          if ((*(uint *)((int)pfVar15 + 0xbe) & 0x20020000) != 0) goto LAB_00469d3d;
        }
        else {
          if ((*(uint *)((int)pfVar15 + 0xbe) & 0x20020000) == 0) {
            MOV4(fVar14, *(float *)((int)pfVar15 + 0x8e));
            MOV4(fVar19, *(float *)((int)pfVar15 + 0x8a));
            MOV4(sVar18, *(short *)(pfVar20 + 9));
          }
          else {
LAB_00469d3d:
            if ((*(float *)((int)pfVar15 + 0xde) != _DAT_0048805c) ||
               (0x117 < *(int *)((int)pfVar15 + 0x82))) goto LAB_00469d85;
            MOV4(fVar14, *(float *)((int)pfVar15 + 0x8e));
            MOV4(fVar19, *(float *)((int)pfVar15 + 0x8a));
            MOV4(sVar18, *(short *)(pfVar20 + 9));
          }
          uVar7 = FUN_0041a880(pfVar20,(short *)(pfVar20 + 6),sVar18,pfVar15,fVar19,fVar14);
          cVar13 = (char)uVar7;
          MOV4(iVar9, DAT_011a9bc0);
        }
LAB_00469d85:
        if ((cVar13 != '\0') && ((((iVar9 == 6 || (iVar9 == 7)) || (iVar9 == 8)) || (iVar9 == 9))))
        {
          cVar13 = '\0';
        }
        if (((*(uint *)((int)pfVar15 + 0xbe) & 0x400000) != 0) && (cVar13 != '\0')) {
          snd_PlayAt(0xa1,(float *)&DAT_020a9c40);
          MOV4((*(float *)(frame_24 + 12)), *pfVar15);
          (*(float *)(frame_24 + 16)) = pfVar15[1] - _DAT_00488010;
          MOV4((*(float *)(frame_24 + 20)), pfVar15[2]);
          fx_Spawn(((float *)(frame_24 + 12)),(ushort *)&DAT_01d09718,0x6f,0xf,0);
          (*(float *)(frame_24 + 16)) = pfVar15[1] - _DAT_00488014;
          MOV4((*(float *)(frame_24 + 20)), pfVar15[2]);
          (*(float *)(frame_24 + 12)) = *pfVar15 - _DAT_00488018;
          fx_Spawn(((float *)(frame_24 + 12)),(ushort *)&DAT_01d09718,0x6f,0xf,0);
          (*(float *)(frame_24 + 16)) = pfVar15[1] - _DAT_0048801c;
          MOV4((*(float *)(frame_24 + 20)), pfVar15[2]);
          (*(float *)(frame_24 + 12)) = *pfVar15 - _DAT_00488020;
          fx_Spawn(((float *)(frame_24 + 12)),(ushort *)&DAT_01d09718,0x6f,0xf,0);
          MOV4((*(float *)(frame_24 + 12)), *pfVar15);
          (*(float *)(frame_24 + 16)) = pfVar15[1] - _DAT_00488024;
          (*(float *)(frame_24 + 20)) = pfVar15[2] - _DAT_00488028;
          fx_Spawn(((float *)(frame_24 + 12)),(ushort *)&DAT_01d09718,0x6f,0xf,0);
          MOV4((*(float *)(frame_24 + 12)), *pfVar15);
          (*(float *)(frame_24 + 16)) = pfVar15[1] - _DAT_0048802c;
          (*(float *)(frame_24 + 20)) = pfVar15[2] - _DAT_00488030;
          fx_Spawn(((float *)(frame_24 + 12)),(ushort *)&DAT_01d09718,0x6f,0xf,0);
          (*(float *)(frame_24 + 16)) = pfVar15[1] - _DAT_00488034;
          (*(float *)(frame_24 + 12)) = *pfVar15 - _DAT_00488018;
          (*(float *)(frame_24 + 20)) = pfVar15[2] - _DAT_00488018;
          fx_Spawn(((float *)(frame_24 + 12)),(ushort *)&DAT_01d09718,0x6f,0xf,0);
          (*(float *)(frame_24 + 16)) = pfVar15[1] - _DAT_00488038;
          (*(float *)(frame_24 + 12)) = *pfVar15 - _DAT_00488018;
          (*(float *)(frame_24 + 20)) = pfVar15[2] - _DAT_00488020;
          fx_Spawn(((float *)(frame_24 + 12)),(ushort *)&DAT_01d09718,0x6f,0xf,0);
          (*(float *)(frame_24 + 16)) = pfVar15[1] - _DAT_0048803c;
          (*(float *)(frame_24 + 12)) = *pfVar15 - _DAT_00488020;
          (*(float *)(frame_24 + 20)) = pfVar15[2] - _DAT_00488018;
          fx_Spawn(((float *)(frame_24 + 12)),(ushort *)&DAT_01d09718,0x6f,0xf,0);
          (*(float *)(frame_24 + 12)) = *pfVar15 - _DAT_00488040;
          MOV4((*(float *)(frame_24 + 16)), pfVar15[1]);
          (*(float *)(frame_24 + 20)) = pfVar15[2] - _DAT_00488020;
          fx_Spawn(((float *)(frame_24 + 12)),(ushort *)&DAT_01d09718,0x6f,0xf,0);
          MOV4(iVar9, DAT_011a9bc0);
        }
        if (((*(uint *)((int)pfVar15 + 0xbe) & 0x1000000) != 0) &&
           (0xf < (int)(&DAT_01b47920)[iVar6])) {
          cVar13 = '\0';
          iVar9 = 0;
          DAT_011a9bc0 = 0;
        }
        MOV4(iVar4, DAT_01bc888c);
        if (cVar13 == '\0') break;
        if ((*(uint *)((int)pfVar15 + 0xbe) & 0x800000) != 0) {
          DAT_00532120 = 0x43600000;
        }
        if ((*(uint *)((int)pfVar15 + 0xbe) & 0x800) != 0) {
          FUN_00452240(pfVar15,(short *)(pfVar15 + 0x1e),*(uint *)((int)pfVar15 + 0xba),0.0);
          if (((uint)F2U(pfVar20[0x15]) & 0x10) == 0) {
            MOV4(GVAR(float, 0x1186BA0), pfVar15[0x3e]);
            FUN_0046b230((int *)pfVar15,1,*(float *)((int)pfVar15 + 0x92),
                         *(int *)((int)pfVar15 + 0xa2),*(undefined2 *)(pfVar15 + 0x3a));
          }
          else {
            bVar2 = true;
          }
        }
        if ((*(uint *)((int)pfVar15 + 0xbe) & 0x20020000) != 0) {
          FUN_00452240(pfVar15,(short *)(pfVar15 + 0x1e),0x20,0.0);
          FUN_0044b020(pfVar15,(short *)(pfVar15 + 0x1e),0x40);
          if (((uint)F2U(pfVar20[0x15]) & 0x40) == 0) {
            MOV4(GVAR(float, 0x1186BA0), pfVar15[0x3e]);
            FUN_0046b230((int *)pfVar15,1,*(float *)((int)pfVar15 + 0x92),0x10,
                         *(undefined2 *)(pfVar15 + 0x3a));
          }
          else {
            bVar2 = true;
          }
        }
        if (DAT_00532088 != 0) {
          *(undefined2 *)(pfVar15 + 0x3a) = 0;
        }
        if (((uint)F2U(pfVar15[0x3e]) & (uint)F2U(pfVar20[0x15])) != 0) {
          *(undefined2 *)(pfVar15 + 0x3a) = 0;
          bVar2 = true;
          snd_PlayAt(0x162,pfVar15);
        }
        if (0 < (int)F2U(pfVar20[0xd])) {
          if ((*(uint *)((int)pfVar15 + 0xbe) & 0x8000) != 0) {
            *(undefined4 *)((int)pfVar15 + 0xca) = 0;
            *(undefined4 *)((int)pfVar15 + 0xd2) = 0;
            *(undefined2 *)((int)pfVar15 + 0xe2) = 0xf448;
            if ((*(uint *)((int)pfVar15 + 0xbe) & 0x4000) == 0) {
              *(uint *)((int)pfVar15 + 0xbe) = *(uint *)((int)pfVar15 + 0xbe) | 0x4200;
            }
            else {
              *(float *)((int)pfVar15 + 0xde) = *(float *)((int)pfVar15 + 0xde) - _DAT_00488060;
            }
            if (((int)F2U(pfVar20[0xd]) < 30000) && (pfVar20[0x19] == 0.0)) goto LAB_0046a23a;
          }
          *(undefined4 *)((int)pfVar15 + 0x82) = 0;
        }
LAB_0046a23a:
        if (DAT_005465ac == '\0') {
          if ((*(int *)((int)pfVar15 + 0xa2) < 0x10) && ((int)(&DAT_01b47920)[iVar6] < 0x10)) {
            *(undefined2 *)(pfVar15 + 0x3a) = 0;
          }
          if ((0xf < *(int *)((int)pfVar15 + 0xa2)) && (0xf < (int)(&DAT_01b47920)[iVar6])) {
            *(undefined2 *)(pfVar15 + 0x3a) = 0;
          }
        }
        if ((29999 < (int)F2U(pfVar20[0xd])) || (pfVar20[0x19] != 0.0)) {
          *(undefined2 *)(pfVar15 + 0x3a) = 0;
        }
        pfVar20[0xd] = U2F((int)F2U(pfVar20[0xd]) - (int)*(short *)(pfVar15 + 0x3a));
        if (*(short *)(pfVar15 + 0x3a) != 0) {
          pfVar20[0x26] = U2F(1U);
        }
        uVar5 = FUN_0047d110();
        if (((uVar5 & 3) == 0) && ((int)F2U(pfVar20[0x1e]) < 2)) {
          pfVar20[0x1e] = U2F((int)F2U(pfVar20[0x1e]) + 1);
        }
        if ((((DAT_005465ac == '\0') && (*(int *)((int)pfVar15 + 0xa2) < 0x10)) &&
            (0 < (int)F2U(pfVar20[0xd]))) &&
           ((((int)F2U(pfVar20[0xd]) < 30000 && (0xf < (int)(&DAT_01b47920)[iVar6])) &&
            ((pfVar20[0x19] == 0.0 && (!bVar2)))))) {
          iVar4 = *(int *)((int)pfVar15 + 0xa2) * 0x20e;
          MOV4(*(undefined4 *)((int)&DAT_01c6ead8 + iVar4), (&DAT_01b47920)[iVar6]);
          MOV4(*(float *)((int)&DAT_01c6eadc + iVar4), pfVar20[0xd]);
          MOV4(*(float *)((int)&DAT_01c6eae0 + iVar4), pfVar20[0xc]);
          *(undefined4 *)((int)&DAT_01c6eae4 + iVar4) = 0x32;
        }
        if (((int)F2U(pfVar20[0xd]) < 1) && ((int)F2U(pfVar20[0x10]) < (int)DAT_01bc1bc8)) {
          pfVar20[0xd] = 0.0;
          MOV4(GVAR(float, 0x1186BA0), pfVar15[0x3e]);
          FUN_0046b230((int *)pfVar15,1,*(float *)((int)pfVar15 + 0x92),
                       *(int *)((int)pfVar15 + 0xa2),*(undefined2 *)(pfVar15 + 0x3a));
          MOV4(fVar14, pfVar20[0x10]);
          if (fVar14 != 0.0) {
            if (*(int *)((int)pfVar15 + 0xa2) < 8) {
              *(char *)((int)&DAT_011a9be0 + (int)F2U(fVar14)) = *(char *)((int)pfVar15 + 0xa2) + '\x01';
            }
            else {
              *(undefined1 *)((int)&DAT_011a9be0 + (int)F2U(fVar14)) = 0xe;
            }
          }
          if (DAT_005465ac == '\0') {
            if ((*(uint *)((int)pfVar15 + 0xba) & 0x20000) != 0) {
              FUN_00452240(pfVar15,(short *)(pfVar15 + 0x1e),0x24000,0.0);
            }
          }
          else {
            MOV4(iVar4, (&DAT_01b47920)[iVar6]);
            if ((iVar4 < 0x10) && (iVar9 = iVar4 * 0x20e, *(int *)((int)&DAT_01c6eb4c + iVar9) == 0)
               ) {
              MOV4(iVar6, *(int *)((int)pfVar15 + 0xa2));
              if (iVar6 == iVar4) {
                MOV4(iVar16, *(int *)((int)&DAT_01c6ebc0 + iVar6 * 0x20e));
                if (0 < iVar16) {
                  *(uint *)((int)&DAT_01c6ebc0 + iVar6 * 0x20e) =
                       iVar16 - (uint)(byte)(&DAT_01c6ec89)[iVar9];
                }
              }
              else {
                *(uint *)((int)&DAT_01c6ebc0 + iVar6 * 0x20e) =
                     *(int *)((int)&DAT_01c6ebc0 + iVar6 * 0x20e) +
                     (uint)(byte)(&DAT_01c6ec89)[iVar9];
              }
              MOV4(iVar6, *(int *)((int)pfVar15 + 0xa2));
              (&DAT_01c6ec89)[iVar9] = 0;
              *(undefined4 *)((int)pfVar15 + 0x9a) = 0;
              net_StartSlaughtermatch(iVar6,iVar4);
              DAT_0049f0e8 = 300;
              DAT_01c6c650 = DAT_01c6c650 + 1 & 0xf;
            }
          }
          if (*(int *)((int)pfVar15 + 0xa2) < 0x10) {
            pfVar20[0x1f] = U2F((*(int *)((int)pfVar15 + 0xa2) + 1));
          }
          else {
            pfVar20[0x1f] = U2F(1U);
          }
          if (pfVar20[0x1d] == U2F(3U)) {
            if (*(int *)((int)pfVar15 + 0xa2) < 0x10) {
              pfVar20[0x1f] = U2F((*(int *)((int)pfVar15 + 0xa2) + 1));
            }
            else {
              pfVar20[0x1f] = U2F(1U);
            }
          }
        }
        else {
          if (!bVar2) {
            switch(F2U(pfVar20[0x1c])) {
            case 0x0:
              vec_MoveByAngles(pfVar15,(ushort *)(pfVar15 + 0x1e),-*(float *)((int)pfVar15 + 0xca));
              fx_SpawnSprite(pfVar15,0xb,0,1);
              iVar4 = 8;
              do {
                uVar5 = FUN_0047d110();
                fx_SpawnParticle(pfVar15,(ushort *)(pfVar15 + 0x1e),(uVar5 & 3) + 0x3d);
                uVar5 = FUN_0047d110();
                *(short *)((int)pfVar15 + 0x7a) = *(short *)((int)pfVar15 + 0x7a) + (short)uVar5;
                iVar4 = iVar4 + -1;
              } while (iVar4 != 0);
              dbg_DrawText();
              pfVar20 = pfVar15;
              uVar5 = FUN_0047d110();
              snd_PlayAt((uVar5 & 3) + 10,pfVar20);
              goto switchD_0046a4ed_default;
            case 1:
              goto switchD_0046a4ed_caseD_1;
            case 2:
              FUN_00452240(pfVar15,(short *)&DAT_01d09718,4,1.0);
              dbg_DrawText();
              snd_PlayAt(0x1a,pfVar15);
              goto switchD_0046a4ed_default;
            case 3:
              fx_SpawnSprite(pfVar15,0xc,0,2);
              dbg_DrawText();
            default:
              goto switchD_0046a4ed_default;
            }
          }
          if (pfVar20[0x19] == 0.0) {
            pfVar20[0x19] = U2F(3U);
          }
          uVar5 = FUN_0047d110();
          fx_SpawnParticle(pfVar15,(ushort *)(pfVar15 + 0x1e),(uVar5 & 3) + 0x4e);
          uVar5 = FUN_0047d110();
          if ((uVar5 & 1) == 0) {
LAB_0046a7af:
            FUN_0044b020(pfVar15,(short *)(pfVar15 + 0x1e),0x3a);
          }
          else {
            iVar4 = 8;
            do {
              uVar5 = FUN_0047d110();
              (*(undefined2 *)(frame_2c + 2)) = (undefined2)uVar5;
              uVar5 = FUN_0047d110();
              fx_SpawnParticle(pfVar15,((ushort *)(frame_2c + 0)),(uVar5 & 3) + 0xd9);
              iVar4 = iVar4 + -1;
            } while (iVar4 != 0);
          }
        }
      }
    }
switchD_0046a4ed_default:
    if (*(short *)((int)pfVar15 + 0xee) != 0) {
      *(short *)((int)pfVar15 + 0xee) = *(short *)((int)pfVar15 + 0xee) + -1;
    }
    *(undefined4 *)((int)pfVar15 + 0x86) = 0;
    pfVar15 = pfVar15 + 0x46;
    local_40 = local_40 + 1;
    if (0xff < local_40) {
      FUN_0046b310();
      MOV4(uVar5, DAT_01bc1bc8);
      if (0 < (int)DAT_01bc1bc8) {
        piVar10 = &DAT_01b8ae60;
        MOV4(uVar12, DAT_01bc1bc8);
        do {
          if (*(byte *)((int)&DAT_011a9be0 + *piVar10) != 0) {
            piVar10[0xf] = (uint)*(byte *)((int)&DAT_011a9be0 + *piVar10);
            *piVar10 = 0;
          }
          piVar10 = piVar10 + 0x2c;
          uVar12 = uVar12 - 1;
        } while (uVar12 != 0);
        if (0 < (int)uVar5) {
          puVar17 = &DAT_011a9be0;
          for (uVar12 = uVar5 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
            *puVar17 = 0;
            puVar17 = puVar17 + 1;
          }
          for (uVar12 = uVar5 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
            *(undefined1 *)puVar17 = 0;
            puVar17 = (undefined4 *)((int)puVar17 + 1);
          }
        }
      }
      fVar14 = 0.0;
      if (0 < (int)uVar5) {
        piVar10 = &DAT_01b8ae5c;
        do {
          MOV4(iVar4, piVar10[0x10]);
          if (iVar4 != 0) {
            if (iVar4 < 0x10) {
              if (iVar4 == 0xf) {
                hud_AddScorePopup(piVar10 + -0xf,*piVar10);
                DAT_01c6ebc0 = DAT_01c6ebc0 + *piVar10;
                DAT_01c6edce = DAT_01c6edce + *piVar10;
              }
              else {
                hud_AddScorePopup(piVar10 + -0xf,*piVar10);
                *(int *)((uint8_t *)&DAT_01c6e9b2 + piVar10[0x10] * 0x20e) =
                     *(int *)((uint8_t *)&DAT_01c6e9b2 + piVar10[0x10] * 0x20e) + *piVar10;
              }
            }
            if (4 < piVar10[0xb]) {
              DAT_01c2c2a4 = DAT_01c2c2a4 + 1;
            }
            if (piVar10[0xc] == 0) {
              pfVar15 = (float *)(piVar10 + -0xf);
              FUN_00466070(pfVar15,fVar14,U2F(piVar10[0xe]),pfVar15);
              MOV4(iVar4, piVar10[7]);
              if (iVar4 != -1) {
                if (iVar4 == 0x32) {
                  FUN_004302c0(pfVar15);
                }
                else if (iVar4 == 0x3f) {
                  FUN_004304c0(pfVar15);
                }
                else {
                  FUN_004558d0(pfVar15,iVar4,0);
                }
                piVar10[7] = -1;
              }
              if (piVar10[8] != -1) {
                iVar4 = piVar10[8] * 0xc;
                FUN_0046b230((int *)pfVar15,*(int *)((uint8_t *)&DAT_004c45f8 + iVar4),
                             *(float *)((uint8_t *)&DAT_004c45fc + iVar4),-1,
                             *(undefined2 *)((uint8_t *)&DAT_004c4600 + iVar4));
                MOV4((*(float *)(frame_24 + 12)), *pfVar15);
                (*(float *)(frame_24 + 20)) = U2F(piVar10[-0xd]);
                (*(float *)(frame_24 + 16)) = U2F(piVar10[-0xe]) - _DAT_00487fec;
                FUN_00452240(((float *)(frame_24 + 12)),(short *)&DAT_01d09718,1,1.0);
              }
            }
            piVar10[0x10] = 0;
            piVar10[-2] = 0;
          }
          fVar14 = U2F((int)F2U(fVar14) + 1);
          piVar10 = piVar10 + 0x2c;
        } while ((int)F2U(fVar14) < (int)DAT_01bc1bc8);
      }
      game_RestartScreen();
      return;
    }
  } while( true );
  iVar6 = iVar6 + 1;
  if (iVar4 <= iVar6) goto switchD_0046a4ed_default;
  goto LAB_00469ce2;
switchD_0046a4ed_caseD_1:
  if (DAT_0049b808 == 0) {
    snd_PlayAt(0xf,pfVar15);
    FUN_00452240(pfVar15,(short *)&DAT_01d09718,0x400,1.0);
    goto switchD_0046a4ed_default;
  }
  if ((int)(&DAT_01b47920)[iVar6] < 0x10) {
    if ((*(int *)((int)&DAT_01c6eb50 + (&DAT_01b47920)[iVar6] * 0x20e) != 0) ||
       (*(int *)((int)pfVar15 + 0xa2) < 0x10)) {
      pfVar20 = pfVar15;
      uVar5 = FUN_0047d110();
      snd_PlayAt((uVar5 & 3) + 10,pfVar20);
      if (9 < *(short *)(pfVar15 + 0x3a)) {
        FUN_0044b020(pfVar15,(short *)(pfVar15 + 0x1e),0x3a);
      }
      iVar4 = 4;
      do {
        uVar5 = FUN_0047d110();
        fx_SpawnParticle(pfVar15,(ushort *)(pfVar15 + 0x1e),(uVar5 & 3) + 0x29);
        uVar5 = FUN_0047d110();
        *(short *)((int)pfVar15 + 0x7a) = *(short *)((int)pfVar15 + 0x7a) + (short)uVar5;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      goto switchD_0046a4ed_default;
    }
    pfVar20 = pfVar15;
    uVar5 = FUN_0047d110();
    uVar12 = FUN_0047d110();
    snd_PlayAt((uVar5 & 1) + 0x57 + (uVar12 & 1),pfVar20);
  }
  else {
    snd_PlayAt(0xf,pfVar15);
    if (DAT_0049b808 == 0) goto switchD_0046a4ed_default;
    MOV4(iVar4, (&DAT_01b47920)[iVar6]);
    if (iVar4 < 0x10) {
      if ((*(int *)((int)&DAT_01c6eb88 + iVar4 * 0x20e) < 0) ||
         ((*(int *)((int)&DAT_01c6eb50 + iVar4 * 0x20e) != 0 ||
          (*(int *)((int)pfVar15 + 0xa2) < 0x10)))) goto switchD_0046a4ed_default;
    }
    else {
      if ((&DAT_01b8ae84)[iVar4 * 0x2c] != 0) goto LAB_0046a7af;
      if ((iVar4 < 0x10) || (0xf < *(int *)((int)pfVar15 + 0xa2))) goto switchD_0046a4ed_default;
    }
  }
  FUN_00452240(pfVar15,(short *)&DAT_01d09718,0x200,1.0);
  goto switchD_0046a4ed_default;
}

#undef DAT_00487fec
#undef _DAT_00487fec
#define DAT_00487fec GVAR(uint8_t, 0x487FEC)
#define _DAT_00487fec GVAR(int, 0x487FEC)
#undef DAT_00488008
#undef _DAT_00488008
#define DAT_00488008 GVAR(uint8_t, 0x488008)
#define _DAT_00488008 GVAR(int, 0x488008)
#undef DAT_0048800c
#undef _DAT_0048800c
#define DAT_0048800c GVAR(uint8_t, 0x48800C)
#define _DAT_0048800c GVAR(int, 0x48800C)
#undef DAT_00488010
#undef _DAT_00488010
#define DAT_00488010 GVAR(uint8_t, 0x488010)
#define _DAT_00488010 GVAR(int, 0x488010)
#undef DAT_00488014
#undef _DAT_00488014
#define DAT_00488014 GVAR(uint8_t, 0x488014)
#define _DAT_00488014 GVAR(int, 0x488014)
#undef DAT_00488018
#undef _DAT_00488018
#define DAT_00488018 GVAR(uint8_t, 0x488018)
#define _DAT_00488018 GVAR(int, 0x488018)
#undef DAT_0048801c
#undef _DAT_0048801c
#define DAT_0048801c GVAR(uint8_t, 0x48801C)
#define _DAT_0048801c GVAR(int, 0x48801C)
#undef DAT_00488020
#undef _DAT_00488020
#define DAT_00488020 GVAR(uint8_t, 0x488020)
#define _DAT_00488020 GVAR(int, 0x488020)
#undef DAT_00488024
#undef _DAT_00488024
#define DAT_00488024 GVAR(uint8_t, 0x488024)
#define _DAT_00488024 GVAR(int, 0x488024)
#undef DAT_00488028
#undef _DAT_00488028
#define DAT_00488028 GVAR(uint8_t, 0x488028)
#define _DAT_00488028 GVAR(int, 0x488028)
#undef DAT_0048802c
#undef _DAT_0048802c
#define DAT_0048802c GVAR(uint8_t, 0x48802C)
#define _DAT_0048802c GVAR(int, 0x48802C)
#undef DAT_00488030
#undef _DAT_00488030
#define DAT_00488030 GVAR(uint8_t, 0x488030)
#define _DAT_00488030 GVAR(int, 0x488030)
#undef DAT_00488034
#undef _DAT_00488034
#define DAT_00488034 GVAR(uint8_t, 0x488034)
#define _DAT_00488034 GVAR(int, 0x488034)
#undef DAT_00488038
#undef _DAT_00488038
#define DAT_00488038 GVAR(uint8_t, 0x488038)
#define _DAT_00488038 GVAR(int, 0x488038)
#undef DAT_0048803c
#undef _DAT_0048803c
#define DAT_0048803c GVAR(uint8_t, 0x48803C)
#define _DAT_0048803c GVAR(int, 0x48803C)
#undef DAT_00488040
#undef _DAT_00488040
#define DAT_00488040 GVAR(uint8_t, 0x488040)
#define _DAT_00488040 GVAR(int, 0x488040)
#undef DAT_00488048
#undef _DAT_00488048
#define DAT_00488048 GVAR(uint8_t, 0x488048)
#define _DAT_00488048 GVAR(int, 0x488048)
#undef DAT_0048804c
#undef _DAT_0048804c
#define DAT_0048804c GVAR(uint8_t, 0x48804C)
#define _DAT_0048804c GVAR(int, 0x48804C)
#undef DAT_00488050
#undef _DAT_00488050
#define DAT_00488050 GVAR(uint8_t, 0x488050)
#define _DAT_00488050 GVAR(int, 0x488050)
#undef DAT_00488054
#undef _DAT_00488054
#define DAT_00488054 GVAR(uint8_t, 0x488054)
#define _DAT_00488054 GVAR(int, 0x488054)
#undef DAT_00488058
#undef _DAT_00488058
#define DAT_00488058 GVAR(uint8_t, 0x488058)
#define _DAT_00488058 GVAR(int, 0x488058)
#undef DAT_0048805c
#undef _DAT_0048805c
#define DAT_0048805c GVAR(uint8_t, 0x48805C)
#define _DAT_0048805c GVAR(int, 0x48805C)
#undef DAT_00488060
#undef _DAT_00488060
#define DAT_00488060 GVAR(uint8_t, 0x488060)
#define _DAT_00488060 GVAR(int, 0x488060)
#undef DAT_0049b808
#undef _DAT_0049b808
#define DAT_0049b808 GVAR(int, 0x49B808)
#define _DAT_0049b808 GVAR(int, 0x49B808)
#undef DAT_0049f0e8
#undef _DAT_0049f0e8
#define DAT_0049f0e8 GVAR(int, 0x49F0E8)
#define _DAT_0049f0e8 GVAR(int, 0x49F0E8)
#undef DAT_00532088
#undef _DAT_00532088
#define DAT_00532088 GVAR(int, 0x532088)
#define _DAT_00532088 GVAR(int, 0x532088)
#undef DAT_00532120
#undef _DAT_00532120
#define DAT_00532120 GVAR(int, 0x532120)
#define _DAT_00532120 GVAR(int, 0x532120)
#undef DAT_005465ac
#undef _DAT_005465ac
#define DAT_005465ac GVAR(char, 0x5465AC)
#define _DAT_005465ac GVAR(int, 0x5465AC)
#undef DAT_01186ba0
#undef _DAT_01186ba0
#define DAT_01186ba0 GVAR(float, 0x1186BA0)
#define _DAT_01186ba0 GVAR(int, 0x1186BA0)
#undef DAT_011a9bc0
#undef _DAT_011a9bc0
#define DAT_011a9bc0 GVAR(int, 0x11A9BC0)
#define _DAT_011a9bc0 GVAR(int, 0x11A9BC0)
#undef DAT_0129786c
#undef _DAT_0129786c
#define DAT_0129786c GVAR(int, 0x129786C)
#define _DAT_0129786c GVAR(int, 0x129786C)
#undef DAT_01297870
#undef _DAT_01297870
#define DAT_01297870 GVAR(int, 0x1297870)
#define _DAT_01297870 GVAR(int, 0x1297870)
#undef DAT_01bc1bc8
#undef _DAT_01bc1bc8
#define DAT_01bc1bc8 GVAR(uint32_t, 0x1BC1BC8)
#define _DAT_01bc1bc8 GVAR(int, 0x1BC1BC8)
#undef DAT_01bc888c
#undef _DAT_01bc888c
#define DAT_01bc888c GVAR(int, 0x1BC888C)
#define _DAT_01bc888c GVAR(int, 0x1BC888C)
#undef DAT_01c2c2a4
#undef _DAT_01c2c2a4
#define DAT_01c2c2a4 GVAR(int, 0x1C2C2A4)
#define _DAT_01c2c2a4 GVAR(int, 0x1C2C2A4)
#undef DAT_01c6c650
#undef _DAT_01c6c650
#define DAT_01c6c650 GVAR(uint32_t, 0x1C6C650)
#define _DAT_01c6c650 GVAR(int, 0x1C6C650)
#undef DAT_01c6ebc0
#undef _DAT_01c6ebc0
#define DAT_01c6ebc0 GVAR(int, 0x1C6EBC0)
#define _DAT_01c6ebc0 GVAR(int, 0x1C6EBC0)
#undef DAT_01c6edce
#undef _DAT_01c6edce
#define DAT_01c6edce GVAR(int, 0x1C6EDCE)
#define _DAT_01c6edce GVAR(int, 0x1C6EDCE)
#undef DAT_00487fc8
#undef _DAT_00487fc8
#define DAT_00487fc8 GVAR(float, 0x487FC8)
#define _DAT_00487fc8 GVAR(float, 0x487FC8)
#undef DAT_00487fe8
#undef _DAT_00487fe8
#define DAT_00487fe8 GVAR(float, 0x487FE8)
#define _DAT_00487fe8 GVAR(float, 0x487FE8)
#undef DAT_00487fec
#undef _DAT_00487fec
#define DAT_00487fec GVAR(float, 0x487FEC)
#define _DAT_00487fec GVAR(float, 0x487FEC)
#undef DAT_00487ff0
#undef _DAT_00487ff0
#define DAT_00487ff0 GVAR(float, 0x487FF0)
#define _DAT_00487ff0 GVAR(float, 0x487FF0)
#undef DAT_00487ff4
#undef _DAT_00487ff4
#define DAT_00487ff4 GVAR(float, 0x487FF4)
#define _DAT_00487ff4 GVAR(float, 0x487FF4)
#undef DAT_00487ff8
#undef _DAT_00487ff8
#define DAT_00487ff8 GVAR(float, 0x487FF8)
#define _DAT_00487ff8 GVAR(float, 0x487FF8)
#undef DAT_00487ffc
#undef _DAT_00487ffc
#define DAT_00487ffc GVAR(float, 0x487FFC)
#define _DAT_00487ffc GVAR(float, 0x487FFC)
#undef DAT_00488000
#undef _DAT_00488000
#define DAT_00488000 GVAR(float, 0x488000)
#define _DAT_00488000 GVAR(float, 0x488000)
#undef DAT_00488004
#undef _DAT_00488004
#define DAT_00488004 GVAR(float, 0x488004)
#define _DAT_00488004 GVAR(float, 0x488004)
#undef DAT_0049b808
#undef _DAT_0049b808
#define DAT_0049b808 GVAR(int, 0x49B808)
#define _DAT_0049b808 GVAR(int, 0x49B808)
#undef DAT_01185f8c
#undef _DAT_01185f8c
#define DAT_01185f8c GVAR(uint8_t, 0x1185F8C)
#define _DAT_01185f8c GVAR(uint8_t, 0x1185F8C)
#undef DAT_01d09718
#undef _DAT_01d09718
#define DAT_01d09718 GVAR(int, 0x1D09718)
#define _DAT_01d09718 GVAR(int, 0x1D09718)
#undef DAT_01d0971c
#undef _DAT_01d0971c
#define DAT_01d0971c GVAR(int16_t, 0x1D0971C)
#define _DAT_01d0971c GVAR(int16_t, 0x1D0971C)
/* 0x466070 FUN_00466070 */
void __cdecl fn_00466070(float *param_1,float param_2,float param_3,float *param_4)

{
  uint8_t frame_30[48 + 12]; /* local_30, local_2c, local_28, local_24, local_20, local_1c, local_18, local_14, local_10, local_c, local_8, local_4: contiguous, as on the original stack */
  uint8_t frame_38[6 + 12]; /* local_38, local_34: contiguous, as on the original stack */
  uint8_t frame_40[6 + 12]; /* local_40, local_3c: contiguous, as on the original stack */
  ushort uVar1;
  undefined *puVar2;
  uint uVar3;
  float *pfVar4;
  int iVar5;
  uint uVar6;
  undefined2 uVar7;
  float fVar8;
  undefined4 uVar9;
  
  MOV4((*(float *)(frame_30 + 12)), *param_4);
  MOV4((*(float *)(frame_30 + 16)), param_4[1]);
  MOV4((*(float *)(frame_30 + 20)), param_4[2]);
  switch(F2U(param_3)) {
  case 0x0:
    (*(float *)(frame_30 + 16)) = (*(float *)(frame_30 + 16)) - _DAT_00487fe8;
    FUN_00452240(((float *)(frame_30 + 12)),(short *)&DAT_01d09718,0x4002,1.0);
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 0)) = 0;
    uVar3 = FUN_0047d110();
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (short)uVar3;
    (*(undefined2 *)(frame_40 + 4)) = 0;
    FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),7);
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + 0x2aaa;
    FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),8);
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + 0x2aaa;
    FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),7);
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + 0x2aaa;
    FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),8);
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + 0x2aaa;
    FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),7);
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + 0x2aaa;
    iVar5 = 8;
    goto LAB_0046647c;
  case 1:
    if ((int)F2U(param_2) < 0x10) {
      pfVar4 = ((float *)(frame_30 + 12));
      uVar3 = FUN_0047d110();
      iVar5 = (uVar3 & 1) + 0x5c;
    }
    else {
      pfVar4 = ((float *)(frame_30 + 12));
      uVar3 = FUN_0047d110();
      iVar5 = (uVar3 & 3) + 0x16;
    }
    snd_PlayAt(iVar5,pfVar4);
    if (DAT_0049b808 == 0) goto LAB_0046686e;
    (*(float *)(frame_30 + 16)) = (*(float *)(frame_30 + 16)) - _DAT_00487fe8;
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 0)) = 0;
    uVar3 = FUN_0047d110();
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (short)uVar3;
    (*(undefined2 *)(frame_40 + 4)) = 0;
    FUN_00452240(((float *)(frame_30 + 12)),(short *)&DAT_01d09718,0x4380,1.0);
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 0)) = 8000;
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = 0;
    (*(undefined2 *)(frame_40 + 4)) = 0;
    FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x12);
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + 8000;
    FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x13);
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + 16000;
    FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x12);
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + 8000;
    FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x14);
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + 4000;
    FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x14);
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + 16000;
    iVar5 = 0x15;
    goto LAB_0046647c;
  case 2:
    (*(float *)(frame_30 + 16)) = (*(float *)(frame_30 + 16)) - _DAT_00487fe8;
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 0)) = 0;
    uVar3 = FUN_0047d110();
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (short)uVar3;
    (*(undefined2 *)(frame_40 + 4)) = 0;
    FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0xe);
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + 0x4000;
    FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0xf);
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + 0x4000;
    FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x10);
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + 0x4000;
    iVar5 = 0x11;
    goto LAB_0046647c;
  case 3:
    (*(float *)(frame_30 + 16)) = (*(float *)(frame_30 + 16)) - _DAT_00487fe8;
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 0)) = 0;
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = 0;
    (*(undefined2 *)(frame_40 + 4)) = 0;
    FUN_00452240(((float *)(frame_30 + 12)),(short *)&DAT_01d09718,0x100,1.0);
    FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x16);
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + 0x2000;
    FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x17);
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + 0x2000;
    FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x16);
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + 0x4000;
    FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x18);
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + 0x2000;
    FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x17);
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + 0x2000;
    iVar5 = 0x19;
    break;
  case 4:
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 0)) = 0;
    (*(undefined2 *)(frame_40 + 4)) = 0;
    FUN_00452240(((float *)(frame_30 + 12)),(short *)&DAT_01d09718,0x6000,1.0);
    uVar3 = FUN_0047d110();
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (short)uVar3;
    FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x1c);
    uVar3 = FUN_0047d110();
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (short)uVar3;
    FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x1d);
    uVar3 = FUN_0047d110();
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (short)uVar3;
    FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x1e);
    uVar3 = FUN_0047d110();
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (short)uVar3;
    FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x1f);
    uVar3 = FUN_0047d110();
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (short)uVar3;
    iVar5 = 0x20;
LAB_0046647c:
    FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),iVar5);
    return;
  case 5:
    dbg_DrawText();
    (*(float *)(frame_30 + 16)) = (*(float *)(frame_30 + 16)) - _DAT_00487fe8;
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 0)) = 0;
    uVar3 = FUN_0047d110();
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (short)uVar3;
    (*(undefined2 *)(frame_40 + 4)) = 0;
    if (DAT_0049b808 != 0) {
      FUN_00452240(((float *)(frame_30 + 12)),(short *)&DAT_01d09718,0x200,1.0);
      (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 0)) = 8000;
      (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = 0;
      (*(undefined2 *)(frame_40 + 4)) = 0;
      FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x4e);
      uVar3 = FUN_0047d110();
      (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 8000;
      FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x4f);
      uVar3 = FUN_0047d110();
      (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 16000;
      FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x50);
      uVar3 = FUN_0047d110();
      (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 8000;
      FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x51);
      uVar3 = FUN_0047d110();
      (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 6000;
      FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x52);
      (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 0)) = 8000;
      (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = 0;
      (*(undefined2 *)(frame_40 + 4)) = 0;
      FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x12);
      uVar3 = FUN_0047d110();
      (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 8000;
      FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x13);
      uVar3 = FUN_0047d110();
      (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 16000;
      FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x12);
      uVar3 = FUN_0047d110();
      (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 8000;
      FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x14);
      uVar3 = FUN_0047d110();
      (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 4000;
      FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x14);
      uVar3 = FUN_0047d110();
      (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 16000;
      FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x15);
      if (DAT_01185f8c != '\0') {
        return;
      }
      puVar2 = str_Get(0xad);
      hud_ShowMessage(puVar2);
      snd_PlayAt(0xb0,((float *)(frame_30 + 12)));
      DAT_01185f8c = 0;
      return;
    }
    goto LAB_00468cdc;
  case 6:
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 0)) = 0;
    (*(undefined2 *)(frame_40 + 4)) = 0;
    FUN_00452240(((float *)(frame_30 + 12)),(short *)&DAT_01d09718,0x6000,1.0);
    uVar3 = FUN_0047d110();
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (short)uVar3;
    FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x21);
    uVar3 = FUN_0047d110();
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + ((ushort)uVar3 & 0x3fff);
    FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x22);
    uVar3 = FUN_0047d110();
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + ((ushort)uVar3 & 0x3fff);
    FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x23);
    uVar3 = FUN_0047d110();
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + ((ushort)uVar3 & 0x3fff);
    FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x24);
    uVar3 = FUN_0047d110();
    iVar5 = 0x25;
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + ((ushort)uVar3 & 0x3fff);
    break;
  case 7:
    snd_PlayAt(0x2d,((float *)(frame_30 + 12)));
    FUN_00452240(((float *)(frame_30 + 12)),(short *)&DAT_01d09718,0x2200,1.0);
    FUN_00442c50(((float *)(frame_30 + 12)),(short *)(param_1 + 6),(int)F2U(param_1[8]),1.0,&DAT_00c89480);
    return;
  case 8:
    map_QueryCell(((float *)(frame_30 + 12)),((float *)(frame_30 + 36)));
    (*(float *)(frame_30 + 40)) = (*(float *)(frame_30 + 40)) - _DAT_00487fec;
    FUN_00452240(((float *)(frame_30 + 36)),(short *)&DAT_01d09718,0x4002,1.0);
    MOV4(fVar8, param_1[8]);
    (*(undefined4 *)(frame_30 + 0)) = 0.0;
    (*(undefined4 *)(frame_30 + 4)) = FILD(((uint)(*(uint16_t *)((uint8_t *)((undefined4 *)(frame_30 + 4)) + 2)) << 0x10));
    uVar3 = FUN_0047d110();
    FUN_0044b260(((float *)(frame_30 + 36)),(short *)((undefined4 *)(frame_30 + 0)),(uVar3 & 3) + 0x32,fVar8);
    return;
  case 9:
LAB_0046686e:
    FUN_00442fb0(param_1,(short *)(param_1 + 6),(int)F2U(param_1[8]),1.0,(short *)0x0);
    FUN_00452240(((float *)(frame_30 + 12)),(short *)&DAT_01d09718,0x4002,1.0);
    return;
  case 10:
    snd_PlayAt(0x14d,((float *)(frame_30 + 12)));
    FUN_0044b020(param_1,(short *)(param_1 + 6),0x40);
    MOV4((*(undefined4 *)(frame_30 + 0)), param_1[6]);
    (*(undefined4 *)(frame_30 + 4)) = FILD(CONCAT22((*(uint16_t *)((uint8_t *)((undefined4 *)(frame_30 + 4)) + 2)),*(undefined2 *)(param_1 + 7)));
    iVar5 = 0;
    do {
      MOV4((*(float *)(frame_30 + 36)), *param_1);
      MOV4((*(float *)(frame_30 + 40)), param_1[1]);
      MOV4((*(float *)(frame_30 + 44)), param_1[2]);
      vec_MoveByAngles(((float *)(frame_30 + 36)),(ushort *)((undefined4 *)(frame_30 + 0)),50.0);
      FUN_0044b020(((float *)(frame_30 + 36)),(short *)((undefined4 *)(frame_30 + 0)),(iVar5 >> 2 & 3U) + 0x41);
      (*(undefined4 *)(frame_30 + 0)) = FILD(CONCAT22((*(uint16_t *)((uint8_t *)((undefined4 *)(frame_30 + 0)) + 2)) + 0x2000,(ushort)(*(undefined4 *)(frame_30 + 0))));
      iVar5 = iVar5 + 1;
    } while (iVar5 < 0x10);
    return;
  case 11:
    pfVar4 = ((float *)(frame_30 + 12));
    uVar3 = FUN_0047d110();
    snd_PlayAt((uVar3 & 3) + 5,pfVar4);
    iVar5 = 0x40;
    goto LAB_00466a16;
  case 12:
    snd_PlayAt(0x14d,((float *)(frame_30 + 12)));
    FUN_0044b020(param_1,(short *)(param_1 + 6),0x45);
    MOV4((*(undefined4 *)(frame_30 + 0)), param_1[6]);
    (*(undefined4 *)(frame_30 + 4)) = FILD(CONCAT22((*(uint16_t *)((uint8_t *)((undefined4 *)(frame_30 + 4)) + 2)),*(undefined2 *)(param_1 + 7)));
    iVar5 = 0;
    do {
      MOV4((*(float *)(frame_30 + 36)), *param_1);
      MOV4((*(float *)(frame_30 + 40)), param_1[1]);
      MOV4((*(float *)(frame_30 + 44)), param_1[2]);
      vec_MoveByAngles(((float *)(frame_30 + 36)),(ushort *)((undefined4 *)(frame_30 + 0)),50.0);
      FUN_0044b020(((float *)(frame_30 + 36)),(short *)((undefined4 *)(frame_30 + 0)),(iVar5 >> 2 & 3U) + 0x46);
      (*(undefined4 *)(frame_30 + 0)) = FILD(CONCAT22((*(uint16_t *)((uint8_t *)((undefined4 *)(frame_30 + 0)) + 2)) + 0x2000,(ushort)(*(undefined4 *)(frame_30 + 0))));
      iVar5 = iVar5 + 1;
    } while (iVar5 < 0x10);
    return;
  case 13:
    pfVar4 = ((float *)(frame_30 + 12));
    uVar3 = FUN_0047d110();
    snd_PlayAt((uVar3 & 3) + 5,pfVar4);
    iVar5 = 0x45;
LAB_00466a16:
    FUN_0044b020(param_1,(short *)(param_1 + 6),iVar5);
    return;
  case 14:
    pfVar4 = ((float *)(frame_30 + 12));
    uVar3 = FUN_0047d110();
    snd_PlayAt((uVar3 & 1) + 0x146,pfVar4);
    MOV4((*(float *)(frame_30 + 24)), *param_1);
    uVar7 = 0;
    uVar6 = 0x10;
    MOV4((*(undefined4 *)(frame_38 + 0)), param_1[6]);
    (*(float *)(frame_30 + 28)) = param_1[1] - _DAT_00487ff0;
    MOV4((*(float *)(frame_30 + 32)), param_1[2]);
    MOV4((*(undefined2 *)(frame_38 + 4)), *(undefined2 *)(param_1 + 7));
    uVar3 = rng_Next();
    fx_Spawn(((float *)(frame_30 + 24)),(ushort *)((undefined4 *)(frame_38 + 0)),(uVar3 & 7) + 0x4d,uVar6,uVar7);
    uVar3 = rng_Next();
    uVar7 = 0;
    uVar6 = 0x10;
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) + ((ushort)uVar3 & 0x3fff);
    uVar3 = rng_Next();
    fx_Spawn(((float *)(frame_30 + 24)),(ushort *)((undefined4 *)(frame_38 + 0)),(uVar3 & 7) + 0x4d,uVar6,uVar7);
    uVar3 = rng_Next();
    uVar7 = 0;
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 8000;
    uVar6 = 0x10;
    uVar3 = rng_Next();
    fx_Spawn(((float *)(frame_30 + 24)),(ushort *)((undefined4 *)(frame_38 + 0)),(uVar3 & 7) + 0x4d,uVar6,uVar7);
    uVar3 = rng_Next();
    uVar7 = 0;
    uVar6 = 0x10;
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 8000;
    uVar3 = rng_Next();
    fx_Spawn(((float *)(frame_30 + 24)),(ushort *)((undefined4 *)(frame_38 + 0)),(uVar3 & 7) + 0x4d,uVar6,uVar7);
    uVar3 = rng_Next();
    uVar7 = 0;
    uVar6 = 0x10;
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 8000;
    uVar3 = rng_Next();
    fx_Spawn(((float *)(frame_30 + 24)),(ushort *)((undefined4 *)(frame_38 + 0)),(uVar3 & 7) + 0x4d,uVar6,uVar7);
    uVar3 = rng_Next();
    uVar7 = 0;
    uVar6 = 0x10;
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 8000;
    uVar3 = rng_Next();
    fx_Spawn(((float *)(frame_30 + 24)),(ushort *)((undefined4 *)(frame_38 + 0)),(uVar3 & 7) + 0x4d,uVar6,uVar7);
    uVar3 = rng_Next();
    uVar7 = 0;
    uVar6 = 0x10;
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 8000;
    uVar3 = rng_Next();
    fx_Spawn(((float *)(frame_30 + 24)),(ushort *)((undefined4 *)(frame_38 + 0)),(uVar3 & 7) + 0x4d,uVar6,uVar7);
    uVar3 = rng_Next();
    uVar7 = 0;
    uVar6 = 0x10;
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 8000;
    uVar3 = rng_Next();
    fx_Spawn(((float *)(frame_30 + 24)),(ushort *)((undefined4 *)(frame_38 + 0)),(uVar3 & 7) + 0x4d,uVar6,uVar7);
    (*(float *)(frame_30 + 28)) = (*(float *)(frame_30 + 28)) - _DAT_00487ff4;
    uVar7 = 0;
    uVar6 = 0x10;
    uVar3 = rng_Next();
    fx_Spawn(((float *)(frame_30 + 24)),(ushort *)((undefined4 *)(frame_38 + 0)),(uVar3 & 7) + 0x55,uVar6,uVar7);
    uVar3 = rng_Next();
    uVar7 = 0;
    uVar6 = 0x10;
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 8000;
    uVar3 = rng_Next();
    fx_Spawn(((float *)(frame_30 + 24)),(ushort *)((undefined4 *)(frame_38 + 0)),(uVar3 & 7) + 0x55,uVar6,uVar7);
    uVar3 = rng_Next();
    uVar7 = 0;
    uVar6 = 0x10;
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 8000;
    uVar3 = rng_Next();
    fx_Spawn(((float *)(frame_30 + 24)),(ushort *)((undefined4 *)(frame_38 + 0)),(uVar3 & 7) + 0x55,uVar6,uVar7);
    uVar3 = rng_Next();
    uVar7 = 0;
    uVar6 = 0x10;
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 8000;
    uVar3 = rng_Next();
    fx_Spawn(((float *)(frame_30 + 24)),(ushort *)((undefined4 *)(frame_38 + 0)),(uVar3 & 7) + 0x55,uVar6,uVar7);
    uVar3 = rng_Next();
    uVar7 = 0;
    uVar6 = 0x10;
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 8000;
    uVar3 = rng_Next();
    fx_Spawn(((float *)(frame_30 + 24)),(ushort *)((undefined4 *)(frame_38 + 0)),(uVar3 & 7) + 0x55,uVar6,uVar7);
    uVar3 = rng_Next();
    uVar7 = 0;
    uVar6 = 0x10;
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 8000;
    uVar3 = rng_Next();
    fx_Spawn(((float *)(frame_30 + 24)),(ushort *)((undefined4 *)(frame_38 + 0)),(uVar3 & 7) + 0x55,uVar6,uVar7);
    uVar3 = rng_Next();
    uVar7 = 0;
    uVar6 = 0x10;
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 8000;
    uVar3 = rng_Next();
    fx_Spawn(((float *)(frame_30 + 24)),(ushort *)((undefined4 *)(frame_38 + 0)),(uVar3 & 7) + 0x55,uVar6,uVar7);
    uVar3 = rng_Next();
    uVar7 = 0;
    uVar6 = 0x10;
    (*(undefined4 *)(frame_38 + 0)) = FILD(CONCAT22((*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 8000,(ushort)(*(undefined4 *)(frame_38 + 0))));
    uVar3 = rng_Next();
    fx_Spawn(((float *)(frame_30 + 24)),(ushort *)((undefined4 *)(frame_38 + 0)),(uVar3 & 7) + 0x55,uVar6,uVar7);
    uVar3 = 0x4880;
    goto LAB_00468d01;
  case 15:
    pfVar4 = ((float *)(frame_30 + 12));
    uVar3 = FUN_0047d110();
    snd_PlayAt((uVar3 & 1) + 0x146,pfVar4);
    MOV4((*(float *)(frame_30 + 24)), *param_1);
    uVar7 = 0;
    uVar6 = 0x10;
    MOV4((*(undefined4 *)(frame_38 + 0)), param_1[6]);
    MOV4((*(float *)(frame_30 + 32)), param_1[2]);
    (*(float *)(frame_30 + 28)) = param_1[1] - _DAT_00487ff0;
    MOV4((*(undefined2 *)(frame_38 + 4)), *(undefined2 *)(param_1 + 7));
    uVar3 = rng_Next();
    fx_Spawn(((float *)(frame_30 + 24)),(ushort *)((undefined4 *)(frame_38 + 0)),(uVar3 & 7) + 0x4d,uVar6,uVar7);
    uVar3 = rng_Next();
    uVar7 = 0;
    uVar6 = 0x10;
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 8000;
    uVar3 = rng_Next();
    fx_Spawn(((float *)(frame_30 + 24)),(ushort *)((undefined4 *)(frame_38 + 0)),(uVar3 & 7) + 0x4d,uVar6,uVar7);
    uVar3 = rng_Next();
    uVar7 = 0;
    uVar6 = 0x10;
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 8000;
    uVar3 = rng_Next();
    fx_Spawn(((float *)(frame_30 + 24)),(ushort *)((undefined4 *)(frame_38 + 0)),(uVar3 & 7) + 0x4d,uVar6,uVar7);
    uVar3 = rng_Next();
    uVar7 = 0;
    uVar6 = 0x10;
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 8000;
    uVar3 = rng_Next();
    fx_Spawn(((float *)(frame_30 + 24)),(ushort *)((undefined4 *)(frame_38 + 0)),(uVar3 & 7) + 0x4d,uVar6,uVar7);
    uVar3 = rng_Next();
    uVar7 = 0;
    uVar6 = 0x10;
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 8000;
    uVar3 = rng_Next();
    fx_Spawn(((float *)(frame_30 + 24)),(ushort *)((undefined4 *)(frame_38 + 0)),(uVar3 & 7) + 0x4d,uVar6,uVar7);
    uVar3 = rng_Next();
    uVar7 = 0;
    uVar6 = 0x10;
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 8000;
    uVar3 = rng_Next();
    fx_Spawn(((float *)(frame_30 + 24)),(ushort *)((undefined4 *)(frame_38 + 0)),(uVar3 & 7) + 0x4d,uVar6,uVar7);
    uVar3 = rng_Next();
    uVar7 = 0;
    uVar6 = 0x10;
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 8000;
    uVar3 = rng_Next();
    fx_Spawn(((float *)(frame_30 + 24)),(ushort *)((undefined4 *)(frame_38 + 0)),(uVar3 & 7) + 0x4d,uVar6,uVar7);
    uVar3 = rng_Next();
    uVar7 = 0;
    uVar6 = 0x10;
    (*(undefined4 *)(frame_38 + 0)) = FILD(CONCAT22((*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 8000,(ushort)(*(undefined4 *)(frame_38 + 0))));
    uVar3 = rng_Next();
    iVar5 = (uVar3 & 7) + 0x4d;
    goto LAB_00467709;
  case 16:
    (*(float *)(frame_30 + 40)) = (*(float *)(frame_30 + 16)) - _DAT_00487fe8;
    (*(undefined4 *)(frame_30 + 0)) = FILD(DAT_01d09718);
    (*(undefined4 *)(frame_30 + 4)) = FILD(CONCAT22((*(uint16_t *)((uint8_t *)((undefined4 *)(frame_30 + 4)) + 2)),DAT_01d0971c));
    MOV4((*(float *)(frame_30 + 36)), (*(float *)(frame_30 + 12)));
    MOV4((*(float *)(frame_30 + 44)), (*(float *)(frame_30 + 20)));
    uVar3 = FUN_0047d110();
    (*(undefined4 *)(frame_30 + 0)) = FILD(CONCAT22((short)uVar3,(ushort)(*(undefined4 *)(frame_30 + 0))));
    FUN_00452240(((float *)(frame_30 + 36)),(short *)((undefined4 *)(frame_30 + 0)),0x6102,1.0);
    return;
  case 17:
    (*(float *)(frame_30 + 40)) = (*(float *)(frame_30 + 16)) - _DAT_00487ff8;
    (*(undefined4 *)(frame_30 + 0)) = FILD(DAT_01d09718);
    (*(undefined4 *)(frame_30 + 4)) = FILD(CONCAT22((*(uint16_t *)((uint8_t *)((undefined4 *)(frame_30 + 4)) + 2)),DAT_01d0971c));
    MOV4((*(float *)(frame_30 + 36)), (*(float *)(frame_30 + 12)));
    MOV4((*(float *)(frame_30 + 44)), (*(float *)(frame_30 + 20)));
    uVar3 = FUN_0047d110();
    (*(undefined4 *)(frame_30 + 0)) = FILD(CONCAT22((short)uVar3,(ushort)(*(undefined4 *)(frame_30 + 0))));
    FUN_00452240(((float *)(frame_30 + 36)),(short *)((undefined4 *)(frame_30 + 0)),0x6102,1.0);
    uVar3 = FUN_0047d110();
    (*(float *)(frame_30 + 40)) = (*(float *)(frame_30 + 40)) - _DAT_00487ffc;
    (*(undefined4 *)(frame_30 + 0)) = FILD(CONCAT22((short)uVar3,(ushort)(*(undefined4 *)(frame_30 + 0))));
    FUN_00452240(((float *)(frame_30 + 36)),(short *)((undefined4 *)(frame_30 + 0)),0x6102,1.0);
    return;
  case 18:
    (*(float *)(frame_30 + 40)) = (*(float *)(frame_30 + 16)) - _DAT_00487fe8;
    (*(undefined4 *)(frame_30 + 0)) = FILD(DAT_01d09718);
    (*(undefined4 *)(frame_30 + 4)) = FILD(CONCAT22((*(uint16_t *)((uint8_t *)((undefined4 *)(frame_30 + 4)) + 2)),DAT_01d0971c));
    MOV4((*(float *)(frame_30 + 36)), (*(float *)(frame_30 + 12)));
    MOV4((*(float *)(frame_30 + 44)), (*(float *)(frame_30 + 20)));
    uVar3 = FUN_0047d110();
    (*(undefined4 *)(frame_30 + 0)) = FILD(CONCAT22((short)uVar3,(ushort)(*(undefined4 *)(frame_30 + 0))));
    FUN_00452240(((float *)(frame_30 + 36)),(short *)((undefined4 *)(frame_30 + 0)),0xe002,1.0);
    return;
  case 19:
    if ((int)F2U(param_2) < 0x10) {
      pfVar4 = ((float *)(frame_30 + 12));
      uVar3 = FUN_0047d110();
      iVar5 = (uVar3 & 1) + 0x5c;
    }
    else {
      pfVar4 = ((float *)(frame_30 + 12));
      uVar3 = FUN_0047d110();
      iVar5 = (uVar3 & 3) + 0x16;
    }
    snd_PlayAt(iVar5,pfVar4);
    if (DAT_0049b808 == 0) {
      FUN_00442fb0(param_1,(short *)(param_1 + 6),(int)F2U(param_1[8]),1.0,(short *)0x0);
      FUN_00452240(((float *)(frame_30 + 12)),(short *)&DAT_01d09718,0x4000,1.0);
    }
    else {
      (*(float *)(frame_30 + 16)) = (*(float *)(frame_30 + 16)) - _DAT_00487fe8;
      (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 0)) = 0;
      uVar3 = FUN_0047d110();
      (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (short)uVar3;
      (*(undefined2 *)(frame_40 + 4)) = 0;
      FUN_00452240(((float *)(frame_30 + 12)),(short *)&DAT_01d09718,0x200,1.0);
      (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 0)) = 8000;
      (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = 0;
      (*(undefined2 *)(frame_40 + 4)) = 0;
      uVar3 = FUN_0047d110();
      FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),(uVar3 & 3) + 0x4c);
      (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + 8000;
      uVar3 = FUN_0047d110();
      FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),(uVar3 & 3) + 0x4c);
      (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + 16000;
      uVar3 = FUN_0047d110();
      FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),(uVar3 & 3) + 0x4c);
      (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + 8000;
      uVar3 = FUN_0047d110();
      FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),(uVar3 & 3) + 0x4c);
      (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + 4000;
      uVar3 = FUN_0047d110();
      FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),(uVar3 & 3) + 0x4c);
      (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + 16000;
      uVar3 = FUN_0047d110();
      FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),(uVar3 & 3) + 0x4c);
    }
  case 20:
    (*(float *)(frame_30 + 40)) = (*(float *)(frame_30 + 16)) - _DAT_00487ff8;
    MOV4((*(float *)(frame_30 + 36)), (*(float *)(frame_30 + 12)));
    MOV4((*(float *)(frame_30 + 44)), (*(float *)(frame_30 + 20)));
    (*(undefined4 *)(frame_30 + 0)) = FILD(DAT_01d09718);
    (*(undefined4 *)(frame_30 + 4)) = FILD(CONCAT22((*(uint16_t *)((uint8_t *)((undefined4 *)(frame_30 + 4)) + 2)),DAT_01d0971c));
    uVar3 = FUN_0047d110();
    (*(undefined4 *)(frame_30 + 0)) = FILD(CONCAT22((short)uVar3,(ushort)(*(undefined4 *)(frame_30 + 0))));
    FUN_00452240(((float *)(frame_30 + 36)),(short *)((undefined4 *)(frame_30 + 0)),0x4100,1.0);
    uVar3 = FUN_0047d110();
    (*(float *)(frame_30 + 40)) = (*(float *)(frame_30 + 40)) - _DAT_00487fec;
    (*(undefined4 *)(frame_30 + 0)) = FILD(CONCAT22((short)uVar3,(ushort)(*(undefined4 *)(frame_30 + 0))));
    FUN_00452240(((float *)(frame_30 + 36)),(short *)((undefined4 *)(frame_30 + 0)),0x4100,1.0);
    return;
  case 21:
    snd_PlayAt(0x145,((float *)(frame_30 + 12)));
    (*(float *)(frame_30 + 40)) = (*(float *)(frame_30 + 16)) - _DAT_00487ff8;
    MOV4((*(float *)(frame_30 + 36)), (*(float *)(frame_30 + 12)));
    MOV4((*(float *)(frame_30 + 44)), (*(float *)(frame_30 + 20)));
    (*(undefined4 *)(frame_30 + 0)) = FILD(DAT_01d09718);
    (*(undefined4 *)(frame_30 + 4)) = FILD(CONCAT22((*(uint16_t *)((uint8_t *)((undefined4 *)(frame_30 + 4)) + 2)),DAT_01d0971c));
    uVar3 = FUN_0047d110();
    (*(undefined4 *)(frame_30 + 0)) = FILD(CONCAT22((short)uVar3,(ushort)(*(undefined4 *)(frame_30 + 0))));
    FUN_00452240(((float *)(frame_30 + 36)),(short *)((undefined4 *)(frame_30 + 0)),0x100,1.0);
    FUN_00442fb0(((float *)(frame_30 + 12)),(short *)&DAT_01d09718,(int)F2U(param_1[8]),1.0,(short *)0x0);
    return;
  case 22:
    FUN_00442fb0(((float *)(frame_30 + 12)),(short *)&DAT_01d09718,(int)F2U(param_1[8]),1.0,(short *)0x0);
    MOV4((*(float *)(frame_30 + 24)), *param_1);
    MOV4((*(undefined4 *)(frame_38 + 0)), param_1[6]);
    uVar7 = 0;
    MOV4((*(undefined2 *)(frame_38 + 4)), *(undefined2 *)(param_1 + 7));
    (*(float *)(frame_30 + 28)) = param_1[1] - _DAT_00487ff0;
    MOV4((*(float *)(frame_30 + 32)), param_1[2]);
    uVar6 = 0x10;
    uVar3 = rng_Next();
    fx_Spawn(((float *)(frame_30 + 24)),(ushort *)((undefined4 *)(frame_38 + 0)),(uVar3 & 7) + 0x70,uVar6,uVar7);
    uVar3 = rng_Next();
    uVar7 = 0;
    uVar6 = 0x10;
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 8000;
    uVar3 = rng_Next();
    fx_Spawn(((float *)(frame_30 + 24)),(ushort *)((undefined4 *)(frame_38 + 0)),(uVar3 & 7) + 0x70,uVar6,uVar7);
    uVar3 = rng_Next();
    uVar7 = 0;
    uVar6 = 0x10;
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 8000;
    uVar3 = rng_Next();
    fx_Spawn(((float *)(frame_30 + 24)),(ushort *)((undefined4 *)(frame_38 + 0)),(uVar3 & 7) + 0x70,uVar6,uVar7);
    uVar3 = rng_Next();
    uVar7 = 0;
    uVar6 = 0x10;
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 8000;
    uVar3 = rng_Next();
    fx_Spawn(((float *)(frame_30 + 24)),(ushort *)((undefined4 *)(frame_38 + 0)),(uVar3 & 7) + 0x70,uVar6,uVar7);
    uVar3 = rng_Next();
    uVar7 = 0;
    uVar6 = 0x10;
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 8000;
    uVar3 = rng_Next();
    fx_Spawn(((float *)(frame_30 + 24)),(ushort *)((undefined4 *)(frame_38 + 0)),(uVar3 & 7) + 0x70,uVar6,uVar7);
    uVar3 = rng_Next();
    uVar7 = 0;
    uVar6 = 0x10;
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 8000;
    uVar3 = rng_Next();
    fx_Spawn(((float *)(frame_30 + 24)),(ushort *)((undefined4 *)(frame_38 + 0)),(uVar3 & 7) + 0x70,uVar6,uVar7);
    uVar3 = rng_Next();
    uVar7 = 0;
    uVar6 = 0x10;
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 8000;
    uVar3 = rng_Next();
    fx_Spawn(((float *)(frame_30 + 24)),(ushort *)((undefined4 *)(frame_38 + 0)),(uVar3 & 7) + 0x70,uVar6,uVar7);
    uVar3 = rng_Next();
    uVar7 = 0;
    uVar6 = 0x10;
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 8000;
    uVar3 = rng_Next();
    fx_Spawn(((float *)(frame_30 + 24)),(ushort *)((undefined4 *)(frame_38 + 0)),(uVar3 & 7) + 0x70,uVar6,uVar7);
    (*(float *)(frame_30 + 28)) = (*(float *)(frame_30 + 28)) - _DAT_00487fc8;
    uVar7 = 0;
    uVar6 = 0x10;
    uVar3 = rng_Next();
    fx_Spawn(((float *)(frame_30 + 24)),(ushort *)((undefined4 *)(frame_38 + 0)),(uVar3 & 7) + 0x55,uVar6,uVar7);
    uVar3 = rng_Next();
    uVar7 = 0;
    uVar6 = 0x10;
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 8000;
    uVar3 = rng_Next();
    fx_Spawn(((float *)(frame_30 + 24)),(ushort *)((undefined4 *)(frame_38 + 0)),(uVar3 & 7) + 0x55,uVar6,uVar7);
    uVar3 = rng_Next();
    uVar7 = 0;
    uVar6 = 0x10;
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 8000;
    uVar3 = rng_Next();
    fx_Spawn(((float *)(frame_30 + 24)),(ushort *)((undefined4 *)(frame_38 + 0)),(uVar3 & 7) + 0x55,uVar6,uVar7);
    uVar3 = rng_Next();
    uVar7 = 0;
    uVar6 = 0x10;
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 8000;
    uVar3 = rng_Next();
    fx_Spawn(((float *)(frame_30 + 24)),(ushort *)((undefined4 *)(frame_38 + 0)),(uVar3 & 7) + 0x55,uVar6,uVar7);
    uVar3 = rng_Next();
    uVar7 = 0;
    uVar6 = 0x10;
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 8000;
    uVar3 = rng_Next();
    fx_Spawn(((float *)(frame_30 + 24)),(ushort *)((undefined4 *)(frame_38 + 0)),(uVar3 & 7) + 0x55,uVar6,uVar7);
    uVar3 = rng_Next();
    uVar7 = 0;
    uVar6 = 0x10;
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 8000;
    uVar3 = rng_Next();
    fx_Spawn(((float *)(frame_30 + 24)),(ushort *)((undefined4 *)(frame_38 + 0)),(uVar3 & 7) + 0x55,uVar6,uVar7);
    uVar3 = rng_Next();
    uVar7 = 0;
    uVar6 = 0x10;
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 8000;
    uVar3 = rng_Next();
    fx_Spawn(((float *)(frame_30 + 24)),(ushort *)((undefined4 *)(frame_38 + 0)),(uVar3 & 7) + 0x55,uVar6,uVar7);
    uVar3 = rng_Next();
    uVar7 = 0;
    uVar6 = 0x10;
    (*(undefined4 *)(frame_38 + 0)) = FILD(CONCAT22((*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 8000,(ushort)(*(undefined4 *)(frame_38 + 0))));
    uVar3 = rng_Next();
    iVar5 = (uVar3 & 7) + 0x55;
LAB_00467709:
    fx_Spawn(((float *)(frame_30 + 24)),(ushort *)((undefined4 *)(frame_38 + 0)),iVar5,uVar6,uVar7);
    FUN_00452240(((float *)(frame_30 + 12)),(short *)&DAT_01d09718,0x4880,1.0);
    return;
  case 23:
    pfVar4 = ((float *)(frame_30 + 12));
    uVar3 = FUN_0047d110();
    snd_PlayAt((uVar3 & 3) + 0x172,pfVar4);
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 0)) = 0;
    (*(undefined2 *)(frame_40 + 4)) = 0;
    if (DAT_0049b808 == 0) {
      uVar3 = 0x6000;
    }
    else {
      uVar3 = 0x6200;
    }
    FUN_00452240(((float *)(frame_30 + 12)),(short *)&DAT_01d09718,uVar3,1.0);
    uVar3 = FUN_0047d110();
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (short)uVar3;
    FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x53);
    uVar3 = FUN_0047d110();
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 8000;
    FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x54);
    if (DAT_0049b808 != 0) {
      FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x12);
      (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + 8000;
    }
    uVar3 = FUN_0047d110();
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 8000;
    FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x55);
    uVar3 = FUN_0047d110();
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 8000;
    FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x56);
    if (DAT_0049b808 != 0) {
      (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + 4000;
      FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x14);
    }
    uVar3 = FUN_0047d110();
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 8000;
    FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x57);
    if (DAT_0049b808 == 0) {
      return;
    }
    iVar5 = 0x14;
    break;
  case 24:
    snd_PlayAt(0x144,((float *)(frame_30 + 12)));
    FUN_00452240(((float *)(frame_30 + 12)),(short *)&DAT_01d09718,0x100,1.0);
    FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x5a);
    uVar3 = FUN_0047d110();
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 0x2000;
    FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x5e);
    uVar3 = FUN_0047d110();
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 0x2000;
    FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x5c);
    uVar3 = FUN_0047d110();
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 0x4000;
    FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x5d);
    uVar3 = FUN_0047d110();
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 0x2000;
    FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x59);
    uVar3 = FUN_0047d110();
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 0x2000;
    FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x5c);
    uVar3 = FUN_0047d110();
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 0x4000;
    FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x5d);
    uVar3 = FUN_0047d110();
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 0x2000;
    FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x5e);
    uVar3 = FUN_0047d110();
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 0x2000;
    FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x5c);
    uVar3 = FUN_0047d110();
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 0x4000;
    FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x5d);
    FUN_0047d110();
    return;
  case 25:
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 0)) = 0;
    (*(undefined2 *)(frame_40 + 4)) = 0;
    FUN_00452240(((float *)(frame_30 + 12)),(short *)&DAT_01d09718,0x4100,1.0);
    uVar3 = FUN_0047d110();
    FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),(uVar3 & 3) + 0x60);
    uVar3 = FUN_0047d110();
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 0x2000;
    uVar3 = FUN_0047d110();
    FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),(uVar3 & 3) + 0x60);
    uVar3 = FUN_0047d110();
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 0x2000;
    uVar3 = FUN_0047d110();
    FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),(uVar3 & 3) + 0x60);
    uVar3 = FUN_0047d110();
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 0x4000;
    uVar3 = FUN_0047d110();
    pfVar4 = (float *)((undefined4 *)(frame_40 + 0));
    iVar5 = (uVar3 & 3) + 0x60;
    goto LAB_00468511;
  case 26:
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 0)) = 0;
    (*(undefined2 *)(frame_40 + 4)) = 0;
    FUN_00452240(((float *)(frame_30 + 12)),(short *)&DAT_01d09718,0x4100,1.0);
    uVar3 = FUN_0047d110();
    FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),(uVar3 & 3) + 0x60);
    uVar3 = FUN_0047d110();
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 0x2000;
    uVar3 = FUN_0047d110();
    FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),(uVar3 & 3) + 0x60);
    uVar3 = FUN_0047d110();
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 0x2000;
    uVar3 = FUN_0047d110();
    FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),(uVar3 & 3) + 0x60);
    uVar3 = FUN_0047d110();
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 0x4000;
    uVar3 = FUN_0047d110();
    FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),(uVar3 & 3) + 0x60);
    uVar3 = FUN_0047d110();
    FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),(uVar3 & 0xf) + 0x60);
    uVar3 = FUN_0047d110();
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 0x2000;
    uVar3 = FUN_0047d110();
    FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),(uVar3 & 0xf) + 0x60);
    uVar3 = FUN_0047d110();
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 0x2000;
    uVar3 = FUN_0047d110();
    FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),(uVar3 & 0xf) + 0x60);
    uVar3 = FUN_0047d110();
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 0x4000;
    uVar3 = FUN_0047d110();
    iVar5 = (uVar3 & 0xf) + 0x60;
    break;
  case 27:
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 0)) = 0;
    (*(undefined2 *)(frame_40 + 4)) = 0;
    FUN_00452240(((float *)(frame_30 + 12)),(short *)&DAT_01d09718,0x4182,1.0);
    (*(undefined4 *)(frame_30 + 0)) = F2U((*(float *)(frame_30 + 12)));
    (*(undefined4 *)(frame_30 + 4)) = F2U((*(float *)(frame_30 + 16)));
    MOV4((*(float *)(frame_30 + 8)), (*(float *)(frame_30 + 20)));
    uVar3 = FUN_0047d110();
    (*(undefined4 *)(frame_30 + 4)) = (*(undefined4 *)(frame_30 + 4)) - FILD((uVar3 & 0xff));
    uVar3 = FUN_0047d110();
    (*(undefined4 *)(frame_30 + 0)) = (FILD((uVar3 & 0x1ff)) - _DAT_00488000) + (*(undefined4 *)(frame_30 + 0));
    uVar3 = FUN_0047d110();
    (*(float *)(frame_30 + 8)) = (FILD((uVar3 & 0x1ff)) - _DAT_00488000) + (*(float *)(frame_30 + 8));
    uVar3 = FUN_0047d110();
    FUN_0044b020(((undefined4 *)(frame_30 + 0)),(short *)((undefined4 *)(frame_40 + 0)),(uVar3 & 0xf) + 0x60);
    uVar3 = FUN_0047d110();
    (*(undefined4 *)(frame_30 + 4)) = F2U((*(float *)(frame_30 + 16)));
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 0x2000;
    (*(undefined4 *)(frame_30 + 0)) = F2U((*(float *)(frame_30 + 12)));
    MOV4((*(float *)(frame_30 + 8)), (*(float *)(frame_30 + 20)));
    uVar3 = FUN_0047d110();
    (*(undefined4 *)(frame_30 + 4)) = (*(undefined4 *)(frame_30 + 4)) - FILD((uVar3 & 0xff));
    uVar3 = FUN_0047d110();
    (*(undefined4 *)(frame_30 + 0)) = (FILD((uVar3 & 0x1ff)) - _DAT_00488000) + (*(undefined4 *)(frame_30 + 0));
    uVar3 = FUN_0047d110();
    (*(float *)(frame_30 + 8)) = (FILD((uVar3 & 0x1ff)) - _DAT_00488000) + (*(float *)(frame_30 + 8));
    uVar3 = FUN_0047d110();
    FUN_0044b020(((undefined4 *)(frame_30 + 0)),(short *)((undefined4 *)(frame_40 + 0)),(uVar3 & 0xf) + 0x60);
    uVar3 = FUN_0047d110();
    (*(undefined4 *)(frame_30 + 0)) = F2U((*(float *)(frame_30 + 12)));
    MOV4((*(float *)(frame_30 + 8)), (*(float *)(frame_30 + 20)));
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 0x2000;
    (*(undefined4 *)(frame_30 + 4)) = F2U((*(float *)(frame_30 + 16)));
    uVar3 = FUN_0047d110();
    (*(undefined4 *)(frame_30 + 4)) = (*(undefined4 *)(frame_30 + 4)) - FILD((uVar3 & 0xff));
    uVar3 = FUN_0047d110();
    (*(undefined4 *)(frame_30 + 0)) = (FILD((uVar3 & 0x1ff)) - _DAT_00488000) + (*(undefined4 *)(frame_30 + 0));
    uVar3 = FUN_0047d110();
    (*(float *)(frame_30 + 8)) = (FILD((uVar3 & 0x1ff)) - _DAT_00488000) + (*(float *)(frame_30 + 8));
    uVar3 = FUN_0047d110();
    FUN_0044b020(((undefined4 *)(frame_30 + 0)),(short *)((undefined4 *)(frame_40 + 0)),(uVar3 & 0xf) + 0x60);
    uVar3 = FUN_0047d110();
    (*(undefined4 *)(frame_30 + 0)) = F2U((*(float *)(frame_30 + 12)));
    (*(undefined4 *)(frame_30 + 4)) = F2U((*(float *)(frame_30 + 16)));
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 0x4000;
    MOV4((*(float *)(frame_30 + 8)), (*(float *)(frame_30 + 20)));
    uVar3 = FUN_0047d110();
    (*(undefined4 *)(frame_30 + 4)) = (*(undefined4 *)(frame_30 + 4)) - FILD((uVar3 & 0xff));
    uVar3 = FUN_0047d110();
    (*(undefined4 *)(frame_30 + 0)) = (FILD((uVar3 & 0x1ff)) - _DAT_00488000) + (*(undefined4 *)(frame_30 + 0));
    uVar3 = FUN_0047d110();
    (*(float *)(frame_30 + 8)) = (FILD((uVar3 & 0x1ff)) - _DAT_00488000) + (*(float *)(frame_30 + 8));
    uVar3 = FUN_0047d110();
    FUN_0044b020(((undefined4 *)(frame_30 + 0)),(short *)((undefined4 *)(frame_40 + 0)),(uVar3 & 0xf) + 0x60);
    uVar3 = FUN_0047d110();
    (*(undefined4 *)(frame_30 + 4)) = F2U((*(float *)(frame_30 + 16)));
    MOV4((*(float *)(frame_30 + 8)), (*(float *)(frame_30 + 20)));
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 0x4000;
    (*(undefined4 *)(frame_30 + 0)) = F2U((*(float *)(frame_30 + 12)));
    uVar3 = FUN_0047d110();
    (*(undefined4 *)(frame_30 + 4)) = (*(undefined4 *)(frame_30 + 4)) - FILD((uVar3 & 0xff));
    uVar3 = FUN_0047d110();
    (*(undefined4 *)(frame_30 + 0)) = (FILD((uVar3 & 0x1ff)) - _DAT_00488000) + (*(undefined4 *)(frame_30 + 0));
    uVar3 = FUN_0047d110();
    (*(float *)(frame_30 + 8)) = (FILD((uVar3 & 0x1ff)) - _DAT_00488000) + (*(float *)(frame_30 + 8));
    uVar3 = FUN_0047d110();
    FUN_0044b020(((undefined4 *)(frame_30 + 0)),(short *)((undefined4 *)(frame_40 + 0)),(uVar3 & 0xf) + 0x60);
    uVar3 = FUN_0047d110();
    (*(undefined4 *)(frame_30 + 0)) = F2U((*(float *)(frame_30 + 12)));
    MOV4((*(float *)(frame_30 + 8)), (*(float *)(frame_30 + 20)));
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 0x2000;
    (*(undefined4 *)(frame_30 + 4)) = F2U((*(float *)(frame_30 + 16)));
    uVar3 = FUN_0047d110();
    (*(undefined4 *)(frame_30 + 4)) = (*(undefined4 *)(frame_30 + 4)) - FILD((uVar3 & 0xff));
    uVar3 = FUN_0047d110();
    (*(undefined4 *)(frame_30 + 0)) = (FILD((uVar3 & 0x1ff)) - _DAT_00488000) + (*(undefined4 *)(frame_30 + 0));
    uVar3 = FUN_0047d110();
    (*(float *)(frame_30 + 8)) = (FILD((uVar3 & 0x1ff)) - _DAT_00488000) + (*(float *)(frame_30 + 8));
    uVar3 = FUN_0047d110();
    FUN_0044b020(((undefined4 *)(frame_30 + 0)),(short *)((undefined4 *)(frame_40 + 0)),(uVar3 & 0xf) + 0x60);
    uVar3 = FUN_0047d110();
    (*(undefined4 *)(frame_30 + 0)) = F2U((*(float *)(frame_30 + 12)));
    (*(undefined4 *)(frame_30 + 4)) = F2U((*(float *)(frame_30 + 16)));
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 0x2000;
    MOV4((*(float *)(frame_30 + 8)), (*(float *)(frame_30 + 20)));
    uVar3 = FUN_0047d110();
    (*(undefined4 *)(frame_30 + 4)) = (*(undefined4 *)(frame_30 + 4)) - FILD((uVar3 & 0xff));
    uVar3 = FUN_0047d110();
    (*(undefined4 *)(frame_30 + 0)) = (FILD((uVar3 & 0x1ff)) - _DAT_00488000) + (*(undefined4 *)(frame_30 + 0));
    uVar3 = FUN_0047d110();
    (*(float *)(frame_30 + 8)) = (FILD((uVar3 & 0x1ff)) - _DAT_00488000) + (*(float *)(frame_30 + 8));
    uVar3 = FUN_0047d110();
    FUN_0044b020(((undefined4 *)(frame_30 + 0)),(short *)((undefined4 *)(frame_40 + 0)),(uVar3 & 0xf) + 0x60);
    uVar3 = FUN_0047d110();
    (*(undefined4 *)(frame_30 + 4)) = F2U((*(float *)(frame_30 + 16)));
    MOV4((*(float *)(frame_30 + 8)), (*(float *)(frame_30 + 20)));
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 0x4000;
    (*(undefined4 *)(frame_30 + 0)) = F2U((*(float *)(frame_30 + 12)));
    uVar3 = FUN_0047d110();
    (*(undefined4 *)(frame_30 + 4)) = (*(undefined4 *)(frame_30 + 4)) - FILD((uVar3 & 0xff));
    uVar3 = FUN_0047d110();
    (*(undefined4 *)(frame_30 + 0)) = (FILD((uVar3 & 0x1ff)) - _DAT_00488000) + (*(undefined4 *)(frame_30 + 0));
    uVar3 = FUN_0047d110();
    (*(float *)(frame_30 + 8)) = (FILD((uVar3 & 0x1ff)) - _DAT_00488000) + (*(float *)(frame_30 + 8));
    uVar3 = FUN_0047d110();
    FUN_0044b020(((undefined4 *)(frame_30 + 0)),(short *)((undefined4 *)(frame_40 + 0)),(uVar3 & 0xf) + 0x60);
    uVar3 = FUN_0047d110();
    (*(undefined4 *)(frame_30 + 0)) = F2U((*(float *)(frame_30 + 12)));
    MOV4((*(float *)(frame_30 + 8)), (*(float *)(frame_30 + 20)));
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 0x4000;
    (*(undefined4 *)(frame_30 + 4)) = F2U((*(float *)(frame_30 + 16)));
    uVar3 = FUN_0047d110();
    (*(undefined4 *)(frame_30 + 4)) = (*(undefined4 *)(frame_30 + 4)) - FILD((uVar3 & 0xff));
    uVar3 = FUN_0047d110();
    (*(undefined4 *)(frame_30 + 0)) = (FILD((uVar3 & 0x1ff)) - _DAT_00488000) + (*(undefined4 *)(frame_30 + 0));
    uVar3 = FUN_0047d110();
    (*(float *)(frame_30 + 8)) = (FILD((uVar3 & 0x1ff)) - _DAT_00488000) + (*(float *)(frame_30 + 8));
    uVar3 = FUN_0047d110();
    FUN_0044b020(((undefined4 *)(frame_30 + 0)),(short *)((undefined4 *)(frame_40 + 0)),(uVar3 & 0xf) + 0x60);
    uVar3 = FUN_0047d110();
    (*(undefined4 *)(frame_30 + 0)) = F2U((*(float *)(frame_30 + 12)));
    (*(undefined4 *)(frame_30 + 4)) = F2U((*(float *)(frame_30 + 16)));
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 0x2000;
    MOV4((*(float *)(frame_30 + 8)), (*(float *)(frame_30 + 20)));
    uVar3 = FUN_0047d110();
    (*(undefined4 *)(frame_30 + 4)) = (*(undefined4 *)(frame_30 + 4)) - FILD((uVar3 & 0xff));
    uVar3 = FUN_0047d110();
    (*(undefined4 *)(frame_30 + 0)) = (FILD((uVar3 & 0x1ff)) - _DAT_00488000) + (*(undefined4 *)(frame_30 + 0));
    uVar3 = FUN_0047d110();
    (*(float *)(frame_30 + 8)) = (FILD((uVar3 & 0x1ff)) - _DAT_00488000) + (*(float *)(frame_30 + 8));
    uVar3 = FUN_0047d110();
    FUN_0044b020(((undefined4 *)(frame_30 + 0)),(short *)((undefined4 *)(frame_40 + 0)),(uVar3 & 0xf) + 0x60);
    uVar3 = FUN_0047d110();
    (*(undefined4 *)(frame_30 + 4)) = F2U((*(float *)(frame_30 + 16)));
    MOV4((*(float *)(frame_30 + 8)), (*(float *)(frame_30 + 20)));
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 0x2000;
    (*(undefined4 *)(frame_30 + 0)) = F2U((*(float *)(frame_30 + 12)));
    uVar3 = FUN_0047d110();
    (*(undefined4 *)(frame_30 + 4)) = (*(undefined4 *)(frame_30 + 4)) - FILD((uVar3 & 0xff));
    uVar3 = FUN_0047d110();
    (*(undefined4 *)(frame_30 + 0)) = (FILD((uVar3 & 0x1ff)) - _DAT_00488000) + (*(undefined4 *)(frame_30 + 0));
    uVar3 = FUN_0047d110();
    (*(float *)(frame_30 + 8)) = (FILD((uVar3 & 0x1ff)) - _DAT_00488000) + (*(float *)(frame_30 + 8));
    uVar3 = FUN_0047d110();
    FUN_0044b020(((undefined4 *)(frame_30 + 0)),(short *)((undefined4 *)(frame_40 + 0)),(uVar3 & 0xf) + 0x60);
    uVar3 = FUN_0047d110();
    (*(undefined4 *)(frame_30 + 0)) = F2U((*(float *)(frame_30 + 12)));
    MOV4((*(float *)(frame_30 + 8)), (*(float *)(frame_30 + 20)));
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 0x4000;
    (*(undefined4 *)(frame_30 + 4)) = F2U((*(float *)(frame_30 + 16)));
    uVar3 = FUN_0047d110();
    (*(undefined4 *)(frame_30 + 4)) = (*(undefined4 *)(frame_30 + 4)) - FILD((uVar3 & 0xff));
    uVar3 = FUN_0047d110();
    (*(undefined4 *)(frame_30 + 0)) = (FILD((uVar3 & 0x1ff)) - _DAT_00488000) + (*(undefined4 *)(frame_30 + 0));
    uVar3 = FUN_0047d110();
    (*(float *)(frame_30 + 8)) = (FILD((uVar3 & 0x1ff)) - _DAT_00488000) + (*(float *)(frame_30 + 8));
    uVar3 = FUN_0047d110();
    FUN_0044b020(((undefined4 *)(frame_30 + 0)),(short *)((undefined4 *)(frame_40 + 0)),(uVar3 & 0xf) + 0x60);
    return;
  case 28:
    iVar5 = 5;
    do {
      (*(undefined4 *)(frame_30 + 0)) = F2U((*(float *)(frame_30 + 12)));
      (*(undefined4 *)(frame_30 + 4)) = F2U((*(float *)(frame_30 + 16)));
      MOV4((*(float *)(frame_30 + 8)), (*(float *)(frame_30 + 20)));
      uVar3 = FUN_0047d110();
      (*(undefined4 *)(frame_30 + 0)) = FILD((int)((uVar3 & 0xff) - 0x80)) + (*(undefined4 *)(frame_30 + 0));
      uVar3 = FUN_0047d110();
      (*(undefined4 *)(frame_30 + 4)) = FILD((int)((uVar3 & 0xff) - 0x80)) + (*(undefined4 *)(frame_30 + 4));
      uVar3 = FUN_0047d110();
      uVar9 = 1;
      uVar7 = 0;
      (*(float *)(frame_30 + 8)) = FILD((int)((uVar3 & 0xff) - 0x80)) + (*(float *)(frame_30 + 8));
      uVar3 = FUN_0047d110();
      fx_SpawnSprite(((undefined4 *)(frame_30 + 0)),(uVar3 & 3) + 0x2b,uVar7,uVar9);
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    return;
  case 29:
    iVar5 = 0x70;
    pfVar4 = param_1 + 6;
LAB_00468511:
    FUN_0044b020(((float *)(frame_30 + 12)),(short *)pfVar4,iVar5);
    return;
  case 30:
    (*(float *)(frame_30 + 40)) = (*(float *)(frame_30 + 16)) - _DAT_00487ff8;
    (*(undefined4 *)(frame_30 + 0)) = FILD(DAT_01d09718);
    (*(undefined4 *)(frame_30 + 4)) = FILD(CONCAT22((*(uint16_t *)((uint8_t *)((undefined4 *)(frame_30 + 4)) + 2)),DAT_01d0971c));
    MOV4((*(float *)(frame_30 + 36)), (*(float *)(frame_30 + 12)));
    MOV4((*(float *)(frame_30 + 44)), (*(float *)(frame_30 + 20)));
    uVar3 = FUN_0047d110();
    (*(undefined4 *)(frame_30 + 0)) = FILD(CONCAT22((short)uVar3,(ushort)(*(undefined4 *)(frame_30 + 0))));
    FUN_00452240(((float *)(frame_30 + 36)),(short *)((undefined4 *)(frame_30 + 0)),0x6102,1.0);
    uVar3 = FUN_0047d110();
    (*(float *)(frame_30 + 40)) = (*(float *)(frame_30 + 40)) - _DAT_00487ffc;
    (*(undefined4 *)(frame_30 + 0)) = FILD(CONCAT22((short)uVar3,(ushort)(*(undefined4 *)(frame_30 + 0))));
    FUN_00452240(((float *)(frame_30 + 36)),(short *)((undefined4 *)(frame_30 + 0)),0x6102,1.0);
    FUN_0046f0a0((int)F2U(param_1[8]),param_1,(int)(param_1 + 6));
    return;
  case 31:
    FUN_0046efb0((int)F2U(param_1[8]),param_1,(int)(param_1 + 6));
    uVar3 = 0x2e001;
    goto LAB_00468d01;
  case 32:
    snd_PlayAt(0x149,param_1);
    FUN_00442fb0(param_1,(short *)(param_1 + 6),(int)F2U(param_1[8]),1.0,(short *)0x0);
    uVar3 = 0x100;
    goto LAB_00468d01;
  case 33:
    FUN_00442c50(((float *)(frame_30 + 12)),(short *)(param_1 + 6),(int)F2U(param_1[8]),1.0,&DAT_00c89480);
    uVar3 = FUN_0047d110();
    switch(uVar3 & 3) {
    case 0:
      snd_PlayAt(0x2d,param_1);
      return;
    case 1:
      snd_PlayAt(0x141,param_1);
      return;
    case 2:
      snd_PlayAt(0x142,param_1);
      return;
    case 3:
      snd_PlayAt(0x143,param_1);
      return;
    default:
      return;
    }
  case 34:
    snd_PlayAt(0x150,param_1);
    FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x75);
    uVar3 = FUN_0047d110();
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 0x4000;
    FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x76);
    uVar3 = FUN_0047d110();
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 0x2000;
    FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x75);
    uVar3 = FUN_0047d110();
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 0x4000;
    FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x76);
    uVar3 = FUN_0047d110();
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 0x2000;
    FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x75);
    uVar3 = FUN_0047d110();
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 0x4000;
    FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x76);
    FUN_0047d110();
    return;
  case 35:
    snd_PlayAt(0x14d,param_1);
    FUN_0046ef00((int)F2U(param_1[8]),param_1,(int)(param_1 + 6));
    FUN_00452240(param_1,(short *)&DAT_01d09718,0x20000,1.0);
    return;
  case 36:
    snd_PlayAt(0x14d,param_1);
    FUN_0046ef00((int)F2U(param_1[8]),param_1,(int)(param_1 + 6));
    (*(float *)(frame_30 + 40)) = param_1[1] - _DAT_00488004;
    MOV4((*(float *)(frame_30 + 36)), *param_1);
    MOV4((*(float *)(frame_30 + 44)), param_1[2]);
    FUN_00452240(((float *)(frame_30 + 36)),(short *)&DAT_01d09718,0x100,1.0);
    iVar5 = 0x20;
    do {
      uVar3 = FUN_0047d110();
      (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + ((short)uVar3 - 0xc0U & 0x1fff);
      uVar3 = FUN_0047d110();
      (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 0)) = (ushort)uVar3 & 0x1fff;
      uVar3 = FUN_0047d110();
      uVar1 = (ushort)uVar3 & 0xf;
      uVar3 = FUN_0047d110();
      fx_SpawnParticle2(((float *)(frame_30 + 36)),(ushort *)((undefined4 *)(frame_40 + 0)),(uVar3 & 3) + 0x101,uVar1);
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    if (DAT_0049b808 == 0) {
      return;
    }
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 0)) = 8000;
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = 0;
    (*(undefined2 *)(frame_40 + 4)) = 0;
    FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x12);
    uVar3 = FUN_0047d110();
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + ((ushort)uVar3 & 0x3fff) + 8000;
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 0)) = 8000;
    FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x13);
    uVar3 = FUN_0047d110();
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + ((ushort)uVar3 & 0x3fff) + 8000;
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 0)) = 8000;
    FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x14);
    uVar3 = FUN_0047d110();
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + ((ushort)uVar3 & 0x3fff) + 8000;
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 0)) = 8000;
    FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x13);
    uVar3 = FUN_0047d110();
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 0)) = 8000;
    iVar5 = 0x12;
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + ((ushort)uVar3 & 0x3fff) + 8000;
    break;
  case 37:
    iVar5 = 6;
    do {
      uVar3 = FUN_0047d110();
      (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_30 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_30 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 4000;
      uVar3 = FUN_0047d110();
      (*(undefined4 *)(frame_30 + 0)) = FILD((CONCAT22((*(uint16_t *)((uint8_t *)((undefined4 *)(frame_30 + 0)) + 2)),(short)uVar3) & 0xffff3fff));
      fx_SpawnParticle2(((float *)(frame_30 + 12)),(ushort *)((undefined4 *)(frame_30 + 0)),0x10a,0);
      fx_SpawnParticle2(((float *)(frame_30 + 12)),(ushort *)((undefined4 *)(frame_30 + 0)),0x10b,1);
      fx_SpawnParticle2(((float *)(frame_30 + 12)),(ushort *)((undefined4 *)(frame_30 + 0)),0x10c,2);
      fx_SpawnParticle2(((float *)(frame_30 + 12)),(ushort *)((undefined4 *)(frame_30 + 0)),0x10d,3);
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    return;
  case 38:
    iVar5 = 6;
    do {
      uVar3 = FUN_0047d110();
      (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_30 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_30 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 4000;
      uVar3 = FUN_0047d110();
      (*(undefined4 *)(frame_30 + 0)) = FILD((CONCAT22((*(uint16_t *)((uint8_t *)((undefined4 *)(frame_30 + 0)) + 2)),(short)uVar3) & 0xffff3fff));
      fx_SpawnParticle2(((float *)(frame_30 + 12)),(ushort *)((undefined4 *)(frame_30 + 0)),0x106,0);
      fx_SpawnParticle2(((float *)(frame_30 + 12)),(ushort *)((undefined4 *)(frame_30 + 0)),0x107,1);
      fx_SpawnParticle2(((float *)(frame_30 + 12)),(ushort *)((undefined4 *)(frame_30 + 0)),0x108,2);
      fx_SpawnParticle2(((float *)(frame_30 + 12)),(ushort *)((undefined4 *)(frame_30 + 0)),0x109,3);
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    return;
  case 39:
    dbg_DrawText();
    (*(float *)(frame_30 + 16)) = (*(float *)(frame_30 + 16)) - _DAT_00487fe8;
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 0)) = 0;
    uVar3 = FUN_0047d110();
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (short)uVar3;
    (*(undefined2 *)(frame_40 + 4)) = 0;
    if (DAT_0049b808 != 0) {
      FUN_00452240(((float *)(frame_30 + 12)),(short *)&DAT_01d09718,0x200,1.0);
      (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 0)) = 8000;
      (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = 0;
      (*(undefined2 *)(frame_40 + 4)) = 0;
      FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x4e);
      uVar3 = FUN_0047d110();
      (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 8000;
      FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x4f);
      uVar3 = FUN_0047d110();
      (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 16000;
      FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x50);
      uVar3 = FUN_0047d110();
      (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 8000;
      FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x51);
      uVar3 = FUN_0047d110();
      (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 6000;
      FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x52);
      (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 0)) = 8000;
      (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = 0;
      (*(undefined2 *)(frame_40 + 4)) = 0;
      FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x12);
      uVar3 = FUN_0047d110();
      (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 8000;
      FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x13);
      uVar3 = FUN_0047d110();
      (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 16000;
      FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x12);
      uVar3 = FUN_0047d110();
      (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 8000;
      FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x14);
      uVar3 = FUN_0047d110();
      (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 4000;
      FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x14);
      uVar3 = FUN_0047d110();
      (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 16000;
      FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),0x15);
      if (DAT_01185f8c != '\0') {
        return;
      }
      DAT_01185f8c = 0;
      return;
    }
LAB_00468cdc:
    (*(undefined2 *)(frame_40 + 4)) = 0;
    FUN_00442fb0(param_1,(short *)(param_1 + 6),(int)F2U(param_1[8]),1.0,(short *)0x0);
    uVar3 = 0x4002;
LAB_00468d01:
    FUN_00452240(((float *)(frame_30 + 12)),(short *)&DAT_01d09718,uVar3,1.0);
switchD_0046609b_default:
    return;
  default:
    goto switchD_0046609b_default;
  }
  FUN_0044b020(((float *)(frame_30 + 12)),(short *)((undefined4 *)(frame_40 + 0)),iVar5);
  return;
}

#undef DAT_00487fc8
#undef _DAT_00487fc8
#define DAT_00487fc8 GVAR(uint8_t, 0x487FC8)
#define _DAT_00487fc8 GVAR(int, 0x487FC8)
#undef DAT_00487fe8
#undef _DAT_00487fe8
#define DAT_00487fe8 GVAR(uint8_t, 0x487FE8)
#define _DAT_00487fe8 GVAR(int, 0x487FE8)
#undef DAT_00487fec
#undef _DAT_00487fec
#define DAT_00487fec GVAR(uint8_t, 0x487FEC)
#define _DAT_00487fec GVAR(int, 0x487FEC)
#undef DAT_00487ff0
#undef _DAT_00487ff0
#define DAT_00487ff0 GVAR(uint8_t, 0x487FF0)
#define _DAT_00487ff0 GVAR(int, 0x487FF0)
#undef DAT_00487ff4
#undef _DAT_00487ff4
#define DAT_00487ff4 GVAR(uint8_t, 0x487FF4)
#define _DAT_00487ff4 GVAR(int, 0x487FF4)
#undef DAT_00487ff8
#undef _DAT_00487ff8
#define DAT_00487ff8 GVAR(uint8_t, 0x487FF8)
#define _DAT_00487ff8 GVAR(int, 0x487FF8)
#undef DAT_00487ffc
#undef _DAT_00487ffc
#define DAT_00487ffc GVAR(uint8_t, 0x487FFC)
#define _DAT_00487ffc GVAR(int, 0x487FFC)
#undef DAT_00488000
#undef _DAT_00488000
#define DAT_00488000 GVAR(uint8_t, 0x488000)
#define _DAT_00488000 GVAR(int, 0x488000)
#undef DAT_00488004
#undef _DAT_00488004
#define DAT_00488004 GVAR(uint8_t, 0x488004)
#define _DAT_00488004 GVAR(int, 0x488004)
#undef DAT_0049b808
#undef _DAT_0049b808
#define DAT_0049b808 GVAR(int, 0x49B808)
#define _DAT_0049b808 GVAR(int, 0x49B808)
#undef DAT_01185f8c
#undef _DAT_01185f8c
#define DAT_01185f8c GVAR(char, 0x1185F8C)
#define _DAT_01185f8c GVAR(int, 0x1185F8C)
#undef DAT_01d09718
#undef _DAT_01d09718
#define DAT_01d09718 GVAR(int, 0x1D09718)
#define _DAT_01d09718 GVAR(int, 0x1D09718)
#undef DAT_01d0971c
#undef _DAT_01d0971c
#define DAT_01d0971c GVAR(int16_t, 0x1D0971C)
#define _DAT_01d0971c GVAR(int, 0x1D0971C)