/* Generated from Ghidra output by tools/g2c2.py; fixed by hand where noted. */
#include <stdint.h>
#include "globals.h"
#include "game.h"
#include "ghidra_compat.h"
#include "x87.h"

#define DAT_00487a8c GVAR(uint8_t, 0x487A8C)
#define _DAT_00487a8c GVAR(int, 0x487A8C)
#define DAT_00487aa0 GVAR(uint8_t, 0x487AA0)
#define _DAT_00487aa0 GVAR(int, 0x487AA0)
#define DAT_00487ab8 GVAR(uint8_t, 0x487AB8)
#define _DAT_00487ab8 GVAR(int, 0x487AB8)
#define DAT_00487abc GVAR(uint8_t, 0x487ABC)
#define _DAT_00487abc GVAR(int, 0x487ABC)
#define DAT_00487af0 GVAR(uint8_t, 0x487AF0)
#define _DAT_00487af0 GVAR(int, 0x487AF0)
#define DAT_00487afc GVAR(uint8_t, 0x487AFC)
#define _DAT_00487afc GVAR(int, 0x487AFC)
#define DAT_00487b00 GVAR(uint8_t, 0x487B00)
#define _DAT_00487b00 GVAR(int, 0x487B00)
#define DAT_00487b04 GVAR(uint8_t, 0x487B04)
#define _DAT_00487b04 GVAR(int, 0x487B04)
#define DAT_00487b84 GVAR(uint8_t, 0x487B84)
#define _DAT_00487b84 GVAR(int, 0x487B84)
#define DAT_00487b88 GVAR(uint8_t, 0x487B88)
#define _DAT_00487b88 GVAR(int, 0x487B88)
#define DAT_00487b8c GVAR(uint8_t, 0x487B8C)
#define _DAT_00487b8c GVAR(int, 0x487B8C)
#define DAT_00487b90 GVAR(uint8_t, 0x487B90)
#define _DAT_00487b90 GVAR(int, 0x487B90)
#define DAT_00487b94 GVAR(uint8_t, 0x487B94)
#define _DAT_00487b94 GVAR(int, 0x487B94)
#define DAT_00487b98 GVAR(uint8_t, 0x487B98)
#define _DAT_00487b98 GVAR(int, 0x487B98)
#define DAT_00487c38 GVAR(uint8_t, 0x487C38)
#define _DAT_00487c38 GVAR(int, 0x487C38)
#define DAT_00487c88 GVAR(uint8_t, 0x487C88)
#define _DAT_00487c88 GVAR(int, 0x487C88)
#define DAT_00487cb0 GVAR(uint8_t, 0x487CB0)
#define _DAT_00487cb0 GVAR(int, 0x487CB0)
#define DAT_00487cb4 GVAR(uint8_t, 0x487CB4)
#define _DAT_00487cb4 GVAR(int, 0x487CB4)
#define DAT_00487cb8 GVAR(uint8_t, 0x487CB8)
#define _DAT_00487cb8 GVAR(int, 0x487CB8)
#define DAT_00487cbc GVAR(uint8_t, 0x487CBC)
#define _DAT_00487cbc GVAR(int, 0x487CBC)
#define DAT_005f5e10 GVAR(uint8_t, 0x5F5E10)
#define _DAT_005f5e10 GVAR(int, 0x5F5E10)
#define DAT_01b2d320 GVAR(int, 0x1B2D320)
#define _DAT_01b2d320 GVAR(int, 0x1B2D320)
#define DAT_01b33ca0 GVAR(float, 0x1B33CA0)
#define _DAT_01b33ca0 GVAR(int, 0x1B33CA0)
#define DAT_01b358c0 GVAR(int, 0x1B358C0)
#define _DAT_01b358c0 GVAR(int, 0x1B358C0)
#define DAT_01b47900 GVAR(int, 0x1B47900)
#define _DAT_01b47900 GVAR(int, 0x1B47900)
#define DAT_01b89154 GVAR(int, 0x1B89154)
#define _DAT_01b89154 GVAR(int, 0x1B89154)
#define DAT_01b89dd0 GVAR(int, 0x1B89DD0)
#define _DAT_01b89dd0 GVAR(int, 0x1B89DD0)
#define DAT_01b89dd4 GVAR(int, 0x1B89DD4)
#define _DAT_01b89dd4 GVAR(int, 0x1B89DD4)
#define DAT_01b89dd8 GVAR(float, 0x1B89DD8)
#define _DAT_01b89dd8 GVAR(int, 0x1B89DD8)
#define DAT_01b89de0 GVAR(float, 0x1B89DE0)
#define _DAT_01b89de0 GVAR(int, 0x1B89DE0)
#define DAT_01b89de4 GVAR(int, 0x1B89DE4)
#define _DAT_01b89de4 GVAR(int, 0x1B89DE4)
#define DAT_01b89de8 GVAR(float, 0x1B89DE8)
#define _DAT_01b89de8 GVAR(int, 0x1B89DE8)
#define DAT_01b8ad70 GVAR(int, 0x1B8AD70)
#define _DAT_01b8ad70 GVAR(int, 0x1B8AD70)
#define DAT_01b8ad74 GVAR(uint8_t, 0x1B8AD74)
#define _DAT_01b8ad74 GVAR(int, 0x1B8AD74)
#define DAT_01b8ad78 GVAR(int, 0x1B8AD78)
#define _DAT_01b8ad78 GVAR(int, 0x1B8AD78)
#define DAT_01b8ad7c GVAR(uint8_t, 0x1B8AD7C)
#define _DAT_01b8ad7c GVAR(int, 0x1B8AD7C)
#define DAT_01b8ad8a GVAR(int16_t, 0x1B8AD8A)
#define _DAT_01b8ad8a GVAR(int, 0x1B8AD8A)
#define DAT_01b8ae20 GVAR(int, 0x1B8AE20)
#define _DAT_01b8ae20 GVAR(int, 0x1B8AE20)
#define DAT_01b8ae24 GVAR(int, 0x1B8AE24)
#define _DAT_01b8ae24 GVAR(int, 0x1B8AE24)
#define DAT_01b8ae28 GVAR(int, 0x1B8AE28)
#define _DAT_01b8ae28 GVAR(int, 0x1B8AE28)
#define DAT_01b8ae38 GVAR(int16_t, 0x1B8AE38)
#define _DAT_01b8ae38 GVAR(int, 0x1B8AE38)
#define DAT_01b8ae3a GVAR(int16_t, 0x1B8AE3A)
#define _DAT_01b8ae3a GVAR(int, 0x1B8AE3A)
#define DAT_01b8ae3c GVAR(int16_t, 0x1B8AE3C)
#define _DAT_01b8ae3c GVAR(int, 0x1B8AE3C)
#define DAT_01b8ae54 GVAR(int, 0x1B8AE54)
#define _DAT_01b8ae54 GVAR(int, 0x1B8AE54)
#define DAT_01b8aed0 GVAR(int, 0x1B8AED0)
#define _DAT_01b8aed0 GVAR(int, 0x1B8AED0)
#define DAT_01b8aed4 GVAR(int, 0x1B8AED4)
#define _DAT_01b8aed4 GVAR(int, 0x1B8AED4)
#define DAT_01b8aed8 GVAR(int, 0x1B8AED8)
#define _DAT_01b8aed8 GVAR(int, 0x1B8AED8)
#define DAT_01b8aedc GVAR(int, 0x1B8AEDC)
#define _DAT_01b8aedc GVAR(int, 0x1B8AEDC)
#define DAT_01b8aee8 GVAR(int16_t, 0x1B8AEE8)
#define _DAT_01b8aee8 GVAR(int, 0x1B8AEE8)
#define DAT_01b8aeea GVAR(int16_t, 0x1B8AEEA)
#define _DAT_01b8aeea GVAR(int, 0x1B8AEEA)
#define DAT_01b8aeec GVAR(int16_t, 0x1B8AEEC)
#define _DAT_01b8aeec GVAR(int, 0x1B8AEEC)
#define DAT_01b8af80 GVAR(int, 0x1B8AF80)
#define _DAT_01b8af80 GVAR(int, 0x1B8AF80)
#define DAT_01b8af84 GVAR(int, 0x1B8AF84)
#define _DAT_01b8af84 GVAR(int, 0x1B8AF84)
#define DAT_01b8af88 GVAR(int, 0x1B8AF88)
#define _DAT_01b8af88 GVAR(int, 0x1B8AF88)
#define DAT_01b8af9a GVAR(int16_t, 0x1B8AF9A)
#define _DAT_01b8af9a GVAR(int, 0x1B8AF9A)
#define DAT_01b8b030 GVAR(int, 0x1B8B030)
#define _DAT_01b8b030 GVAR(int, 0x1B8B030)
#define DAT_01b8b034 GVAR(int, 0x1B8B034)
#define _DAT_01b8b034 GVAR(int, 0x1B8B034)
#define DAT_01b8b038 GVAR(int, 0x1B8B038)
#define _DAT_01b8b038 GVAR(int, 0x1B8B038)
#define DAT_01b8b04a GVAR(int16_t, 0x1B8B04A)
#define _DAT_01b8b04a GVAR(int, 0x1B8B04A)
#define DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#define DAT_01bc0264 GVAR(int, 0x1BC0264)
#define _DAT_01bc0264 GVAR(int, 0x1BC0264)
#define DAT_01bc0284 GVAR(int, 0x1BC0284)
#define _DAT_01bc0284 GVAR(int, 0x1BC0284)
#define DAT_01c08cd8 GVAR(int, 0x1C08CD8)
#define _DAT_01c08cd8 GVAR(int, 0x1C08CD8)
#define DAT_01c08d00 GVAR(float, 0x1C08D00)
#define _DAT_01c08d00 GVAR(int, 0x1C08D00)
#define DAT_01c08d04 GVAR(float, 0x1C08D04)
#define _DAT_01c08d04 GVAR(int, 0x1C08D04)
#define DAT_01c08d08 GVAR(float, 0x1C08D08)
#define _DAT_01c08d08 GVAR(int, 0x1C08D08)
#define DAT_01c0adec GVAR(int, 0x1C0ADEC)
#define _DAT_01c0adec GVAR(int, 0x1C0ADEC)
#define DAT_01c0ba40 GVAR(uint8_t, 0x1C0BA40)
#define _DAT_01c0ba40 GVAR(int, 0x1C0BA40)
#define DAT_01c0ba4c GVAR(uint8_t, 0x1C0BA4C)
#define _DAT_01c0ba4c GVAR(int, 0x1C0BA4C)
#define DAT_01e1a380 GVAR(int, 0x1E1A380)
#define _DAT_01e1a380 GVAR(int, 0x1E1A380)
#define DAT_02129c60 GVAR(uint16_t, 0x2129C60)
#define _DAT_02129c60 GVAR(int, 0x2129C60)
#define PTR_DAT_00499068 GVAR(uint8_t *, 0x499068)
#define PTR_DAT_00499128 GVAR(uint8_t *, 0x499128)
#define PTR_DAT_004991e8 GVAR(uint8_t *, 0x4991E8)
#define PTR_DAT_004992a8 GVAR(uint8_t *, 0x4992A8)
#define g_scriptPC_ GVAR(int16_t *, 0x1B358CC)

#undef FUN_004022a0
#define FUN_004022a0 ((void (__cdecl *)(float *))0x4022A0)
#undef FUN_0040e3d0
#define FUN_0040e3d0 ((void (__cdecl *)(float *))0x40E3D0)
#undef FUN_0040eda0
#define FUN_0040eda0 ((undefined4 (__cdecl *)(undefined4 *, undefined4 *))0x40EDA0)
#undef FUN_0040f280
#define FUN_0040f280 ((void (__cdecl *)(void))0x40F280)
#undef FUN_0040f740
#define FUN_0040f740 ((void (__cdecl *)(int, int, int, int))0x40F740)
#undef FUN_00418550
#define FUN_00418550 ((void (__cdecl *)(int))0x418550)
#undef FUN_0041a420
#define FUN_0041a420 ((void (__cdecl *)(int))0x41A420)
#undef FUN_0041a880
#define FUN_0041a880 ((undefined4 (__cdecl *)(float *, short *, short, float *, float, float))0x41A880)
#undef FUN_0041b0c0
#define FUN_0041b0c0 ((void (__cdecl *)(float *, float))0x41B0C0)
#undef FUN_0041d1d0
#define FUN_0041d1d0 ((void (__cdecl *)(int))0x41D1D0)
#undef FUN_0041d810
#define FUN_0041d810 ((void (__cdecl *)(float *, int))0x41D810)
#undef FUN_00433090
#define FUN_00433090 ((uint (__cdecl *)(float *, float))0x433090)
#undef FUN_00433770
#define FUN_00433770 ((uint (__cdecl *)(float *, float *, ushort *, float, uint))0x433770)
#undef FUN_00433950
#define FUN_00433950 ((undefined4 (__cdecl *)(float *, float *, float *, float))0x433950)
#undef FUN_00434370
#define FUN_00434370 ((void (__cdecl *)(float *, float))0x434370)
#undef FUN_00439e30
#define FUN_00439e30 ((void (__cdecl *)(undefined4))0x439E30)
#undef FUN_0043a150
#define FUN_0043a150 ((void (__cdecl *)(short *))0x43A150)
#undef FUN_0043aa10
#define FUN_0043aa10 ((void (__cdecl *)(void))0x43AA10)
#undef FUN_0043ab40
#define FUN_0043ab40 ((void (__cdecl *)(void))0x43AB40)
#undef FUN_00443aa0
#define FUN_00443aa0 ((void (__cdecl *)(undefined4, undefined4, undefined4))0x443AA0)
#undef FUN_00444240
#define FUN_00444240 ((undefined4 (__cdecl *)(float *, undefined4, float))0x444240)
#undef FUN_00448900
#define FUN_00448900 ((void (__cdecl *)(float *, short *, int, int, int, float, uint, int))0x448900)
#undef FUN_0044b020
#define FUN_0044b020 ((void (__cdecl *)(undefined4 *, short *, int))0x44B020)
#undef FUN_0044d3f0
#define FUN_0044d3f0 ((void (__cdecl *)(float *, short *, int, float, uint, int))0x44D3F0)
#undef FUN_0044dfc0
#define FUN_0044dfc0 ((void (__cdecl *)(float *, short *, int, float, undefined4))0x44DFC0)
#undef FUN_00452240
#define FUN_00452240 ((void (__cdecl *)(float *, short *, uint, float))0x452240)
#undef FUN_00453460
#define FUN_00453460 ((void (__cdecl *)(float *, ushort *, short))0x453460)
#undef FUN_00458870
#define FUN_00458870 ((void (__cdecl *)(int))0x458870)
#undef FUN_00458e70
#define FUN_00458e70 ((void (__cdecl *)(float *))0x458E70)
#undef FUN_0045e6a0
#define FUN_0045e6a0 ((void (__cdecl *)(int, uint))0x45E6A0)
#undef FUN_00460bf0
#define FUN_00460bf0 ((void (__cdecl *)(void))0x460BF0)
#undef FUN_00460c10
#define FUN_00460c10 ((void (__cdecl *)(void))0x460C10)
#undef FUN_00460c30
#define FUN_00460c30 ((void (__cdecl *)(void))0x460C30)
#undef FUN_00460c50
#define FUN_00460c50 ((void (__cdecl *)(float *, ushort, byte, int))0x460C50)
#undef FUN_00460fb0
#define FUN_00460fb0 ((void (__cdecl *)(float *, ushort, uint, int))0x460FB0)
#undef FUN_00461790
#define FUN_00461790 ((void (__cdecl *)(float *, ushort, uint, int))0x461790)
#undef FUN_00462400
#define FUN_00462400 ((void (__cdecl *)(void))0x462400)
#undef FUN_00462720
#define FUN_00462720 ((void (__cdecl *)(float, float, undefined1 *, float, float, uint))0x462720)
#undef FUN_00462f20
#define FUN_00462f20 ((void (__cdecl *)(float *, ushort *, float, float, float, byte, uint, uint))0x462F20)
#undef FUN_004636b0
#define FUN_004636b0 ((void (__cdecl *)(float *, ushort *, float, int, float, int, uint, uint))0x4636B0)
#undef FUN_00464010
#define FUN_00464010 ((void (__cdecl *)(float *))0x464010)
#undef FUN_0046e970
#define FUN_0046e970 ((void (__cdecl *)(float *, ushort *, float, int))0x46E970)
#undef FUN_0047d110
#define FUN_0047d110 ((uint (__cdecl *)(void))0x47D110)
#undef __ftol
#define __ftol ((longlong (__cdecl *)(double x))0x47D0E0)
#undef _sprintf
#define _sprintf ((int (__cdecl *)(char *, char *, ...))0x47CC80)
#undef ang_TurnTowards
#define ang_TurnTowards ((int (__cdecl *)(float *, float *, short *, short, int))0x4332D0)
#undef dbg_SwitchKeys
#define dbg_SwitchKeys ((undefined4 (__cdecl *)(float *, int))0x41C850)
#undef fx_SpawnParticle
#define fx_SpawnParticle ((void (__cdecl *)(undefined4 *, ushort *, int))0x4608D0)
#undef map_QueryCell
#define map_QueryCell ((undefined4 (__cdecl *)(float *, float *))0x40EB20)
#undef math_RoundToInt
#define math_RoundToInt ((int (__stdcall *)(float))0x464090)
#undef mdl_GetVertex
#define mdl_GetVertex ((void (__cdecl *)(undefined4 *, int, int))0x449690)
#undef obj_SetAnimation
#define obj_SetAnimation ((void (__cdecl *)(int, int))0x432B30)
#undef snd_PlayAt
#define snd_PlayAt ((uint (__cdecl *)(int, float *))0x45F380)

/* 0x42F830 FUN_0042f830 */
void __cdecl fn_0042f830(float *param_1,float *param_2)

{
  float fVar1;
  undefined2 uVar2;
  
  MOV4(fVar1, param_2[0x68]);
  if (((uint)F2U(fVar1) & 0x80) == 0) {
    if (((uint)F2U(fVar1) & 8) != 0) {
      *param_2 = *param_1 - U2F((&DAT_01b8ae20)[(int)F2U(param_2[0x40]) * 0x2c]);
    }
    if (((uint)F2U(fVar1) & 0x10) != 0) {
      param_2[1] = param_1[1] - U2F((&DAT_01b8ae24)[(int)F2U(param_2[0x40]) * 0x2c]);
    }
    if (((uint)F2U(fVar1) & 0x20) != 0) {
      param_2[2] = param_1[2] - U2F((&DAT_01b8ae28)[(int)F2U(param_2[0x40]) * 0x2c]);
    }
  }
  else {
    MOV4(fVar1, param_2[0x40]);
    *param_2 = *param_1 - U2F((&DAT_01b8ae20)[(int)F2U(fVar1) * 0x2c]);
    param_2[1] = param_1[1] - U2F((&DAT_01b8ae24)[(int)F2U(fVar1) * 0x2c]);
    param_2[2] = param_1[2] - U2F((&DAT_01b8ae28)[(int)F2U(fVar1) * 0x2c]);
    uVar2 = 0;
    vec_RotateYXZ(param_2,CONCAT22(uVar2,-(&DAT_01b8ae38)[(int)F2U(fVar1) * 0x58]),
                  CONCAT22((short)((uint)((int)F2U(fVar1) * 5) >> 0x10),
                           -(&DAT_01b8ae3a)[(int)F2U(fVar1) * 0x58]),
                  CONCAT22(uVar2,-(&DAT_01b8ae3c)[(int)F2U(fVar1) * 0x58]));
  }
  if (((uint)F2U(param_2[0x68]) & 0x40) != 0) {
    *(short *)(param_1 + 6) = *(short *)(param_1 + 6) - (&DAT_01b8ae38)[(int)F2U(param_2[0x40]) * 0x58];
    *(short *)((int)param_1 + 0x1a) =
         *(short *)((int)param_1 + 0x1a) - (&DAT_01b8ae3a)[(int)F2U(param_2[0x40]) * 0x58];
    *(short *)(param_1 + 7) = *(short *)(param_1 + 7) - (&DAT_01b8ae3c)[(int)F2U(param_2[0x40]) * 0x58];
  }
  MOV4(fVar1, param_2[0x68]);
  if (((uint)F2U(fVar1) & 1) != 0) {
    *(short *)(param_2 + 0x29) =
         *(short *)(param_1 + 6) - (&DAT_01b8ae38)[(int)F2U(param_2[0x40]) * 0x58];
  }
  if (((uint)F2U(fVar1) & 2) != 0) {
    *(short *)((int)param_2 + 0xa6) =
         *(short *)((int)param_1 + 0x1a) - (&DAT_01b8ae3a)[(int)F2U(param_2[0x40]) * 0x58];
  }
  if (((uint)F2U(fVar1) & 4) != 0) {
    *(short *)(param_2 + 0x2a) =
         *(short *)(param_1 + 7) - (&DAT_01b8ae3c)[(int)F2U(param_2[0x40]) * 0x58];
  }
  return;
}

#undef DAT_00487aa0
#undef _DAT_00487aa0
#define DAT_00487aa0 GVAR(float, 0x487AA0)
#define _DAT_00487aa0 GVAR(float, 0x487AA0)
#undef DAT_00487abc
#undef _DAT_00487abc
#define DAT_00487abc GVAR(float, 0x487ABC)
#define _DAT_00487abc GVAR(float, 0x487ABC)
#undef DAT_00487afc
#undef _DAT_00487afc
#define DAT_00487afc GVAR(float, 0x487AFC)
#define _DAT_00487afc GVAR(float, 0x487AFC)
#undef DAT_00487b00
#undef _DAT_00487b00
#define DAT_00487b00 GVAR(float, 0x487B00)
#define _DAT_00487b00 GVAR(float, 0x487B00)
#undef DAT_00487b04
#undef _DAT_00487b04
#define DAT_00487b04 GVAR(float, 0x487B04)
#define _DAT_00487b04 GVAR(float, 0x487B04)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01e1a380
#undef _DAT_01e1a380
#define DAT_01e1a380 GVAR(int, 0x1E1A380)
#define _DAT_01e1a380 GVAR(int, 0x1E1A380)
/* 0x433950 FUN_00433950 */
undefined4 __cdecl fn_00433950(float *param_1,float *param_2,float *param_3,float param_4)

{
  float fVar1;
  byte bVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  longlong lVar10;
  float dx_, dz_;
  int k_;
  uint local_1c;
  uint local_18;
  int local_10 [4];
  
  pfVar4 = param_3;
  pfVar3 = param_1;
  iVar5 = math_RoundToInt(param_1[2]);
  iVar6 = math_RoundToInt(*param_1);
  bVar2 = *(byte *)((iVar6 >> 9) + DAT_01e1a380 + (iVar5 >> 1 & 0xff00U)) >> 4;
  local_1c = math_RoundToInt(*param_1);
  local_1c = local_1c & 0x1ff;
  local_18 = math_RoundToInt(param_1[2]);
  local_18 = local_18 & 0x1ff;
  if (param_2[2] <= param_1[2]) {
    local_10[3] = 0;
    local_10[0] = 1;
    if (*param_1 <= *param_2) goto LAB_00433a0a;
  }
  else {
    local_10[3] = 1;
    if (*param_1 <= *param_2) {
      local_10[0] = 0;
LAB_00433a0a:
      iVar5 = 3;
      local_10[1] = 3;
      local_10[2] = 2;
      goto LAB_00433a1c;
    }
    local_10[0] = 0;
  }
  iVar5 = 2;
  local_10[1] = 2;
  local_10[2] = 3;
LAB_00433a1c:
  MOV4(iVar6, local_10[3]);
  MOV4(fVar1, *param_1);
  if (((ABS(param_1[2] - param_2[2]) < ABS(fVar1 - *param_2)) && ((bVar2 == 6 || (bVar2 == 7)))) ||
     (bVar2 == 9)) {
    MOV4(local_10[1], local_10[0]);
    MOV4(local_10[0], iVar5);
    MOV4(local_10[3], local_10[2]);
    MOV4(local_10[2], iVar6);
  }
  if (bVar2 == 1) {
    iVar5 = 0;
    do {
      MOV4(iVar6, local_10[iVar5]);
      MOV4(*param_3, *param_1);
      MOV4(param_3[1], param_1[1]);
      MOV4(fVar1, param_1[2]);
      MOV4(param_3[2], fVar1);
      if (iVar6 == 0) {
        param_3[2] = fVar1 - _DAT_00487afc;
      }
      else if (iVar6 == 1) {
        param_3[2] = fVar1 - _DAT_00487b00;
      }
      else {
        MOV4(fVar1, _DAT_00487afc);
        if (iVar6 == 2) {
          MOV4(fVar1, _DAT_00487b00);
        }
        *param_3 = *param_3 - fVar1;
      }
      iVar7 = math_RoundToInt(param_3[2]);
      iVar8 = math_RoundToInt(*param_3);
      if (*(byte *)((iVar8 >> 9) + DAT_01e1a380 + (iVar7 >> 1 & 0xff00U)) >> 4 != 0) {
        if (iVar6 == 0) {
          if (FILD((int)local_1c) < param_4) {
            lVar10 = FTOL((double)param_4);
            local_1c = (uint)lVar10;
          }
          if ((double)_DAT_00487b04 - (double)param_4 < (double)(int)local_1c) {
            lVar10 = FTOL((double)_DAT_00487b04 - (double)param_4);
            local_1c = (uint)lVar10;
          }
          uVar9 = math_RoundToInt(*param_1);
          *param_3 = FILD((int)((uVar9 & 0x1fe00) + local_1c));
          uVar9 = math_RoundToInt(param_1[2]);
          iVar5 = 10;
          param_3[2] = (FILD((uVar9 & 0x1fe00)) + param_4) - _DAT_00487afc;
        }
        else if (iVar6 == 1) {
          if (FILD((int)local_1c) < param_4) {
            lVar10 = FTOL((double)param_4);
            local_1c = (uint)lVar10;
          }
          if ((double)_DAT_00487b04 - (double)param_4 < (double)(int)local_1c) {
            lVar10 = FTOL((double)_DAT_00487b04 - (double)param_4);
            local_1c = (uint)lVar10;
          }
          uVar9 = math_RoundToInt(*param_1);
          *param_3 = FILD((int)((uVar9 & 0x1fe00) + local_1c));
          uVar9 = math_RoundToInt(param_1[2]);
          iVar5 = 10;
          param_3[2] = (FILD((uVar9 & 0x1fe00)) - param_4) - _DAT_00487aa0;
        }
        else if (iVar6 == 2) {
          if (FILD((int)local_18) < param_4) {
            lVar10 = FTOL((double)param_4);
            local_18 = (uint)lVar10;
          }
          if ((double)_DAT_00487b04 - (double)param_4 < (double)(int)local_18) {
            lVar10 = FTOL((double)_DAT_00487b04 - (double)param_4);
            local_18 = (uint)lVar10;
          }
          uVar9 = math_RoundToInt(*param_1);
          *param_3 = (FILD((uVar9 & 0x1fe00)) - param_4) - _DAT_00487aa0;
          uVar9 = math_RoundToInt(param_1[2]);
          iVar5 = 10;
          param_3[2] = FILD((int)((uVar9 & 0x1fe00) + local_18));
        }
        else if (iVar6 == 3) {
          if (FILD((int)local_18) < param_4) {
            lVar10 = FTOL((double)param_4);
            local_18 = (uint)lVar10;
          }
          if ((double)_DAT_00487b04 - (double)param_4 < (double)(int)local_18) {
            lVar10 = FTOL((double)_DAT_00487b04 - (double)param_4);
            local_18 = (uint)lVar10;
          }
          uVar9 = math_RoundToInt(*param_1);
          *param_3 = (FILD((uVar9 & 0x1fe00)) + param_4) - _DAT_00487afc;
          uVar9 = math_RoundToInt(param_1[2]);
          iVar5 = 10;
          param_3[2] = FILD((int)((uVar9 & 0x1fe00) + local_18));
        }
        else {
          iVar5 = 10;
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < 4);
    return 1;
  }
  if (bVar2 == 2) {
    if (FILD(local_1c) < param_4) {
      lVar10 = FTOL((double)param_4);
      local_1c = (uint)lVar10;
    }
    if ((double)_DAT_00487b04 - (double)param_4 < (double)(int)local_1c) {
      lVar10 = FTOL((double)_DAT_00487b04 - (double)param_4);
      local_1c = (uint)lVar10;
    }
    uVar9 = math_RoundToInt(fVar1);
    *param_3 = FILD((int)((uVar9 & 0x1fe00) + local_1c));
    uVar9 = math_RoundToInt(param_1[2]);
    param_3[2] = (FILD((uVar9 & 0x1fe00)) + param_4) - _DAT_00487afc;
    return 1;
  }
  if (bVar2 != 3) {
    if (bVar2 == 4) {
      if (FILD(local_18) < param_4) {
        lVar10 = FTOL((double)param_4);
        local_18 = (uint)lVar10;
      }
      if ((double)_DAT_00487b04 - (double)param_4 < (double)(int)local_18) {
        lVar10 = FTOL((double)_DAT_00487b04 - (double)param_4);
        local_18 = (uint)lVar10;
      }
      uVar9 = math_RoundToInt(fVar1);
      *param_3 = (FILD((uVar9 & 0x1fe00)) - param_4) - _DAT_00487aa0;
      uVar9 = math_RoundToInt(param_1[2]);
      param_3[2] = FILD((int)((uVar9 & 0x1fe00) + local_18));
      return 1;
    }
    if (bVar2 != 5) {
      if ((5 < bVar2) && (bVar2 < 10)) {
        iVar5 = 0;
        do {
          MOV4(dz_, _DAT_00487abc);
          MOV4(*pfVar4, *pfVar3);
          MOV4(iVar6, local_10[iVar5]);
          MOV4(pfVar4[1], pfVar3[1]);
          MOV4(pfVar4[2], pfVar3[2]);
          if (iVar6 == 0) {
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
          k_ = 0;
          do {
            *pfVar4 = dx_ + *pfVar4;
            MOV4(fVar1, pfVar4[2]);
            pfVar4[2] = dz_ + fVar1;
            iVar6 = math_RoundToInt(dz_ + fVar1);
            iVar7 = math_RoundToInt(*pfVar4);
            bVar2 = *(byte *)((iVar7 >> 9) + DAT_01e1a380 + (iVar6 >> 1 & 0xff00U)) >> 4;
            if (bVar2 == 0) {
              k_ = 200;
            }
            else if (((bVar2 == 6) || (bVar2 == 8)) || (bVar2 == 9)) {
              MOV4(iVar5, local_10[iVar5]);
              k_ = 200;
              if (iVar5 == 0) {
                if (FILD((int)local_1c) < param_4) {
                  lVar10 = FTOL((double)param_4);
                  local_1c = (uint)lVar10;
                }
                if ((double)_DAT_00487b04 - (double)param_4 < (double)(int)local_1c) {
                  lVar10 = FTOL((double)_DAT_00487b04 - (double)param_4);
                  local_1c = (uint)lVar10;
                }
                uVar9 = math_RoundToInt(*pfVar4);
                *pfVar4 = FILD((int)((uVar9 & 0x1fe00) + local_1c));
                uVar9 = math_RoundToInt(pfVar4[2]);
                iVar5 = 4;
                pfVar4[2] = FILD((uVar9 & 0x1fe00)) + param_4;
              }
              else if (iVar5 == 1) {
                if (FILD((int)local_1c) < param_4) {
                  lVar10 = FTOL((double)param_4);
                  local_1c = (uint)lVar10;
                }
                if ((double)_DAT_00487b04 - (double)param_4 < (double)(int)local_1c) {
                  lVar10 = FTOL((double)_DAT_00487b04 - (double)param_4);
                  local_1c = (uint)lVar10;
                }
                uVar9 = math_RoundToInt(*pfVar4);
                *pfVar4 = FILD((int)((uVar9 & 0x1fe00) + local_1c));
                uVar9 = math_RoundToInt(pfVar4[2]);
                iVar5 = 4;
                pfVar4[2] = ((FILD((uVar9 & 0x1fe00)) - param_4) - _DAT_00487aa0) - _DAT_00487afc;
              }
              else if (iVar5 == 2) {
                if (FILD((int)local_18) < param_4) {
                  lVar10 = FTOL((double)param_4);
                  local_18 = (uint)lVar10;
                }
                if ((double)_DAT_00487b04 - (double)param_4 < (double)(int)local_18) {
                  lVar10 = FTOL((double)_DAT_00487b04 - (double)param_4);
                  local_18 = (uint)lVar10;
                }
                uVar9 = math_RoundToInt(*pfVar4);
                *pfVar4 = ((FILD((uVar9 & 0x1fe00)) - param_4) - _DAT_00487aa0) - _DAT_00487afc;
                uVar9 = math_RoundToInt(pfVar4[2]);
                iVar5 = 4;
                pfVar4[2] = FILD((int)((uVar9 & 0x1fe00) + local_18));
              }
              else {
                if (iVar5 == 3) {
                  if (FILD((int)local_18) < param_4) {
                    lVar10 = FTOL((double)param_4);
                    local_18 = (uint)lVar10;
                  }
                  if ((double)_DAT_00487b04 - (double)param_4 < (double)(int)local_18) {
                    lVar10 = FTOL((double)_DAT_00487b04 - (double)param_4);
                    local_18 = (uint)lVar10;
                  }
                  uVar9 = math_RoundToInt(*pfVar4);
                  *pfVar4 = FILD((uVar9 & 0x1fe00)) + param_4;
                  uVar9 = math_RoundToInt(pfVar4[2]);
                  pfVar4[2] = FILD((int)((uVar9 & 0x1fe00) + local_18));
                }
                iVar5 = 4;
              }
            }
            k_ = k_ + 1;
          } while (k_ < 0x20);
          iVar5 = iVar5 + 1;
        } while (iVar5 < 4);
        return 1;
      }
      *(undefined4 *)(DAT_01bb6e44 + 0x15c) = 0x10;
      return 0;
    }
    if (FILD(local_18) < param_4) {
      lVar10 = FTOL((double)param_4);
      local_18 = (uint)lVar10;
    }
    if ((double)_DAT_00487b04 - (double)param_4 < (double)(int)local_18) {
      lVar10 = FTOL((double)_DAT_00487b04 - (double)param_4);
      local_18 = (uint)lVar10;
    }
    uVar9 = math_RoundToInt(fVar1);
    *param_3 = (FILD((uVar9 & 0x1fe00)) + param_4) - _DAT_00487afc;
    uVar9 = math_RoundToInt(param_1[2]);
    param_3[2] = FILD((int)((uVar9 & 0x1fe00) + local_18));
    return 1;
  }
  if (FILD(local_1c) < param_4) {
    lVar10 = FTOL((double)param_4);
    local_1c = (uint)lVar10;
  }
  if ((double)_DAT_00487b04 - (double)param_4 < (double)(int)local_1c) {
    lVar10 = FTOL((double)_DAT_00487b04 - (double)param_4);
    local_1c = (uint)lVar10;
  }
  uVar9 = math_RoundToInt(fVar1);
  *param_3 = FILD((int)((uVar9 & 0x1fe00) + local_1c));
  uVar9 = math_RoundToInt(param_1[2]);
  param_3[2] = (FILD((uVar9 & 0x1fe00)) - param_4) - _DAT_00487aa0;
  return 1;
}

#undef DAT_00487aa0
#undef _DAT_00487aa0
#define DAT_00487aa0 GVAR(uint8_t, 0x487AA0)
#define _DAT_00487aa0 GVAR(int, 0x487AA0)
#undef DAT_00487abc
#undef _DAT_00487abc
#define DAT_00487abc GVAR(uint8_t, 0x487ABC)
#define _DAT_00487abc GVAR(int, 0x487ABC)
#undef DAT_00487afc
#undef _DAT_00487afc
#define DAT_00487afc GVAR(uint8_t, 0x487AFC)
#define _DAT_00487afc GVAR(int, 0x487AFC)
#undef DAT_00487b00
#undef _DAT_00487b00
#define DAT_00487b00 GVAR(uint8_t, 0x487B00)
#define _DAT_00487b00 GVAR(int, 0x487B00)
#undef DAT_00487b04
#undef _DAT_00487b04
#define DAT_00487b04 GVAR(uint8_t, 0x487B04)
#define _DAT_00487b04 GVAR(int, 0x487B04)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01e1a380
#undef _DAT_01e1a380
#define DAT_01e1a380 GVAR(int, 0x1E1A380)
#define _DAT_01e1a380 GVAR(int, 0x1E1A380)
#undef DAT_00487ab8
#undef _DAT_00487ab8
#define DAT_00487ab8 GVAR(float, 0x487AB8)
#define _DAT_00487ab8 GVAR(float, 0x487AB8)
#undef DAT_00487abc
#undef _DAT_00487abc
#define DAT_00487abc GVAR(float, 0x487ABC)
#define _DAT_00487abc GVAR(float, 0x487ABC)
#undef DAT_00487b84
#undef _DAT_00487b84
#define DAT_00487b84 GVAR(float, 0x487B84)
#define _DAT_00487b84 GVAR(float, 0x487B84)
#undef DAT_00487b8c
#undef _DAT_00487b8c
#define DAT_00487b8c GVAR(float, 0x487B8C)
#define _DAT_00487b8c GVAR(float, 0x487B8C)
#undef DAT_01b33ca0
#undef _DAT_01b33ca0
#define DAT_01b33ca0 GVAR(int, 0x1B33CA0)
#define _DAT_01b33ca0 GVAR(int, 0x1B33CA0)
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
#define DAT_01b89dd0 GVAR(float, 0x1B89DD0)
#define _DAT_01b89dd0 GVAR(float, 0x1B89DD0)
#undef DAT_01b89dd4
#undef _DAT_01b89dd4
#define DAT_01b89dd4 GVAR(float, 0x1B89DD4)
#define _DAT_01b89dd4 GVAR(float, 0x1B89DD4)
#undef DAT_01b89dd8
#undef _DAT_01b89dd8
#define DAT_01b89dd8 GVAR(float, 0x1B89DD8)
#define _DAT_01b89dd8 GVAR(float, 0x1B89DD8)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01bc0284
#undef _DAT_01bc0284
#define DAT_01bc0284 GVAR(int, 0x1BC0284)
#define _DAT_01bc0284 GVAR(int, 0x1BC0284)
#undef DAT_01c08d00
#undef _DAT_01c08d00
#define DAT_01c08d00 GVAR(int, 0x1C08D00)
#define _DAT_01c08d00 GVAR(int, 0x1C08D00)
#undef DAT_01c08d04
#undef _DAT_01c08d04
#define DAT_01c08d04 GVAR(int, 0x1C08D04)
#define _DAT_01c08d04 GVAR(int, 0x1C08D04)
#undef DAT_01c08d08
#undef _DAT_01c08d08
#define DAT_01c08d08 GVAR(int, 0x1C08D08)
#define _DAT_01c08d08 GVAR(int, 0x1C08D08)
/* 0x436290 FUN_00436290 */
void __cdecl fn_00436290(void)

{
  uint8_t frame_8[4 + 12]; /* local_8, local_6: contiguous, as on the original stack */
  short sVar1;
  float fVar2;
  short sVar3;
  float *pfVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  double fVar8;
  longlong lVar9;
  
  if (*(int *)(DAT_01bb6e44 + 0x104) == 0) {
    *(undefined4 *)(DAT_01bb6e44 + 0x158) = 0;
    if (DAT_01b89154[10] != *(float *)(DAT_01b358c0 + 0x48)) {
      obj_SetAnimation((int)DAT_01b89154,*(int *)(DAT_01b358c0 + 0x48));
    }
    MOV4(*(undefined2 *)(DAT_01bb6e44 + 0x9e), *(undefined2 *)((int)DAT_01b89154 + 0x1a));
  }
  MOV4(iVar5, DAT_01bb6e44);
  if (*(int *)(DAT_01bb6e44 + 0x160) == 0) {
    MOV4(*(float *)(DAT_01bb6e44 + 0xc), DAT_01b89dd0);
    MOV4(*(undefined4 *)(iVar5 + 0x10), DAT_01b89dd4);
    MOV4(*(float *)(iVar5 + 0x14), DAT_01b89dd8);
  }
  else {
    if (*(int *)(DAT_01bb6e44 + 0x160) != 1) goto LAB_0043636f;
    *(float *)(DAT_01bb6e44 + 0xc) = *(float *)(DAT_01bb6e44 + 0x30) + DAT_01b89dd0;
    MOV4(*(undefined4 *)(DAT_01bb6e44 + 0x10), DAT_01b89dd4);
    *(float *)(DAT_01bb6e44 + 0x14) = *(float *)(DAT_01bb6e44 + 0x38) + DAT_01b89dd8;
  }
  FUN_00434370((float *)(DAT_01bb6e44 + 0xc),U2F(DAT_01b33ca0));
LAB_0043636f:
  MOV4(*(float *)(DAT_01bb6e44 + 0x10), DAT_01b89154[1]);
  MOV4(iVar5, DAT_01bb6e44);
  MOV4(fVar2, DAT_01b89154[0x11]);
  vec_AnglesTo(DAT_01b89154,(float *)(DAT_01bb6e44 + 0xc),((undefined2 *)(frame_8 + 0)));
  MOV4(sVar1, *(short *)(iVar5 + 0x9e));
  uVar7 = (uint)(short)(sVar1 - (*(short *)(frame_8 + 2)));
  if ((int)((uVar7 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f)) < (int)F2U(fVar2)) {
    MOV4(*(short *)(iVar5 + 0x9e), (*(short *)(frame_8 + 2)));
  }
  else {
    sVar3 = ((int16_t)(F2U(fVar2) >> 0));
    if ((int)uVar7 < 0) {
      *(short *)(iVar5 + 0x9e) = sVar3 + sVar1;
    }
    else {
      *(short *)(iVar5 + 0x9e) = sVar1 - sVar3;
    }
  }
  uVar7 = (uint)(short)(*(short *)(iVar5 + 0x9e) - (*(short *)(frame_8 + 2)));
  uVar6 = (int)uVar7 >> 0x1f;
  MOV4(*(undefined2 *)((int)DAT_01b89154 + 0x1a), *(undefined2 *)(DAT_01bb6e44 + 0x9e));
  if (((uint)F2U(DAT_01b89154[4]) & 1) == 0) {
    MOV4(fVar2, *(float *)(DAT_01b358c0 + 0xfc));
  }
  else {
    MOV4(fVar2, *(float *)(DAT_01bb6e44 + 0x60));
  }
  fVar8 = (double)fVar2;
  if ((int)((uVar7 ^ uVar6) - uVar6) < *(int *)(DAT_01b358c0 + 0x13c)) {
    *(float *)(DAT_01bb6e44 + 0x70) =
         *(float *)(DAT_01bb6e44 + 0x78) + *(float *)(DAT_01bb6e44 + 0x70);
    MOV4(iVar5, DAT_01bb6e44);
    lVar9 = FTOL((double)*(float *)(DAT_01bb6e44 + 0x70) * (double)_DAT_00487ab8);
    *(int *)(iVar5 + 0xdc) = (int)(short)lVar9;
  }
  else {
    *(float *)(DAT_01bb6e44 + 0x70) =
         *(float *)(DAT_01bb6e44 + 0x70) - (*(float *)(DAT_01bb6e44 + 0x78) - _DAT_00487b8c);
    if (*(float *)(DAT_01bb6e44 + 0x70) < _DAT_00487abc) {
      *(undefined4 *)(DAT_01bb6e44 + 0x70) = 0;
    }
    if (*(int *)(DAT_01bb6e44 + 0xdc) < 300) {
      *(undefined4 *)(DAT_01bb6e44 + 0xdc) = 300;
    }
  }
  if (fVar8 < (double)*(float *)(DAT_01bb6e44 + 0x70)) {
    *(float *)(DAT_01bb6e44 + 0x70) = FCAST(fVar8);
  }
  uVar7 = FUN_00433770(DAT_01b89154,(float *)(DAT_01bb6e44 + 0xc),(ushort *)(DAT_01bb6e44 + 0x9c),
                       *(float *)(DAT_01bb6e44 + 0x70),5);
  if (uVar7 == 0) {
    *(undefined4 *)(DAT_01bb6e44 + 0x104) = 0xffffffff;
    *(undefined4 *)(DAT_01bb6e44 + 0x15c) = 0;
    return;
  }
  if ((((uint)F2U(DAT_01b89154[4]) & 0x80000) != 0) &&
     (uVar7 = FUN_00433090(DAT_01b89154,U2F(DAT_01b33ca0)), pfVar4 = DAT_01b89154, uVar7 != 0)) {
    MOV4(*DAT_01b89154, DAT_01c08d00);
    MOV4(pfVar4[1], DAT_01c08d04);
    MOV4(pfVar4[2], DAT_01c08d08);
    if (*(int *)(DAT_01bb6e44 + 0x160) == 2) {
      *(undefined4 *)(DAT_01bb6e44 + 0x15c) = 0;
      MOV4(iVar5, DAT_01bb6e44);
      MOV4(pfVar4, DAT_01b89154);
      MOV4(*(float *)(DAT_01bb6e44 + 0xc), *DAT_01b89154);
      MOV4(*(float *)(iVar5 + 0x10), pfVar4[1]);
      MOV4(*(float *)(iVar5 + 0x14), pfVar4[2]);
      return;
    }
    if (_DAT_00487b84 <= *(float *)(DAT_01bb6e44 + 0x40)) {
      if (*(int *)(DAT_01bb6e44 + 0x160) == 0) {
        iVar5 = FUN_00433950(DAT_01b89154,(float *)(DAT_01bb6e44 + 0xc),
                             (float *)(DAT_01bb6e44 + 0x18),U2F(DAT_01b33ca0));
        if (iVar5 != 0) {
          *(undefined4 *)(DAT_01bb6e44 + 0x70) = 0;
          *(undefined4 *)(DAT_01bb6e44 + 0x15c) = 10;
          *(undefined4 *)(DAT_01bb6e44 + 0x104) = 0xffffffff;
          return;
        }
      }
      else {
        *(undefined4 *)(DAT_01bb6e44 + 0x160) = 0;
      }
    }
    else {
      if (DAT_01bc0284 != 0x19) {
        *(undefined4 *)(DAT_01bb6e44 + 0x15c) = 6;
        (**(code **)(DAT_01b358c0 + 8))();
        if (*(int *)(DAT_01bb6e44 + 0x178) == -1) {
          *(undefined4 *)(DAT_01bb6e44 + 0x178) = 0;
        }
        *(undefined4 *)(DAT_01bb6e44 + 0x150) = 0x3c;
        *(undefined4 *)(DAT_01bb6e44 + 0x104) = 0xffffffff;
        return;
      }
      *(undefined4 *)(DAT_01bb6e44 + 0x150) = 0x96;
      *(undefined4 *)(DAT_01bb6e44 + 0x15c) = 0xe;
      *(undefined4 *)(DAT_01bb6e44 + 0x104) = 0xffffffff;
      if ((*(int *)(DAT_01b358c0 + 0x140) != 0) && (*(int *)(DAT_01bb6e44 + 0x154) == 0)) {
        vec_AnglesTo(DAT_01b89154,&DAT_01b89dd0,((undefined2 *)(frame_8 + 0)));
        uVar7 = (uint)(short)(*(short *)((int)DAT_01b89154 + 0x1a) - (*(short *)(frame_8 + 2)));
        uVar6 = (int)uVar7 >> 0x1f;
        iVar5 = (uVar7 ^ uVar6) - uVar6;
        if (*(int *)(DAT_01b358c0 + 0x140) != 0) {
          if (*(int *)(DAT_01b358c0 + 0x140) < iVar5) {
            MOV4(*(short *)(DAT_01bb6e44 + 0xbe), (*(short *)(frame_8 + 2)));
          }
          else {
            MOV4(*(short *)(DAT_01bb6e44 + 0xbe), *(short *)((int)DAT_01b89154 + 0x1a));
          }
        }
        if ((iVar5 < *(int *)(DAT_01b358c0 + 0x140)) && (*(int *)(DAT_01bb6e44 + 0x158) == 0)) {
          *(undefined4 *)(DAT_01bb6e44 + 0x154) = 1;
          return;
        }
      }
    }
  }
  return;
}

#undef DAT_00487ab8
#undef _DAT_00487ab8
#define DAT_00487ab8 GVAR(uint8_t, 0x487AB8)
#define _DAT_00487ab8 GVAR(int, 0x487AB8)
#undef DAT_00487abc
#undef _DAT_00487abc
#define DAT_00487abc GVAR(uint8_t, 0x487ABC)
#define _DAT_00487abc GVAR(int, 0x487ABC)
#undef DAT_00487b84
#undef _DAT_00487b84
#define DAT_00487b84 GVAR(uint8_t, 0x487B84)
#define _DAT_00487b84 GVAR(int, 0x487B84)
#undef DAT_00487b8c
#undef _DAT_00487b8c
#define DAT_00487b8c GVAR(uint8_t, 0x487B8C)
#define _DAT_00487b8c GVAR(int, 0x487B8C)
#undef DAT_01b33ca0
#undef _DAT_01b33ca0
#define DAT_01b33ca0 GVAR(float, 0x1B33CA0)
#define _DAT_01b33ca0 GVAR(int, 0x1B33CA0)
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
#define DAT_01b89dd0 GVAR(int, 0x1B89DD0)
#define _DAT_01b89dd0 GVAR(int, 0x1B89DD0)
#undef DAT_01b89dd4
#undef _DAT_01b89dd4
#define DAT_01b89dd4 GVAR(int, 0x1B89DD4)
#define _DAT_01b89dd4 GVAR(int, 0x1B89DD4)
#undef DAT_01b89dd8
#undef _DAT_01b89dd8
#define DAT_01b89dd8 GVAR(float, 0x1B89DD8)
#define _DAT_01b89dd8 GVAR(int, 0x1B89DD8)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01bc0284
#undef _DAT_01bc0284
#define DAT_01bc0284 GVAR(int, 0x1BC0284)
#define _DAT_01bc0284 GVAR(int, 0x1BC0284)
#undef DAT_01c08d00
#undef _DAT_01c08d00
#define DAT_01c08d00 GVAR(float, 0x1C08D00)
#define _DAT_01c08d00 GVAR(int, 0x1C08D00)
#undef DAT_01c08d04
#undef _DAT_01c08d04
#define DAT_01c08d04 GVAR(float, 0x1C08D04)
#define _DAT_01c08d04 GVAR(int, 0x1C08D04)
#undef DAT_01c08d08
#undef _DAT_01c08d08
#define DAT_01c08d08 GVAR(float, 0x1C08D08)
#define _DAT_01c08d08 GVAR(int, 0x1C08D08)
#undef DAT_00487ab8
#undef _DAT_00487ab8
#define DAT_00487ab8 GVAR(float, 0x487AB8)
#define _DAT_00487ab8 GVAR(float, 0x487AB8)
#undef DAT_00487abc
#undef _DAT_00487abc
#define DAT_00487abc GVAR(float, 0x487ABC)
#define _DAT_00487abc GVAR(float, 0x487ABC)
#undef DAT_00487af0
#undef _DAT_00487af0
#define DAT_00487af0 GVAR(float, 0x487AF0)
#define _DAT_00487af0 GVAR(float, 0x487AF0)
#undef DAT_00487b90
#undef _DAT_00487b90
#define DAT_00487b90 GVAR(float, 0x487B90)
#define _DAT_00487b90 GVAR(float, 0x487B90)
#undef DAT_00487b94
#undef _DAT_00487b94
#define DAT_00487b94 GVAR(float, 0x487B94)
#define _DAT_00487b94 GVAR(float, 0x487B94)
#undef DAT_00487b98
#undef _DAT_00487b98
#define DAT_00487b98 GVAR(float, 0x487B98)
#define _DAT_00487b98 GVAR(float, 0x487B98)
#undef DAT_01b33ca0
#undef _DAT_01b33ca0
#define DAT_01b33ca0 GVAR(int, 0x1B33CA0)
#define _DAT_01b33ca0 GVAR(int, 0x1B33CA0)
#undef DAT_01b358c0
#undef _DAT_01b358c0
#define DAT_01b358c0 GVAR(int, 0x1B358C0)
#define _DAT_01b358c0 GVAR(int, 0x1B358C0)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(float *, 0x1B89154)
#define _DAT_01b89154 GVAR(float *, 0x1B89154)
#undef DAT_01b89de0
#undef _DAT_01b89de0
#define DAT_01b89de0 GVAR(int, 0x1B89DE0)
#define _DAT_01b89de0 GVAR(int, 0x1B89DE0)
#undef DAT_01b89de4
#undef _DAT_01b89de4
#define DAT_01b89de4 GVAR(int, 0x1B89DE4)
#define _DAT_01b89de4 GVAR(int, 0x1B89DE4)
#undef DAT_01b89de8
#undef _DAT_01b89de8
#define DAT_01b89de8 GVAR(int, 0x1B89DE8)
#define _DAT_01b89de8 GVAR(int, 0x1B89DE8)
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
#undef DAT_01c0ba40
#undef _DAT_01c0ba40
#define DAT_01c0ba40 GVAR(int, 0x1C0BA40)
#define _DAT_01c0ba40 GVAR(int, 0x1C0BA40)
#undef DAT_01e1a380
#undef _DAT_01e1a380
#define DAT_01e1a380 GVAR(int, 0x1E1A380)
#define _DAT_01e1a380 GVAR(int, 0x1E1A380)
/* 0x436D20 FUN_00436d20 */
void __cdecl fn_00436d20(void)

{
  uint8_t frame_2c[44 + 12]; /* local_2c, local_24, local_20, local_1c, local_18, local_14, local_10, local_c, local_8, local_4: contiguous, as on the original stack */
  uint8_t frame_34[4 + 12]; /* local_34, sStack_32: contiguous, as on the original stack */
  short sVar1;
  float fVar2;
  short sVar3;
  byte bVar4;
  ushort uVar5;
  ushort uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  double fVar12;
  longlong lVar13;
  
  MOV4(iVar10, DAT_01bb6e44);
  if (*(int *)(DAT_01bb6e44 + 0x160) == 0) {
    MOV4(*(float *)(DAT_01bb6e44 + 0xc), DAT_01b89de0);
    MOV4(*(undefined4 *)(iVar10 + 0x10), DAT_01b89de4);
    MOV4(*(float *)(iVar10 + 0x14), DAT_01b89de8);
    FUN_00434370((float *)(DAT_01bb6e44 + 0xc),U2F(DAT_01b33ca0));
  }
  if (DAT_01b89154[10] != *(float *)(DAT_01b358c0 + 0x48)) {
    obj_SetAnimation((int)DAT_01b89154,*(int *)(DAT_01b358c0 + 0x48));
  }
  MOV4(*(float *)(DAT_01bb6e44 + 0x1c), DAT_01b89154[1]);
  MOV4(iVar10, DAT_01bb6e44);
  MOV4(fVar2, DAT_01b89154[0x11]);
  vec_AnglesTo(DAT_01b89154,(float *)(DAT_01bb6e44 + 0x18),((ushort *)(frame_34 + 0)));
  MOV4(sVar1, *(short *)(iVar10 + 0x9e));
  uVar8 = (uint)(short)(sVar1 - (*(short *)(frame_34 + 2)));
  if ((int)((uVar8 ^ (int)uVar8 >> 0x1f) - ((int)uVar8 >> 0x1f)) < (int)F2U(fVar2)) {
    MOV4(*(short *)(iVar10 + 0x9e), (*(short *)(frame_34 + 2)));
  }
  else {
    sVar3 = ((int16_t)(F2U(fVar2) >> 0));
    if ((int)uVar8 < 0) {
      *(short *)(iVar10 + 0x9e) = sVar3 + sVar1;
    }
    else {
      *(short *)(iVar10 + 0x9e) = sVar1 - sVar3;
    }
  }
  uVar5 = *(short *)(iVar10 + 0x9e) - (*(short *)(frame_34 + 2));
  uVar6 = (short)uVar5 >> 0x1f;
  MOV4(*(undefined2 *)((int)DAT_01b89154 + 0x1a), *(undefined2 *)(DAT_01bb6e44 + 0x9e));
  if (((uint)F2U(DAT_01b89154[4]) & 1) == 0) {
    MOV4(fVar2, *(float *)(DAT_01b358c0 + 0xfc));
  }
  else {
    MOV4(fVar2, *(float *)(DAT_01bb6e44 + 0x60));
  }
  fVar12 = (double)fVar2;
  if ((uVar5 ^ uVar6) == uVar6) {
    *(float *)(DAT_01bb6e44 + 0x70) = *(float *)(DAT_01bb6e44 + 0x70) - _DAT_00487af0;
    MOV4(iVar10, DAT_01bb6e44);
    lVar13 = FTOL((double)*(float *)(DAT_01bb6e44 + 0x70) * (double)_DAT_00487ab8);
    *(int *)(iVar10 + 0xdc) = (int)(short)lVar13;
  }
  else if (*(float *)(DAT_01bb6e44 + 0x70) == _DAT_00487abc) {
    *(undefined4 *)(DAT_01bb6e44 + 0xdc) = 300;
  }
  if (fVar12 < (double)*(float *)(DAT_01bb6e44 + 0x70)) {
    *(float *)(DAT_01bb6e44 + 0x70) = FILD(fVar12);
  }
  if ((((0x14 < *(int *)(DAT_01bb6e44 + 0x104)) && ((_DAT_01c0ba40 + DAT_01bc0264 & 0xfU) == 0)) &&
      ((*(float *)(frame_2c + 32)) = *DAT_01b89154 - *(float *)(DAT_01bb6e44 + 0x18),
      fVar2 = DAT_01b89154[2] - *(float *)(DAT_01bb6e44 + 0x20),
      _DAT_00487b90 < fVar2 * fVar2 + (*(float *)(frame_2c + 32)) * (*(float *)(frame_2c + 32)))) &&
     (uVar8 = FUN_00433090(DAT_01b89154,U2F(DAT_01b33ca0)), uVar8 == 0)) {
    MOV4((*(float *)(frame_2c + 8)), *DAT_01b89154);
    MOV4((*(float *)(frame_2c + 12)), DAT_01b89154[1]);
    MOV4((*(float *)(frame_2c + 16)), DAT_01b89154[2]);
    MOV4((*(float *)(frame_2c + 32)), DAT_01b89de0);
    MOV4((*(float *)(frame_2c + 40)), DAT_01b89de8);
    MOV4((*(float *)(frame_2c + 36)), (*(float *)(frame_2c + 12)));
    vec_AnglesTo(((float *)(frame_2c + 8)),((float *)(frame_2c + 32)),((ushort *)(frame_34 + 0)));
    fVar12 = vec_DistXZ(((float *)(frame_2c + 8)),((float *)(frame_2c + 32)));
    lVar13 = FTOL(fVar12 * (double)_DAT_00487b94);
    iVar10 = (int)lVar13;
    if (0x18 < iVar10) {
      iVar10 = 0x18;
    }
    iVar9 = 0;
    if (-1 < iVar10) {
      bVar11 = iVar10 == 0;
      do {
        if (bVar11) {
          MOV4((*(float *)(frame_2c + 8)), DAT_01b89de0);
          MOV4((*(float *)(frame_2c + 16)), DAT_01b89de8);
        }
        else {
          vec_MoveByAngles(((float *)(frame_2c + 8)),((ushort *)(frame_34 + 0)),384.0);
        }
        uVar8 = FUN_00433090(((float *)(frame_2c + 8)),U2F(DAT_01b33ca0));
        if (uVar8 != 0) goto LAB_00436fea;
        iVar9 = iVar9 + 1;
        bVar11 = iVar9 == iVar10;
      } while (iVar9 <= iVar10);
    }
    *(undefined4 *)(DAT_01bb6e44 + 0x15c) = 0;
  }
LAB_00436fea:
  iVar10 = math_RoundToInt(U2F(DAT_01b89de8));
  iVar9 = math_RoundToInt(U2F(DAT_01b89de0));
  bVar4 = *(byte *)((iVar9 >> 9) + DAT_01e1a380 + (iVar10 >> 1 & 0xff00U)) >> 4;
  (*(ushort *)(frame_34 + 0)) = (ushort)bVar4;
  (*(short *)(frame_34 + 2)) = 0;
  if ((bVar4 == 0) && (uVar8 = FUN_00433090(DAT_01b89154,U2F(DAT_01b33ca0)), uVar8 == 0)) {
    if (DAT_01bc0284 == 0x19) {
      *(undefined4 *)(DAT_01bb6e44 + 0x150) = 0x96;
      *(undefined4 *)(DAT_01bb6e44 + 0x15c) = 0xe;
      *(undefined4 *)(DAT_01bb6e44 + 0x104) = 0xffffffff;
      if ((*(int *)(DAT_01b358c0 + 0x140) != 0) && (*(int *)(DAT_01bb6e44 + 0x154) == 0)) {
        vec_AnglesTo(DAT_01b89154,(float *)&DAT_01b89dd0,((ushort *)(frame_34 + 0)));
        uVar8 = (uint)(short)(*(short *)((int)DAT_01b89154 + 0x1a) - (*(short *)(frame_34 + 2)));
        uVar7 = (int)uVar8 >> 0x1f;
        iVar10 = (uVar8 ^ uVar7) - uVar7;
        if (*(int *)(DAT_01b358c0 + 0x140) != 0) {
          if (*(int *)(DAT_01b358c0 + 0x140) < iVar10) {
            MOV4(*(short *)(DAT_01bb6e44 + 0xbe), (*(short *)(frame_34 + 2)));
          }
          else {
            MOV4(*(short *)(DAT_01bb6e44 + 0xbe), *(short *)((int)DAT_01b89154 + 0x1a));
          }
        }
        if ((iVar10 < *(int *)(DAT_01b358c0 + 0x140)) && (*(int *)(DAT_01bb6e44 + 0x158) == 0)) {
          *(undefined4 *)(DAT_01bb6e44 + 0x154) = 1;
        }
      }
    }
    else {
      *(undefined4 *)(DAT_01bb6e44 + 0x15c) = 6;
      (**(code **)(DAT_01b358c0 + 8))();
      if (*(int *)(DAT_01bb6e44 + 0x178) == -1) {
        *(undefined4 *)(DAT_01bb6e44 + 0x178) = 0;
      }
      *(undefined4 *)(DAT_01bb6e44 + 0x150) = 0x3c;
      *(undefined4 *)(DAT_01bb6e44 + 0x104) = 0xffffffff;
    }
  }
  uVar8 = FUN_00433770(DAT_01b89154,(float *)(DAT_01bb6e44 + 0x18),(ushort *)(DAT_01bb6e44 + 0x9c),
                       *(float *)(DAT_01bb6e44 + 0x70),5);
  if (uVar8 == 0) {
    uVar8 = math_RoundToInt(*(float *)(DAT_01bb6e44 + 0xc));
    uVar8 = uVar8 & 0x1fe00;
    (*(ushort *)(frame_34 + 0)) = (ushort)uVar8;
    (*(short *)(frame_34 + 2)) = (short)(uVar8 >> 0x10);
    (*(float *)(frame_2c + 20)) = FILD(uVar8) - _DAT_00487b98;
    MOV4((*(float *)(frame_2c + 24)), DAT_01b89154[1]);
    uVar8 = math_RoundToInt(*(float *)(DAT_01bb6e44 + 0x14));
    uVar8 = uVar8 & 0x1fe00;
    (*(ushort *)(frame_34 + 0)) = (ushort)uVar8;
    (*(short *)(frame_34 + 2)) = (short)(uVar8 >> 0x10);
    (*(float *)(frame_2c + 28)) = FILD(uVar8) - _DAT_00487b98;
    vec_AnglesTo(DAT_01b89154,((float *)(frame_2c + 20)),((ushort *)(frame_2c + 0)));
    MOV4((*(float *)(frame_2c + 20)), *DAT_01b89154);
    MOV4((*(float *)(frame_2c + 24)), DAT_01b89154[1]);
    MOV4((*(float *)(frame_2c + 28)), DAT_01b89154[2]);
    vec_MoveByAngles(((float *)(frame_2c + 20)),((ushort *)(frame_2c + 0)),384.0);
    uVar8 = FUN_00433090(((float *)(frame_2c + 20)),U2F(DAT_01b33ca0));
    if (uVar8 != 0) {
      FUN_00433950(DAT_01b89154,(float *)(DAT_01bb6e44 + 0xc),(float *)(DAT_01bb6e44 + 0x18),
                   U2F(DAT_01b33ca0));
      return;
    }
    *(undefined4 *)(DAT_01bb6e44 + 0x70) = 0;
    *(undefined4 *)(DAT_01bb6e44 + 0x15c) = 2;
  }
  return;
}

#undef DAT_00487ab8
#undef _DAT_00487ab8
#define DAT_00487ab8 GVAR(uint8_t, 0x487AB8)
#define _DAT_00487ab8 GVAR(int, 0x487AB8)
#undef DAT_00487abc
#undef _DAT_00487abc
#define DAT_00487abc GVAR(uint8_t, 0x487ABC)
#define _DAT_00487abc GVAR(int, 0x487ABC)
#undef DAT_00487af0
#undef _DAT_00487af0
#define DAT_00487af0 GVAR(uint8_t, 0x487AF0)
#define _DAT_00487af0 GVAR(int, 0x487AF0)
#undef DAT_00487b90
#undef _DAT_00487b90
#define DAT_00487b90 GVAR(uint8_t, 0x487B90)
#define _DAT_00487b90 GVAR(int, 0x487B90)
#undef DAT_00487b94
#undef _DAT_00487b94
#define DAT_00487b94 GVAR(uint8_t, 0x487B94)
#define _DAT_00487b94 GVAR(int, 0x487B94)
#undef DAT_00487b98
#undef _DAT_00487b98
#define DAT_00487b98 GVAR(uint8_t, 0x487B98)
#define _DAT_00487b98 GVAR(int, 0x487B98)
#undef DAT_01b33ca0
#undef _DAT_01b33ca0
#define DAT_01b33ca0 GVAR(float, 0x1B33CA0)
#define _DAT_01b33ca0 GVAR(int, 0x1B33CA0)
#undef DAT_01b358c0
#undef _DAT_01b358c0
#define DAT_01b358c0 GVAR(int, 0x1B358C0)
#define _DAT_01b358c0 GVAR(int, 0x1B358C0)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(int, 0x1B89154)
#define _DAT_01b89154 GVAR(int, 0x1B89154)
#undef DAT_01b89de0
#undef _DAT_01b89de0
#define DAT_01b89de0 GVAR(float, 0x1B89DE0)
#define _DAT_01b89de0 GVAR(int, 0x1B89DE0)
#undef DAT_01b89de4
#undef _DAT_01b89de4
#define DAT_01b89de4 GVAR(int, 0x1B89DE4)
#define _DAT_01b89de4 GVAR(int, 0x1B89DE4)
#undef DAT_01b89de8
#undef _DAT_01b89de8
#define DAT_01b89de8 GVAR(float, 0x1B89DE8)
#define _DAT_01b89de8 GVAR(int, 0x1B89DE8)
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
#undef DAT_01c0ba40
#undef _DAT_01c0ba40
#define DAT_01c0ba40 GVAR(uint8_t, 0x1C0BA40)
#define _DAT_01c0ba40 GVAR(int, 0x1C0BA40)
#undef DAT_01e1a380
#undef _DAT_01e1a380
#define DAT_01e1a380 GVAR(int, 0x1E1A380)
#define _DAT_01e1a380 GVAR(int, 0x1E1A380)
#undef DAT_00487abc
#undef _DAT_00487abc
#define DAT_00487abc GVAR(float, 0x487ABC)
#define _DAT_00487abc GVAR(float, 0x487ABC)
#undef DAT_00487af0
#undef _DAT_00487af0
#define DAT_00487af0 GVAR(float, 0x487AF0)
#define _DAT_00487af0 GVAR(float, 0x487AF0)
#undef DAT_00487b88
#undef _DAT_00487b88
#define DAT_00487b88 GVAR(float, 0x487B88)
#define _DAT_00487b88 GVAR(float, 0x487B88)
#undef DAT_01b358c0
#undef _DAT_01b358c0
#define DAT_01b358c0 GVAR(int, 0x1B358C0)
#define _DAT_01b358c0 GVAR(int, 0x1B358C0)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(undefined4 *, 0x1B89154)
#define _DAT_01b89154 GVAR(undefined4 *, 0x1B89154)
#undef DAT_01b89dd0
#undef _DAT_01b89dd0
#define DAT_01b89dd0 GVAR(float, 0x1B89DD0)
#define _DAT_01b89dd0 GVAR(float, 0x1B89DD0)
#undef DAT_01b89dd8
#undef _DAT_01b89dd8
#define DAT_01b89dd8 GVAR(float, 0x1B89DD8)
#define _DAT_01b89dd8 GVAR(float, 0x1B89DD8)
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
#undef DAT_01c08cd8
#undef _DAT_01c08cd8
#define DAT_01c08cd8 GVAR(int, 0x1C08CD8)
#define _DAT_01c08cd8 GVAR(int, 0x1C08CD8)
#undef DAT_01c0adec
#undef _DAT_01c0adec
#define DAT_01c0adec GVAR(int, 0x1C0ADEC)
#define _DAT_01c0adec GVAR(int, 0x1C0ADEC)
#undef DAT_01c0ba40
#undef _DAT_01c0ba40
#define DAT_01c0ba40 GVAR(int, 0x1C0BA40)
#define _DAT_01c0ba40 GVAR(int, 0x1C0BA40)
#undef DAT_01c0ba4c
#undef _DAT_01c0ba4c
#define DAT_01c0ba4c GVAR(int, 0x1C0BA4C)
#define _DAT_01c0ba4c GVAR(int, 0x1C0BA4C)
/* 0x43B120 FUN_0043b120 */
void __cdecl fn_0043b120(void)

{
  undefined *puVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  longlong lVar8;
  short *local_4;
  
  MOV4(uVar3, DAT_01b89154[4]);
  MOV4(iVar4, DAT_01bb6e44);
  MOV4(puVar7, DAT_01b89154);
  local_4 = (short *)DAT_01bb6e44;  /* the caller's ecx */
  if ((uVar3 & 1) != 0) {
    if (((((DAT_01bc0284 == 8) || (DAT_01bc0284 == 0x15)) || (DAT_01bc0284 == 0x1c)) ||
        ((DAT_01bc0284 == 0x2b || (DAT_01bc0284 == 0x2c)))) ||
       ((DAT_01bc0284 == 0x32 || ((DAT_01bc0284 == 0x33 || (DAT_01bc0284 == 0x34)))))) {
      DAT_01b89154[4] = uVar3 & 0xffbfffff;
      MOV4(*(undefined4 *)(DAT_01bb6e44 + 0xc), DAT_01b89dd0);
      MOV4(*(undefined4 *)(DAT_01bb6e44 + 0x14), DAT_01b89dd8);
      if ((*(byte *)(DAT_01b89154 + 4) & 1) != 0) {
        if (U2F(DAT_01b89154[1]) < *(float *)(DAT_01bb6e44 + 0x4c)) {
          MOV4(*(undefined4 *)(DAT_01bb6e44 + 0x10), *(undefined4 *)(DAT_01bb6e44 + 0x4c));
        }
        if (*(float *)(DAT_01bb6e44 + 0x58) < U2F(DAT_01b89154[1])) {
          MOV4(*(undefined4 *)(DAT_01bb6e44 + 0x10), *(undefined4 *)(DAT_01bb6e44 + 0x58));
        }
      }
      MOV4(iVar4, DAT_01bb6e44);
      MOV4(puVar7, DAT_01b89154);
      if ((char)((char)(DAT_01bc0264 << 5) + (char)_DAT_01c0ba40) == '\0') {
        lVar8 = FTOL(((double)*(float *)(DAT_01bb6e44 + 0x58) - (double)_DAT_00487af0) -
                       (double)*(float *)(DAT_01bb6e44 + 0x4c));
        if (0 < (int)lVar8) {
          uVar3 = rng_Next();
          local_4 = (short *)((longlong)(ulonglong)(uVar3 & 0xffff) % (longlong)(int)lVar8);
          *(float *)(DAT_01bb6e44 + 0x10) = FILD((int)local_4) + *(float *)(DAT_01bb6e44 + 0x4c);
          MOV4(iVar4, DAT_01bb6e44);
          MOV4(puVar7, DAT_01b89154);
        }
      }
    }
    else if ((DAT_01bc0284 == 0x17) || (DAT_01bc0284 == 0x2e)) {
      if (_DAT_00487b88 < *(float *)(DAT_01bb6e44 + 0x40)) {
        MOV4(*(undefined4 *)(DAT_01bb6e44 + 0xc), DAT_01b89dd0);
        MOV4(*(undefined4 *)(DAT_01bb6e44 + 0x14), DAT_01b89dd8);
        MOV4(iVar4, DAT_01bb6e44);
        MOV4(puVar7, DAT_01b89154);
      }
    }
    else {
      if (DAT_01bc0284 == 0x27) {
        FUN_0043ab40();
        return;
      }
      if (DAT_01bc0284 == 0x2a) {
        FUN_0043aa10();
        return;
      }
      if (DAT_01bc0284 == 0x2d) {
        DAT_01b89154[4] = uVar3 | 0x400000;
        MOV4(iVar4, DAT_01bb6e44);
        MOV4(puVar7, DAT_01b89154);
        if (((DAT_01b89154[4] & 0x80000000) == 0) || (*(int *)(DAT_01bb6e44 + 0x15c) == 0x11)) {
          MOV4(*(undefined4 *)(DAT_01bb6e44 + 0xc), *DAT_01b89154);
          MOV4(*(undefined4 *)(iVar4 + 0x10), puVar7[1]);
          MOV4(*(undefined4 *)(iVar4 + 0x14), puVar7[2]);
          MOV4(iVar4, DAT_01bb6e44);
          MOV4(puVar7, DAT_01b89154);
        }
        else {
          MOV4(*(undefined4 *)(DAT_01bb6e44 + 0xc), DAT_01b89dd0);
          MOV4(*(undefined4 *)(DAT_01bb6e44 + 0x14), DAT_01b89dd8);
          MOV4(iVar4, DAT_01bb6e44);
          MOV4(puVar7, DAT_01b89154);
        }
      }
      else if (DAT_01bc0284 == 0x30) {
        return;
      }
    }
  }
  if ((*(int *)(iVar4 + 300) != 0) &&
     ((*(int *)(iVar4 + 0x168) != *(int *)(iVar4 + 0x16c) || (*(int *)(iVar4 + 0x15c) == 0)))) {
    *(int *)(iVar4 + 300) = *(int *)(iVar4 + 300) + -1;
    MOV4(iVar4, DAT_01bb6e44);
    MOV4(puVar7, DAT_01b89154);
  }
  if (*(int *)(iVar4 + 300) == 0) {
    *(undefined4 *)(iVar4 + 0x16c) = 0;
    MOV4(iVar4, DAT_01bb6e44);
    MOV4(puVar7, DAT_01b89154);
  }
  MOV4(uVar3, puVar7[4]);
  if (((uVar3 & 0x4000000) == 0) || ((uVar3 & 0x10000000) == 0)) {
    if ((uVar3 & 1) == 0) {
      return;
    }
    if ((uVar3 & 0x10000000) != 0) {
      return;
    }
  }
  if (*(int *)(DAT_01b358c0 + 0x200) == 0) {
    if (*(int *)(iVar4 + 0x15c) == 0xb) {
      return;
    }
    if (*(int *)(iVar4 + 0x15c) == 0x14) {
      return;
    }
    if (((uVar3 & 4) != 0) && (_DAT_00487abc < *(float *)(iVar4 + 4))) {
      puVar7[4] = uVar3 | 2;
      *(undefined4 *)(DAT_01bb6e44 + 0x15c) = 0xb;
      *(undefined4 *)(DAT_01bb6e44 + 0x104) = 0xffffffff;
      DAT_01b89154[0x13] = 0xffffffff;
      return;
    }
  }
  if (*(int *)(iVar4 + 0x15c) == 0x10) {
    iVar6 = 0;
    piVar5 = (int *)(&PTR_DAT_004991e8)[DAT_01c08cd8];
    while (*(float *)(iVar4 + 0x40) < FILD(*piVar5)) {
      piVar5 = piVar5 + 5;
      iVar6 = iVar6 + 1;
      if (0x31 < iVar6) {
        FUN_0043a150(local_4);
        return;
      }
    }
    goto LAB_0043b765;
  }
  if (*(int *)(iVar4 + 0x15c) == 0xd) {
    iVar6 = 0;
    piVar5 = (int *)(&PTR_DAT_00499128)[DAT_01c08cd8];
    while (*(float *)(iVar4 + 0x40) < FILD(*piVar5)) {
      piVar5 = piVar5 + 5;
      iVar6 = iVar6 + 1;
      if (0x31 < iVar6) {
        FUN_0043a150(local_4);
        return;
      }
    }
    goto LAB_0043b765;
  }
  if ((uVar3 & 0x40000000) != 0) {
    DAT_01c0adec = 0;
    puVar7[4] = puVar7[4] & 0xfffff7ff;
    MOV4(iVar4, DAT_01bb6e44);
    MOV4(puVar7, DAT_01b89154);
  }
  if (*(int *)(iVar4 + 0x15c) == 0) {
    puVar7[4] = puVar7[4] & 0xfffff7ff;
    MOV4(iVar4, DAT_01bb6e44);
    MOV4(puVar7, DAT_01b89154);
  }
  if ((DAT_01c0adec != 0) &&
     (uVar3 = rng_Next(), iVar4 = DAT_01bb6e44, puVar7 = DAT_01b89154,
     (int)(uVar3 & 0xff) < *(int *)(DAT_01b358c0 + 0xd8))) {
    uVar3 = rng_Next();
    if (((int)(uVar3 & 0xff) < *(int *)(DAT_01b358c0 + 0xdc)) &&
       ((*(int *)(DAT_01bb6e44 + 0x15c) != 0x11 && (*(int *)(DAT_01bb6e44 + 0x130) == 0)))) {
      uVar3 = rng_Next();
      *(int *)(DAT_01bb6e44 + 0x130) =
           (int)((longlong)(ulonglong)(uVar3 & 0xffff) %
                (longlong)(*(int *)(DAT_01b358c0 + 0xec) + 1)) + *(int *)(DAT_01b358c0 + 0xe8);
      *(undefined4 *)(DAT_01bb6e44 + 0x15c) = 0x11;
      *(undefined4 *)(DAT_01bb6e44 + 0x104) = 0xffffffff;
      return;
    }
    MOV4(iVar4, *(int *)(DAT_01bb6e44 + 0x15c));
    if (iVar4 == 0x11) {
      return;
    }
    if ((5 < iVar4) && (iVar4 < 9)) {
      return;
    }
    iVar4 = 0;
    piVar5 = (int *)(&PTR_DAT_004992a8)[DAT_01c08cd8];
    while (*(float *)(DAT_01bb6e44 + 0x40) < FILD(*piVar5)) {
      piVar5 = piVar5 + 5;
      iVar4 = iVar4 + 1;
      if (0x31 < iVar4) {
        FUN_0043a150(local_4);
        return;
      }
    }
    goto LAB_0043b765;
  }
  if ((puVar7[4] & 0x80000000) == 0) {
    if ((*(float *)(iVar4 + 0x40) < FILD(*(int *)(DAT_01b358c0 + 0x10))) ||
       ((int)puVar7[0xd] < (int)puVar7[0xc])) {
      puVar7[4] = puVar7[4] | 0x80000000;
      MOV4(iVar4, DAT_01bb6e44);
      MOV4(puVar7, DAT_01b89154);
    }
    else if ((*(int *)(iVar4 + 0x15c) == 0) || (*(int *)(iVar4 + 0x15c) == 1)) {
      iVar6 = 0;
      piVar5 = (int *)(&PTR_DAT_00499068)[DAT_01c08cd8];
      while (*(float *)(iVar4 + 0x40) < FILD(*piVar5)) {
        piVar5 = piVar5 + 5;
        iVar6 = iVar6 + 1;
        if (0x31 < iVar6) {
          FUN_0043a150(local_4);
          return;
        }
      }
      goto LAB_0043b765;
    }
  }
  if ((puVar7[4] & 0x80000000) == 0) {
    return;
  }
  if (*(int *)(iVar4 + 0x15c) != 0) {
    if (*(int *)(iVar4 + 0x15c) != 2) {
      return;
    }
    if (*(int *)(iVar4 + 0x160) == 2) {
      return;
    }
    if (*(int *)(iVar4 + 0x160) == 3) {
      return;
    }
    if (*(int *)(iVar4 + 0x128) <= *(int *)(iVar4 + 0x104)) {
      *(undefined4 *)(iVar4 + 0x15c) = 0;
      MOV4(iVar4, DAT_01bb6e44);
    }
    if (*(float *)(iVar4 + 0x44) <= *(float *)(iVar4 + 0x40)) {
      return;
    }
    *(undefined4 *)(iVar4 + 0x15c) = 0;
    return;
  }
  bVar2 = false;
  MOV4(*(undefined4 *)(iVar4 + 0x168), *(undefined4 *)(iVar4 + 0x174));
  MOV4(iVar4, *(int *)(DAT_01bb6e44 + 0x174));
  if (iVar4 != 0) {
    if (iVar4 == 3) {
      *(undefined4 *)(DAT_01bb6e44 + 0x15c) = 6;
      (**(code **)(DAT_01b358c0 + 8))();
      if (*(int *)(DAT_01bb6e44 + 0x178) == -1) {
        *(undefined4 *)(DAT_01bb6e44 + 0x178) = 0;
      }
      *(undefined4 *)(DAT_01bb6e44 + 0x150) = 0x3c;
      *(undefined4 *)(DAT_01bb6e44 + 0x104) = 0xffffffff;
    }
    else {
      if (iVar4 != 6) goto LAB_0043b721;
      FUN_00439e30(0x46);
    }
    bVar2 = true;
  }
LAB_0043b721:
  if (bVar2) {
    *(undefined4 *)(DAT_01bb6e44 + 0x174) = 0;
    return;
  }
  iVar4 = 0;
  piVar5 = (int *)(&GVAR(uint8_t *, 0x498FA8))[DAT_01c08cd8];
  while (*(float *)(DAT_01bb6e44 + 0x40) < FILD(*piVar5)) {
    piVar5 = piVar5 + 5;
    iVar4 = iVar4 + 1;
    if (0x31 < iVar4) {
      FUN_0043a150(local_4);
      return;
    }
  }
LAB_0043b765:
  puVar1 = (undefined *)piVar5[2];
  if (puVar1 == (undefined *)0x3d090) {
    iVar4 = 0;
  }
  else if (puVar1 == (undefined *)0xf4240) {
    iVar4 = 1;
  }
  else if (puVar1 == (undefined *)0x225510) {
    iVar4 = 2;
  }
  else if (puVar1 == (undefined *)0x3d0900) {
    iVar4 = 3;
  }
  else {
    iVar4 = (puVar1 != &DAT_005f5e10) + 4;
  }
  _DAT_01c0ba4c = (uint)(piVar5[1] < (int)(&DAT_01b47900)[iVar4]);
  FUN_0043a150((short *)piVar5[_DAT_01c0ba4c + 3]);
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
#undef DAT_00487b88
#undef _DAT_00487b88
#define DAT_00487b88 GVAR(uint8_t, 0x487B88)
#define _DAT_00487b88 GVAR(int, 0x487B88)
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
#define DAT_01b89dd0 GVAR(int, 0x1B89DD0)
#define _DAT_01b89dd0 GVAR(int, 0x1B89DD0)
#undef DAT_01b89dd8
#undef _DAT_01b89dd8
#define DAT_01b89dd8 GVAR(float, 0x1B89DD8)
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
#undef DAT_01c08cd8
#undef _DAT_01c08cd8
#define DAT_01c08cd8 GVAR(int, 0x1C08CD8)
#define _DAT_01c08cd8 GVAR(int, 0x1C08CD8)
#undef DAT_01c0adec
#undef _DAT_01c0adec
#define DAT_01c0adec GVAR(int, 0x1C0ADEC)
#define _DAT_01c0adec GVAR(int, 0x1C0ADEC)
#undef DAT_01c0ba40
#undef _DAT_01c0ba40
#define DAT_01c0ba40 GVAR(uint8_t, 0x1C0BA40)
#define _DAT_01c0ba40 GVAR(int, 0x1C0BA40)
#undef DAT_01c0ba4c
#undef _DAT_01c0ba4c
#define DAT_01c0ba4c GVAR(uint8_t, 0x1C0BA4C)
#define _DAT_01c0ba4c GVAR(int, 0x1C0BA4C)
#undef DAT_00487c38
#undef _DAT_00487c38
#define DAT_00487c38 GVAR(float, 0x487C38)
#define _DAT_00487c38 GVAR(float, 0x487C38)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(float *, 0x1B89154)
#define _DAT_01b89154 GVAR(float *, 0x1B89154)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
/* 0x43C540 FUN_0043c540 */
void __cdecl fn_0043c540(void)

{
  uint uVar1;
  int iVar2;
  
  if (((uint)F2U(DAT_01b89154[4]) & 1) != 0) {
    MOV4(iVar2, *(int *)(DAT_01bb6e44 + 0x15c));
    if (((((iVar2 != 0x16) && (iVar2 != 0x15)) && (iVar2 != 0xb)) &&
        ((iVar2 != 0x14 && (((uint)F2U(DAT_01b89154[4]) & 0x40000000) == 0)))) &&
       (*(float *)(DAT_01bb6e44 + 0x40) < _DAT_00487c38)) {
      uVar1 = rng_Next();
      if (((uVar1 & 0x1ff) < 0x1e) && (*(int *)(DAT_01bb6e44 + 0x15c) != 9)) {
        *(undefined4 *)(DAT_01bb6e44 + 0x15c) = 9;
        *(undefined4 *)(DAT_01bb6e44 + 0x178) = 0;
        *(undefined4 *)(DAT_01bb6e44 + 0x150) = 0x3c;
        *(undefined4 *)(DAT_01bb6e44 + 0x104) = 0xffffffff;
        DAT_01b89154[4] = U2F((uint)F2U(DAT_01b89154[4]) | 0x40000000);
      }
    }
  }
  iVar2 = FUN_00444240(DAT_01b89154,&DAT_02129c60,
                       U2F(DLO((double)(&DAT_01b2d320)[(int)F2U(DAT_01b89154[8])])));
  if (iVar2 != 0) {
    if ((*(int *)(DAT_01bb6e44 + 0xe0) == 0x2d3) && (*(int *)(DAT_01bb6e44 + 0x1ac) != 0xa2)) {
      snd_PlayAt(0xa2,DAT_01b89154);
      *(undefined4 *)(DAT_01bb6e44 + 0x1ac) = 0xa2;
      *(undefined4 *)(DAT_01bb6e44 + 0x1b0) = 0x46;
    }
    if ((*(int *)(DAT_01bb6e44 + 0xe0) == 0x2cc) && (*(int *)(DAT_01bb6e44 + 0x1ac) != 0xa3)) {
      snd_PlayAt(0xa3,DAT_01b89154);
      *(undefined4 *)(DAT_01bb6e44 + 0x1ac) = 0xa3;
      *(undefined4 *)(DAT_01bb6e44 + 0x1b0) = 0x46;
    }
  }
  return;
}

#undef DAT_00487c38
#undef _DAT_00487c38
#define DAT_00487c38 GVAR(uint8_t, 0x487C38)
#define _DAT_00487c38 GVAR(int, 0x487C38)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(int, 0x1B89154)
#define _DAT_01b89154 GVAR(int, 0x1B89154)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_00487a8c
#undef _DAT_00487a8c
#define DAT_00487a8c GVAR(float, 0x487A8C)
#define _DAT_00487a8c GVAR(float, 0x487A8C)
#undef DAT_00487c88
#undef _DAT_00487c88
#define DAT_00487c88 GVAR(float, 0x487C88)
#define _DAT_00487c88 GVAR(float, 0x487C88)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(float *, 0x1B89154)
#define _DAT_01b89154 GVAR(float *, 0x1B89154)
#undef DAT_01bc0264
#undef _DAT_01bc0264
#define DAT_01bc0264 GVAR(int, 0x1BC0264)
#define _DAT_01bc0264 GVAR(int, 0x1BC0264)
/* 0x43D290 FUN_0043d290 */
void __cdecl fn_0043d290(void)

{
  uint8_t frame_24[36 + 12]; /* local_24, local_20, local_1c, local_18, local_14, local_10, local_c, local_8, local_4: contiguous, as on the original stack */
  uint8_t frame_2c[4 + 12]; /* local_2c, local_2a: contiguous, as on the original stack */
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  short sVar4;
  undefined2 uVar5;
  float fVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  int iVar13;
  
  MOV4(iVar9, DAT_01bc0264);
  MOV4(pfVar8, DAT_01b89154);
  iVar13 = DAT_01bc0264 * 0xb0;
  MOV4(fVar6, DAT_01b89154[0x11]);
  MOV4(iVar7, *(int *)((uint8_t *)&DAT_01b8ad7c + iVar13));
  pfVar1 = (float *)((uint32_t *)&DAT_01b8aed0 + DAT_01bc0264 * 0x2c);
  pfVar2 = (float *)((uint32_t *)&DAT_01b8af80 + DAT_01bc0264 * 0x2c);
  vec_AnglesTo(DAT_01b89154,(float *)&DAT_01b89de0,((undefined2 *)(frame_2c + 0)));
  MOV4(sVar4, *(short *)((int)pfVar8 + 0x1a));
  pfVar12 = (float *)(uint)(uint16_t)sVar4;
  pfVar10 = (float *)(int)(short)(sVar4 - (*(short *)(frame_2c + 2)));
  pfVar11 = (float *)(((uint)pfVar10 ^ (int)pfVar10 >> 0x1f) - ((int)pfVar10 >> 0x1f));
  if ((int)pfVar11 < (int)F2U(fVar6)) {
    MOV4(*(short *)((int)pfVar8 + 0x1a), (*(short *)(frame_2c + 2)));
    pfVar10 = pfVar11;
  }
  else if ((int)pfVar10 < 0) {
    *(short *)((int)pfVar8 + 0x1a) = ((int16_t)(F2U(fVar6) >> 0)) + sVar4;
  }
  else {
    pfVar12 = (float *)((int)pfVar12 - (int)F2U(fVar6));
    *(short *)((int)pfVar8 + 0x1a) = (short)pfVar12;
  }
  if ((*(int *)(iVar7 + 0xe0) != -1) && (*(int *)(iVar7 + 0xe4) != -1)) {
    mdl_GetVertex(((float *)(frame_24 + 12)),*(int *)(iVar7 + 0xe0),0x7e);
    mdl_GetVertex(((float *)(frame_24 + 24)),*(int *)(iVar7 + 0xe4),0x7e);
    (*(float *)(frame_24 + 0)) = ((*(float *)(frame_24 + 24)) - (*(float *)(frame_24 + 12))) * *(float *)(iVar7 + 0x3c) * _DAT_00487a8c + (*(float *)(frame_24 + 12));
    (*(float *)(frame_24 + 4)) = ((*(float *)(frame_24 + 28)) - (*(float *)(frame_24 + 16))) * *(float *)(iVar7 + 0x3c) * _DAT_00487a8c + (*(float *)(frame_24 + 16));
    (*(float *)(frame_24 + 8)) = (((*(float *)(frame_24 + 32)) - (*(float *)(frame_24 + 20))) * *(float *)(iVar7 + 0x3c) * _DAT_00487a8c + (*(float *)(frame_24 + 20))) -
               _DAT_00487c88;
    vec_RotateY(((float *)(frame_24 + 0)),(&DAT_01b8ad8a)[iVar9 * 0x58]);
    *DAT_01b89154 = (*(float *)(frame_24 + 0)) + U2F((&DAT_01b8ad70)[iVar9 * 0x2c]);
    MOV4(pfVar12, DAT_01b89154);
    DAT_01b89154[1] = *(float *)((uint8_t *)&DAT_01b8ad74 + iVar13) + (*(float *)(frame_24 + 4));
    MOV4(pfVar10, DAT_01b89154);
    DAT_01b89154[2] = U2F((&DAT_01b8ad78)[iVar9 * 0x2c]) + (*(float *)(frame_24 + 8));
  }
  *pfVar1 = 591.0;
  (&DAT_01b8aed4)[iVar9 * 0x2c] = 0xc47c8000;
  (&DAT_01b8aed8)[iVar9 * 0x2c] = 0xc4198000;
  MOV4(pfVar8, DAT_01b89154);
  vec_RotateXYZ(pfVar1,CONCAT22((short)((uint)DAT_01b89154 >> 0x10),
                                *(undefined2 *)(DAT_01b89154 + 6)),
                CONCAT22((short)((uint)pfVar10 >> 0x10),*(undefined2 *)((int)DAT_01b89154 + 0x1a)),
                CONCAT22((short)((uint)pfVar12 >> 0x10),*(undefined2 *)(DAT_01b89154 + 7)));
  *pfVar1 = *pfVar8 + *pfVar1;
  (&DAT_01b8aed4)[iVar9 * 0x2c] = F2U(FCAST((pfVar8[1] + U2F((&DAT_01b8aed4)[iVar9 * 0x2c]))));
  MOV4(fVar6, pfVar8[2]);
  fVar3 = U2F((&DAT_01b8aed8)[iVar9 * 0x2c]);
  (&DAT_01b8aeea)[iVar9 * 0x58] = (&DAT_01b8aeea)[iVar9 * 0x58] + 0x300;
  (&DAT_01b8aed8)[iVar9 * 0x2c] = F2U(FCAST((fVar6 + fVar3)));
  MOV4(pfVar1, DAT_01b89154);
  MOV4(uVar5, *(undefined2 *)((int)DAT_01b89154 + 0x1a));
  *pfVar2 = 0.0;
  MOV4((&DAT_01b8af9a)[iVar9 * 0x58], uVar5);
  (&DAT_01b8af84)[iVar9 * 0x2c] = 0xc3988000;
  (&DAT_01b8af88)[iVar9 * 0x2c] = 0x43b30000;
  MOV4(pfVar8, DAT_01b89154);
  vec_RotateXYZ(pfVar2,CONCAT22((short)((uint)DAT_01b89154 >> 0x10),
                                *(undefined2 *)(DAT_01b89154 + 6)),
                CONCAT22(0,*(undefined2 *)((int)DAT_01b89154 + 0x1a)),
                CONCAT22((short)((uint)pfVar1 >> 0x10),*(undefined2 *)(DAT_01b89154 + 7)));
  *pfVar2 = *pfVar8 + *pfVar2;
  (&DAT_01b8af84)[iVar9 * 0x2c] = F2U(FCAST((pfVar8[1] + U2F((&DAT_01b8af84)[iVar9 * 0x2c]))));
  (&DAT_01b8af88)[iVar9 * 0x2c] = F2U(FCAST((pfVar8[2] + U2F((&DAT_01b8af88)[iVar9 * 0x2c]))));
  MOV4((&DAT_01b8b04a)[iVar9 * 0x58], (&DAT_01b8ad8a)[iVar9 * 0x58]);
  (*(float *)(frame_24 + 0)) = 0.0;
  (*(float *)(frame_24 + 4)) = 326.0;
  (*(float *)(frame_24 + 8)) = 0.0;
  vec_RotateY(((float *)(frame_24 + 0)),(&DAT_01b8ad8a)[iVar9 * 0x58]);
  (&DAT_01b8b030)[iVar9 * 0x2c] = F2U(FCAST(((*(float *)(frame_24 + 0)) + *DAT_01b89154)));
  (&DAT_01b8b034)[iVar9 * 0x2c] = F2U(FCAST((DAT_01b89154[1] + (*(float *)(frame_24 + 4)))));
  (&DAT_01b8b038)[iVar9 * 0x2c] = F2U(FCAST((DAT_01b89154[2] + (*(float *)(frame_24 + 8)))));
  return;
}

#undef DAT_00487a8c
#undef _DAT_00487a8c
#define DAT_00487a8c GVAR(uint8_t, 0x487A8C)
#define _DAT_00487a8c GVAR(int, 0x487A8C)
#undef DAT_00487c88
#undef _DAT_00487c88
#define DAT_00487c88 GVAR(uint8_t, 0x487C88)
#define _DAT_00487c88 GVAR(int, 0x487C88)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(int, 0x1B89154)
#define _DAT_01b89154 GVAR(int, 0x1B89154)
#undef DAT_01bc0264
#undef _DAT_01bc0264
#define DAT_01bc0264 GVAR(int, 0x1BC0264)
#define _DAT_01bc0264 GVAR(int, 0x1BC0264)
#undef DAT_01b33ca0
#undef _DAT_01b33ca0
#define DAT_01b33ca0 GVAR(int, 0x1B33CA0)
#define _DAT_01b33ca0 GVAR(int, 0x1B33CA0)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(float *, 0x1B89154)
#define _DAT_01b89154 GVAR(float *, 0x1B89154)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
/* 0x43D6A0 FUN_0043d6a0 */
void __cdecl fn_0043d6a0(void)

{
  uint uVar1;
  int iVar2;
  
  if (((uint)F2U(DAT_01b89154[4]) & 4) != 0) {
    uVar1 = FUN_00433090(DAT_01b89154,U2F(DAT_01b33ca0));
    if (uVar1 != 0) {
      DAT_01b89154[0x1f] = U2F(16U);
    }
  }
  uVar1 = rng_Next();
  if (((uVar1 & 0x3ff) < 0x32) && (*(int *)(DAT_01bb6e44 + 0x1ac) != 0x178)) {
    iVar2 = FUN_00444240(DAT_01b89154,&DAT_02129c60,
                         U2F(DLO((double)(&DAT_01b2d320)[(int)F2U(DAT_01b89154[8])])));
    if (iVar2 != 0) {
      snd_PlayAt(0x178,DAT_01b89154);
      *(undefined4 *)(DAT_01bb6e44 + 0x1ac) = 0x178;
      *(undefined4 *)(DAT_01bb6e44 + 0x1b0) = 0x32;
    }
  }
  return;
}

#undef DAT_01b33ca0
#undef _DAT_01b33ca0
#define DAT_01b33ca0 GVAR(float, 0x1B33CA0)
#define _DAT_01b33ca0 GVAR(int, 0x1B33CA0)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(int, 0x1B89154)
#define _DAT_01b89154 GVAR(int, 0x1B89154)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_00487cb0
#undef _DAT_00487cb0
#define DAT_00487cb0 GVAR(float, 0x487CB0)
#define _DAT_00487cb0 GVAR(float, 0x487CB0)
#undef DAT_00487cb4
#undef _DAT_00487cb4
#define DAT_00487cb4 GVAR(float, 0x487CB4)
#define _DAT_00487cb4 GVAR(float, 0x487CB4)
#undef DAT_00487cb8
#undef _DAT_00487cb8
#define DAT_00487cb8 GVAR(float, 0x487CB8)
#define _DAT_00487cb8 GVAR(float, 0x487CB8)
#undef DAT_00487cbc
#undef _DAT_00487cbc
#define DAT_00487cbc GVAR(float, 0x487CBC)
#define _DAT_00487cbc GVAR(float, 0x487CBC)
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
#undef DAT_01c0ba40
#undef _DAT_01c0ba40
#define DAT_01c0ba40 GVAR(uint8_t, 0x1C0BA40)
#define _DAT_01c0ba40 GVAR(uint8_t, 0x1C0BA40)
/* 0x43DD80 FUN_0043dd80 */
void __cdecl fn_0043dd80(void)

{
  uint8_t frame_c[12 + 12]; /* local_c, local_8, local_4: contiguous, as on the original stack */
  uint8_t frame_14[6 + 12]; /* local_14, sStack_12, uStack_10: contiguous, as on the original stack */
  float *pfVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  undefined2 uVar8;
  uint uVar9;
  int iVar10;
  short *psVar11;
  short sVar12;
  int iVar13;
  
  MOV4(iVar3, DAT_01bc0264);
  bVar2 = true;
  iVar10 = 30000;
  if (DAT_01bc0264 < DAT_01bc0264 + 1) {
    iVar5 = ((DAT_01bc0264 + 1) - DAT_01bc0264) + 1;
    piVar4 = (uint32_t *)&DAT_01b8ae54 + DAT_01bc0264 * 0x2c;
    piVar7 = piVar4;
    iVar13 = iVar5;
    do {
      if (*piVar7 < iVar10) {
        MOV4(iVar10, *piVar7);
      }
      piVar7 = piVar7 + 0x2c;
      iVar13 = iVar13 + -1;
    } while (iVar13 != 0);
    do {
      if (*piVar4 != 30000) {
        MOV4(*piVar4, iVar10);
      }
      piVar4 = piVar4 + 0x2c;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  vec_AnglesTo(DAT_01b89154,(float *)&DAT_01b89dd0,((ushort *)(frame_14 + 0)));
  if (*(int *)(DAT_01bb6e44 + 0x10c) == 0) {
    if (((*(short *)(frame_14 + 2)) < 0xfa1) || (13999 < (*(short *)(frame_14 + 2)))) {
      if (((*(short *)(frame_14 + 2)) < 29000) && (19000 < (*(short *)(frame_14 + 2)))) {
        (*(short *)(frame_14 + 2)) = 29000;
      }
    }
    else {
      (*(short *)(frame_14 + 2)) = 4000;
    }
    if (((*(short *)(frame_14 + 2)) < 0x36b1) || (18999 < (*(short *)(frame_14 + 2)))) goto LAB_0043de95;
  }
  else {
    if (((*(short *)(frame_14 + 2)) < -4000) && (-14000 < (*(short *)(frame_14 + 2)))) {
      (*(short *)(frame_14 + 2)) = -4000;
    }
    else if ((-29000 < (*(short *)(frame_14 + 2))) && ((*(short *)(frame_14 + 2)) < -19000)) {
      (*(short *)(frame_14 + 2)) = -29000;
    }
    if ((-0x36b1 < (*(short *)(frame_14 + 2))) || ((*(short *)(frame_14 + 2)) < -18999)) goto LAB_0043de95;
  }
  bVar2 = false;
LAB_0043de95:
  uVar8 = 0;
  if (bVar2) {
    if (*(int *)(DAT_01bb6e44 + 0x10c) == 0) {
      MOV4(sVar12, *(short *)((int)DAT_01b89154 + 0x1a));
      if (((((24000 < sVar12) || (sVar12 < -24000)) && (-16000 < (*(short *)(frame_14 + 2)))) && ((*(short *)(frame_14 + 2)) < 0xfa1))
         || (((sVar12 < 0xfa1 && (-8000 < sVar12)) && ((24000 < (*(short *)(frame_14 + 2)) || ((*(short *)(frame_14 + 2)) < -24000))))
            )) {
        (*(short *)(frame_14 + 2)) = -16000;
      }
    }
    else {
      MOV4(sVar12, *(short *)((int)DAT_01b89154 + 0x1a));
      if (((sVar12 < 0x5dc1) && (-0x5dc1 < sVar12)) || ((15999 < (*(short *)(frame_14 + 2)) || ((*(short *)(frame_14 + 2)) < -4000))))
      {
        if (((-0xfa1 < sVar12) && (sVar12 < 8000)) && ((16000 < (*(short *)(frame_14 + 2)) || ((*(short *)(frame_14 + 2)) < -24000))))
        {
          (*(short *)(frame_14 + 2)) = 16000;
        }
      }
      else {
        (*(short *)(frame_14 + 2)) = 16000;
      }
    }
    psVar11 = (short *)((int)DAT_01b89154 + 0x1a);
    MOV4(sVar12, *psVar11);
    uVar9 = (uint)(short)(sVar12 - (*(short *)(frame_14 + 2)));
    if ((int)((uVar9 ^ (int)uVar9 >> 0x1f) - ((int)uVar9 >> 0x1f)) < 0x100) {
      MOV4(*psVar11, (*(short *)(frame_14 + 2)));
    }
    else {
      if ((int)uVar9 < 0) {
        sVar12 = sVar12 + 0x100;
      }
      else {
        sVar12 = sVar12 + -0x100;
      }
      MOV4(*psVar11, sVar12);
    }
    ang_TurnTowards(DAT_01b89154,(float *)&DAT_01b89dd0,(short *)(DAT_01b89154 + 6),0x60,0);
    uVar8 = 0;
  }
  pfVar1 = (float *)(&DAT_01b8aedc)[iVar3 * 0x2c];
  (*(float *)(frame_c + 0)) = 0.0;
  (*(float *)(frame_c + 4)) = 0.0;
  (*(float *)(frame_c + 8)) = 71.0;
  uVar6 = CONCAT22((short)((uint)*(int *)(DAT_01bb6e44 + 0x10c) >> 0x10),
                   *(undefined2 *)((int)DAT_01b89154 + 0x1a));
  uVar9 = CONCAT22((short)((uint)DAT_01b89154 >> 0x10),*(undefined2 *)(DAT_01b89154 + 6));
  if (*(int *)(DAT_01bb6e44 + 0x10c) == 0) {
    vec_RotateXYZ(((float *)(frame_c + 0)),uVar9,uVar6,CONCAT22(uVar8,*(undefined2 *)(DAT_01b89154 + 7)));
    (*(float *)(frame_c + 0)) = (*(float *)(frame_c + 0)) - _DAT_00487cbc;
  }
  else {
    vec_RotateXYZ(((float *)(frame_c + 0)),uVar9,uVar6,CONCAT22(uVar8,*(undefined2 *)(DAT_01b89154 + 7)));
    (*(float *)(frame_c + 0)) = (*(float *)(frame_c + 0)) - _DAT_00487cb0;
  }
  MOV4(*pfVar1, (*(float *)(frame_c + 0)));
  pfVar1[1] = (*(float *)(frame_c + 4)) - _DAT_00487cb4;
  pfVar1[2] = (*(float *)(frame_c + 8)) - _DAT_00487cb8;
  MOV4((&DAT_01b8aee8)[iVar3 * 0x58], *(undefined2 *)(DAT_01b89154 + 6));
  MOV4((&DAT_01b8aeea)[iVar3 * 0x58], *(undefined2 *)((int)DAT_01b89154 + 0x1a));
  MOV4(iVar10, *(int *)(DAT_01bb6e44 + 0x15c));
  if ((iVar10 == 6) || (iVar10 == 7)) {
    *(int *)(DAT_01bb6e44 + 0x110) = *(int *)(DAT_01bb6e44 + 0x110) + 0x20;
    if (0xdac < *(int *)(DAT_01bb6e44 + 0x110)) {
      *(undefined4 *)(DAT_01bb6e44 + 0x110) = 0xdac;
    }
  }
  else if (iVar10 == 8) {
    *(int *)(DAT_01bb6e44 + 0x110) = *(int *)(DAT_01bb6e44 + 0x110) + -0x20;
    if (*(int *)(DAT_01bb6e44 + 0x110) < 0) {
      *(undefined4 *)(DAT_01bb6e44 + 0x110) = 0;
    }
    pfVar1 = DAT_01b89154 + 6;
    (*(ushort *)(frame_14 + 0)) = (ushort)F2U(*pfVar1);
    (*(short *)(frame_14 + 2)) = (short)((uint)F2U(*pfVar1) >> 0x10);
    MOV4((*(undefined2 *)(frame_14 + 4)), *(undefined2 *)(DAT_01b89154 + 7));
    uVar8 = (undefined2)((uint)pfVar1 >> 0x10);
    (*(float *)(frame_c + 0)) = 0.0;
    (*(float *)(frame_c + 4)) = 0.0;
    (*(float *)(frame_c + 8)) = 400.0;
    vec_RotateXYZ(((float *)(frame_c + 0)),CONCAT22(uVar8,*(undefined2 *)pfVar1),
                  CONCAT22((short)((uint)DAT_01b89154 >> 0x10),
                           *(undefined2 *)((int)DAT_01b89154 + 0x1a)),
                  CONCAT22(uVar8,*(undefined2 *)(DAT_01b89154 + 7)));
    MOV4(pfVar1, DAT_01b89154);
    MOV4(iVar10, *(int *)(DAT_01bb6e44 + 0x100));
    vec_RotateXYZ(((float *)(frame_c + 0)),CONCAT22(0,(&DAT_01b8ae38)[iVar10 * 0x58]),
                  CONCAT22((short)((uint)(iVar10 * 5) >> 0x10),(&DAT_01b8ae3a)[iVar10 * 0x58]),
                  CONCAT22(0,(&DAT_01b8ae3c)[iVar10 * 0x58]));
    (*(float *)(frame_c + 0)) = *pfVar1 + (*(float *)(frame_c + 0));
    (*(float *)(frame_c + 4)) = pfVar1[1] + (*(float *)(frame_c + 4));
    (*(float *)(frame_c + 8)) = pfVar1[2] + (*(float *)(frame_c + 8));
    (*(undefined2 *)(frame_14 + 4)) = 0;
    (*(short *)(frame_14 + 2)) = 0;
    (*(ushort *)(frame_14 + 0)) = 0;
    if ((DAT_01c0ba40 & 7) == 0) {
      uVar9 = rng_Next();
      fx_SpawnParticle(((float *)(frame_c + 0)),((ushort *)(frame_14 + 0)),(uVar9 & 3) + 0x96);
    }
  }
  (&DAT_01b8aeec)[iVar3 * 0x58] = (&DAT_01b8aeec)[iVar3 * 0x58] + *(short *)(DAT_01bb6e44 + 0x110);
  return;
}

#undef DAT_00487cb0
#undef _DAT_00487cb0
#define DAT_00487cb0 GVAR(uint8_t, 0x487CB0)
#define _DAT_00487cb0 GVAR(int, 0x487CB0)
#undef DAT_00487cb4
#undef _DAT_00487cb4
#define DAT_00487cb4 GVAR(uint8_t, 0x487CB4)
#define _DAT_00487cb4 GVAR(int, 0x487CB4)
#undef DAT_00487cb8
#undef _DAT_00487cb8
#define DAT_00487cb8 GVAR(uint8_t, 0x487CB8)
#define _DAT_00487cb8 GVAR(int, 0x487CB8)
#undef DAT_00487cbc
#undef _DAT_00487cbc
#define DAT_00487cbc GVAR(uint8_t, 0x487CBC)
#define _DAT_00487cbc GVAR(int, 0x487CBC)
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
#undef DAT_01c0ba40
#undef _DAT_01c0ba40
#define DAT_01c0ba40 GVAR(uint8_t, 0x1C0BA40)
#define _DAT_01c0ba40 GVAR(int, 0x1C0BA40)