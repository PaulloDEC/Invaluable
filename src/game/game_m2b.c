/* Generated from Ghidra output by tools/g2c2.py; fixed by hand where noted. */
#include <stdint.h>
#include "globals.h"
#include "game.h"
#include "ghidra_compat.h"
#include "x87.h"

#define DAT_004af220 GVAR(uint8_t, 0x4AF220)
#define _DAT_004af220 GVAR(int, 0x4AF220)
#define DAT_004af224 GVAR(uint8_t, 0x4AF224)
#define _DAT_004af224 GVAR(int, 0x4AF224)
#define DAT_004af228 GVAR(uint8_t, 0x4AF228)
#define _DAT_004af228 GVAR(int, 0x4AF228)
#define DAT_004af230 GVAR(uint8_t, 0x4AF230)
#define _DAT_004af230 GVAR(int, 0x4AF230)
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
#define DAT_005465ac GVAR(char, 0x5465AC)
#define _DAT_005465ac GVAR(int, 0x5465AC)
#define DAT_005465b8 GVAR(int, 0x5465B8)
#define _DAT_005465b8 GVAR(int, 0x5465B8)
#define DAT_011e0240 GVAR(int, 0x11E0240)
#define _DAT_011e0240 GVAR(int, 0x11E0240)
#define DAT_011e0364 GVAR(int, 0x11E0364)
#define _DAT_011e0364 GVAR(int, 0x11E0364)
#define DAT_011e0392 GVAR(int16_t, 0x11E0392)
#define _DAT_011e0392 GVAR(int, 0x11E0392)
#define DAT_01b33cc4 GVAR(int, 0x1B33CC4)
#define _DAT_01b33cc4 GVAR(int, 0x1B33CC4)
#define g_scriptPC_ GVAR(int16_t *, 0x1B358CC)


#undef DAT_005465ac
#undef _DAT_005465ac
#define DAT_005465ac GVAR(uint8_t, 0x5465AC)
#define _DAT_005465ac GVAR(uint8_t, 0x5465AC)
#undef DAT_005465b8
#undef _DAT_005465b8
#define DAT_005465b8 GVAR(int, 0x5465B8)
#define _DAT_005465b8 GVAR(int, 0x5465B8)
/* 0x455B90 FUN_00455b90 */
void __cdecl fn_00455b90(void)

{
  short sVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined2 *puVar8;
  undefined4 *puVar9;
  
  puVar8 = &DAT_011e0392;
  puVar6 = &DAT_011e0240;
  for (iVar7 = 0x40; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  do {
    *puVar8 = 0;
    puVar8 = puVar8 + 0x24;
  } while ((int)puVar8 < 0x11e4b92);
  if (0 < DAT_005465b8) {
    puVar6 = &DAT_011e0364;
    puVar9 = &DAT_01b33cc4;
    MOV4(iVar7, DAT_005465b8);
    do {
      MOV4(uVar3, *puVar9);
      MOV4(puVar6[-1], puVar9[-1]);
      MOV4(uVar4, puVar9[1]);
      MOV4(*puVar6, uVar3);
      MOV4(puVar6[1], uVar4);
      if (DAT_005465ac == '\0') {
        puVar6[5] = 8;
      }
      else {
        MOV4(puVar6[5], puVar9[2]);
      }
      MOV4(sVar1, *(short *)(puVar9 + 5));
      MOV4(*(short *)((int)puVar6 + 0x2a), sVar1);
      iVar5 = sVar1 * 0x2b;
      MOV4(puVar6[8], *(undefined4 *)((int)&GVAR(uint8_t *, 0x4AF22C) + iVar5));
      MOV4(puVar6[2], *(undefined4 *)((uint8_t *)&DAT_004af220 + iVar5));
      MOV4(puVar6[3], *(undefined4 *)((uint8_t *)&DAT_004af224 + iVar5));
      MOV4(puVar6[4], *(undefined4 *)((uint8_t *)&DAT_004af228 + iVar5));
      if (DAT_005465ac == '\0') {
        *(undefined2 *)((int)puVar6 + 0x36) = 0xffff;
      }
      else {
        MOV4(*(undefined2 *)((int)puVar6 + 0x36), *(undefined2 *)((uint8_t *)&DAT_004af230 + iVar5));
      }
      puVar9 = puVar9 + 7;
      MOV4(*(undefined2 *)(puVar6 + 0xb), *(undefined2 *)((uint8_t *)&DAT_004af232 + iVar5));
      MOV4(*(undefined *)((int)puVar6 + 0x41), (&DAT_004af236)[iVar5]);
      MOV4(*(undefined *)((int)puVar6 + 0x42), (&DAT_004af237)[iVar5]);
      MOV4(*(undefined *)((int)puVar6 + 0x43), (&DAT_004af238)[iVar5]);
      MOV4(*(undefined2 *)((int)puVar6 + 0x32), *(undefined2 *)((uint8_t *)&DAT_004af234 + iVar5));
      MOV4(uVar2, *(undefined2 *)((uint8_t *)&DAT_004af239 + iVar5));
      MOV4(uVar3, *(undefined4 *)((uint8_t *)&DAT_004af23b + iVar5));
      *(undefined2 *)(puVar6 + 0xd) = 0;
      *(undefined2 *)((int)puVar6 + 0x2e) = 1;
      puVar6[6] = 0;
      puVar6[7] = 0;
      MOV4(*(undefined2 *)((int)puVar6 + 0x3a), uVar2);
      MOV4(puVar6[0xf], uVar3);
      puVar6 = puVar6 + 0x12;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  return;
}

#undef DAT_005465ac
#undef _DAT_005465ac
#define DAT_005465ac GVAR(char, 0x5465AC)
#define _DAT_005465ac GVAR(int, 0x5465AC)
#undef DAT_005465b8
#undef _DAT_005465b8
#define DAT_005465b8 GVAR(int, 0x5465B8)
#define _DAT_005465b8 GVAR(int, 0x5465B8)