/* Generated from Ghidra output by tools/g2c2.py; fixed by hand where noted. */
#include <stdint.h>
#include "globals.h"
#include "game.h"
#include "ghidra_compat.h"
#include "x87.h"

#define DAT_00487fc8 GVAR(uint8_t, 0x487FC8)
#define _DAT_00487fc8 GVAR(int, 0x487FC8)
#define DAT_00487fdc GVAR(uint8_t, 0x487FDC)
#define _DAT_00487fdc GVAR(int, 0x487FDC)
#define DAT_00487fe0 GVAR(uint8_t, 0x487FE0)
#define _DAT_00487fe0 GVAR(int, 0x487FE0)
#define DAT_00487fe4 GVAR(uint8_t, 0x487FE4)
#define _DAT_00487fe4 GVAR(int, 0x487FE4)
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
#define DAT_0049b808 GVAR(int, 0x49B808)
#define _DAT_0049b808 GVAR(int, 0x49B808)
#define DAT_004a2d70 GVAR(int, 0x4A2D70)
#define _DAT_004a2d70 GVAR(int, 0x4A2D70)
#define DAT_004c6bc8 GVAR(uint8_t, 0x4C6BC8)
#define _DAT_004c6bc8 GVAR(int, 0x4C6BC8)
#define DAT_00c89480 GVAR(uint8_t, 0xC89480)
#define _DAT_00c89480 GVAR(int, 0xC89480)
#define DAT_01185f8c GVAR(char, 0x1185F8C)
#define _DAT_01185f8c GVAR(int, 0x1185F8C)
#define DAT_01186530 GVAR(float, 0x1186530)
#define _DAT_01186530 GVAR(int, 0x1186530)
#define DAT_01186534 GVAR(float, 0x1186534)
#define _DAT_01186534 GVAR(int, 0x1186534)
#define DAT_01186538 GVAR(float, 0x1186538)
#define _DAT_01186538 GVAR(int, 0x1186538)
#define DAT_0118653c GVAR(uint32_t, 0x118653C)
#define _DAT_0118653c GVAR(int, 0x118653C)
#define DAT_01186540 GVAR(int, 0x1186540)
#define _DAT_01186540 GVAR(int, 0x1186540)
#define DAT_01186ba8 GVAR(int16_t, 0x1186BA8)
#define _DAT_01186ba8 GVAR(int, 0x1186BA8)
#define DAT_01186bc0 GVAR(int, 0x1186BC0)
#define _DAT_01186bc0 GVAR(int, 0x1186BC0)
#define DAT_011a9fe0 GVAR(uint8_t, 0x11A9FE0)
#define _DAT_011a9fe0 GVAR(int, 0x11A9FE0)
#define DAT_011aa3e0 GVAR(uint16_t, 0x11AA3E0)
#define _DAT_011aa3e0 GVAR(int, 0x11AA3E0)
#define DAT_011aa3e2 GVAR(uint8_t, 0x11AA3E2)
#define _DAT_011aa3e2 GVAR(int, 0x11AA3E2)
#define DAT_01c6eb5c GVAR(int, 0x1C6EB5C)
#define _DAT_01c6eb5c GVAR(int, 0x1C6EB5C)
#define DAT_01c6eb60 GVAR(int, 0x1C6EB60)
#define _DAT_01c6eb60 GVAR(int, 0x1C6EB60)
#define DAT_01d09718 GVAR(int, 0x1D09718)
#define _DAT_01d09718 GVAR(int, 0x1D09718)
#define DAT_01d0971c GVAR(int16_t, 0x1D0971C)
#define _DAT_01d0971c GVAR(int, 0x1D0971C)
#define g_scriptPC_ GVAR(int16_t *, 0x1B358CC)

#undef FUN_00442c50
#define FUN_00442c50 ((void (__cdecl *)(float *, short *, int, float, undefined4))0x442C50)
#undef FUN_00442fb0
#define FUN_00442fb0 ((void (__cdecl *)(float *, short *, int, float, short *))0x442FB0)
#undef FUN_00447dc0
#define FUN_00447dc0 ((undefined4 (__cdecl *)(int))0x447DC0)
#undef FUN_00449650
#define FUN_00449650 ((void (__cdecl *)(undefined4 *, int, int))0x449650)
#undef FUN_0044b020
#define FUN_0044b020 ((void (__cdecl *)(undefined4 *, short *, int))0x44B020)
#undef FUN_0044b260
#define FUN_0044b260 ((void (__cdecl *)(undefined4 *, short *, int, float))0x44B260)
#undef FUN_00452240
#define FUN_00452240 ((void (__cdecl *)(float *, short *, uint, float))0x452240)
#undef FUN_0045e6a0
#define FUN_0045e6a0 ((void (__cdecl *)(int, uint))0x45E6A0)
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
#undef dbg_DrawText
#define dbg_DrawText ((void (__cdecl *)(void))0x407A40)
#undef fx_Spawn
#define fx_Spawn ((void (__cdecl *)(float *, ushort *, int, uint, undefined2))0x465BE0)
#undef fx_SpawnParticle2
#define fx_SpawnParticle2 ((void (__cdecl *)(undefined4 *, ushort *, int, undefined2))0x4609B0)
#undef fx_SpawnSprite
#define fx_SpawnSprite ((void (__cdecl *)(undefined4 *, int, undefined2, undefined4))0x460A90)
#undef hud_ShowMessage
#define hud_ShowMessage ((void (__cdecl *)(undefined4))0x418290)
#undef map_QueryCell
#define map_QueryCell ((undefined4 (__cdecl *)(float *, float *))0x40EB20)
#undef snd_PlayAt
#define snd_PlayAt ((uint (__cdecl *)(int, float *))0x45F380)
#undef vec_TransformByAngles
#define vec_TransformByAngles ((void (__cdecl *)(float *, ushort *, float *, float *))0x449470)

#undef DAT_00487fdc
#undef _DAT_00487fdc
#define DAT_00487fdc GVAR(float, 0x487FDC)
#define _DAT_00487fdc GVAR(float, 0x487FDC)
#undef DAT_00487fe0
#undef _DAT_00487fe0
#define DAT_00487fe0 GVAR(float, 0x487FE0)
#define _DAT_00487fe0 GVAR(float, 0x487FE0)
#undef DAT_00487fe4
#undef _DAT_00487fe4
#define DAT_00487fe4 GVAR(float, 0x487FE4)
#define _DAT_00487fe4 GVAR(float, 0x487FE4)
#undef DAT_004a2d70
#undef _DAT_004a2d70
#define DAT_004a2d70 GVAR(int, 0x4A2D70)
#define _DAT_004a2d70 GVAR(int, 0x4A2D70)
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
#undef DAT_0118653c
#undef _DAT_0118653c
#define DAT_0118653c GVAR(int, 0x118653C)
#define _DAT_0118653c GVAR(int, 0x118653C)
#undef DAT_01186540
#undef _DAT_01186540
#define DAT_01186540 GVAR(int, 0x1186540)
#define _DAT_01186540 GVAR(int, 0x1186540)
#undef DAT_01186ba8
#undef _DAT_01186ba8
#define DAT_01186ba8 GVAR(int16_t, 0x1186BA8)
#define _DAT_01186ba8 GVAR(int16_t, 0x1186BA8)
#undef DAT_011aa3e0
#undef _DAT_011aa3e0
#define DAT_011aa3e0 GVAR(int16_t, 0x11AA3E0)
#define _DAT_011aa3e0 GVAR(int16_t, 0x11AA3E0)
#undef DAT_011aa3e2
#undef _DAT_011aa3e2
#define DAT_011aa3e2 GVAR(int16_t, 0x11AA3E2)
#define _DAT_011aa3e2 GVAR(int16_t, 0x11AA3E2)
/* 0x465BE0 fx_Spawn */
/* [guess] 165 callers; type 0x87 spawns a ring of 0x85 */

void __cdecl fx_Spawn_dc(float *param_1,ushort *param_2,int param_3,uint param_4,undefined2 param_5)

{
  uint8_t frame_c[12 + 12]; /* local_c, local_8, local_4: contiguous, as on the original stack */
  undefined4 uVar1;
  float fVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  longlong lVar7;
  
  if (param_3 == 0x87) {
    iVar5 = 0;
    do {
      fx_Spawn(param_1,param_2,0x85,param_4,(short)iVar5);
      iVar5 = iVar5 + 3;
    } while (iVar5 < 0x2d);
  }
  pfVar6 = (float *)&DAT_01186bc0;
  iVar5 = param_3 * 0x87;
  iVar4 = 0;
  while ((*(int *)((int)pfVar6 + 0x82) != 0 || (*(int *)((int)pfVar6 + 0x86) != 0))) {
    pfVar6 = pfVar6 + 0x46;
    iVar4 = iVar4 + 1;
    if (0xff < iVar4) {
      return;
    }
  }
  MOV4(*(undefined4 *)((int)pfVar6 + 0x82), *(undefined4 *)((uint8_t *)&DAT_004c6bc8 + iVar5));
  MOV4(*(undefined4 *)((int)pfVar6 + 0xca), *(undefined4 *)(iVar5 + 0x4c6bec));
  MOV4(*(undefined4 *)((int)pfVar6 + 0xce), *(undefined4 *)(iVar5 + 0x4c6bf0));
  MOV4(*(undefined4 *)((int)pfVar6 + 0xd2), *(undefined4 *)(iVar5 + 0x4c6bf4));
  MOV4(*(undefined2 *)((int)pfVar6 + 0xe2), *(undefined2 *)(iVar5 + 0x4c6c20));
  MOV4(*(undefined4 *)((int)pfVar6 + 0xd6), *(undefined4 *)(iVar5 + 0x4c6be0));
  MOV4(*(undefined4 *)((int)pfVar6 + 0xaa), *(undefined4 *)(iVar5 + 0x4c6bcc));
  MOV4(*(undefined4 *)((int)pfVar6 + 0xae), *(undefined4 *)(iVar5 + 0x4c6bd0));
  MOV4(*(undefined4 *)((int)pfVar6 + 0xba), *(undefined4 *)(iVar5 + 0x4c6c10));
  MOV4(*(undefined4 *)((int)pfVar6 + 0xda), *(undefined4 *)(iVar5 + 0x4c6be4));
  MOV4(*(undefined4 *)((int)pfVar6 + 0xde), *(undefined4 *)(iVar5 + 0x4c6be8));
  MOV4(*(undefined4 *)((int)pfVar6 + 0xbe), *(undefined4 *)(iVar5 + 0x4c6c0c));
  MOV4(*(undefined4 *)((int)pfVar6 + 0xb2), *(undefined4 *)(iVar5 + 0x4c6c14));
  MOV4(*(undefined4 *)((int)pfVar6 + 0xb6), *(undefined4 *)(iVar5 + 0x4c6c18));
  MOV4(*(undefined1 *)(pfVar6 + 0x3c), *(undefined1 *)(iVar5 + 0x4c6c28));
  MOV4(*(undefined1 *)((int)pfVar6 + 0xf1), *(undefined1 *)(iVar5 + 0x4c6c29));
  MOV4(*(undefined1 *)((int)pfVar6 + 0xf2), *(undefined1 *)(iVar5 + 0x4c6c2a));
  MOV4(*(undefined1 *)((int)pfVar6 + 0xf3), *(undefined1 *)(iVar5 + 0x4c6c2b));
  MOV4(*(undefined1 *)(pfVar6 + 0x3d), *(undefined1 *)(iVar5 + 0x4c6c2c));
  MOV4(*(undefined1 *)((int)pfVar6 + 0xf5), *(undefined1 *)(iVar5 + 0x4c6c2d));
  MOV4(*(undefined1 *)((int)pfVar6 + 0xf6), *(undefined1 *)(iVar5 + 0x4c6c2e));
  MOV4(*(undefined4 *)((int)pfVar6 + 0xc2), *(undefined4 *)(iVar5 + 0x4c6c1c));
  vec_TransformByAngles((float *)(iVar5 + 0x4c6bd4),param_2,param_1,((float *)(frame_c + 0)));
  MOV4(*pfVar6, (*(float *)(frame_c + 0)));
  MOV4(pfVar6[1], (*(float *)(frame_c + 4)));
  MOV4(pfVar6[2], (*(float *)(frame_c + 8)));
  MOV4(*(ushort *)(pfVar6 + 0x1e), *param_2);
  MOV4(*(ushort *)((int)pfVar6 + 0x7a), param_2[1]);
  MOV4(*(ushort *)(pfVar6 + 0x1f), param_2[2]);
  MOV4(uVar1, *(undefined4 *)(iVar5 + 0x4c6c08));
  MOV4(pfVar6[6], (*(float *)(frame_c + 0)));
  MOV4(*(undefined4 *)((int)pfVar6 + 0x7e), uVar1);
  MOV4(pfVar6[7], (*(float *)(frame_c + 4)));
  MOV4(*(undefined2 *)((int)pfVar6 + 0xee), param_5);
  *(undefined4 *)((int)pfVar6 + 0xc6) = 0xffffffff;
  *(undefined2 *)((int)pfVar6 + 0xea) = 0;
  *(undefined2 *)(pfVar6 + 0x3b) = 0;
  MOV4(pfVar6[8], (*(float *)(frame_c + 8)));
  pfVar6[10] = -10000.0;
  pfVar6[0xd] = -10000.0;
  pfVar6[0x10] = -10000.0;
  pfVar6[0x13] = -10000.0;
  pfVar6[0x16] = -10000.0;
  pfVar6[0x19] = -10000.0;
  pfVar6[0x1c] = -10000.0;
  MOV4(pfVar6[0x3e], *(float *)(iVar5 + 0x4c6c2f));
  if ((*(byte *)((int)pfVar6 + 0xbe) & 8) != 0) {
    MOV4(*(undefined2 *)(pfVar6 + 0x1e), DAT_01186ba8);
  }
  MOV4(uVar1, DAT_01186540);
  if ((*(byte *)((int)pfVar6 + 0xbe) & 0x10) != 0) {
    MOV4(*(undefined4 *)((int)pfVar6 + 0xc6), DAT_01186540);
  }
  if ((*(byte *)((int)pfVar6 + 0xbe) & 0x40) != 0) {
    MOV4(*(undefined4 *)((int)pfVar6 + 0xc6), uVar1);
  }
  if ((*(byte *)((int)pfVar6 + 0xbe) & 0x80) != 0) {
    *(short *)(pfVar6 + 0x1e) = *(short *)(pfVar6 + 0x1e) + 0x1900;
  }
  if ((*(uint *)((int)pfVar6 + 0xbe) & 0x100) != 0) {
    *(short *)((int)pfVar6 + 0x7a) =
         *(short *)((int)pfVar6 + 0x7a) +
         *(short *)((uint8_t *)&DAT_011a9fe0 + *(int *)((int)&DAT_01c6eb5c + (param_4 & 0xf) * 0x20e) * 2) * 4;
    DAT_0118653c = DAT_0118653c + 1 & 0xff;
  }
  MOV4(pfVar6[0x39], *(float *)(iVar5 + 0x4c6c22));
  MOV4(*(undefined2 *)(pfVar6 + 0x3a), *(undefined2 *)(iVar5 + 0x4c6c26));
  if (DAT_004a2d70 == 0) {
    if ((int)param_4 < 0x10) goto LAB_00465f11;
    *(short *)(pfVar6 + 0x3a) = *(short *)(pfVar6 + 0x3a) >> 1;
    MOV4(sVar3, *(short *)(pfVar6 + 0x3a));
  }
  else {
    if (DAT_004a2d70 == 1) {
      if ((int)param_4 < 0x10) goto LAB_00465f11;
      MOV4(sVar3, *(short *)(pfVar6 + 0x3a));
    }
    else {
      if (DAT_004a2d70 != 2) goto LAB_00465f11;
      if (0xf < (int)param_4) {
        lVar7 = FTOL((double)(int)*(short *)(pfVar6 + 0x3a) * (double)_DAT_00487fdc);
        *(short *)(pfVar6 + 0x3a) = (short)lVar7;
        if ((short)lVar7 < 1) {
          *(undefined2 *)(pfVar6 + 0x3a) = 1;
        }
      }
      if (0xf < (int)param_4) goto LAB_00465f11;
      MOV4(sVar3, *(short *)(pfVar6 + 0x3a));
    }
    lVar7 = FTOL((double)(int)sVar3 * (double)_DAT_00487fe0);
    sVar3 = (short)lVar7;
    MOV4(*(short *)(pfVar6 + 0x3a), sVar3);
  }
  if (sVar3 < 1) {
    *(undefined2 *)(pfVar6 + 0x3a) = 1;
  }
LAB_00465f11:
  *(undefined4 *)((int)pfVar6 + 0x9a) = 1;
  MOV4(*(undefined4 *)((int)pfVar6 + 0x8a), *(undefined4 *)(iVar5 + 0x4c6bf8));
  MOV4(*(undefined4 *)((int)pfVar6 + 0x8e), *(undefined4 *)(iVar5 + 0x4c6bfc));
  MOV4(*(undefined4 *)((int)pfVar6 + 0x92), *(undefined4 *)(iVar5 + 0x4c6c00));
  MOV4(*(undefined4 *)((int)pfVar6 + 0x96), *(undefined4 *)(iVar5 + 0x4c6c04));
  *(undefined4 *)((int)pfVar6 + 0x86) = 0;
  MOV4(*(int *)((int)pfVar6 + 0x9e), param_3);
  *(uint *)((int)pfVar6 + 0xa2) = param_4 & 0xffff;
  *(uint *)((int)pfVar6 + 0xa6) = (int)param_4 >> 0x10 & 0xffff;
  *(undefined1 *)((int)pfVar6 + 0xf7) = 0;
  if (((int)param_4 < 0x10) && ((*(uint *)((int)pfVar6 + 0xbe) & 0x100000) != 0)) {
    fVar2 = FILD(((*(int *)((int)&DAT_01c6eb60 + param_4 * 0x20e) >> 2 & 0xfU) + 8)) *
            _DAT_00487fe4;
    *(float *)((int)pfVar6 + 0xca) = fVar2 * *(float *)((int)pfVar6 + 0xca);
    *(float *)((int)pfVar6 + 0xce) = fVar2 * *(float *)((int)pfVar6 + 0xce);
    *(float *)((int)pfVar6 + 0xd2) = fVar2 * *(float *)((int)pfVar6 + 0xd2);
    *(float *)((int)pfVar6 + 0xda) = fVar2 * *(float *)((int)pfVar6 + 0xda);
  }
  if ((int)param_4 < 2) {
    if (*(int *)((int)pfVar6 + 0xc2) != -1) {
      FUN_0045e6a0(*(int *)((int)pfVar6 + 0xc2),param_4);
    }
  }
  else {
    MOV4(iVar5, *(int *)((int)pfVar6 + 0xc2));
    if ((0 < iVar5) && (iVar5 < 800)) {
      snd_PlayAt(iVar5,pfVar6);
    }
  }
  MOV4(DAT_01186530, (*(float *)(frame_c + 0)));
  MOV4(DAT_01186534, (*(float *)(frame_c + 4)));
  MOV4(DAT_01186538, (*(float *)(frame_c + 8)));
  MOV4(DAT_011aa3e0, *param_2);
  MOV4(GVAR(uint16_t, 0x11AA3E2), param_2[1]);
  MOV4(GVAR(uint16_t, 0x11AA3E4), param_2[2]);
  return;
}

#undef DAT_00487fdc
#undef _DAT_00487fdc
#define DAT_00487fdc GVAR(uint8_t, 0x487FDC)
#define _DAT_00487fdc GVAR(int, 0x487FDC)
#undef DAT_00487fe0
#undef _DAT_00487fe0
#define DAT_00487fe0 GVAR(uint8_t, 0x487FE0)
#define _DAT_00487fe0 GVAR(int, 0x487FE0)
#undef DAT_00487fe4
#undef _DAT_00487fe4
#define DAT_00487fe4 GVAR(uint8_t, 0x487FE4)
#define _DAT_00487fe4 GVAR(int, 0x487FE4)
#undef DAT_004a2d70
#undef _DAT_004a2d70
#define DAT_004a2d70 GVAR(int, 0x4A2D70)
#define _DAT_004a2d70 GVAR(int, 0x4A2D70)
#undef DAT_01186530
#undef _DAT_01186530
#define DAT_01186530 GVAR(float, 0x1186530)
#define _DAT_01186530 GVAR(int, 0x1186530)
#undef DAT_01186534
#undef _DAT_01186534
#define DAT_01186534 GVAR(float, 0x1186534)
#define _DAT_01186534 GVAR(int, 0x1186534)
#undef DAT_01186538
#undef _DAT_01186538
#define DAT_01186538 GVAR(float, 0x1186538)
#define _DAT_01186538 GVAR(int, 0x1186538)
#undef DAT_0118653c
#undef _DAT_0118653c
#define DAT_0118653c GVAR(uint32_t, 0x118653C)
#define _DAT_0118653c GVAR(int, 0x118653C)
#undef DAT_01186540
#undef _DAT_01186540
#define DAT_01186540 GVAR(int, 0x1186540)
#define _DAT_01186540 GVAR(int, 0x1186540)
#undef DAT_01186ba8
#undef _DAT_01186ba8
#define DAT_01186ba8 GVAR(int16_t, 0x1186BA8)
#define _DAT_01186ba8 GVAR(int, 0x1186BA8)
#undef DAT_011aa3e0
#undef _DAT_011aa3e0
#define DAT_011aa3e0 GVAR(uint16_t, 0x11AA3E0)
#define _DAT_011aa3e0 GVAR(int, 0x11AA3E0)
#undef DAT_011aa3e2
#undef _DAT_011aa3e2
#define DAT_011aa3e2 GVAR(uint8_t, 0x11AA3E2)
#define _DAT_011aa3e2 GVAR(int, 0x11AA3E2)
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
void __cdecl fn_00466070(float *param_1,int param_2,undefined4 param_3,float *param_4)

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
  switch(param_3) {
  case 0:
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
    if (param_2 < 0x10) {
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
    (*(undefined4 *)(frame_30 + 4)) = (((uint)(*(uint16_t *)((uint8_t *)((undefined4 *)(frame_30 + 4)) + 2)) << 0x10));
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
    (*(undefined4 *)(frame_30 + 4)) = (CONCAT22((*(uint16_t *)((uint8_t *)((undefined4 *)(frame_30 + 4)) + 2)),*(undefined2 *)(param_1 + 7)));
    iVar5 = 0;
    do {
      MOV4((*(float *)(frame_30 + 36)), *param_1);
      MOV4((*(float *)(frame_30 + 40)), param_1[1]);
      MOV4((*(float *)(frame_30 + 44)), param_1[2]);
      vec_MoveByAngles(((float *)(frame_30 + 36)),(ushort *)((undefined4 *)(frame_30 + 0)),50.0);
      FUN_0044b020(((float *)(frame_30 + 36)),(short *)((undefined4 *)(frame_30 + 0)),(iVar5 >> 2 & 3U) + 0x41);
      (*(undefined4 *)(frame_30 + 0)) = (CONCAT22((*(uint16_t *)((uint8_t *)((undefined4 *)(frame_30 + 0)) + 2)) + 0x2000,(ushort)(*(undefined4 *)(frame_30 + 0))));
      iVar5 = iVar5 + 1;
    } while (iVar5 < 0x10);
    return;
  case 0xb:
    pfVar4 = ((float *)(frame_30 + 12));
    uVar3 = FUN_0047d110();
    snd_PlayAt((uVar3 & 3) + 5,pfVar4);
    iVar5 = 0x40;
    goto LAB_00466a16;
  case 0xc:
    snd_PlayAt(0x14d,((float *)(frame_30 + 12)));
    FUN_0044b020(param_1,(short *)(param_1 + 6),0x45);
    MOV4((*(undefined4 *)(frame_30 + 0)), param_1[6]);
    (*(undefined4 *)(frame_30 + 4)) = (CONCAT22((*(uint16_t *)((uint8_t *)((undefined4 *)(frame_30 + 4)) + 2)),*(undefined2 *)(param_1 + 7)));
    iVar5 = 0;
    do {
      MOV4((*(float *)(frame_30 + 36)), *param_1);
      MOV4((*(float *)(frame_30 + 40)), param_1[1]);
      MOV4((*(float *)(frame_30 + 44)), param_1[2]);
      vec_MoveByAngles(((float *)(frame_30 + 36)),(ushort *)((undefined4 *)(frame_30 + 0)),50.0);
      FUN_0044b020(((float *)(frame_30 + 36)),(short *)((undefined4 *)(frame_30 + 0)),(iVar5 >> 2 & 3U) + 0x46);
      (*(undefined4 *)(frame_30 + 0)) = (CONCAT22((*(uint16_t *)((uint8_t *)((undefined4 *)(frame_30 + 0)) + 2)) + 0x2000,(ushort)(*(undefined4 *)(frame_30 + 0))));
      iVar5 = iVar5 + 1;
    } while (iVar5 < 0x10);
    return;
  case 0xd:
    pfVar4 = ((float *)(frame_30 + 12));
    uVar3 = FUN_0047d110();
    snd_PlayAt((uVar3 & 3) + 5,pfVar4);
    iVar5 = 0x45;
LAB_00466a16:
    FUN_0044b020(param_1,(short *)(param_1 + 6),iVar5);
    return;
  case 0xe:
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
    (*(undefined4 *)(frame_38 + 0)) = (CONCAT22((*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 8000,(ushort)(*(undefined4 *)(frame_38 + 0))));
    uVar3 = rng_Next();
    fx_Spawn(((float *)(frame_30 + 24)),(ushort *)((undefined4 *)(frame_38 + 0)),(uVar3 & 7) + 0x55,uVar6,uVar7);
    uVar3 = 0x4880;
    goto LAB_00468d01;
  case 0xf:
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
    (*(undefined4 *)(frame_38 + 0)) = (CONCAT22((*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 8000,(ushort)(*(undefined4 *)(frame_38 + 0))));
    uVar3 = rng_Next();
    iVar5 = (uVar3 & 7) + 0x4d;
    goto LAB_00467709;
  case 0x10:
    (*(float *)(frame_30 + 40)) = (*(float *)(frame_30 + 16)) - _DAT_00487fe8;
    MOV4((*(undefined4 *)(frame_30 + 0)), (DAT_01d09718));
    (*(undefined4 *)(frame_30 + 4)) = (CONCAT22((*(uint16_t *)((uint8_t *)((undefined4 *)(frame_30 + 4)) + 2)),DAT_01d0971c));
    MOV4((*(float *)(frame_30 + 36)), (*(float *)(frame_30 + 12)));
    MOV4((*(float *)(frame_30 + 44)), (*(float *)(frame_30 + 20)));
    uVar3 = FUN_0047d110();
    (*(undefined4 *)(frame_30 + 0)) = (CONCAT22((short)uVar3,(ushort)(*(undefined4 *)(frame_30 + 0))));
    FUN_00452240(((float *)(frame_30 + 36)),(short *)((undefined4 *)(frame_30 + 0)),0x6102,1.0);
    return;
  case 0x11:
    (*(float *)(frame_30 + 40)) = (*(float *)(frame_30 + 16)) - _DAT_00487ff8;
    MOV4((*(undefined4 *)(frame_30 + 0)), (DAT_01d09718));
    (*(undefined4 *)(frame_30 + 4)) = (CONCAT22((*(uint16_t *)((uint8_t *)((undefined4 *)(frame_30 + 4)) + 2)),DAT_01d0971c));
    MOV4((*(float *)(frame_30 + 36)), (*(float *)(frame_30 + 12)));
    MOV4((*(float *)(frame_30 + 44)), (*(float *)(frame_30 + 20)));
    uVar3 = FUN_0047d110();
    (*(undefined4 *)(frame_30 + 0)) = (CONCAT22((short)uVar3,(ushort)(*(undefined4 *)(frame_30 + 0))));
    FUN_00452240(((float *)(frame_30 + 36)),(short *)((undefined4 *)(frame_30 + 0)),0x6102,1.0);
    uVar3 = FUN_0047d110();
    (*(float *)(frame_30 + 40)) = (*(float *)(frame_30 + 40)) - _DAT_00487ffc;
    (*(undefined4 *)(frame_30 + 0)) = (CONCAT22((short)uVar3,(ushort)(*(undefined4 *)(frame_30 + 0))));
    FUN_00452240(((float *)(frame_30 + 36)),(short *)((undefined4 *)(frame_30 + 0)),0x6102,1.0);
    return;
  case 0x12:
    (*(float *)(frame_30 + 40)) = (*(float *)(frame_30 + 16)) - _DAT_00487fe8;
    MOV4((*(undefined4 *)(frame_30 + 0)), (DAT_01d09718));
    (*(undefined4 *)(frame_30 + 4)) = (CONCAT22((*(uint16_t *)((uint8_t *)((undefined4 *)(frame_30 + 4)) + 2)),DAT_01d0971c));
    MOV4((*(float *)(frame_30 + 36)), (*(float *)(frame_30 + 12)));
    MOV4((*(float *)(frame_30 + 44)), (*(float *)(frame_30 + 20)));
    uVar3 = FUN_0047d110();
    (*(undefined4 *)(frame_30 + 0)) = (CONCAT22((short)uVar3,(ushort)(*(undefined4 *)(frame_30 + 0))));
    FUN_00452240(((float *)(frame_30 + 36)),(short *)((undefined4 *)(frame_30 + 0)),0xe002,1.0);
    return;
  case 0x13:
    if (param_2 < 0x10) {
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
  case 0x14:
    (*(float *)(frame_30 + 40)) = (*(float *)(frame_30 + 16)) - _DAT_00487ff8;
    MOV4((*(float *)(frame_30 + 36)), (*(float *)(frame_30 + 12)));
    MOV4((*(float *)(frame_30 + 44)), (*(float *)(frame_30 + 20)));
    MOV4((*(undefined4 *)(frame_30 + 0)), (DAT_01d09718));
    (*(undefined4 *)(frame_30 + 4)) = (CONCAT22((*(uint16_t *)((uint8_t *)((undefined4 *)(frame_30 + 4)) + 2)),DAT_01d0971c));
    uVar3 = FUN_0047d110();
    (*(undefined4 *)(frame_30 + 0)) = (CONCAT22((short)uVar3,(ushort)(*(undefined4 *)(frame_30 + 0))));
    FUN_00452240(((float *)(frame_30 + 36)),(short *)((undefined4 *)(frame_30 + 0)),0x4100,1.0);
    uVar3 = FUN_0047d110();
    (*(float *)(frame_30 + 40)) = (*(float *)(frame_30 + 40)) - _DAT_00487fec;
    (*(undefined4 *)(frame_30 + 0)) = (CONCAT22((short)uVar3,(ushort)(*(undefined4 *)(frame_30 + 0))));
    FUN_00452240(((float *)(frame_30 + 36)),(short *)((undefined4 *)(frame_30 + 0)),0x4100,1.0);
    return;
  case 0x15:
    snd_PlayAt(0x145,((float *)(frame_30 + 12)));
    (*(float *)(frame_30 + 40)) = (*(float *)(frame_30 + 16)) - _DAT_00487ff8;
    MOV4((*(float *)(frame_30 + 36)), (*(float *)(frame_30 + 12)));
    MOV4((*(float *)(frame_30 + 44)), (*(float *)(frame_30 + 20)));
    MOV4((*(undefined4 *)(frame_30 + 0)), (DAT_01d09718));
    (*(undefined4 *)(frame_30 + 4)) = (CONCAT22((*(uint16_t *)((uint8_t *)((undefined4 *)(frame_30 + 4)) + 2)),DAT_01d0971c));
    uVar3 = FUN_0047d110();
    (*(undefined4 *)(frame_30 + 0)) = (CONCAT22((short)uVar3,(ushort)(*(undefined4 *)(frame_30 + 0))));
    FUN_00452240(((float *)(frame_30 + 36)),(short *)((undefined4 *)(frame_30 + 0)),0x100,1.0);
    FUN_00442fb0(((float *)(frame_30 + 12)),(short *)&DAT_01d09718,(int)F2U(param_1[8]),1.0,(short *)0x0);
    return;
  case 0x16:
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
    (*(undefined4 *)(frame_38 + 0)) = (CONCAT22((*(uint16_t *)((uint8_t *)((undefined4 *)(frame_38 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 8000,(ushort)(*(undefined4 *)(frame_38 + 0))));
    uVar3 = rng_Next();
    iVar5 = (uVar3 & 7) + 0x55;
LAB_00467709:
    fx_Spawn(((float *)(frame_30 + 24)),(ushort *)((undefined4 *)(frame_38 + 0)),iVar5,uVar6,uVar7);
    FUN_00452240(((float *)(frame_30 + 12)),(short *)&DAT_01d09718,0x4880,1.0);
    return;
  case 0x17:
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
  case 0x18:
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
  case 0x19:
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
  case 0x1a:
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
  case 0x1b:
    (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_40 + 0)) + 0)) = 0;
    (*(undefined2 *)(frame_40 + 4)) = 0;
    FUN_00452240(((float *)(frame_30 + 12)),(short *)&DAT_01d09718,0x4182,1.0);
    (*(undefined4 *)(frame_30 + 0)) = F2U((*(float *)(frame_30 + 12)));
    (*(undefined4 *)(frame_30 + 4)) = F2U((*(float *)(frame_30 + 16)));
    MOV4((*(float *)(frame_30 + 8)), (*(float *)(frame_30 + 20)));
    uVar3 = FUN_0047d110();
    (*(float *)(frame_30 + 4)) = (*(float *)(frame_30 + 4)) - FILD((uVar3 & 0xff));
    uVar3 = FUN_0047d110();
    (*(float *)(frame_30 + 0)) = (FILD((uVar3 & 0x1ff)) - _DAT_00488000) + (*(float *)(frame_30 + 0));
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
    (*(float *)(frame_30 + 4)) = (*(float *)(frame_30 + 4)) - FILD((uVar3 & 0xff));
    uVar3 = FUN_0047d110();
    (*(float *)(frame_30 + 0)) = (FILD((uVar3 & 0x1ff)) - _DAT_00488000) + (*(float *)(frame_30 + 0));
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
    (*(float *)(frame_30 + 4)) = (*(float *)(frame_30 + 4)) - FILD((uVar3 & 0xff));
    uVar3 = FUN_0047d110();
    (*(float *)(frame_30 + 0)) = (FILD((uVar3 & 0x1ff)) - _DAT_00488000) + (*(float *)(frame_30 + 0));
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
    (*(float *)(frame_30 + 4)) = (*(float *)(frame_30 + 4)) - FILD((uVar3 & 0xff));
    uVar3 = FUN_0047d110();
    (*(float *)(frame_30 + 0)) = (FILD((uVar3 & 0x1ff)) - _DAT_00488000) + (*(float *)(frame_30 + 0));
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
    (*(float *)(frame_30 + 4)) = (*(float *)(frame_30 + 4)) - FILD((uVar3 & 0xff));
    uVar3 = FUN_0047d110();
    (*(float *)(frame_30 + 0)) = (FILD((uVar3 & 0x1ff)) - _DAT_00488000) + (*(float *)(frame_30 + 0));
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
    (*(float *)(frame_30 + 4)) = (*(float *)(frame_30 + 4)) - FILD((uVar3 & 0xff));
    uVar3 = FUN_0047d110();
    (*(float *)(frame_30 + 0)) = (FILD((uVar3 & 0x1ff)) - _DAT_00488000) + (*(float *)(frame_30 + 0));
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
    (*(float *)(frame_30 + 4)) = (*(float *)(frame_30 + 4)) - FILD((uVar3 & 0xff));
    uVar3 = FUN_0047d110();
    (*(float *)(frame_30 + 0)) = (FILD((uVar3 & 0x1ff)) - _DAT_00488000) + (*(float *)(frame_30 + 0));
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
    (*(float *)(frame_30 + 4)) = (*(float *)(frame_30 + 4)) - FILD((uVar3 & 0xff));
    uVar3 = FUN_0047d110();
    (*(float *)(frame_30 + 0)) = (FILD((uVar3 & 0x1ff)) - _DAT_00488000) + (*(float *)(frame_30 + 0));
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
    (*(float *)(frame_30 + 4)) = (*(float *)(frame_30 + 4)) - FILD((uVar3 & 0xff));
    uVar3 = FUN_0047d110();
    (*(float *)(frame_30 + 0)) = (FILD((uVar3 & 0x1ff)) - _DAT_00488000) + (*(float *)(frame_30 + 0));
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
    (*(float *)(frame_30 + 4)) = (*(float *)(frame_30 + 4)) - FILD((uVar3 & 0xff));
    uVar3 = FUN_0047d110();
    (*(float *)(frame_30 + 0)) = (FILD((uVar3 & 0x1ff)) - _DAT_00488000) + (*(float *)(frame_30 + 0));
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
    (*(float *)(frame_30 + 4)) = (*(float *)(frame_30 + 4)) - FILD((uVar3 & 0xff));
    uVar3 = FUN_0047d110();
    (*(float *)(frame_30 + 0)) = (FILD((uVar3 & 0x1ff)) - _DAT_00488000) + (*(float *)(frame_30 + 0));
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
    (*(float *)(frame_30 + 4)) = (*(float *)(frame_30 + 4)) - FILD((uVar3 & 0xff));
    uVar3 = FUN_0047d110();
    (*(float *)(frame_30 + 0)) = (FILD((uVar3 & 0x1ff)) - _DAT_00488000) + (*(float *)(frame_30 + 0));
    uVar3 = FUN_0047d110();
    (*(float *)(frame_30 + 8)) = (FILD((uVar3 & 0x1ff)) - _DAT_00488000) + (*(float *)(frame_30 + 8));
    uVar3 = FUN_0047d110();
    FUN_0044b020(((undefined4 *)(frame_30 + 0)),(short *)((undefined4 *)(frame_40 + 0)),(uVar3 & 0xf) + 0x60);
    return;
  case 0x1c:
    iVar5 = 5;
    do {
      (*(undefined4 *)(frame_30 + 0)) = F2U((*(float *)(frame_30 + 12)));
      (*(undefined4 *)(frame_30 + 4)) = F2U((*(float *)(frame_30 + 16)));
      MOV4((*(float *)(frame_30 + 8)), (*(float *)(frame_30 + 20)));
      uVar3 = FUN_0047d110();
      (*(float *)(frame_30 + 0)) = FILD((int)((uVar3 & 0xff) - 0x80)) + (*(float *)(frame_30 + 0));
      uVar3 = FUN_0047d110();
      (*(float *)(frame_30 + 4)) = FILD((int)((uVar3 & 0xff) - 0x80)) + (*(float *)(frame_30 + 4));
      uVar3 = FUN_0047d110();
      uVar9 = 1;
      uVar7 = 0;
      (*(float *)(frame_30 + 8)) = FILD((int)((uVar3 & 0xff) - 0x80)) + (*(float *)(frame_30 + 8));
      uVar3 = FUN_0047d110();
      fx_SpawnSprite(((undefined4 *)(frame_30 + 0)),(uVar3 & 3) + 0x2b,uVar7,uVar9);
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    return;
  case 0x1d:
    iVar5 = 0x70;
    pfVar4 = param_1 + 6;
LAB_00468511:
    FUN_0044b020(((float *)(frame_30 + 12)),(short *)pfVar4,iVar5);
    return;
  case 0x1e:
    (*(float *)(frame_30 + 40)) = (*(float *)(frame_30 + 16)) - _DAT_00487ff8;
    MOV4((*(undefined4 *)(frame_30 + 0)), (DAT_01d09718));
    (*(undefined4 *)(frame_30 + 4)) = (CONCAT22((*(uint16_t *)((uint8_t *)((undefined4 *)(frame_30 + 4)) + 2)),DAT_01d0971c));
    MOV4((*(float *)(frame_30 + 36)), (*(float *)(frame_30 + 12)));
    MOV4((*(float *)(frame_30 + 44)), (*(float *)(frame_30 + 20)));
    uVar3 = FUN_0047d110();
    (*(undefined4 *)(frame_30 + 0)) = (CONCAT22((short)uVar3,(ushort)(*(undefined4 *)(frame_30 + 0))));
    FUN_00452240(((float *)(frame_30 + 36)),(short *)((undefined4 *)(frame_30 + 0)),0x6102,1.0);
    uVar3 = FUN_0047d110();
    (*(float *)(frame_30 + 40)) = (*(float *)(frame_30 + 40)) - _DAT_00487ffc;
    (*(undefined4 *)(frame_30 + 0)) = (CONCAT22((short)uVar3,(ushort)(*(undefined4 *)(frame_30 + 0))));
    FUN_00452240(((float *)(frame_30 + 36)),(short *)((undefined4 *)(frame_30 + 0)),0x6102,1.0);
    FUN_0046f0a0((int)F2U(param_1[8]),param_1,(int)(param_1 + 6));
    return;
  case 0x1f:
    FUN_0046efb0((int)F2U(param_1[8]),param_1,(int)(param_1 + 6));
    uVar3 = 0x2e001;
    goto LAB_00468d01;
  case 0x20:
    snd_PlayAt(0x149,param_1);
    FUN_00442fb0(param_1,(short *)(param_1 + 6),(int)F2U(param_1[8]),1.0,(short *)0x0);
    uVar3 = 0x100;
    goto LAB_00468d01;
  case 0x21:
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
  case 0x22:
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
  case 0x23:
    snd_PlayAt(0x14d,param_1);
    FUN_0046ef00((int)F2U(param_1[8]),param_1,(int)(param_1 + 6));
    FUN_00452240(param_1,(short *)&DAT_01d09718,0x20000,1.0);
    return;
  case 0x24:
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
  case 0x25:
    iVar5 = 6;
    do {
      uVar3 = FUN_0047d110();
      (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_30 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_30 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 4000;
      uVar3 = FUN_0047d110();
      (*(undefined4 *)(frame_30 + 0)) = ((CONCAT22((*(uint16_t *)((uint8_t *)((undefined4 *)(frame_30 + 0)) + 2)),(short)uVar3) & 0xffff3fff));
      fx_SpawnParticle2(((float *)(frame_30 + 12)),(ushort *)((undefined4 *)(frame_30 + 0)),0x10a,0);
      fx_SpawnParticle2(((float *)(frame_30 + 12)),(ushort *)((undefined4 *)(frame_30 + 0)),0x10b,1);
      fx_SpawnParticle2(((float *)(frame_30 + 12)),(ushort *)((undefined4 *)(frame_30 + 0)),0x10c,2);
      fx_SpawnParticle2(((float *)(frame_30 + 12)),(ushort *)((undefined4 *)(frame_30 + 0)),0x10d,3);
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    return;
  case 0x26:
    iVar5 = 6;
    do {
      uVar3 = FUN_0047d110();
      (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_30 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_30 + 0)) + 2)) + ((ushort)uVar3 & 0x1fff) + 4000;
      uVar3 = FUN_0047d110();
      (*(undefined4 *)(frame_30 + 0)) = ((CONCAT22((*(uint16_t *)((uint8_t *)((undefined4 *)(frame_30 + 0)) + 2)),(short)uVar3) & 0xffff3fff));
      fx_SpawnParticle2(((float *)(frame_30 + 12)),(ushort *)((undefined4 *)(frame_30 + 0)),0x106,0);
      fx_SpawnParticle2(((float *)(frame_30 + 12)),(ushort *)((undefined4 *)(frame_30 + 0)),0x107,1);
      fx_SpawnParticle2(((float *)(frame_30 + 12)),(ushort *)((undefined4 *)(frame_30 + 0)),0x108,2);
      fx_SpawnParticle2(((float *)(frame_30 + 12)),(ushort *)((undefined4 *)(frame_30 + 0)),0x109,3);
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    return;
  case 0x27:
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
/* 0x46EF00 FUN_0046ef00 */
void __cdecl fn_0046ef00(int param_1,float *param_2,int param_3)

{
  uint8_t frame_18[24 + 12]; /* local_18, local_14, local_10, local_c, local_8, local_4: contiguous, as on the original stack */
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  
  MOV4((*(float *)(frame_18 + 0)), *param_2);
  MOV4((*(float *)(frame_18 + 4)), param_2[1]);
  MOV4((*(float *)(frame_18 + 8)), param_2[2]);
  iVar1 = FUN_00447dc0(param_1);
  iVar1 = iVar1 + -4;
  if ((0 < iVar1) && (iVar3 = 0, 0 < iVar1)) {
    do {
      FUN_00449650(((float *)(frame_18 + 0)),param_1,iVar3);
      vec_RotateY(((float *)(frame_18 + 0)),*(ushort *)(param_3 + 2));
      (*(float *)(frame_18 + 12)) = (*(float *)(frame_18 + 0)) + *param_2;
      uVar4 = 1;
      (*(float *)(frame_18 + 16)) = (*(float *)(frame_18 + 4)) + param_2[1];
      (*(float *)(frame_18 + 20)) = (*(float *)(frame_18 + 8)) + param_2[2];
      uVar2 = FUN_0047d110();
      fx_SpawnSprite(((float *)(frame_18 + 12)),0xf,(ushort)uVar2 & 0xf,uVar4);
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return;
}

/* 0x46EFB0 FUN_0046efb0 */
void __cdecl fn_0046efb0(int param_1,float *param_2,int param_3)

{
  uint8_t frame_18[24 + 12]; /* local_18, local_14, local_10, local_c, local_8, local_4: contiguous, as on the original stack */
  uint8_t frame_20[4 + 12]; /* local_20, local_1e: contiguous, as on the original stack */
  int iVar1;
  uint uVar2;
  int iVar3;
  
  MOV4((*(float *)(frame_18 + 0)), *param_2);
  MOV4((*(float *)(frame_18 + 4)), param_2[1]);
  MOV4((*(float *)(frame_18 + 8)), param_2[2]);
  iVar1 = FUN_00447dc0(param_1);
  iVar1 = iVar1 + -8;
  if ((0 < iVar1) && (iVar3 = 0, 0 < iVar1)) {
    do {
      FUN_00449650(((float *)(frame_18 + 0)),param_1,iVar3);
      vec_RotateY(((float *)(frame_18 + 0)),*(ushort *)(param_3 + 2));
      (*(float *)(frame_18 + 12)) = (*(float *)(frame_18 + 0)) + *param_2;
      (*(float *)(frame_18 + 16)) = (*(float *)(frame_18 + 4)) + param_2[1];
      (*(float *)(frame_18 + 20)) = (*(float *)(frame_18 + 8)) + param_2[2];
      uVar2 = FUN_0047d110();
      FUN_0044b020(((float *)(frame_18 + 12)),((short *)(frame_20 + 0)),(uVar2 & 0xf) + 0x60);
      uVar2 = FUN_0047d110();
      (*(short *)(frame_20 + 2)) = (*(short *)(frame_20 + 2)) + ((ushort)uVar2 & 0xfff) + 0x1964;
      uVar2 = FUN_0047d110();
      iVar3 = iVar3 + 3;
      (*(short *)(frame_20 + 0)) = 4000 - ((ushort)uVar2 & 0xfff);
    } while (iVar3 < iVar1);
  }
  return;
}

/* 0x46F0A0 FUN_0046f0a0 */
void __cdecl fn_0046f0a0(int param_1,float *param_2,int param_3)

{
  uint8_t frame_18[24 + 12]; /* local_18, local_14, local_10, local_c, local_8, local_4: contiguous, as on the original stack */
  uint8_t frame_20[4 + 12]; /* local_20, sStack_1e: contiguous, as on the original stack */
  int iVar1;
  uint uVar2;
  int iVar3;
  
  MOV4((*(float *)(frame_18 + 0)), *param_2);
  MOV4((*(float *)(frame_18 + 4)), param_2[1]);
  MOV4((*(float *)(frame_18 + 8)), param_2[2]);
  iVar1 = FUN_00447dc0(param_1);
  iVar1 = iVar1 + -4;
  if ((0 < iVar1) && (iVar3 = 0, 0 < iVar1)) {
    do {
      FUN_00449650(((float *)(frame_18 + 0)),param_1,iVar3);
      vec_RotateY(((float *)(frame_18 + 0)),*(ushort *)(param_3 + 2));
      (*(float *)(frame_18 + 12)) = (*(float *)(frame_18 + 0)) + *param_2;
      (*(float *)(frame_18 + 16)) = (*(float *)(frame_18 + 4)) + param_2[1];
      (*(float *)(frame_18 + 20)) = (*(float *)(frame_18 + 8)) + param_2[2];
      uVar2 = FUN_0047d110();
      FUN_0044b020(((float *)(frame_18 + 12)),((short *)(frame_20 + 0)),(uVar2 & 3) + 0x71);
      FUN_00452240(((float *)(frame_18 + 12)),(short *)&DAT_01d09718,0x200,1.0);
      uVar2 = FUN_0047d110();
      (*(short *)(frame_20 + 2)) = (*(short *)(frame_20 + 2)) + ((ushort)uVar2 & 0xfff) + 0x1964;
      uVar2 = FUN_0047d110();
      iVar3 = iVar3 + 3;
      (*(short *)(frame_20 + 0)) = 4000 - ((ushort)uVar2 & 0xfff);
    } while (iVar3 < iVar1);
  }
  return;
}
