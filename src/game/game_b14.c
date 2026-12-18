/* Generated from Ghidra output by tools/g2c2.py; fixed by hand where noted. */
#include "../input/menu_press.h"
#include <stdint.h>
#include "globals.h"
#include "game.h"
#include "ghidra_compat.h"
#include "x87.h"

#define DAT_00487640 GVAR(uint8_t, 0x487640)
#define _DAT_00487640 GVAR(int, 0x487640)
#define DAT_00487648 GVAR(uint8_t, 0x487648)
#define _DAT_00487648 GVAR(int, 0x487648)
#define DAT_00487660 GVAR(uint8_t, 0x487660)
#define _DAT_00487660 GVAR(int, 0x487660)
#define DAT_0048766c GVAR(uint8_t, 0x48766C)
#define _DAT_0048766c GVAR(int, 0x48766C)
#define DAT_00487670 GVAR(uint8_t, 0x487670)
#define _DAT_00487670 GVAR(int, 0x487670)
#define DAT_00487674 GVAR(uint8_t, 0x487674)
#define _DAT_00487674 GVAR(int, 0x487674)
#define DAT_00487678 GVAR(uint8_t, 0x487678)
#define _DAT_00487678 GVAR(int, 0x487678)
#define DAT_00487680 GVAR(uint8_t, 0x487680)
#define _DAT_00487680 GVAR(int, 0x487680)
#define DAT_00487688 GVAR(uint8_t, 0x487688)
#define _DAT_00487688 GVAR(int, 0x487688)
#define DAT_0048768c GVAR(uint8_t, 0x48768C)
#define _DAT_0048768c GVAR(int, 0x48768C)
#define DAT_004876a8 GVAR(uint8_t, 0x4876A8)
#define _DAT_004876a8 GVAR(int, 0x4876A8)
#define DAT_004876ac GVAR(uint8_t, 0x4876AC)
#define _DAT_004876ac GVAR(int, 0x4876AC)
#define DAT_004876b0 GVAR(uint8_t, 0x4876B0)
#define _DAT_004876b0 GVAR(int, 0x4876B0)
#define DAT_00487738 GVAR(uint8_t, 0x487738)
#define _DAT_00487738 GVAR(int, 0x487738)
#define DAT_004877f0 GVAR(uint8_t, 0x4877F0)
#define _DAT_004877f0 GVAR(int, 0x4877F0)
#define DAT_004877f8 GVAR(uint8_t, 0x4877F8)
#define _DAT_004877f8 GVAR(int, 0x4877F8)
#define DAT_0048780c GVAR(uint8_t, 0x48780C)
#define _DAT_0048780c GVAR(int, 0x48780C)
#define DAT_00487818 GVAR(uint8_t, 0x487818)
#define _DAT_00487818 GVAR(int, 0x487818)
#define DAT_00487820 GVAR(uint8_t, 0x487820)
#define _DAT_00487820 GVAR(int, 0x487820)
#define DAT_00487828 GVAR(uint8_t, 0x487828)
#define _DAT_00487828 GVAR(int, 0x487828)
#define DAT_00487850 GVAR(uint8_t, 0x487850)
#define _DAT_00487850 GVAR(int, 0x487850)
#define DAT_00487870 GVAR(uint8_t, 0x487870)
#define _DAT_00487870 GVAR(int, 0x487870)
#define DAT_00487874 GVAR(uint8_t, 0x487874)
#define _DAT_00487874 GVAR(int, 0x487874)
#define DAT_00487908 GVAR(uint8_t, 0x487908)
#define _DAT_00487908 GVAR(int, 0x487908)
#define DAT_00487928 GVAR(uint8_t, 0x487928)
#define _DAT_00487928 GVAR(int, 0x487928)
#define DAT_00487990 GVAR(uint8_t, 0x487990)
#define _DAT_00487990 GVAR(int, 0x487990)
#define DAT_00487998 GVAR(uint8_t, 0x487998)
#define _DAT_00487998 GVAR(int, 0x487998)
#define DAT_004879a4 GVAR(uint8_t, 0x4879A4)
#define _DAT_004879a4 GVAR(int, 0x4879A4)
#define DAT_00487a20 GVAR(uint8_t, 0x487A20)
#define _DAT_00487a20 GVAR(int, 0x487A20)
#define DAT_00487a28 GVAR(uint8_t, 0x487A28)
#define _DAT_00487a28 GVAR(int, 0x487A28)
#define DAT_00487a68 GVAR(uint8_t, 0x487A68)
#define _DAT_00487a68 GVAR(int, 0x487A68)
#define DAT_00487a6c GVAR(uint8_t, 0x487A6C)
#define _DAT_00487a6c GVAR(int, 0x487A6C)
#define DAT_00487a70 GVAR(uint8_t, 0x487A70)
#define _DAT_00487a70 GVAR(int, 0x487A70)
#define DAT_00487a74 GVAR(uint8_t, 0x487A74)
#define _DAT_00487a74 GVAR(int, 0x487A74)
#define DAT_00487a78 GVAR(uint8_t, 0x487A78)
#define _DAT_00487a78 GVAR(int, 0x487A78)
#define DAT_00487a80 GVAR(uint8_t, 0x487A80)
#define _DAT_00487a80 GVAR(int, 0x487A80)
#define DAT_00487a84 GVAR(uint8_t, 0x487A84)
#define _DAT_00487a84 GVAR(int, 0x487A84)
#define DAT_00487a8c GVAR(uint8_t, 0x487A8C)
#define _DAT_00487a8c GVAR(int, 0x487A8C)
#define DAT_00487aa0 GVAR(uint8_t, 0x487AA0)
#define _DAT_00487aa0 GVAR(int, 0x487AA0)
#define DAT_00487aa8 GVAR(uint8_t, 0x487AA8)
#define _DAT_00487aa8 GVAR(int, 0x487AA8)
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
#define DAT_00487ac0 GVAR(uint8_t, 0x487AC0)
#define _DAT_00487ac0 GVAR(int, 0x487AC0)
#define DAT_00487ac4 GVAR(uint8_t, 0x487AC4)
#define _DAT_00487ac4 GVAR(int, 0x487AC4)
#define DAT_00487ac8 GVAR(uint8_t, 0x487AC8)
#define _DAT_00487ac8 GVAR(int, 0x487AC8)
#define DAT_00487ad8 GVAR(uint8_t, 0x487AD8)
#define _DAT_00487ad8 GVAR(int, 0x487AD8)
#define DAT_00487af0 GVAR(uint8_t, 0x487AF0)
#define _DAT_00487af0 GVAR(int, 0x487AF0)
#define DAT_00487af8 GVAR(uint8_t, 0x487AF8)
#define _DAT_00487af8 GVAR(int, 0x487AF8)
#define DAT_00487afc GVAR(uint8_t, 0x487AFC)
#define _DAT_00487afc GVAR(int, 0x487AFC)
#define DAT_00487b00 GVAR(uint8_t, 0x487B00)
#define _DAT_00487b00 GVAR(int, 0x487B00)
#define DAT_00487b18 GVAR(uint8_t, 0x487B18)
#define _DAT_00487b18 GVAR(int, 0x487B18)
#define DAT_00487b20 GVAR(uint8_t, 0x487B20)
#define _DAT_00487b20 GVAR(int, 0x487B20)
#define DAT_00487b2c GVAR(uint8_t, 0x487B2C)
#define _DAT_00487b2c GVAR(int, 0x487B2C)
#define DAT_00487b60 GVAR(uint8_t, 0x487B60)
#define _DAT_00487b60 GVAR(int, 0x487B60)
#define DAT_00487b64 GVAR(uint8_t, 0x487B64)
#define _DAT_00487b64 GVAR(int, 0x487B64)
#define DAT_00487b68 GVAR(uint8_t, 0x487B68)
#define _DAT_00487b68 GVAR(int, 0x487B68)
#define DAT_00487b70 GVAR(uint8_t, 0x487B70)
#define _DAT_00487b70 GVAR(int, 0x487B70)
#define DAT_00487b74 GVAR(uint8_t, 0x487B74)
#define _DAT_00487b74 GVAR(int, 0x487B74)
#define DAT_00487b78 GVAR(uint8_t, 0x487B78)
#define _DAT_00487b78 GVAR(int, 0x487B78)
#define DAT_00487b84 GVAR(uint8_t, 0x487B84)
#define _DAT_00487b84 GVAR(int, 0x487B84)
#define DAT_00487b88 GVAR(uint8_t, 0x487B88)
#define _DAT_00487b88 GVAR(int, 0x487B88)
#define DAT_00487b94 GVAR(uint8_t, 0x487B94)
#define _DAT_00487b94 GVAR(int, 0x487B94)
#define DAT_00487b98 GVAR(uint8_t, 0x487B98)
#define _DAT_00487b98 GVAR(int, 0x487B98)
#define DAT_00487bb8 GVAR(uint8_t, 0x487BB8)
#define _DAT_00487bb8 GVAR(int, 0x487BB8)
#define DAT_00487bbc GVAR(uint8_t, 0x487BBC)
#define _DAT_00487bbc GVAR(int, 0x487BBC)
#define DAT_00487bc0 GVAR(uint8_t, 0x487BC0)
#define _DAT_00487bc0 GVAR(int, 0x487BC0)
#define DAT_00487bd0 GVAR(uint8_t, 0x487BD0)
#define _DAT_00487bd0 GVAR(int, 0x487BD0)
#define DAT_00487be0 GVAR(uint8_t, 0x487BE0)
#define _DAT_00487be0 GVAR(int, 0x487BE0)
#define DAT_00487be4 GVAR(uint8_t, 0x487BE4)
#define _DAT_00487be4 GVAR(int, 0x487BE4)
#define DAT_00487be8 GVAR(uint8_t, 0x487BE8)
#define _DAT_00487be8 GVAR(int, 0x487BE8)
#define DAT_00487bec GVAR(uint8_t, 0x487BEC)
#define _DAT_00487bec GVAR(int, 0x487BEC)
#define DAT_00487bf0 GVAR(uint8_t, 0x487BF0)
#define _DAT_00487bf0 GVAR(int, 0x487BF0)
#define DAT_00487bf4 GVAR(uint8_t, 0x487BF4)
#define _DAT_00487bf4 GVAR(int, 0x487BF4)
#define DAT_00487bfc GVAR(uint8_t, 0x487BFC)
#define _DAT_00487bfc GVAR(int, 0x487BFC)
#define DAT_00487c14 GVAR(uint8_t, 0x487C14)
#define _DAT_00487c14 GVAR(int, 0x487C14)
#define DAT_00487c3c GVAR(uint8_t, 0x487C3C)
#define _DAT_00487c3c GVAR(int, 0x487C3C)
#define DAT_00487c40 GVAR(uint8_t, 0x487C40)
#define _DAT_00487c40 GVAR(int, 0x487C40)
#define DAT_00487c44 GVAR(uint8_t, 0x487C44)
#define _DAT_00487c44 GVAR(int, 0x487C44)
#define DAT_00487c48 GVAR(uint8_t, 0x487C48)
#define _DAT_00487c48 GVAR(int, 0x487C48)
#define DAT_00487c70 GVAR(uint8_t, 0x487C70)
#define _DAT_00487c70 GVAR(int, 0x487C70)
#define DAT_00487c74 GVAR(uint8_t, 0x487C74)
#define _DAT_00487c74 GVAR(int, 0x487C74)
#define DAT_00487c78 GVAR(uint8_t, 0x487C78)
#define _DAT_00487c78 GVAR(int, 0x487C78)
#define DAT_00487c80 GVAR(uint8_t, 0x487C80)
#define _DAT_00487c80 GVAR(int, 0x487C80)
#define DAT_00487c84 GVAR(uint8_t, 0x487C84)
#define _DAT_00487c84 GVAR(int, 0x487C84)
#define DAT_00487c94 GVAR(uint8_t, 0x487C94)
#define _DAT_00487c94 GVAR(int, 0x487C94)
#define DAT_00487c98 GVAR(uint8_t, 0x487C98)
#define _DAT_00487c98 GVAR(int, 0x487C98)
#define DAT_00487c9c GVAR(uint8_t, 0x487C9C)
#define _DAT_00487c9c GVAR(int, 0x487C9C)
#define DAT_00487ca0 GVAR(uint8_t, 0x487CA0)
#define _DAT_00487ca0 GVAR(int, 0x487CA0)
#define DAT_00487ca4 GVAR(uint8_t, 0x487CA4)
#define _DAT_00487ca4 GVAR(int, 0x487CA4)
#define DAT_00487cc0 GVAR(uint8_t, 0x487CC0)
#define _DAT_00487cc0 GVAR(int, 0x487CC0)
#define DAT_00487cc4 GVAR(uint8_t, 0x487CC4)
#define _DAT_00487cc4 GVAR(int, 0x487CC4)
#define DAT_00488000 GVAR(uint8_t, 0x488000)
#define _DAT_00488000 GVAR(int, 0x488000)
#define DAT_00488048 GVAR(uint8_t, 0x488048)
#define _DAT_00488048 GVAR(int, 0x488048)
#define DAT_0048805c GVAR(uint8_t, 0x48805C)
#define _DAT_0048805c GVAR(int, 0x48805C)
#define DAT_00488064 GVAR(uint8_t, 0x488064)
#define _DAT_00488064 GVAR(int, 0x488064)
#define DAT_00488068 GVAR(uint8_t, 0x488068)
#define _DAT_00488068 GVAR(int, 0x488068)
#define DAT_0048806c GVAR(uint8_t, 0x48806C)
#define _DAT_0048806c GVAR(int, 0x48806C)
#define DAT_00488070 GVAR(uint8_t, 0x488070)
#define _DAT_00488070 GVAR(int, 0x488070)
#define DAT_00488078 GVAR(uint8_t, 0x488078)
#define _DAT_00488078 GVAR(int, 0x488078)
#define DAT_004880b8 GVAR(uint8_t, 0x4880B8)
#define _DAT_004880b8 GVAR(int, 0x4880B8)
#define DAT_004880c0 GVAR(uint8_t, 0x4880C0)
#define _DAT_004880c0 GVAR(int, 0x4880C0)
#define DAT_004880c8 GVAR(uint8_t, 0x4880C8)
#define _DAT_004880c8 GVAR(int, 0x4880C8)
#define DAT_004880d0 GVAR(uint8_t, 0x4880D0)
#define _DAT_004880d0 GVAR(int, 0x4880D0)
#define DAT_004880d8 GVAR(uint8_t, 0x4880D8)
#define _DAT_004880d8 GVAR(int, 0x4880D8)
#define DAT_004880e0 GVAR(uint8_t, 0x4880E0)
#define _DAT_004880e0 GVAR(int, 0x4880E0)
#define DAT_004880f4 GVAR(uint8_t, 0x4880F4)
#define _DAT_004880f4 GVAR(int, 0x4880F4)
#define DAT_004880f8 GVAR(uint8_t, 0x4880F8)
#define _DAT_004880f8 GVAR(int, 0x4880F8)
#define DAT_004880fc GVAR(uint8_t, 0x4880FC)
#define _DAT_004880fc GVAR(int, 0x4880FC)
#define DAT_0048dc5c GVAR(uint8_t, 0x48DC5C)
#define _DAT_0048dc5c GVAR(int, 0x48DC5C)
#define DAT_0048dc64 GVAR(uint8_t, 0x48DC64)
#define _DAT_0048dc64 GVAR(int, 0x48DC64)
#define DAT_0048dd1c GVAR(uint8_t, 0x48DD1C)
#define _DAT_0048dd1c GVAR(int, 0x48DD1C)
#define DAT_0048dd38 GVAR(uint8_t, 0x48DD38)
#define _DAT_0048dd38 GVAR(int, 0x48DD38)
#define DAT_0048dd3c GVAR(uint8_t, 0x48DD3C)
#define _DAT_0048dd3c GVAR(int, 0x48DD3C)
#define DAT_0048dd44 GVAR(uint8_t, 0x48DD44)
#define _DAT_0048dd44 GVAR(int, 0x48DD44)
#define DAT_0048dd48 GVAR(uint8_t, 0x48DD48)
#define _DAT_0048dd48 GVAR(int, 0x48DD48)
#define DAT_0048dd4c GVAR(uint8_t, 0x48DD4C)
#define _DAT_0048dd4c GVAR(int, 0x48DD4C)
#define DAT_0048dd54 GVAR(uint8_t, 0x48DD54)
#define _DAT_0048dd54 GVAR(int, 0x48DD54)
#define DAT_0048dd5c GVAR(uint8_t, 0x48DD5C)
#define _DAT_0048dd5c GVAR(int, 0x48DD5C)
#define DAT_0048dd60 GVAR(uint8_t, 0x48DD60)
#define _DAT_0048dd60 GVAR(int, 0x48DD60)
#define DAT_0048dd64 GVAR(uint8_t, 0x48DD64)
#define _DAT_0048dd64 GVAR(int, 0x48DD64)
#define DAT_0048dd68 GVAR(uint8_t, 0x48DD68)
#define _DAT_0048dd68 GVAR(int, 0x48DD68)
#define DAT_0048dd74 GVAR(uint8_t, 0x48DD74)
#define _DAT_0048dd74 GVAR(int, 0x48DD74)
#define DAT_0048dd80 GVAR(uint8_t, 0x48DD80)
#define _DAT_0048dd80 GVAR(int, 0x48DD80)
#define DAT_0048de18 GVAR(uint8_t, 0x48DE18)
#define _DAT_0048de18 GVAR(int, 0x48DE18)
#define DAT_0048de1c GVAR(uint8_t, 0x48DE1C)
#define _DAT_0048de1c GVAR(int, 0x48DE1C)
#define DAT_0048de20 GVAR(uint8_t, 0x48DE20)
#define _DAT_0048de20 GVAR(int, 0x48DE20)
#define DAT_0048de24 GVAR(uint8_t, 0x48DE24)
#define _DAT_0048de24 GVAR(int, 0x48DE24)
#define DAT_0048de28 GVAR(uint8_t, 0x48DE28)
#define _DAT_0048de28 GVAR(int, 0x48DE28)
#define DAT_0048de2c GVAR(uint8_t, 0x48DE2C)
#define _DAT_0048de2c GVAR(int, 0x48DE2C)
#define DAT_0048de30 GVAR(uint8_t, 0x48DE30)
#define _DAT_0048de30 GVAR(int, 0x48DE30)
#define DAT_0048de34 GVAR(uint8_t, 0x48DE34)
#define _DAT_0048de34 GVAR(int, 0x48DE34)
#define DAT_0048de38 GVAR(uint8_t, 0x48DE38)
#define _DAT_0048de38 GVAR(int, 0x48DE38)
#define DAT_0048de3c GVAR(uint8_t, 0x48DE3C)
#define _DAT_0048de3c GVAR(int, 0x48DE3C)
#define DAT_0048de40 GVAR(uint8_t, 0x48DE40)
#define _DAT_0048de40 GVAR(int, 0x48DE40)
#define DAT_0048de44 GVAR(uint8_t, 0x48DE44)
#define _DAT_0048de44 GVAR(int, 0x48DE44)
#define DAT_0048de4c GVAR(uint8_t, 0x48DE4C)
#define _DAT_0048de4c GVAR(int, 0x48DE4C)
#define DAT_00494458 GVAR(uint8_t, 0x494458)
#define _DAT_00494458 GVAR(int, 0x494458)
#define DAT_0049445c GVAR(uint8_t, 0x49445C)
#define _DAT_0049445c GVAR(int, 0x49445C)
#define DAT_00494460 GVAR(uint8_t, 0x494460)
#define _DAT_00494460 GVAR(int, 0x494460)
#define DAT_00494464 GVAR(uint8_t, 0x494464)
#define _DAT_00494464 GVAR(int, 0x494464)
#define DAT_00494466 GVAR(uint8_t, 0x494466)
#define _DAT_00494466 GVAR(int, 0x494466)
#define DAT_00494468 GVAR(uint8_t, 0x494468)
#define _DAT_00494468 GVAR(int, 0x494468)
#define DAT_0049446a GVAR(uint8_t, 0x49446A)
#define _DAT_0049446a GVAR(int, 0x49446A)
#define DAT_0049446c GVAR(uint8_t, 0x49446C)
#define _DAT_0049446c GVAR(int, 0x49446C)
#define DAT_0049446e GVAR(uint8_t, 0x49446E)
#define _DAT_0049446e GVAR(int, 0x49446E)
#define DAT_00494470 GVAR(uint8_t, 0x494470)
#define _DAT_00494470 GVAR(int, 0x494470)
#define DAT_00494472 GVAR(uint8_t, 0x494472)
#define _DAT_00494472 GVAR(int, 0x494472)
#define DAT_0049b750 GVAR(int, 0x49B750)
#define _DAT_0049b750 GVAR(int, 0x49B750)
#define DAT_0049b768 GVAR(int, 0x49B768)
#define _DAT_0049b768 GVAR(int, 0x49B768)
#define DAT_0049b76c GVAR(int, 0x49B76C)
#define _DAT_0049b76c GVAR(int, 0x49B76C)
#define DAT_0049b770 GVAR(int, 0x49B770)
#define _DAT_0049b770 GVAR(int, 0x49B770)
#define DAT_0049b774 GVAR(int, 0x49B774)
#define _DAT_0049b774 GVAR(int, 0x49B774)
#define DAT_0049b778 GVAR(int, 0x49B778)
#define _DAT_0049b778 GVAR(int, 0x49B778)
#define DAT_0049b77c GVAR(int, 0x49B77C)
#define _DAT_0049b77c GVAR(int, 0x49B77C)
#define DAT_0049b780 GVAR(int, 0x49B780)
#define _DAT_0049b780 GVAR(int, 0x49B780)
#define DAT_0049b784 GVAR(int, 0x49B784)
#define _DAT_0049b784 GVAR(int, 0x49B784)
#define DAT_0049b788 GVAR(int, 0x49B788)
#define _DAT_0049b788 GVAR(int, 0x49B788)
#define DAT_0049b78c GVAR(int, 0x49B78C)
#define _DAT_0049b78c GVAR(int, 0x49B78C)
#define DAT_0049b790 GVAR(int, 0x49B790)
#define _DAT_0049b790 GVAR(int, 0x49B790)
#define DAT_0049b794 GVAR(int, 0x49B794)
#define _DAT_0049b794 GVAR(int, 0x49B794)
#define DAT_0049b798 GVAR(int, 0x49B798)
#define _DAT_0049b798 GVAR(int, 0x49B798)
#define DAT_0049b79c GVAR(int, 0x49B79C)
#define _DAT_0049b79c GVAR(int, 0x49B79C)
#define DAT_0049b7a0 GVAR(int, 0x49B7A0)
#define _DAT_0049b7a0 GVAR(int, 0x49B7A0)
#define DAT_0049b7a4 GVAR(int, 0x49B7A4)
#define _DAT_0049b7a4 GVAR(int, 0x49B7A4)
#define DAT_0049b7a8 GVAR(int, 0x49B7A8)
#define _DAT_0049b7a8 GVAR(int, 0x49B7A8)
#define DAT_0049b7ac GVAR(int, 0x49B7AC)
#define _DAT_0049b7ac GVAR(int, 0x49B7AC)
#define DAT_0049b7b0 GVAR(int, 0x49B7B0)
#define _DAT_0049b7b0 GVAR(int, 0x49B7B0)
#define DAT_0049b7b4 GVAR(int, 0x49B7B4)
#define _DAT_0049b7b4 GVAR(int, 0x49B7B4)
#define DAT_0049b7b8 GVAR(float, 0x49B7B8)
#define _DAT_0049b7b8 GVAR(int, 0x49B7B8)
#define DAT_0049b7bc GVAR(float, 0x49B7BC)
#define _DAT_0049b7bc GVAR(int, 0x49B7BC)
#define DAT_0049b834 GVAR(int, 0x49B834)
#define _DAT_0049b834 GVAR(int, 0x49B834)
#define DAT_0049b98c GVAR(uint8_t, 0x49B98C)
#define _DAT_0049b98c GVAR(int, 0x49B98C)
#define DAT_0049c54c GVAR(uint32_t, 0x49C54C)
#define _DAT_0049c54c GVAR(int, 0x49C54C)
#define DAT_0049c568 GVAR(int, 0x49C568)
#define _DAT_0049c568 GVAR(int, 0x49C568)
#define DAT_0049c56c GVAR(int, 0x49C56C)
#define _DAT_0049c56c GVAR(int, 0x49C56C)
#define DAT_0049d4a8 GVAR(uint8_t, 0x49D4A8)
#define _DAT_0049d4a8 GVAR(int, 0x49D4A8)
#define DAT_0049d4c0 GVAR(uint8_t, 0x49D4C0)
#define _DAT_0049d4c0 GVAR(int, 0x49D4C0)
#define DAT_0049d4e0 GVAR(int, 0x49D4E0)
#define _DAT_0049d4e0 GVAR(int, 0x49D4E0)
#define DAT_0049d4e4 GVAR(int, 0x49D4E4)
#define _DAT_0049d4e4 GVAR(int, 0x49D4E4)
#define DAT_0049d4e8 GVAR(int, 0x49D4E8)
#define _DAT_0049d4e8 GVAR(int, 0x49D4E8)
#define DAT_0049d4ec GVAR(int, 0x49D4EC)
#define _DAT_0049d4ec GVAR(int, 0x49D4EC)
#define DAT_0049d4f4 GVAR(int, 0x49D4F4)
#define _DAT_0049d4f4 GVAR(int, 0x49D4F4)
#define DAT_0049d4fc GVAR(int, 0x49D4FC)
#define _DAT_0049d4fc GVAR(int, 0x49D4FC)
#define DAT_0049d504 GVAR(int, 0x49D504)
#define _DAT_0049d504 GVAR(int, 0x49D504)
#define DAT_0049d508 GVAR(int, 0x49D508)
#define _DAT_0049d508 GVAR(int, 0x49D508)
#define DAT_0049d510 GVAR(int, 0x49D510)
#define _DAT_0049d510 GVAR(int, 0x49D510)
#define DAT_0049d518 GVAR(int, 0x49D518)
#define _DAT_0049d518 GVAR(int, 0x49D518)
#define DAT_0049d51c GVAR(int, 0x49D51C)
#define _DAT_0049d51c GVAR(int, 0x49D51C)
#define DAT_0049d520 GVAR(int16_t, 0x49D520)
#define _DAT_0049d520 GVAR(int, 0x49D520)
#define DAT_0049d698 GVAR(int, 0x49D698)
#define _DAT_0049d698 GVAR(int, 0x49D698)
#define DAT_0049d8e0 GVAR(int, 0x49D8E0)
#define _DAT_0049d8e0 GVAR(int, 0x49D8E0)
#define DAT_0049de3c GVAR(uint8_t, 0x49DE3C)
#define _DAT_0049de3c GVAR(int, 0x49DE3C)
#define DAT_0049de50 GVAR(int, 0x49DE50)
#define _DAT_0049de50 GVAR(int, 0x49DE50)
#define DAT_0049dea0 GVAR(int, 0x49DEA0)
#define _DAT_0049dea0 GVAR(int, 0x49DEA0)
#define DAT_0049dea4 GVAR(int, 0x49DEA4)
#define _DAT_0049dea4 GVAR(int, 0x49DEA4)
#define DAT_0049dea8 GVAR(int, 0x49DEA8)
#define _DAT_0049dea8 GVAR(int, 0x49DEA8)
#define DAT_0049deac GVAR(int, 0x49DEAC)
#define _DAT_0049deac GVAR(int, 0x49DEAC)
#define DAT_0049deb0 GVAR(int, 0x49DEB0)
#define _DAT_0049deb0 GVAR(int, 0x49DEB0)
#define DAT_0049deb4 GVAR(int, 0x49DEB4)
#define _DAT_0049deb4 GVAR(int, 0x49DEB4)
#define DAT_0049deb8 GVAR(int, 0x49DEB8)
#define _DAT_0049deb8 GVAR(int, 0x49DEB8)
#define DAT_0049debc GVAR(int, 0x49DEBC)
#define _DAT_0049debc GVAR(int, 0x49DEBC)
#define DAT_0049dec0 GVAR(int, 0x49DEC0)
#define _DAT_0049dec0 GVAR(int, 0x49DEC0)
#define DAT_0049dec4 GVAR(int, 0x49DEC4)
#define _DAT_0049dec4 GVAR(int, 0x49DEC4)
#define DAT_0049e158 GVAR(int, 0x49E158)
#define _DAT_0049e158 GVAR(int, 0x49E158)
#define DAT_0049f0ec GVAR(uint8_t, 0x49F0EC)
#define _DAT_0049f0ec GVAR(int, 0x49F0EC)
#define DAT_0049f0f0 GVAR(uint8_t, 0x49F0F0)
#define _DAT_0049f0f0 GVAR(int, 0x49F0F0)
#define DAT_0049f148 GVAR(int, 0x49F148)
#define _DAT_0049f148 GVAR(int, 0x49F148)
#define DAT_0049f14c GVAR(int, 0x49F14C)
#define _DAT_0049f14c GVAR(int, 0x49F14C)
#define DAT_0049f150 GVAR(int, 0x49F150)
#define _DAT_0049f150 GVAR(int, 0x49F150)
#define DAT_0049f158 GVAR(uint8_t, 0x49F158)
#define _DAT_0049f158 GVAR(int, 0x49F158)
#define DAT_0049f15a GVAR(uint8_t, 0x49F15A)
#define _DAT_0049f15a GVAR(int, 0x49F15A)
#define DAT_0049f15c GVAR(uint8_t, 0x49F15C)
#define _DAT_0049f15c GVAR(int, 0x49F15C)
#define DAT_0049f15e GVAR(uint8_t, 0x49F15E)
#define _DAT_0049f15e GVAR(int, 0x49F15E)
#define DAT_0049f280 GVAR(uint8_t, 0x49F280)
#define _DAT_0049f280 GVAR(int, 0x49F280)
#define DAT_0049f4c0 GVAR(uint8_t, 0x49F4C0)
#define _DAT_0049f4c0 GVAR(int, 0x49F4C0)
#define DAT_0049ff80 GVAR(uint8_t, 0x49FF80)
#define _DAT_0049ff80 GVAR(int, 0x49FF80)
#define DAT_004a0d24 GVAR(uint8_t, 0x4A0D24)
#define _DAT_004a0d24 GVAR(int, 0x4A0D24)
#define DAT_004a0d2c GVAR(uint8_t, 0x4A0D2C)
#define _DAT_004a0d2c GVAR(int, 0x4A0D2C)
#define DAT_004a0f90 GVAR(uint8_t, 0x4A0F90)
#define _DAT_004a0f90 GVAR(int, 0x4A0F90)
#define DAT_004a22f0 GVAR(uint8_t, 0x4A22F0)
#define _DAT_004a22f0 GVAR(int, 0x4A22F0)
#define DAT_004a2300 GVAR(uint8_t, 0x4A2300)
#define _DAT_004a2300 GVAR(int, 0x4A2300)
#define DAT_004a2d34 GVAR(int, 0x4A2D34)
#define _DAT_004a2d34 GVAR(int, 0x4A2D34)
#define DAT_004a2d54 GVAR(uint8_t, 0x4A2D54)
#define _DAT_004a2d54 GVAR(int, 0x4A2D54)
#define DAT_004a2d70 GVAR(int, 0x4A2D70)
#define _DAT_004a2d70 GVAR(int, 0x4A2D70)
#define DAT_004a3bc4 GVAR(uint8_t, 0x4A3BC4)
#define _DAT_004a3bc4 GVAR(int, 0x4A3BC4)
#define DAT_004a3bc8 GVAR(uint8_t, 0x4A3BC8)
#define _DAT_004a3bc8 GVAR(int, 0x4A3BC8)
#define DAT_004a3bcc GVAR(uint8_t, 0x4A3BCC)
#define _DAT_004a3bcc GVAR(int, 0x4A3BCC)
#define DAT_004af030 GVAR(int, 0x4AF030)
#define _DAT_004af030 GVAR(int, 0x4AF030)
#define DAT_004b3d24 GVAR(uint8_t, 0x4B3D24)
#define _DAT_004b3d24 GVAR(int, 0x4B3D24)
#define DAT_004b3d28 GVAR(uint8_t, 0x4B3D28)
#define _DAT_004b3d28 GVAR(int, 0x4B3D28)
#define DAT_004b3d2c GVAR(uint8_t, 0x4B3D2C)
#define _DAT_004b3d2c GVAR(int, 0x4B3D2C)
#define DAT_004b63b8 GVAR(int, 0x4B63B8)
#define _DAT_004b63b8 GVAR(int, 0x4B63B8)
#define DAT_005319d8 GVAR(int, 0x5319D8)
#define _DAT_005319d8 GVAR(int, 0x5319D8)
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
#define DAT_00531a44 GVAR(uint8_t, 0x531A44)
#define _DAT_00531a44 GVAR(int, 0x531A44)
#define DAT_00531a48 GVAR(uint16_t, 0x531A48)
#define _DAT_00531a48 GVAR(int, 0x531A48)
#define DAT_00531fd4 GVAR(int, 0x531FD4)
#define _DAT_00531fd4 GVAR(int, 0x531FD4)
#define DAT_00531fd8 GVAR(uint8_t, 0x531FD8)
#define _DAT_00531fd8 GVAR(int, 0x531FD8)
#define DAT_00531fdc GVAR(uint8_t, 0x531FDC)
#define _DAT_00531fdc GVAR(int, 0x531FDC)
#define DAT_00531fe0 GVAR(uint8_t, 0x531FE0)
#define _DAT_00531fe0 GVAR(int, 0x531FE0)
#define DAT_00531fe4 GVAR(int, 0x531FE4)
#define _DAT_00531fe4 GVAR(int, 0x531FE4)
#define DAT_00531fe8 GVAR(int, 0x531FE8)
#define _DAT_00531fe8 GVAR(int, 0x531FE8)
#define DAT_00531ffc GVAR(int, 0x531FFC)
#define _DAT_00531ffc GVAR(int, 0x531FFC)
#define DAT_00532028 GVAR(uint32_t, 0x532028)
#define _DAT_00532028 GVAR(int, 0x532028)
#define DAT_0053202c GVAR(int, 0x53202C)
#define _DAT_0053202c GVAR(int, 0x53202C)
#define DAT_00532030 GVAR(int, 0x532030)
#define _DAT_00532030 GVAR(int, 0x532030)
#define DAT_0053203c GVAR(uint32_t, 0x53203C)
#define _DAT_0053203c GVAR(int, 0x53203C)
#define DAT_00532040 GVAR(int, 0x532040)
#define _DAT_00532040 GVAR(int, 0x532040)
#define DAT_00532044 GVAR(int, 0x532044)
#define _DAT_00532044 GVAR(int, 0x532044)
#define DAT_00532048 GVAR(int, 0x532048)
#define _DAT_00532048 GVAR(int, 0x532048)
#define DAT_0053204c GVAR(int, 0x53204C)
#define _DAT_0053204c GVAR(int, 0x53204C)
#define DAT_00532050 GVAR(uint8_t, 0x532050)
#define _DAT_00532050 GVAR(int, 0x532050)
#define DAT_00532054 GVAR(uint8_t, 0x532054)
#define _DAT_00532054 GVAR(int, 0x532054)
#define DAT_0053205c GVAR(int, 0x53205C)
#define _DAT_0053205c GVAR(int, 0x53205C)
#define DAT_00532060 GVAR(int, 0x532060)
#define _DAT_00532060 GVAR(int, 0x532060)
#define DAT_00532064 GVAR(int, 0x532064)
#define _DAT_00532064 GVAR(int, 0x532064)
#define DAT_00532070 GVAR(uint8_t, 0x532070)
#define _DAT_00532070 GVAR(int, 0x532070)
#define DAT_00532074 GVAR(uint8_t, 0x532074)
#define _DAT_00532074 GVAR(int, 0x532074)
#define DAT_00532078 GVAR(int, 0x532078)
#define _DAT_00532078 GVAR(int, 0x532078)
#define DAT_0053207c GVAR(int, 0x53207C)
#define _DAT_0053207c GVAR(int, 0x53207C)
#define DAT_00532080 GVAR(int, 0x532080)
#define _DAT_00532080 GVAR(int, 0x532080)
#define DAT_00532084 GVAR(int, 0x532084)
#define _DAT_00532084 GVAR(int, 0x532084)
#define DAT_00532088 GVAR(int, 0x532088)
#define _DAT_00532088 GVAR(int, 0x532088)
#define DAT_0053208c GVAR(int, 0x53208C)
#define _DAT_0053208c GVAR(int, 0x53208C)
#define DAT_00532090 GVAR(int, 0x532090)
#define _DAT_00532090 GVAR(int, 0x532090)
#define DAT_005320a0 GVAR(int, 0x5320A0)
#define _DAT_005320a0 GVAR(int, 0x5320A0)
#define DAT_005320a4 GVAR(int, 0x5320A4)
#define _DAT_005320a4 GVAR(int, 0x5320A4)
#define DAT_005320a8 GVAR(int, 0x5320A8)
#define _DAT_005320a8 GVAR(int, 0x5320A8)
#define DAT_005320ac GVAR(int, 0x5320AC)
#define _DAT_005320ac GVAR(int, 0x5320AC)
#define DAT_005320b0 GVAR(uint8_t, 0x5320B0)
#define _DAT_005320b0 GVAR(int, 0x5320B0)
#define DAT_005320c4 GVAR(int, 0x5320C4)
#define _DAT_005320c4 GVAR(int, 0x5320C4)
#define DAT_005320c8 GVAR(int, 0x5320C8)
#define _DAT_005320c8 GVAR(int, 0x5320C8)
#define DAT_005320d8 GVAR(uint8_t, 0x5320D8)
#define _DAT_005320d8 GVAR(int, 0x5320D8)
#define DAT_005320e0 GVAR(uint32_t, 0x5320E0)
#define _DAT_005320e0 GVAR(int, 0x5320E0)
#define DAT_005320e8 GVAR(int, 0x5320E8)
#define _DAT_005320e8 GVAR(int, 0x5320E8)
#define DAT_005320ec GVAR(uint8_t, 0x5320EC)
#define _DAT_005320ec GVAR(int, 0x5320EC)
#define DAT_0053210c GVAR(int, 0x53210C)
#define _DAT_0053210c GVAR(int, 0x53210C)
#define DAT_00532114 GVAR(float, 0x532114)
#define _DAT_00532114 GVAR(int, 0x532114)
#define DAT_0053211c GVAR(int, 0x53211C)
#define _DAT_0053211c GVAR(int, 0x53211C)
#define DAT_00532120 GVAR(int, 0x532120)
#define _DAT_00532120 GVAR(int, 0x532120)
#define DAT_00532128 GVAR(int, 0x532128)
#define _DAT_00532128 GVAR(int, 0x532128)
#define DAT_0053212c GVAR(int, 0x53212C)
#define _DAT_0053212c GVAR(int, 0x53212C)
#define DAT_00532130 GVAR(int, 0x532130)
#define _DAT_00532130 GVAR(int, 0x532130)
#define DAT_00532134 GVAR(int, 0x532134)
#define _DAT_00532134 GVAR(int, 0x532134)
#define DAT_00532138 GVAR(int, 0x532138)
#define _DAT_00532138 GVAR(int, 0x532138)
#define DAT_00532148 GVAR(int, 0x532148)
#define _DAT_00532148 GVAR(int, 0x532148)
#define DAT_0053214c GVAR(uint32_t, 0x53214C)
#define _DAT_0053214c GVAR(int, 0x53214C)
#define DAT_00532150 GVAR(int, 0x532150)
#define _DAT_00532150 GVAR(int, 0x532150)
#define DAT_00532154 GVAR(int, 0x532154)
#define _DAT_00532154 GVAR(int, 0x532154)
#define DAT_00532158 GVAR(int, 0x532158)
#define _DAT_00532158 GVAR(int, 0x532158)
#define DAT_0053215c GVAR(int, 0x53215C)
#define _DAT_0053215c GVAR(int, 0x53215C)
#define DAT_00532160 GVAR(uint8_t, 0x532160)
#define _DAT_00532160 GVAR(int, 0x532160)
#define DAT_00532164 GVAR(uint8_t, 0x532164)
#define _DAT_00532164 GVAR(int, 0x532164)
#define DAT_00532168 GVAR(int, 0x532168)
#define _DAT_00532168 GVAR(int, 0x532168)
#define DAT_00532170 GVAR(int, 0x532170)
#define _DAT_00532170 GVAR(int, 0x532170)
#define DAT_00536a38 GVAR(uint8_t, 0x536A38)
#define _DAT_00536a38 GVAR(int, 0x536A38)
#define DAT_00536a54 GVAR(int, 0x536A54)
#define _DAT_00536a54 GVAR(int, 0x536A54)
#define DAT_00536a60 GVAR(int, 0x536A60)
#define _DAT_00536a60 GVAR(int, 0x536A60)
#define DAT_00536a70 GVAR(int, 0x536A70)
#define _DAT_00536a70 GVAR(int, 0x536A70)
#define DAT_00536a74 GVAR(int, 0x536A74)
#define _DAT_00536a74 GVAR(int, 0x536A74)
#define DAT_00536a78 GVAR(uint8_t, 0x536A78)
#define _DAT_00536a78 GVAR(int, 0x536A78)
#define DAT_00536a7c GVAR(int, 0x536A7C)
#define _DAT_00536a7c GVAR(int, 0x536A7C)
#define DAT_00536a80 GVAR(int, 0x536A80)
#define _DAT_00536a80 GVAR(int, 0x536A80)
#define DAT_00536a84 GVAR(int, 0x536A84)
#define _DAT_00536a84 GVAR(int, 0x536A84)
#define DAT_00536a88 GVAR(int, 0x536A88)
#define _DAT_00536a88 GVAR(int, 0x536A88)
#define DAT_00536a90 GVAR(int, 0x536A90)
#define _DAT_00536a90 GVAR(int, 0x536A90)
#define DAT_00536abc GVAR(int, 0x536ABC)
#define _DAT_00536abc GVAR(int, 0x536ABC)
#define DAT_00536ad4 GVAR(int, 0x536AD4)
#define _DAT_00536ad4 GVAR(int, 0x536AD4)
#define DAT_00546564 GVAR(int, 0x546564)
#define _DAT_00546564 GVAR(int, 0x546564)
#define DAT_00546568 GVAR(int, 0x546568)
#define _DAT_00546568 GVAR(int, 0x546568)
#define DAT_0054656c GVAR(int, 0x54656C)
#define _DAT_0054656c GVAR(int, 0x54656C)
#define DAT_00546574 GVAR(char, 0x546574)
#define _DAT_00546574 GVAR(int, 0x546574)
#define DAT_005465ac GVAR(char, 0x5465AC)
#define _DAT_005465ac GVAR(int, 0x5465AC)
#define DAT_005465b8 GVAR(uint32_t, 0x5465B8)
#define _DAT_005465b8 GVAR(int, 0x5465B8)
#define DAT_01185f1c GVAR(int, 0x1185F1C)
#define _DAT_01185f1c GVAR(int, 0x1185F1C)
#define DAT_01185f28 GVAR(uint8_t, 0x1185F28)
#define _DAT_01185f28 GVAR(int, 0x1185F28)
#define DAT_01185f4c GVAR(int, 0x1185F4C)
#define _DAT_01185f4c GVAR(int, 0x1185F4C)
#define DAT_01185f6c GVAR(int, 0x1185F6C)
#define _DAT_01185f6c GVAR(int, 0x1185F6C)
#define DAT_01185f7c GVAR(int, 0x1185F7C)
#define _DAT_01185f7c GVAR(int, 0x1185F7C)
#define DAT_01185f84 GVAR(int, 0x1185F84)
#define _DAT_01185f84 GVAR(int, 0x1185F84)
#define DAT_01185f88 GVAR(uint8_t, 0x1185F88)
#define _DAT_01185f88 GVAR(int, 0x1185F88)
#define DAT_01185f98 GVAR(int, 0x1185F98)
#define _DAT_01185f98 GVAR(int, 0x1185F98)
#define DAT_01186540 GVAR(int, 0x1186540)
#define _DAT_01186540 GVAR(int, 0x1186540)
#define DAT_01186578 GVAR(int, 0x1186578)
#define _DAT_01186578 GVAR(int, 0x1186578)
#define DAT_01186ba8 GVAR(uint8_t, 0x1186BA8)
#define _DAT_01186ba8 GVAR(int, 0x1186BA8)
#define DAT_01186bac GVAR(uint8_t, 0x1186BAC)
#define _DAT_01186bac GVAR(int, 0x1186BAC)
#define DAT_01186c42 GVAR(int, 0x1186C42)
#define _DAT_01186c42 GVAR(int, 0x1186C42)
#define DAT_011a9bc0 GVAR(int, 0x11A9BC0)
#define _DAT_011a9bc0 GVAR(int, 0x11A9BC0)
#define DAT_011ae64c GVAR(int, 0x11AE64C)
#define _DAT_011ae64c GVAR(int, 0x11AE64C)
#define DAT_011ae650 GVAR(uint8_t, 0x11AE650)
#define _DAT_011ae650 GVAR(int, 0x11AE650)
#define DAT_011d8e40 GVAR(uint8_t, 0x11D8E40)
#define _DAT_011d8e40 GVAR(int, 0x11D8E40)
#define DAT_011d8e44 GVAR(uint8_t, 0x11D8E44)
#define _DAT_011d8e44 GVAR(int, 0x11D8E44)
#define DAT_011d8e48 GVAR(uint8_t, 0x11D8E48)
#define _DAT_011d8e48 GVAR(int, 0x11D8E48)
#define DAT_011e026d GVAR(char, 0x11E026D)
#define _DAT_011e026d GVAR(int, 0x11E026D)
#define DAT_011e5810 GVAR(uint8_t, 0x11E5810)
#define _DAT_011e5810 GVAR(int, 0x11E5810)
#define DAT_011e5d80 GVAR(int, 0x11E5D80)
#define _DAT_011e5d80 GVAR(int, 0x11E5D80)
#define DAT_011e62a0 GVAR(int, 0x11E62A0)
#define _DAT_011e62a0 GVAR(int, 0x11E62A0)
#define DAT_01297862 GVAR(uint8_t, 0x1297862)
#define _DAT_01297862 GVAR(int, 0x1297862)
#define DAT_01297868 GVAR(int, 0x1297868)
#define _DAT_01297868 GVAR(int, 0x1297868)
#define DAT_0129786c GVAR(int, 0x129786C)
#define _DAT_0129786c GVAR(int, 0x129786C)
#define DAT_01297870 GVAR(int, 0x1297870)
#define _DAT_01297870 GVAR(int, 0x1297870)
#define DAT_01297880 GVAR(uint8_t, 0x1297880)
#define _DAT_01297880 GVAR(int, 0x1297880)
#define DAT_012978b8 GVAR(int, 0x12978B8)
#define _DAT_012978b8 GVAR(int, 0x12978B8)
#define DAT_012978bc GVAR(int, 0x12978BC)
#define _DAT_012978bc GVAR(int, 0x12978BC)
#define DAT_012978c8 GVAR(uint8_t, 0x12978C8)
#define _DAT_012978c8 GVAR(int, 0x12978C8)
#define DAT_012978fc GVAR(int, 0x12978FC)
#define _DAT_012978fc GVAR(int, 0x12978FC)
#define DAT_01297920 GVAR(uint8_t, 0x1297920)
#define _DAT_01297920 GVAR(int, 0x1297920)
#define DAT_0129792d GVAR(char, 0x129792D)
#define _DAT_0129792d GVAR(int, 0x129792D)
#define DAT_0129793b GVAR(uint8_t, 0x129793B)
#define _DAT_0129793b GVAR(int, 0x129793B)
#define DAT_01297940 GVAR(char, 0x1297940)
#define _DAT_01297940 GVAR(int, 0x1297940)
#define DAT_01297945 GVAR(uint8_t, 0x1297945)
#define _DAT_01297945 GVAR(int, 0x1297945)
#define DAT_01297946 GVAR(char, 0x1297946)
#define _DAT_01297946 GVAR(int, 0x1297946)
#define DAT_01297947 GVAR(char, 0x1297947)
#define _DAT_01297947 GVAR(int, 0x1297947)
#define DAT_01297948 GVAR(char, 0x1297948)
#define _DAT_01297948 GVAR(int, 0x1297948)
#define DAT_01297d24 GVAR(int, 0x1297D24)
#define _DAT_01297d24 GVAR(int, 0x1297D24)
#define DAT_01297d28 GVAR(int, 0x1297D28)
#define _DAT_01297d28 GVAR(int, 0x1297D28)
#define DAT_01b2f320 GVAR(int, 0x1B2F320)
#define _DAT_01b2f320 GVAR(int, 0x1B2F320)
#define DAT_01b2f468 GVAR(char, 0x1B2F468)
#define _DAT_01b2f468 GVAR(int, 0x1B2F468)
#define DAT_01b2f46c GVAR(int, 0x1B2F46C)
#define _DAT_01b2f46c GVAR(int, 0x1B2F46C)
#define DAT_01b2f478 GVAR(int, 0x1B2F478)
#define _DAT_01b2f478 GVAR(int, 0x1B2F478)
#define DAT_01b31624 GVAR(int, 0x1B31624)
#define _DAT_01b31624 GVAR(int, 0x1B31624)
#define DAT_01b31630 GVAR(int, 0x1B31630)
#define _DAT_01b31630 GVAR(int, 0x1B31630)
#define DAT_01b31638 GVAR(int, 0x1B31638)
#define _DAT_01b31638 GVAR(int, 0x1B31638)
#define DAT_01b33aac GVAR(int, 0x1B33AAC)
#define _DAT_01b33aac GVAR(int, 0x1B33AAC)
#define DAT_01b33ab0 GVAR(int, 0x1B33AB0)
#define _DAT_01b33ab0 GVAR(int, 0x1B33AB0)
#define DAT_01b33ab4 GVAR(int, 0x1B33AB4)
#define _DAT_01b33ab4 GVAR(int, 0x1B33AB4)
#define DAT_01b33ca0 GVAR(float, 0x1B33CA0)
#define _DAT_01b33ca0 GVAR(int, 0x1B33CA0)
#define DAT_01b358c0 GVAR(int, 0x1B358C0)
#define _DAT_01b358c0 GVAR(int, 0x1B358C0)
#define DAT_01b358c4 GVAR(int, 0x1B358C4)
#define _DAT_01b358c4 GVAR(int, 0x1B358C4)
#define DAT_01b358cc GVAR(int, 0x1B358CC)
#define _DAT_01b358cc GVAR(int, 0x1B358CC)
#define DAT_01b358d0 GVAR(int, 0x1B358D0)
#define _DAT_01b358d0 GVAR(int, 0x1B358D0)
#define DAT_01b358e0 GVAR(int, 0x1B358E0)
#define _DAT_01b358e0 GVAR(int, 0x1B358E0)
#define DAT_01b358e4 GVAR(int, 0x1B358E4)
#define _DAT_01b358e4 GVAR(int, 0x1B358E4)
#define DAT_01b478e4 GVAR(uint8_t, 0x1B478E4)
#define _DAT_01b478e4 GVAR(int, 0x1B478E4)
#define DAT_01b478f0 GVAR(uint8_t, 0x1B478F0)
#define _DAT_01b478f0 GVAR(int, 0x1B478F0)
#define DAT_01b478f4 GVAR(uint8_t, 0x1B478F4)
#define _DAT_01b478f4 GVAR(int, 0x1B478F4)
#define DAT_01b478f8 GVAR(uint8_t, 0x1B478F8)
#define _DAT_01b478f8 GVAR(int, 0x1B478F8)
#define DAT_01b48940 GVAR(int, 0x1B48940)
#define _DAT_01b48940 GVAR(int, 0x1B48940)
#define DAT_01b89140 GVAR(float, 0x1B89140)
#define _DAT_01b89140 GVAR(int, 0x1B89140)
#define DAT_01b89144 GVAR(int, 0x1B89144)
#define _DAT_01b89144 GVAR(int, 0x1B89144)
#define DAT_01b89148 GVAR(float, 0x1B89148)
#define _DAT_01b89148 GVAR(int, 0x1B89148)
#define DAT_01b89154 GVAR(int, 0x1B89154)
#define _DAT_01b89154 GVAR(int, 0x1B89154)
#define DAT_01b89160 GVAR(int, 0x1B89160)
#define _DAT_01b89160 GVAR(int, 0x1B89160)
#define DAT_01b89180 GVAR(int, 0x1B89180)
#define _DAT_01b89180 GVAR(int, 0x1B89180)
#define DAT_01b89184 GVAR(int, 0x1B89184)
#define _DAT_01b89184 GVAR(int, 0x1B89184)
#define DAT_01b89188 GVAR(uint8_t, 0x1B89188)
#define _DAT_01b89188 GVAR(int, 0x1B89188)
#define DAT_01b89d84 GVAR(int, 0x1B89D84)
#define _DAT_01b89d84 GVAR(int, 0x1B89D84)
#define DAT_01b89dc0 GVAR(int, 0x1B89DC0)
#define _DAT_01b89dc0 GVAR(int, 0x1B89DC0)
#define DAT_01b89dd0 GVAR(float, 0x1B89DD0)
#define _DAT_01b89dd0 GVAR(int, 0x1B89DD0)
#define DAT_01b89dd4 GVAR(int, 0x1B89DD4)
#define _DAT_01b89dd4 GVAR(int, 0x1B89DD4)
#define DAT_01b89dd8 GVAR(float, 0x1B89DD8)
#define _DAT_01b89dd8 GVAR(int, 0x1B89DD8)
#define DAT_01b89de0 GVAR(float, 0x1B89DE0)
#define _DAT_01b89de0 GVAR(int, 0x1B89DE0)
#define DAT_01b89e00 GVAR(int, 0x1B89E00)
#define _DAT_01b89e00 GVAR(int, 0x1B89E00)
#define DAT_01b8ad70 GVAR(int, 0x1B8AD70)
#define _DAT_01b8ad70 GVAR(int, 0x1B8AD70)
#define DAT_01b8ad74 GVAR(uint8_t, 0x1B8AD74)
#define _DAT_01b8ad74 GVAR(int, 0x1B8AD74)
#define DAT_01b8ad78 GVAR(int, 0x1B8AD78)
#define _DAT_01b8ad78 GVAR(int, 0x1B8AD78)
#define DAT_01b8ad88 GVAR(uint8_t, 0x1B8AD88)
#define _DAT_01b8ad88 GVAR(int, 0x1B8AD88)
#define DAT_01b8ad8a GVAR(int16_t, 0x1B8AD8A)
#define _DAT_01b8ad8a GVAR(int, 0x1B8AD8A)
#define DAT_01b8ad8c GVAR(uint8_t, 0x1B8AD8C)
#define _DAT_01b8ad8c GVAR(int, 0x1B8AD8C)
#define DAT_01b8ae00 GVAR(float, 0x1B8AE00)
#define _DAT_01b8ae00 GVAR(int, 0x1B8AE00)
#define DAT_01b8ae04 GVAR(float, 0x1B8AE04)
#define _DAT_01b8ae04 GVAR(int, 0x1B8AE04)
#define DAT_01b8ae08 GVAR(float, 0x1B8AE08)
#define _DAT_01b8ae08 GVAR(int, 0x1B8AE08)
#define DAT_01b8ae20 GVAR(int, 0x1B8AE20)
#define _DAT_01b8ae20 GVAR(int, 0x1B8AE20)
#define DAT_01b8ae24 GVAR(int, 0x1B8AE24)
#define _DAT_01b8ae24 GVAR(int, 0x1B8AE24)
#define DAT_01b8ae28 GVAR(int, 0x1B8AE28)
#define _DAT_01b8ae28 GVAR(int, 0x1B8AE28)
#define DAT_01b8ae2c GVAR(int, 0x1B8AE2C)
#define _DAT_01b8ae2c GVAR(int, 0x1B8AE2C)
#define DAT_01b8ae30 GVAR(int, 0x1B8AE30)
#define _DAT_01b8ae30 GVAR(int, 0x1B8AE30)
#define DAT_01b8ae34 GVAR(int, 0x1B8AE34)
#define _DAT_01b8ae34 GVAR(int, 0x1B8AE34)
#define DAT_01b8ae38 GVAR(int16_t, 0x1B8AE38)
#define _DAT_01b8ae38 GVAR(int, 0x1B8AE38)
#define DAT_01b8ae3a GVAR(int16_t, 0x1B8AE3A)
#define _DAT_01b8ae3a GVAR(int, 0x1B8AE3A)
#define DAT_01b8ae3c GVAR(int16_t, 0x1B8AE3C)
#define _DAT_01b8ae3c GVAR(int, 0x1B8AE3C)
#define DAT_01b8ae40 GVAR(int, 0x1B8AE40)
#define _DAT_01b8ae40 GVAR(int, 0x1B8AE40)
#define DAT_01b8ae44 GVAR(int, 0x1B8AE44)
#define _DAT_01b8ae44 GVAR(int, 0x1B8AE44)
#define DAT_01b8ae48 GVAR(int, 0x1B8AE48)
#define _DAT_01b8ae48 GVAR(int, 0x1B8AE48)
#define DAT_01b8ae50 GVAR(int, 0x1B8AE50)
#define _DAT_01b8ae50 GVAR(int, 0x1B8AE50)
#define DAT_01b8ae54 GVAR(int, 0x1B8AE54)
#define _DAT_01b8ae54 GVAR(int, 0x1B8AE54)
#define DAT_01b8ae58 GVAR(int, 0x1B8AE58)
#define _DAT_01b8ae58 GVAR(int, 0x1B8AE58)
#define DAT_01b8ae5c GVAR(int, 0x1B8AE5C)
#define _DAT_01b8ae5c GVAR(int, 0x1B8AE5C)
#define DAT_01b8ae60 GVAR(int, 0x1B8AE60)
#define _DAT_01b8ae60 GVAR(int, 0x1B8AE60)
#define DAT_01b8ae64 GVAR(int, 0x1B8AE64)
#define _DAT_01b8ae64 GVAR(int, 0x1B8AE64)
#define DAT_01b8ae68 GVAR(int, 0x1B8AE68)
#define _DAT_01b8ae68 GVAR(int, 0x1B8AE68)
#define DAT_01b8ae6c GVAR(int, 0x1B8AE6C)
#define _DAT_01b8ae6c GVAR(int, 0x1B8AE6C)
#define DAT_01b8ae70 GVAR(int, 0x1B8AE70)
#define _DAT_01b8ae70 GVAR(int, 0x1B8AE70)
#define DAT_01b8ae74 GVAR(int, 0x1B8AE74)
#define _DAT_01b8ae74 GVAR(int, 0x1B8AE74)
#define DAT_01b8ae78 GVAR(int, 0x1B8AE78)
#define _DAT_01b8ae78 GVAR(int, 0x1B8AE78)
#define DAT_01b8ae7c GVAR(int, 0x1B8AE7C)
#define _DAT_01b8ae7c GVAR(int, 0x1B8AE7C)
#define DAT_01b8ae80 GVAR(int, 0x1B8AE80)
#define _DAT_01b8ae80 GVAR(int, 0x1B8AE80)
#define DAT_01b8ae84 GVAR(int, 0x1B8AE84)
#define _DAT_01b8ae84 GVAR(int, 0x1B8AE84)
#define DAT_01b8ae88 GVAR(int, 0x1B8AE88)
#define _DAT_01b8ae88 GVAR(int, 0x1B8AE88)
#define DAT_01b8ae8c GVAR(int, 0x1B8AE8C)
#define _DAT_01b8ae8c GVAR(int, 0x1B8AE8C)
#define DAT_01b8ae90 GVAR(int, 0x1B8AE90)
#define _DAT_01b8ae90 GVAR(int, 0x1B8AE90)
#define DAT_01b8ae94 GVAR(int, 0x1B8AE94)
#define _DAT_01b8ae94 GVAR(int, 0x1B8AE94)
#define DAT_01b8ae98 GVAR(int, 0x1B8AE98)
#define _DAT_01b8ae98 GVAR(int, 0x1B8AE98)
#define DAT_01b8ae9c GVAR(int, 0x1B8AE9C)
#define _DAT_01b8ae9c GVAR(int, 0x1B8AE9C)
#define DAT_01b8aea0 GVAR(int, 0x1B8AEA0)
#define _DAT_01b8aea0 GVAR(int, 0x1B8AEA0)
#define DAT_01b8aea4 GVAR(int, 0x1B8AEA4)
#define _DAT_01b8aea4 GVAR(int, 0x1B8AEA4)
#define DAT_01b8aea8 GVAR(int, 0x1B8AEA8)
#define _DAT_01b8aea8 GVAR(int, 0x1B8AEA8)
#define DAT_01b8aeb8 GVAR(int, 0x1B8AEB8)
#define _DAT_01b8aeb8 GVAR(int, 0x1B8AEB8)
#define DAT_01b8aebc GVAR(int, 0x1B8AEBC)
#define _DAT_01b8aebc GVAR(int, 0x1B8AEBC)
#define DAT_01b8aed0 GVAR(int, 0x1B8AED0)
#define _DAT_01b8aed0 GVAR(int, 0x1B8AED0)
#define DAT_01b8aed4 GVAR(int, 0x1B8AED4)
#define _DAT_01b8aed4 GVAR(int, 0x1B8AED4)
#define DAT_01b8aed8 GVAR(int, 0x1B8AED8)
#define _DAT_01b8aed8 GVAR(int, 0x1B8AED8)
#define DAT_01b8aee8 GVAR(int16_t, 0x1B8AEE8)
#define _DAT_01b8aee8 GVAR(int, 0x1B8AEE8)
#define DAT_01b8aeea GVAR(int16_t, 0x1B8AEEA)
#define _DAT_01b8aeea GVAR(int, 0x1B8AEEA)
#define DAT_01b8aeec GVAR(int16_t, 0x1B8AEEC)
#define _DAT_01b8aeec GVAR(int, 0x1B8AEEC)
#define DAT_01b8af04 GVAR(int, 0x1B8AF04)
#define _DAT_01b8af04 GVAR(int, 0x1B8AF04)
#define DAT_01b8af4c GVAR(int, 0x1B8AF4C)
#define _DAT_01b8af4c GVAR(int, 0x1B8AF4C)
#define DAT_01b8af80 GVAR(int, 0x1B8AF80)
#define _DAT_01b8af80 GVAR(int, 0x1B8AF80)
#define DAT_01b8af84 GVAR(int, 0x1B8AF84)
#define _DAT_01b8af84 GVAR(int, 0x1B8AF84)
#define DAT_01b8af88 GVAR(int, 0x1B8AF88)
#define _DAT_01b8af88 GVAR(int, 0x1B8AF88)
#define DAT_01b8af98 GVAR(int16_t, 0x1B8AF98)
#define _DAT_01b8af98 GVAR(int, 0x1B8AF98)
#define DAT_01b8af9a GVAR(int16_t, 0x1B8AF9A)
#define _DAT_01b8af9a GVAR(int, 0x1B8AF9A)
#define DAT_01b8afb4 GVAR(int, 0x1B8AFB4)
#define _DAT_01b8afb4 GVAR(int, 0x1B8AFB4)
#define DAT_01b8affc GVAR(uint8_t, 0x1B8AFFC)
#define _DAT_01b8affc GVAR(int, 0x1B8AFFC)
#define DAT_01b8b064 GVAR(int, 0x1B8B064)
#define _DAT_01b8b064 GVAR(int, 0x1B8B064)
#define DAT_01b8b0ac GVAR(uint8_t, 0x1B8B0AC)
#define _DAT_01b8b0ac GVAR(int, 0x1B8B0AC)
#define DAT_01b8b114 GVAR(int, 0x1B8B114)
#define _DAT_01b8b114 GVAR(int, 0x1B8B114)
#define DAT_01b8b15c GVAR(uint8_t, 0x1B8B15C)
#define _DAT_01b8b15c GVAR(int, 0x1B8B15C)
#define DAT_01b8b1c4 GVAR(int, 0x1B8B1C4)
#define _DAT_01b8b1c4 GVAR(int, 0x1B8B1C4)
#define DAT_01b8b20c GVAR(uint8_t, 0x1B8B20C)
#define _DAT_01b8b20c GVAR(int, 0x1B8B20C)
#define DAT_01b8b274 GVAR(uint8_t, 0x1B8B274)
#define _DAT_01b8b274 GVAR(int, 0x1B8B274)
#define DAT_01b8b3a0 GVAR(int, 0x1B8B3A0)
#define _DAT_01b8b3a0 GVAR(int, 0x1B8B3A0)
#define DAT_01b8b3a4 GVAR(int, 0x1B8B3A4)
#define _DAT_01b8b3a4 GVAR(int, 0x1B8B3A4)
#define DAT_01b8b3a8 GVAR(int, 0x1B8B3A8)
#define _DAT_01b8b3a8 GVAR(int, 0x1B8B3A8)
#define DAT_01b8b3b0 GVAR(uint8_t, 0x1B8B3B0)
#define _DAT_01b8b3b0 GVAR(int, 0x1B8B3B0)
#define DAT_01b8b3b8 GVAR(int16_t, 0x1B8B3B8)
#define _DAT_01b8b3b8 GVAR(int, 0x1B8B3B8)
#define DAT_01b8b3bc GVAR(uint8_t, 0x1B8B3BC)
#define _DAT_01b8b3bc GVAR(int, 0x1B8B3BC)
#define DAT_01b8b57c GVAR(uint8_t, 0x1B8B57C)
#define _DAT_01b8b57c GVAR(int, 0x1B8B57C)
#define DAT_01b8b62c GVAR(uint8_t, 0x1B8B62C)
#define _DAT_01b8b62c GVAR(int, 0x1B8B62C)
#define DAT_01b8b6dc GVAR(uint8_t, 0x1B8B6DC)
#define _DAT_01b8b6dc GVAR(int, 0x1B8B6DC)
#define DAT_01b8b78c GVAR(uint8_t, 0x1B8B78C)
#define _DAT_01b8b78c GVAR(int, 0x1B8B78C)
#define DAT_01bb6e20 GVAR(int, 0x1BB6E20)
#define _DAT_01bb6e20 GVAR(int, 0x1BB6E20)
#define DAT_01bb6e24 GVAR(int, 0x1BB6E24)
#define _DAT_01bb6e24 GVAR(int, 0x1BB6E24)
#define DAT_01bb6e28 GVAR(int, 0x1BB6E28)
#define _DAT_01bb6e28 GVAR(int, 0x1BB6E28)
#define DAT_01bb6e2c GVAR(int, 0x1BB6E2C)
#define _DAT_01bb6e2c GVAR(int, 0x1BB6E2C)
#define DAT_01bb6e30 GVAR(int, 0x1BB6E30)
#define _DAT_01bb6e30 GVAR(int, 0x1BB6E30)
#define DAT_01bb6e34 GVAR(int, 0x1BB6E34)
#define _DAT_01bb6e34 GVAR(int, 0x1BB6E34)
#define DAT_01bb6e38 GVAR(int16_t, 0x1BB6E38)
#define _DAT_01bb6e38 GVAR(int, 0x1BB6E38)
#define DAT_01bb6e3a GVAR(int16_t, 0x1BB6E3A)
#define _DAT_01bb6e3a GVAR(int, 0x1BB6E3A)
#define DAT_01bb6e3c GVAR(int16_t, 0x1BB6E3C)
#define _DAT_01bb6e3c GVAR(int, 0x1BB6E3C)
#define DAT_01bb6e44 GVAR(float, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#define DAT_01bb6e48 GVAR(int, 0x1BB6E48)
#define _DAT_01bb6e48 GVAR(int, 0x1BB6E48)
#define DAT_01bb6e4c GVAR(int, 0x1BB6E4C)
#define _DAT_01bb6e4c GVAR(int, 0x1BB6E4C)
#define DAT_01bb6e50 GVAR(int, 0x1BB6E50)
#define _DAT_01bb6e50 GVAR(int, 0x1BB6E50)
#define DAT_01bb6e60 GVAR(int, 0x1BB6E60)
#define _DAT_01bb6e60 GVAR(int, 0x1BB6E60)
#define DAT_01bb6e64 GVAR(int, 0x1BB6E64)
#define _DAT_01bb6e64 GVAR(int, 0x1BB6E64)
#define DAT_01bb6e68 GVAR(int, 0x1BB6E68)
#define _DAT_01bb6e68 GVAR(int, 0x1BB6E68)
#define DAT_01bc0260 GVAR(int, 0x1BC0260)
#define _DAT_01bc0260 GVAR(int, 0x1BC0260)
#define DAT_01bc0264 GVAR(int, 0x1BC0264)
#define _DAT_01bc0264 GVAR(int, 0x1BC0264)
#define DAT_01bc0278 GVAR(uint8_t, 0x1BC0278)
#define _DAT_01bc0278 GVAR(int, 0x1BC0278)
#define DAT_01bc027c GVAR(uint8_t, 0x1BC027C)
#define _DAT_01bc027c GVAR(int, 0x1BC027C)
#define DAT_01bc0284 GVAR(float, 0x1BC0284)
#define _DAT_01bc0284 GVAR(int, 0x1BC0284)
#define DAT_01bc02a4 GVAR(float, 0x1BC02A4)
#define _DAT_01bc02a4 GVAR(int, 0x1BC02A4)
#define DAT_01bc02b0 GVAR(int, 0x1BC02B0)
#define _DAT_01bc02b0 GVAR(int, 0x1BC02B0)
#define DAT_01bc02c0 GVAR(int, 0x1BC02C0)
#define _DAT_01bc02c0 GVAR(int, 0x1BC02C0)
#define DAT_01bc02c8 GVAR(int, 0x1BC02C8)
#define _DAT_01bc02c8 GVAR(int, 0x1BC02C8)
#define DAT_01bc02e0 GVAR(int, 0x1BC02E0)
#define _DAT_01bc02e0 GVAR(int, 0x1BC02E0)
#define DAT_01bc02f0 GVAR(int, 0x1BC02F0)
#define _DAT_01bc02f0 GVAR(int, 0x1BC02F0)
#define DAT_01bc02f4 GVAR(uint8_t, 0x1BC02F4)
#define _DAT_01bc02f4 GVAR(int, 0x1BC02F4)
#define DAT_01bc02f8 GVAR(float, 0x1BC02F8)
#define _DAT_01bc02f8 GVAR(int, 0x1BC02F8)
#define DAT_01bc0700 GVAR(int, 0x1BC0700)
#define _DAT_01bc0700 GVAR(int, 0x1BC0700)
#define DAT_01bc0780 GVAR(uint8_t, 0x1BC0780)
#define _DAT_01bc0780 GVAR(int, 0x1BC0780)
#define DAT_01bc0782 GVAR(int16_t, 0x1BC0782)
#define _DAT_01bc0782 GVAR(int, 0x1BC0782)
#define DAT_01bc0784 GVAR(uint8_t, 0x1BC0784)
#define _DAT_01bc0784 GVAR(int, 0x1BC0784)
#define DAT_01bc07a0 GVAR(int, 0x1BC07A0)
#define _DAT_01bc07a0 GVAR(int, 0x1BC07A0)
#define DAT_01bc17a0 GVAR(int, 0x1BC17A0)
#define _DAT_01bc17a0 GVAR(int, 0x1BC17A0)
#define DAT_01bc1bc0 GVAR(int, 0x1BC1BC0)
#define _DAT_01bc1bc0 GVAR(int, 0x1BC1BC0)
#define DAT_01bc1bc8 GVAR(int, 0x1BC1BC8)
#define _DAT_01bc1bc8 GVAR(int, 0x1BC1BC8)
#define DAT_01bc1bd0 GVAR(float, 0x1BC1BD0)
#define _DAT_01bc1bd0 GVAR(int, 0x1BC1BD0)
#define DAT_01bc1bd4 GVAR(int, 0x1BC1BD4)
#define _DAT_01bc1bd4 GVAR(int, 0x1BC1BD4)
#define DAT_01bc1bd8 GVAR(int, 0x1BC1BD8)
#define _DAT_01bc1bd8 GVAR(int, 0x1BC1BD8)
#define DAT_01bc1be0 GVAR(int, 0x1BC1BE0)
#define _DAT_01bc1be0 GVAR(int, 0x1BC1BE0)
#define DAT_01bc2bec GVAR(int, 0x1BC2BEC)
#define _DAT_01bc2bec GVAR(int, 0x1BC2BEC)
#define DAT_01bc2c00 GVAR(float, 0x1BC2C00)
#define _DAT_01bc2c00 GVAR(int, 0x1BC2C00)
#define DAT_01bc2c04 GVAR(float, 0x1BC2C04)
#define _DAT_01bc2c04 GVAR(int, 0x1BC2C04)
#define DAT_01bc2c08 GVAR(float, 0x1BC2C08)
#define _DAT_01bc2c08 GVAR(int, 0x1BC2C08)
#define DAT_01bc2c0c GVAR(float, 0x1BC2C0C)
#define _DAT_01bc2c0c GVAR(int, 0x1BC2C0C)
#define DAT_01bc2c10 GVAR(float, 0x1BC2C10)
#define _DAT_01bc2c10 GVAR(int, 0x1BC2C10)
#define DAT_01bc2c14 GVAR(float, 0x1BC2C14)
#define _DAT_01bc2c14 GVAR(int, 0x1BC2C14)
#define DAT_01bc2c18 GVAR(uint32_t, 0x1BC2C18)
#define _DAT_01bc2c18 GVAR(int, 0x1BC2C18)
#define DAT_01bc8884 GVAR(int, 0x1BC8884)
#define _DAT_01bc8884 GVAR(int, 0x1BC8884)
#define DAT_01bc8888 GVAR(uint8_t, 0x1BC8888)
#define _DAT_01bc8888 GVAR(int, 0x1BC8888)
#define DAT_01bc888c GVAR(int, 0x1BC888C)
#define _DAT_01bc888c GVAR(int, 0x1BC888C)
#define DAT_01bc88a0 GVAR(uint8_t, 0x1BC88A0)
#define _DAT_01bc88a0 GVAR(int, 0x1BC88A0)
#define DAT_01bc88a4 GVAR(uint8_t, 0x1BC88A4)
#define _DAT_01bc88a4 GVAR(int, 0x1BC88A4)
#define DAT_01bc88a6 GVAR(uint8_t, 0x1BC88A6)
#define _DAT_01bc88a6 GVAR(int, 0x1BC88A6)
#define DAT_01c088a0 GVAR(int, 0x1C088A0)
#define _DAT_01c088a0 GVAR(int, 0x1C088A0)
#define DAT_01c08cd0 GVAR(uint32_t, 0x1C08CD0)
#define _DAT_01c08cd0 GVAR(int, 0x1C08CD0)
#define DAT_01c08cd8 GVAR(int, 0x1C08CD8)
#define _DAT_01c08cd8 GVAR(int, 0x1C08CD8)
#define DAT_01c08cdc GVAR(float, 0x1C08CDC)
#define _DAT_01c08cdc GVAR(int, 0x1C08CDC)
#define DAT_01c08ce0 GVAR(uint8_t, 0x1C08CE0)
#define _DAT_01c08ce0 GVAR(int, 0x1C08CE0)
#define DAT_01c08ce4 GVAR(float, 0x1C08CE4)
#define _DAT_01c08ce4 GVAR(int, 0x1C08CE4)
#define DAT_01c08cf0 GVAR(float, 0x1C08CF0)
#define _DAT_01c08cf0 GVAR(int, 0x1C08CF0)
#define DAT_01c08d00 GVAR(float, 0x1C08D00)
#define _DAT_01c08d00 GVAR(int, 0x1C08D00)
#define DAT_01c08d04 GVAR(float, 0x1C08D04)
#define _DAT_01c08d04 GVAR(int, 0x1C08D04)
#define DAT_01c08d08 GVAR(float, 0x1C08D08)
#define _DAT_01c08d08 GVAR(int, 0x1C08D08)
#define DAT_01c09124 GVAR(float, 0x1C09124)
#define _DAT_01c09124 GVAR(int, 0x1C09124)
#define DAT_01c09140 GVAR(int, 0x1C09140)
#define _DAT_01c09140 GVAR(int, 0x1C09140)
#define DAT_01c09144 GVAR(int, 0x1C09144)
#define _DAT_01c09144 GVAR(int, 0x1C09144)
#define DAT_01c09148 GVAR(uint8_t, 0x1C09148)
#define _DAT_01c09148 GVAR(int, 0x1C09148)
#define DAT_01c0a16c GVAR(int, 0x1C0A16C)
#define _DAT_01c0a16c GVAR(int, 0x1C0A16C)
#define DAT_01c0a170 GVAR(int, 0x1C0A170)
#define _DAT_01c0a170 GVAR(int, 0x1C0A170)
#define DAT_01c0a5ac GVAR(uint8_t, 0x1C0A5AC)
#define _DAT_01c0a5ac GVAR(int, 0x1C0A5AC)
#define DAT_01c0a5d0 GVAR(float, 0x1C0A5D0)
#define _DAT_01c0a5d0 GVAR(int, 0x1C0A5D0)
#define DAT_01c0a5d4 GVAR(float, 0x1C0A5D4)
#define _DAT_01c0a5d4 GVAR(int, 0x1C0A5D4)
#define DAT_01c0a5d8 GVAR(int, 0x1C0A5D8)
#define _DAT_01c0a5d8 GVAR(int, 0x1C0A5D8)
#define DAT_01c0a5e0 GVAR(int, 0x1C0A5E0)
#define _DAT_01c0a5e0 GVAR(int, 0x1C0A5E0)
#define DAT_01c0a5f0 GVAR(uint8_t, 0x1C0A5F0)
#define _DAT_01c0a5f0 GVAR(int, 0x1C0A5F0)
#define DAT_01c0a5fc GVAR(uint32_t, 0x1C0A5FC)
#define _DAT_01c0a5fc GVAR(int, 0x1C0A5FC)
#define DAT_01c0a620 GVAR(float, 0x1C0A620)
#define _DAT_01c0a620 GVAR(int, 0x1C0A620)
#define DAT_01c0a624 GVAR(float, 0x1C0A624)
#define _DAT_01c0a624 GVAR(int, 0x1C0A624)
#define DAT_01c0a628 GVAR(float, 0x1C0A628)
#define _DAT_01c0a628 GVAR(int, 0x1C0A628)
#define DAT_01c0a62c GVAR(int, 0x1C0A62C)
#define _DAT_01c0a62c GVAR(int, 0x1C0A62C)
#define DAT_01c0a630 GVAR(int, 0x1C0A630)
#define _DAT_01c0a630 GVAR(int, 0x1C0A630)
#define DAT_01c0a634 GVAR(int, 0x1C0A634)
#define _DAT_01c0a634 GVAR(int, 0x1C0A634)
#define DAT_01c0a638 GVAR(int, 0x1C0A638)
#define _DAT_01c0a638 GVAR(int, 0x1C0A638)
#define DAT_01c0a63c GVAR(int, 0x1C0A63C)
#define _DAT_01c0a63c GVAR(int, 0x1C0A63C)
#define DAT_01c0a640 GVAR(int, 0x1C0A640)
#define _DAT_01c0a640 GVAR(int, 0x1C0A640)
#define DAT_01c0a644 GVAR(uint32_t, 0x1C0A644)
#define _DAT_01c0a644 GVAR(int, 0x1C0A644)
#define DAT_01c0a650 GVAR(int, 0x1C0A650)
#define _DAT_01c0a650 GVAR(int, 0x1C0A650)
#define DAT_01c0a654 GVAR(int, 0x1C0A654)
#define _DAT_01c0a654 GVAR(int, 0x1C0A654)
#define DAT_01c0a670 GVAR(uint8_t, 0x1C0A670)
#define _DAT_01c0a670 GVAR(int, 0x1C0A670)
#define DAT_01c0a678 GVAR(uint8_t, 0x1C0A678)
#define _DAT_01c0a678 GVAR(int, 0x1C0A678)
#define DAT_01c0a6c4 GVAR(int, 0x1C0A6C4)
#define _DAT_01c0a6c4 GVAR(int, 0x1C0A6C4)
#define DAT_01c0adec GVAR(int, 0x1C0ADEC)
#define _DAT_01c0adec GVAR(int, 0x1C0ADEC)
#define DAT_01c0adf0 GVAR(int, 0x1C0ADF0)
#define _DAT_01c0adf0 GVAR(int, 0x1C0ADF0)
#define DAT_01c0ba40 GVAR(uint8_t, 0x1C0BA40)
#define _DAT_01c0ba40 GVAR(int, 0x1C0BA40)
#define DAT_01c0bee8 GVAR(int, 0x1C0BEE8)
#define _DAT_01c0bee8 GVAR(int, 0x1C0BEE8)
#define DAT_01c2bf00 GVAR(int, 0x1C2BF00)
#define _DAT_01c2bf00 GVAR(int, 0x1C2BF00)
#define DAT_01c2bf0c GVAR(int, 0x1C2BF0C)
#define _DAT_01c2bf0c GVAR(int, 0x1C2BF0C)
#define DAT_01c2bf10 GVAR(int, 0x1C2BF10)
#define _DAT_01c2bf10 GVAR(int, 0x1C2BF10)
#define DAT_01c2bf14 GVAR(int, 0x1C2BF14)
#define _DAT_01c2bf14 GVAR(int, 0x1C2BF14)
#define DAT_01c2bf18 GVAR(int, 0x1C2BF18)
#define _DAT_01c2bf18 GVAR(int, 0x1C2BF18)
#define DAT_01c2bf1c GVAR(int, 0x1C2BF1C)
#define _DAT_01c2bf1c GVAR(int, 0x1C2BF1C)
#define DAT_01c2bf20 GVAR(int, 0x1C2BF20)
#define _DAT_01c2bf20 GVAR(int, 0x1C2BF20)
#define DAT_01c2bf24 GVAR(int, 0x1C2BF24)
#define _DAT_01c2bf24 GVAR(int, 0x1C2BF24)
#define DAT_01c2bf28 GVAR(uint8_t, 0x1C2BF28)
#define _DAT_01c2bf28 GVAR(int, 0x1C2BF28)
#define DAT_01c2bfcc GVAR(int, 0x1C2BFCC)
#define _DAT_01c2bfcc GVAR(int, 0x1C2BFCC)
#define DAT_01c2c264 GVAR(int, 0x1C2C264)
#define _DAT_01c2c264 GVAR(int, 0x1C2C264)
#define DAT_01c2c27c GVAR(int, 0x1C2C27C)
#define _DAT_01c2c27c GVAR(int, 0x1C2C27C)
#define DAT_01c2c2a0 GVAR(int, 0x1C2C2A0)
#define _DAT_01c2c2a0 GVAR(int, 0x1C2C2A0)
#define DAT_01c2c2a4 GVAR(int, 0x1C2C2A4)
#define _DAT_01c2c2a4 GVAR(int, 0x1C2C2A4)
#define DAT_01c2c2b0 GVAR(int, 0x1C2C2B0)
#define _DAT_01c2c2b0 GVAR(int, 0x1C2C2B0)
#define DAT_01c2c2c0 GVAR(int16_t, 0x1C2C2C0)
#define _DAT_01c2c2c0 GVAR(int, 0x1C2C2C0)
#define DAT_01c2c4c0 GVAR(uint8_t, 0x1C2C4C0)
#define _DAT_01c2c4c0 GVAR(int, 0x1C2C4C0)
#define DAT_01c2c4e0 GVAR(int, 0x1C2C4E0)
#define _DAT_01c2c4e0 GVAR(int, 0x1C2C4E0)
#define DAT_01c2c4e4 GVAR(int, 0x1C2C4E4)
#define _DAT_01c2c4e4 GVAR(int, 0x1C2C4E4)
#define DAT_01c2c4e8 GVAR(int, 0x1C2C4E8)
#define _DAT_01c2c4e8 GVAR(int, 0x1C2C4E8)
#define DAT_01c2c4ec GVAR(uint8_t, 0x1C2C4EC)
#define _DAT_01c2c4ec GVAR(int, 0x1C2C4EC)
#define DAT_01c2c4f4 GVAR(int16_t, 0x1C2C4F4)
#define _DAT_01c2c4f4 GVAR(int, 0x1C2C4F4)
#define DAT_01c2c598 GVAR(uint8_t, 0x1C2C598)
#define _DAT_01c2c598 GVAR(int, 0x1C2C598)
#define DAT_01c2c5a0 GVAR(int, 0x1C2C5A0)
#define _DAT_01c2c5a0 GVAR(int, 0x1C2C5A0)
#define DAT_01c6c5a0 GVAR(int, 0x1C6C5A0)
#define _DAT_01c6c5a0 GVAR(int, 0x1C6C5A0)
#define DAT_01c6c5a8 GVAR(uint8_t, 0x1C6C5A8)
#define _DAT_01c6c5a8 GVAR(int, 0x1C6C5A8)
#define DAT_01c6c5aa GVAR(uint16_t, 0x1C6C5AA)
#define _DAT_01c6c5aa GVAR(int, 0x1C6C5AA)
#define DAT_01c6c5ac GVAR(int16_t, 0x1C6C5AC)
#define _DAT_01c6c5ac GVAR(int, 0x1C6C5AC)
#define DAT_01c6c64c GVAR(int, 0x1C6C64C)
#define _DAT_01c6c64c GVAR(int, 0x1C6C64C)
#define DAT_01c6c661 GVAR(int, 0x1C6C661)
#define _DAT_01c6c661 GVAR(int, 0x1C6C661)
#define DAT_01c6c8c0 GVAR(int, 0x1C6C8C0)
#define _DAT_01c6c8c0 GVAR(int, 0x1C6C8C0)
#define DAT_01c6e9a0 GVAR(uint8_t, 0x1C6E9A0)
#define _DAT_01c6e9a0 GVAR(int, 0x1C6E9A0)
#define DAT_01c6e9a4 GVAR(int, 0x1C6E9A4)
#define _DAT_01c6e9a4 GVAR(int, 0x1C6E9A4)
#define DAT_01c6e9c4 GVAR(int, 0x1C6E9C4)
#define _DAT_01c6e9c4 GVAR(int, 0x1C6E9C4)
#define DAT_01c6ea60 GVAR(int, 0x1C6EA60)
#define _DAT_01c6ea60 GVAR(int, 0x1C6EA60)
#define DAT_01c6ea64 GVAR(int, 0x1C6EA64)
#define _DAT_01c6ea64 GVAR(int, 0x1C6EA64)
#define DAT_01c6ea80 GVAR(float, 0x1C6EA80)
#define _DAT_01c6ea80 GVAR(int, 0x1C6EA80)
#define DAT_01c6ea84 GVAR(float, 0x1C6EA84)
#define _DAT_01c6ea84 GVAR(int, 0x1C6EA84)
#define DAT_01c6ea88 GVAR(float, 0x1C6EA88)
#define _DAT_01c6ea88 GVAR(int, 0x1C6EA88)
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
#define DAT_01c6eab6 GVAR(int16_t, 0x1C6EAB6)
#define _DAT_01c6eab6 GVAR(int, 0x1C6EAB6)
#define DAT_01c6eab8 GVAR(int16_t, 0x1C6EAB8)
#define _DAT_01c6eab8 GVAR(int, 0x1C6EAB8)
#define DAT_01c6eaba GVAR(int16_t, 0x1C6EABA)
#define _DAT_01c6eaba GVAR(int, 0x1C6EABA)
#define DAT_01c6eac0 GVAR(int, 0x1C6EAC0)
#define _DAT_01c6eac0 GVAR(int, 0x1C6EAC0)
#define DAT_01c6ead4 GVAR(int, 0x1C6EAD4)
#define _DAT_01c6ead4 GVAR(int, 0x1C6EAD4)
#define DAT_01c6ead8 GVAR(int, 0x1C6EAD8)
#define _DAT_01c6ead8 GVAR(int, 0x1C6EAD8)
#define DAT_01c6eadc GVAR(int, 0x1C6EADC)
#define _DAT_01c6eadc GVAR(int, 0x1C6EADC)
#define DAT_01c6eae0 GVAR(int, 0x1C6EAE0)
#define _DAT_01c6eae0 GVAR(int, 0x1C6EAE0)
#define DAT_01c6eae4 GVAR(int, 0x1C6EAE4)
#define _DAT_01c6eae4 GVAR(int, 0x1C6EAE4)
#define DAT_01c6eaec GVAR(int, 0x1C6EAEC)
#define _DAT_01c6eaec GVAR(int, 0x1C6EAEC)
#define DAT_01c6eaf0 GVAR(int, 0x1C6EAF0)
#define _DAT_01c6eaf0 GVAR(int, 0x1C6EAF0)
#define DAT_01c6eaf4 GVAR(int, 0x1C6EAF4)
#define _DAT_01c6eaf4 GVAR(int, 0x1C6EAF4)
#define DAT_01c6eaf8 GVAR(int, 0x1C6EAF8)
#define _DAT_01c6eaf8 GVAR(int, 0x1C6EAF8)
#define DAT_01c6eafc GVAR(int, 0x1C6EAFC)
#define _DAT_01c6eafc GVAR(int, 0x1C6EAFC)
#define DAT_01c6eb04 GVAR(int, 0x1C6EB04)
#define _DAT_01c6eb04 GVAR(int, 0x1C6EB04)
#define DAT_01c6eb08 GVAR(int, 0x1C6EB08)
#define _DAT_01c6eb08 GVAR(int, 0x1C6EB08)
#define DAT_01c6eb20 GVAR(int, 0x1C6EB20)
#define _DAT_01c6eb20 GVAR(int, 0x1C6EB20)
#define DAT_01c6eb24 GVAR(int, 0x1C6EB24)
#define _DAT_01c6eb24 GVAR(int, 0x1C6EB24)
#define DAT_01c6eb44 GVAR(int, 0x1C6EB44)
#define _DAT_01c6eb44 GVAR(int, 0x1C6EB44)
#define DAT_01c6eb48 GVAR(int, 0x1C6EB48)
#define _DAT_01c6eb48 GVAR(int, 0x1C6EB48)
#define DAT_01c6eb4c GVAR(int, 0x1C6EB4C)
#define _DAT_01c6eb4c GVAR(int, 0x1C6EB4C)
#define DAT_01c6eb50 GVAR(int, 0x1C6EB50)
#define _DAT_01c6eb50 GVAR(int, 0x1C6EB50)
#define DAT_01c6eb54 GVAR(int, 0x1C6EB54)
#define _DAT_01c6eb54 GVAR(int, 0x1C6EB54)
#define DAT_01c6eb58 GVAR(int, 0x1C6EB58)
#define _DAT_01c6eb58 GVAR(int, 0x1C6EB58)
#define DAT_01c6eb5c GVAR(int, 0x1C6EB5C)
#define _DAT_01c6eb5c GVAR(int, 0x1C6EB5C)
#define DAT_01c6eb60 GVAR(int, 0x1C6EB60)
#define _DAT_01c6eb60 GVAR(int, 0x1C6EB60)
#define DAT_01c6eb64 GVAR(int, 0x1C6EB64)
#define _DAT_01c6eb64 GVAR(int, 0x1C6EB64)
#define DAT_01c6eb68 GVAR(int, 0x1C6EB68)
#define _DAT_01c6eb68 GVAR(int, 0x1C6EB68)
#define DAT_01c6eb6c GVAR(int, 0x1C6EB6C)
#define _DAT_01c6eb6c GVAR(int, 0x1C6EB6C)
#define DAT_01c6eb70 GVAR(int, 0x1C6EB70)
#define _DAT_01c6eb70 GVAR(int, 0x1C6EB70)
#define DAT_01c6eb7c GVAR(int, 0x1C6EB7C)
#define _DAT_01c6eb7c GVAR(int, 0x1C6EB7C)
#define DAT_01c6eb84 GVAR(int, 0x1C6EB84)
#define _DAT_01c6eb84 GVAR(int, 0x1C6EB84)
#define DAT_01c6eb88 GVAR(int, 0x1C6EB88)
#define _DAT_01c6eb88 GVAR(int, 0x1C6EB88)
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
#define DAT_01c6ebcc GVAR(int16_t, 0x1C6EBCC)
#define _DAT_01c6ebcc GVAR(int, 0x1C6EBCC)
#define DAT_01c6ec1c GVAR(int16_t, 0x1C6EC1C)
#define _DAT_01c6ec1c GVAR(int, 0x1C6EC1C)
#define DAT_01c6ec6c GVAR(int16_t, 0x1C6EC6C)
#define _DAT_01c6ec6c GVAR(int, 0x1C6EC6C)
#define DAT_01c6ec6e GVAR(int16_t, 0x1C6EC6E)
#define _DAT_01c6ec6e GVAR(int, 0x1C6EC6E)
#define DAT_01c6ec70 GVAR(int16_t, 0x1C6EC70)
#define _DAT_01c6ec70 GVAR(int, 0x1C6EC70)
#define DAT_01c6ec72 GVAR(int16_t, 0x1C6EC72)
#define _DAT_01c6ec72 GVAR(int, 0x1C6EC72)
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
#define DAT_01c6ec7c GVAR(char, 0x1C6EC7C)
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
#define DAT_01c6ec88 GVAR(uint8_t, 0x1C6EC88)
#define _DAT_01c6ec88 GVAR(int, 0x1C6EC88)
#define DAT_01c6ec89 GVAR(uint8_t, 0x1C6EC89)
#define _DAT_01c6ec89 GVAR(int, 0x1C6EC89)
#define DAT_01c6ec8e GVAR(float, 0x1C6EC8E)
#define _DAT_01c6ec8e GVAR(int, 0x1C6EC8E)
#define DAT_01c6ec92 GVAR(float, 0x1C6EC92)
#define _DAT_01c6ec92 GVAR(int, 0x1C6EC92)
#define DAT_01c6ec96 GVAR(float, 0x1C6EC96)
#define _DAT_01c6ec96 GVAR(int, 0x1C6EC96)
#define DAT_01c6ecbe GVAR(int16_t, 0x1C6ECBE)
#define _DAT_01c6ecbe GVAR(int, 0x1C6ECBE)
#define DAT_01c6ecc0 GVAR(int16_t, 0x1C6ECC0)
#define _DAT_01c6ecc0 GVAR(int, 0x1C6ECC0)
#define DAT_01c6ecc2 GVAR(int16_t, 0x1C6ECC2)
#define _DAT_01c6ecc2 GVAR(int, 0x1C6ECC2)
#define DAT_01c6ecfa GVAR(int, 0x1C6ECFA)
#define _DAT_01c6ecfa GVAR(int, 0x1C6ECFA)
#define DAT_01c6ed2e GVAR(uint8_t, 0x1C6ED2E)
#define _DAT_01c6ed2e GVAR(int, 0x1C6ED2E)
#define DAT_01c6ed32 GVAR(uint8_t, 0x1C6ED32)
#define _DAT_01c6ed32 GVAR(int, 0x1C6ED32)
#define DAT_01c6ed62 GVAR(uint8_t, 0x1C6ED62)
#define _DAT_01c6ed62 GVAR(int, 0x1C6ED62)
#define DAT_01c6ed66 GVAR(int, 0x1C6ED66)
#define _DAT_01c6ed66 GVAR(int, 0x1C6ED66)
#define DAT_01c6ed76 GVAR(int, 0x1C6ED76)
#define _DAT_01c6ed76 GVAR(int, 0x1C6ED76)
#define DAT_01c6ed92 GVAR(int, 0x1C6ED92)
#define _DAT_01c6ed92 GVAR(int, 0x1C6ED92)
#define DAT_01c6ed96 GVAR(int, 0x1C6ED96)
#define _DAT_01c6ed96 GVAR(int, 0x1C6ED96)
#define DAT_01c6edce GVAR(int, 0x1C6EDCE)
#define _DAT_01c6edce GVAR(int, 0x1C6EDCE)
#define DAT_01c6edd2 GVAR(int, 0x1C6EDD2)
#define _DAT_01c6edd2 GVAR(int, 0x1C6EDD2)
#define DAT_01c6ee84 GVAR(int16_t, 0x1C6EE84)
#define _DAT_01c6ee84 GVAR(int, 0x1C6EE84)
#define DAT_01c6ee8a GVAR(char, 0x1C6EE8A)
#define _DAT_01c6ee8a GVAR(int, 0x1C6EE8A)
#define DAT_01c6ee96 GVAR(uint8_t, 0x1C6EE96)
#define _DAT_01c6ee96 GVAR(int, 0x1C6EE96)
#define DAT_01c6ef3c GVAR(uint8_t, 0x1C6EF3C)
#define _DAT_01c6ef3c GVAR(int, 0x1C6EF3C)
#define DAT_01c6ef40 GVAR(uint8_t, 0x1C6EF40)
#define _DAT_01c6ef40 GVAR(int, 0x1C6EF40)
#define DAT_01c6ef70 GVAR(uint8_t, 0x1C6EF70)
#define _DAT_01c6ef70 GVAR(int, 0x1C6EF70)
#define DAT_01c6ef74 GVAR(uint8_t, 0x1C6EF74)
#define _DAT_01c6ef74 GVAR(int, 0x1C6EF74)
#define DAT_01c6ef84 GVAR(uint8_t, 0x1C6EF84)
#define _DAT_01c6ef84 GVAR(int, 0x1C6EF84)
#define DAT_01c6efdc GVAR(uint8_t, 0x1C6EFDC)
#define _DAT_01c6efdc GVAR(int, 0x1C6EFDC)
#define DAT_01c6f092 GVAR(uint8_t, 0x1C6F092)
#define _DAT_01c6f092 GVAR(int, 0x1C6F092)
#define DAT_01c6f0a4 GVAR(uint8_t, 0x1C6F0A4)
#define _DAT_01c6f0a4 GVAR(int, 0x1C6F0A4)
#define DAT_01c6f14a GVAR(uint8_t, 0x1C6F14A)
#define _DAT_01c6f14a GVAR(int, 0x1C6F14A)
#define DAT_01c6f14e GVAR(uint8_t, 0x1C6F14E)
#define _DAT_01c6f14e GVAR(int, 0x1C6F14E)
#define DAT_01c6f17e GVAR(uint8_t, 0x1C6F17E)
#define _DAT_01c6f17e GVAR(int, 0x1C6F17E)
#define DAT_01c6f182 GVAR(uint8_t, 0x1C6F182)
#define _DAT_01c6f182 GVAR(int, 0x1C6F182)
#define DAT_01c6f192 GVAR(uint8_t, 0x1C6F192)
#define _DAT_01c6f192 GVAR(int, 0x1C6F192)
#define DAT_01c6f1ea GVAR(uint8_t, 0x1C6F1EA)
#define _DAT_01c6f1ea GVAR(int, 0x1C6F1EA)
#define DAT_01c6f2a0 GVAR(uint8_t, 0x1C6F2A0)
#define _DAT_01c6f2a0 GVAR(int, 0x1C6F2A0)
#define DAT_01c6f2b2 GVAR(uint8_t, 0x1C6F2B2)
#define _DAT_01c6f2b2 GVAR(int, 0x1C6F2B2)
#define DAT_01c6f358 GVAR(uint8_t, 0x1C6F358)
#define _DAT_01c6f358 GVAR(int, 0x1C6F358)
#define DAT_01c6f35c GVAR(uint8_t, 0x1C6F35C)
#define _DAT_01c6f35c GVAR(int, 0x1C6F35C)
#define DAT_01c6f38c GVAR(uint8_t, 0x1C6F38C)
#define _DAT_01c6f38c GVAR(int, 0x1C6F38C)
#define DAT_01c6f390 GVAR(uint8_t, 0x1C6F390)
#define _DAT_01c6f390 GVAR(int, 0x1C6F390)
#define DAT_01c6f3a0 GVAR(uint8_t, 0x1C6F3A0)
#define _DAT_01c6f3a0 GVAR(int, 0x1C6F3A0)
#define DAT_01c6f3f8 GVAR(uint8_t, 0x1C6F3F8)
#define _DAT_01c6f3f8 GVAR(int, 0x1C6F3F8)
#define DAT_01c6f4ae GVAR(uint8_t, 0x1C6F4AE)
#define _DAT_01c6f4ae GVAR(int, 0x1C6F4AE)
#define DAT_01c6f4c0 GVAR(uint8_t, 0x1C6F4C0)
#define _DAT_01c6f4c0 GVAR(int, 0x1C6F4C0)
#define DAT_01c6f566 GVAR(uint8_t, 0x1C6F566)
#define _DAT_01c6f566 GVAR(int, 0x1C6F566)
#define DAT_01c6f56a GVAR(uint8_t, 0x1C6F56A)
#define _DAT_01c6f56a GVAR(int, 0x1C6F56A)
#define DAT_01c6f59a GVAR(uint8_t, 0x1C6F59A)
#define _DAT_01c6f59a GVAR(int, 0x1C6F59A)
#define DAT_01c6f59e GVAR(uint8_t, 0x1C6F59E)
#define _DAT_01c6f59e GVAR(int, 0x1C6F59E)
#define DAT_01c6f5ae GVAR(uint8_t, 0x1C6F5AE)
#define _DAT_01c6f5ae GVAR(int, 0x1C6F5AE)
#define DAT_01c6f606 GVAR(uint8_t, 0x1C6F606)
#define _DAT_01c6f606 GVAR(int, 0x1C6F606)
#define DAT_01c6f6bc GVAR(uint8_t, 0x1C6F6BC)
#define _DAT_01c6f6bc GVAR(int, 0x1C6F6BC)
#define DAT_01c6f6ce GVAR(uint8_t, 0x1C6F6CE)
#define _DAT_01c6f6ce GVAR(int, 0x1C6F6CE)
#define DAT_01c6f774 GVAR(uint8_t, 0x1C6F774)
#define _DAT_01c6f774 GVAR(int, 0x1C6F774)
#define DAT_01c6f778 GVAR(uint8_t, 0x1C6F778)
#define _DAT_01c6f778 GVAR(int, 0x1C6F778)
#define DAT_01c6f7a8 GVAR(uint8_t, 0x1C6F7A8)
#define _DAT_01c6f7a8 GVAR(int, 0x1C6F7A8)
#define DAT_01c6f7ac GVAR(uint8_t, 0x1C6F7AC)
#define _DAT_01c6f7ac GVAR(int, 0x1C6F7AC)
#define DAT_01c6f7bc GVAR(uint8_t, 0x1C6F7BC)
#define _DAT_01c6f7bc GVAR(int, 0x1C6F7BC)
#define DAT_01c6f814 GVAR(uint8_t, 0x1C6F814)
#define _DAT_01c6f814 GVAR(int, 0x1C6F814)
#define DAT_01c6f8ca GVAR(uint8_t, 0x1C6F8CA)
#define _DAT_01c6f8ca GVAR(int, 0x1C6F8CA)
#define DAT_01c6f8dc GVAR(uint8_t, 0x1C6F8DC)
#define _DAT_01c6f8dc GVAR(int, 0x1C6F8DC)
#define DAT_01c6f982 GVAR(uint8_t, 0x1C6F982)
#define _DAT_01c6f982 GVAR(int, 0x1C6F982)
#define DAT_01c6f986 GVAR(uint8_t, 0x1C6F986)
#define _DAT_01c6f986 GVAR(int, 0x1C6F986)
#define DAT_01c6f9b6 GVAR(uint8_t, 0x1C6F9B6)
#define _DAT_01c6f9b6 GVAR(int, 0x1C6F9B6)
#define DAT_01c6f9ba GVAR(uint8_t, 0x1C6F9BA)
#define _DAT_01c6f9ba GVAR(int, 0x1C6F9BA)
#define DAT_01c6f9ca GVAR(uint8_t, 0x1C6F9CA)
#define _DAT_01c6f9ca GVAR(int, 0x1C6F9CA)
#define DAT_01c6fa22 GVAR(uint8_t, 0x1C6FA22)
#define _DAT_01c6fa22 GVAR(int, 0x1C6FA22)
#define DAT_01c6fad8 GVAR(uint8_t, 0x1C6FAD8)
#define _DAT_01c6fad8 GVAR(int, 0x1C6FAD8)
#define DAT_01c6faea GVAR(uint8_t, 0x1C6FAEA)
#define _DAT_01c6faea GVAR(int, 0x1C6FAEA)
#define DAT_01c70b60 GVAR(uint8_t, 0x1C70B60)
#define _DAT_01c70b60 GVAR(int, 0x1C70B60)
#define DAT_01c70b80 GVAR(int, 0x1C70B80)
#define _DAT_01c70b80 GVAR(int, 0x1C70B80)
#define DAT_01c73420 GVAR(uint32_t, 0x1C73420)
#define _DAT_01c73420 GVAR(int, 0x1C73420)
#define DAT_01c73424 GVAR(uint32_t, 0x1C73424)
#define _DAT_01c73424 GVAR(int, 0x1C73424)
#define DAT_01c73440 GVAR(int16_t, 0x1C73440)
#define _DAT_01c73440 GVAR(int, 0x1C73440)
#define DAT_01c73640 GVAR(int, 0x1C73640)
#define _DAT_01c73640 GVAR(int, 0x1C73640)
#define DAT_01c73644 GVAR(int, 0x1C73644)
#define _DAT_01c73644 GVAR(int, 0x1C73644)
#define DAT_01c73660 GVAR(int, 0x1C73660)
#define _DAT_01c73660 GVAR(int, 0x1C73660)
#define DAT_01d09660 GVAR(uint8_t, 0x1D09660)
#define _DAT_01d09660 GVAR(int, 0x1D09660)
#define DAT_01d09664 GVAR(uint8_t, 0x1D09664)
#define _DAT_01d09664 GVAR(int, 0x1D09664)
#define DAT_01d09668 GVAR(uint8_t, 0x1D09668)
#define _DAT_01d09668 GVAR(int, 0x1D09668)
#define DAT_01d09681 GVAR(int, 0x1D09681)
#define _DAT_01d09681 GVAR(int, 0x1D09681)
#define DAT_01d09700 GVAR(int, 0x1D09700)
#define _DAT_01d09700 GVAR(int, 0x1D09700)
#define DAT_01d09704 GVAR(float, 0x1D09704)
#define _DAT_01d09704 GVAR(int, 0x1D09704)
#define DAT_01d09708 GVAR(float, 0x1D09708)
#define _DAT_01d09708 GVAR(int, 0x1D09708)
#define DAT_01d0970c GVAR(uint8_t, 0x1D0970C)
#define _DAT_01d0970c GVAR(int, 0x1D0970C)
#define DAT_01d09710 GVAR(uint32_t, 0x1D09710)
#define _DAT_01d09710 GVAR(int, 0x1D09710)
#define DAT_01d09718 GVAR(int, 0x1D09718)
#define _DAT_01d09718 GVAR(int, 0x1D09718)
#define DAT_01d0effc GVAR(int, 0x1D0EFFC)
#define _DAT_01d0effc GVAR(int, 0x1D0EFFC)
#define DAT_01d12000 GVAR(uint32_t, 0x1D12000)
#define _DAT_01d12000 GVAR(int, 0x1D12000)
#define DAT_01d12020 GVAR(uint8_t, 0x1D12020)
#define _DAT_01d12020 GVAR(int, 0x1D12020)
#define DAT_01d123e0 GVAR(uint8_t, 0x1D123E0)
#define _DAT_01d123e0 GVAR(int, 0x1D123E0)
#define DAT_01d127a8 GVAR(int, 0x1D127A8)
#define _DAT_01d127a8 GVAR(int, 0x1D127A8)
#define DAT_01d127ac GVAR(int, 0x1D127AC)
#define _DAT_01d127ac GVAR(int, 0x1D127AC)
#define DAT_01d127b0 GVAR(int, 0x1D127B0)
#define _DAT_01d127b0 GVAR(int, 0x1D127B0)
#define DAT_01d127b4 GVAR(int, 0x1D127B4)
#define _DAT_01d127b4 GVAR(int, 0x1D127B4)
#define DAT_01d127b8 GVAR(int, 0x1D127B8)
#define _DAT_01d127b8 GVAR(int, 0x1D127B8)
#define DAT_01d127bc GVAR(int, 0x1D127BC)
#define _DAT_01d127bc GVAR(int, 0x1D127BC)
#define DAT_01d13fd0 GVAR(uint8_t, 0x1D13FD0)
#define _DAT_01d13fd0 GVAR(int, 0x1D13FD0)
#define DAT_01d13fe0 GVAR(int16_t, 0x1D13FE0)
#define _DAT_01d13fe0 GVAR(int, 0x1D13FE0)
#define DAT_01d143fc GVAR(int, 0x1D143FC)
#define _DAT_01d143fc GVAR(int, 0x1D143FC)
#define DAT_01d14420 GVAR(uint8_t, 0x1D14420)
#define _DAT_01d14420 GVAR(int, 0x1D14420)
#define DAT_01d14421 GVAR(char, 0x1D14421)
#define _DAT_01d14421 GVAR(int, 0x1D14421)
#define DAT_01d14422 GVAR(char, 0x1D14422)
#define _DAT_01d14422 GVAR(int, 0x1D14422)
#define DAT_01d14423 GVAR(char, 0x1D14423)
#define _DAT_01d14423 GVAR(int, 0x1D14423)
#define DAT_01d14840 GVAR(uint8_t, 0x1D14840)
#define _DAT_01d14840 GVAR(int, 0x1D14840)
#define DAT_01d14884 GVAR(uint8_t, 0x1D14884)
#define _DAT_01d14884 GVAR(int, 0x1D14884)
#define DAT_01d160a1 GVAR(int, 0x1D160A1)
#define _DAT_01d160a1 GVAR(int, 0x1D160A1)
#define DAT_01d161e0 GVAR(int, 0x1D161E0)
#define _DAT_01d161e0 GVAR(int, 0x1D161E0)
#define DAT_01d161e4 GVAR(int, 0x1D161E4)
#define _DAT_01d161e4 GVAR(int, 0x1D161E4)
#define DAT_01d161e8 GVAR(int, 0x1D161E8)
#define _DAT_01d161e8 GVAR(int, 0x1D161E8)
#define DAT_01d161ec GVAR(int, 0x1D161EC)
#define _DAT_01d161ec GVAR(int, 0x1D161EC)
#define DAT_01d16240 GVAR(int, 0x1D16240)
#define _DAT_01d16240 GVAR(int, 0x1D16240)
#define DAT_01d1625c GVAR(int, 0x1D1625C)
#define _DAT_01d1625c GVAR(int, 0x1D1625C)
#define DAT_01d16260 GVAR(int, 0x1D16260)
#define _DAT_01d16260 GVAR(int, 0x1D16260)
#define DAT_01d16264 GVAR(int, 0x1D16264)
#define _DAT_01d16264 GVAR(int, 0x1D16264)
#define DAT_01d16268 GVAR(int, 0x1D16268)
#define _DAT_01d16268 GVAR(int, 0x1D16268)
#define DAT_01d16320 GVAR(int, 0x1D16320)
#define _DAT_01d16320 GVAR(int, 0x1D16320)
#define DAT_01d16324 GVAR(int, 0x1D16324)
#define _DAT_01d16324 GVAR(int, 0x1D16324)
#define DAT_01d16328 GVAR(int, 0x1D16328)
#define _DAT_01d16328 GVAR(int, 0x1D16328)
#define DAT_01d1632c GVAR(uint32_t, 0x1D1632C)
#define _DAT_01d1632c GVAR(int, 0x1D1632C)
#define DAT_01d16340 GVAR(uint8_t, 0x1D16340)
#define _DAT_01d16340 GVAR(int, 0x1D16340)
#define DAT_01d27388 GVAR(int, 0x1D27388)
#define _DAT_01d27388 GVAR(int, 0x1D27388)
#define DAT_01d2738c GVAR(int, 0x1D2738C)
#define _DAT_01d2738c GVAR(int, 0x1D2738C)
#define DAT_01d27390 GVAR(int, 0x1D27390)
#define _DAT_01d27390 GVAR(int, 0x1D27390)
#define DAT_01d27394 GVAR(int, 0x1D27394)
#define _DAT_01d27394 GVAR(int, 0x1D27394)
#define DAT_01d27398 GVAR(int, 0x1D27398)
#define _DAT_01d27398 GVAR(int, 0x1D27398)
#define DAT_01d2739c GVAR(int, 0x1D2739C)
#define _DAT_01d2739c GVAR(int, 0x1D2739C)
#define DAT_01d273a0 GVAR(int, 0x1D273A0)
#define _DAT_01d273a0 GVAR(int, 0x1D273A0)
#define DAT_01d273a4 GVAR(uint8_t, 0x1D273A4)
#define _DAT_01d273a4 GVAR(int, 0x1D273A4)
#define DAT_01d273a8 GVAR(uint8_t, 0x1D273A8)
#define _DAT_01d273a8 GVAR(int, 0x1D273A8)
#define DAT_01d273ac GVAR(int, 0x1D273AC)
#define _DAT_01d273ac GVAR(int, 0x1D273AC)
#define DAT_01d273b0 GVAR(int, 0x1D273B0)
#define _DAT_01d273b0 GVAR(int, 0x1D273B0)
#define DAT_01d273b4 GVAR(int, 0x1D273B4)
#define _DAT_01d273b4 GVAR(int, 0x1D273B4)
#define DAT_01d273b8 GVAR(float, 0x1D273B8)
#define _DAT_01d273b8 GVAR(int, 0x1D273B8)
#define DAT_01d273bc GVAR(float, 0x1D273BC)
#define _DAT_01d273bc GVAR(int, 0x1D273BC)
#define DAT_01d273c0 GVAR(uint8_t, 0x1D273C0)
#define _DAT_01d273c0 GVAR(int, 0x1D273C0)
#define DAT_01d273e8 GVAR(int, 0x1D273E8)
#define _DAT_01d273e8 GVAR(int, 0x1D273E8)
#define DAT_01d273ec GVAR(int, 0x1D273EC)
#define _DAT_01d273ec GVAR(int, 0x1D273EC)
#define DAT_01d273f0 GVAR(int, 0x1D273F0)
#define _DAT_01d273f0 GVAR(int, 0x1D273F0)
#define DAT_01d273f4 GVAR(float, 0x1D273F4)
#define _DAT_01d273f4 GVAR(int, 0x1D273F4)
#define DAT_01d273f8 GVAR(float, 0x1D273F8)
#define _DAT_01d273f8 GVAR(int, 0x1D273F8)
#define DAT_01d273fc GVAR(uint8_t, 0x1D273FC)
#define _DAT_01d273fc GVAR(int, 0x1D273FC)
#define DAT_01d27400 GVAR(uint8_t, 0x1D27400)
#define _DAT_01d27400 GVAR(int, 0x1D27400)
#define DAT_01d27404 GVAR(float, 0x1D27404)
#define _DAT_01d27404 GVAR(int, 0x1D27404)
#define DAT_01d27410 GVAR(float, 0x1D27410)
#define _DAT_01d27410 GVAR(int, 0x1D27410)
#define DAT_01d27424 GVAR(int, 0x1D27424)
#define _DAT_01d27424 GVAR(int, 0x1D27424)
#define DAT_01d27428 GVAR(int, 0x1D27428)
#define _DAT_01d27428 GVAR(int, 0x1D27428)
#define DAT_01d27430 GVAR(uint8_t, 0x1D27430)
#define _DAT_01d27430 GVAR(int, 0x1D27430)
#define DAT_01d27434 GVAR(uint32_t, 0x1D27434)
#define _DAT_01d27434 GVAR(int, 0x1D27434)
#define DAT_01d27438 GVAR(uint32_t, 0x1D27438)
#define _DAT_01d27438 GVAR(int, 0x1D27438)
#define DAT_01d2743c GVAR(uint32_t, 0x1D2743C)
#define _DAT_01d2743c GVAR(int, 0x1D2743C)
#define DAT_01d27440 GVAR(int16_t, 0x1D27440)
#define _DAT_01d27440 GVAR(int, 0x1D27440)
#define DAT_01d44920 GVAR(int, 0x1D44920)
#define _DAT_01d44920 GVAR(int, 0x1D44920)
#define DAT_01d44924 GVAR(int, 0x1D44924)
#define _DAT_01d44924 GVAR(int, 0x1D44924)
#define DAT_01d44928 GVAR(uint8_t, 0x1D44928)
#define _DAT_01d44928 GVAR(int, 0x1D44928)
#define DAT_01d4492c GVAR(int, 0x1D4492C)
#define _DAT_01d4492c GVAR(int, 0x1D4492C)
#define DAT_01d4495c GVAR(uint8_t, 0x1D4495C)
#define _DAT_01d4495c GVAR(int, 0x1D4495C)
#define DAT_01d44960 GVAR(int, 0x1D44960)
#define _DAT_01d44960 GVAR(int, 0x1D44960)
#define DAT_01d44964 GVAR(int, 0x1D44964)
#define _DAT_01d44964 GVAR(int, 0x1D44964)
#define DAT_01d44980 GVAR(uint8_t, 0x1D44980)
#define _DAT_01d44980 GVAR(int, 0x1D44980)
#define DAT_01d44998 GVAR(uint8_t, 0x1D44998)
#define _DAT_01d44998 GVAR(int, 0x1D44998)
#define DAT_01d4499c GVAR(uint8_t, 0x1D4499C)
#define _DAT_01d4499c GVAR(int, 0x1D4499C)
#define DAT_01d449a0 GVAR(uint8_t, 0x1D449A0)
#define _DAT_01d449a0 GVAR(int, 0x1D449A0)
#define DAT_01d449b0 GVAR(uint8_t, 0x1D449B0)
#define _DAT_01d449b0 GVAR(int, 0x1D449B0)
#define DAT_01d449b8 GVAR(uint8_t, 0x1D449B8)
#define _DAT_01d449b8 GVAR(int, 0x1D449B8)
#define DAT_01d449c0 GVAR(uint8_t, 0x1D449C0)
#define _DAT_01d449c0 GVAR(int, 0x1D449C0)
#define DAT_01d449c4 GVAR(uint8_t, 0x1D449C4)
#define _DAT_01d449c4 GVAR(int, 0x1D449C4)
#define DAT_01d449cc GVAR(int, 0x1D449CC)
#define _DAT_01d449cc GVAR(int, 0x1D449CC)
#define DAT_01d449e0 GVAR(uint8_t, 0x1D449E0)
#define _DAT_01d449e0 GVAR(int, 0x1D449E0)
#define DAT_01d449e1 GVAR(uint8_t, 0x1D449E1)
#define _DAT_01d449e1 GVAR(int, 0x1D449E1)
#define DAT_01d449e2 GVAR(uint8_t, 0x1D449E2)
#define _DAT_01d449e2 GVAR(int, 0x1D449E2)
#define DAT_01d449e3 GVAR(uint8_t, 0x1D449E3)
#define _DAT_01d449e3 GVAR(int, 0x1D449E3)
#define DAT_01d449e4 GVAR(uint8_t, 0x1D449E4)
#define _DAT_01d449e4 GVAR(int, 0x1D449E4)
#define DAT_01d449e7 GVAR(uint8_t, 0x1D449E7)
#define _DAT_01d449e7 GVAR(int, 0x1D449E7)
#define DAT_01dac98c GVAR(int, 0x1DAC98C)
#define _DAT_01dac98c GVAR(int, 0x1DAC98C)
#define DAT_01dac9a0 GVAR(uint8_t, 0x1DAC9A0)
#define _DAT_01dac9a0 GVAR(int, 0x1DAC9A0)
#define DAT_01dbc9a0 GVAR(int16_t, 0x1DBC9A0)
#define _DAT_01dbc9a0 GVAR(int, 0x1DBC9A0)
#define DAT_01dbcba4 GVAR(uint32_t, 0x1DBCBA4)
#define _DAT_01dbcba4 GVAR(int, 0x1DBCBA4)
#define DAT_01dbcbb0 GVAR(int, 0x1DBCBB0)
#define _DAT_01dbcbb0 GVAR(int, 0x1DBCBB0)
#define DAT_01dbcc4c GVAR(int, 0x1DBCC4C)
#define _DAT_01dbcc4c GVAR(int, 0x1DBCC4C)
#define DAT_01dbcc60 GVAR(int, 0x1DBCC60)
#define _DAT_01dbcc60 GVAR(int, 0x1DBCC60)
#define DAT_01dbcd70 GVAR(uint8_t, 0x1DBCD70)
#define _DAT_01dbcd70 GVAR(int, 0x1DBCD70)
#define DAT_01dbcd74 GVAR(uint8_t, 0x1DBCD74)
#define _DAT_01dbcd74 GVAR(int, 0x1DBCD74)
#define DAT_01dbcd78 GVAR(uint8_t, 0x1DBCD78)
#define _DAT_01dbcd78 GVAR(int, 0x1DBCD78)
#define DAT_01dbce0c GVAR(int, 0x1DBCE0C)
#define _DAT_01dbce0c GVAR(int, 0x1DBCE0C)
#define DAT_01dbce10 GVAR(int, 0x1DBCE10)
#define _DAT_01dbce10 GVAR(int, 0x1DBCE10)
#define DAT_01dbceac GVAR(int, 0x1DBCEAC)
#define _DAT_01dbceac GVAR(int, 0x1DBCEAC)
#define DAT_01dfd6bc GVAR(uint8_t, 0x1DFD6BC)
#define _DAT_01dfd6bc GVAR(int, 0x1DFD6BC)
#define DAT_01e1a37c GVAR(int, 0x1E1A37C)
#define _DAT_01e1a37c GVAR(int, 0x1E1A37C)
#define DAT_01e1a380 GVAR(int, 0x1E1A380)
#define _DAT_01e1a380 GVAR(int, 0x1E1A380)
#define DAT_01e1a3a0 GVAR(int, 0x1E1A3A0)
#define _DAT_01e1a3a0 GVAR(int, 0x1E1A3A0)
#define DAT_01e37860 GVAR(uint8_t, 0x1E37860)
#define _DAT_01e37860 GVAR(int, 0x1E37860)
#define DAT_01e4ad9c GVAR(uint32_t, 0x1E4AD9C)
#define _DAT_01e4ad9c GVAR(int, 0x1E4AD9C)
#define DAT_01e4adc0 GVAR(int16_t, 0x1E4ADC0)
#define _DAT_01e4adc0 GVAR(int, 0x1E4ADC0)
#define DAT_01eb15a0 GVAR(int, 0x1EB15A0)
#define _DAT_01eb15a0 GVAR(int, 0x1EB15A0)
#define DAT_01ee2ab0 GVAR(int, 0x1EE2AB0)
#define _DAT_01ee2ab0 GVAR(int, 0x1EE2AB0)
#define DAT_01ee2ec0 GVAR(int, 0x1EE2EC0)
#define _DAT_01ee2ec0 GVAR(int, 0x1EE2EC0)
#define DAT_01ee5cc0 GVAR(int16_t, 0x1EE5CC0)
#define _DAT_01ee5cc0 GVAR(int, 0x1EE5CC0)
#define DAT_01f070b8 GVAR(int, 0x1F070B8)
#define _DAT_01f070b8 GVAR(int, 0x1F070B8)
#define DAT_01f27530 GVAR(int, 0x1F27530)
#define _DAT_01f27530 GVAR(int, 0x1F27530)
#define DAT_01f2754c GVAR(int, 0x1F2754C)
#define _DAT_01f2754c GVAR(int, 0x1F2754C)
#define DAT_01f27564 GVAR(uint8_t, 0x1F27564)
#define _DAT_01f27564 GVAR(int, 0x1F27564)
#define DAT_01f27568 GVAR(uint8_t, 0x1F27568)
#define _DAT_01f27568 GVAR(int, 0x1F27568)
#define DAT_01f27592 GVAR(int16_t, 0x1F27592)
#define _DAT_01f27592 GVAR(int, 0x1F27592)
#define DAT_01f275a0 GVAR(uint8_t, 0x1F275A0)
#define _DAT_01f275a0 GVAR(int, 0x1F275A0)
#define DAT_01f27600 GVAR(uint8_t, 0x1F27600)
#define _DAT_01f27600 GVAR(int, 0x1F27600)
#define DAT_01f27680 GVAR(uint8_t, 0x1F27680)
#define _DAT_01f27680 GVAR(int, 0x1F27680)
#define DAT_01f69c20 GVAR(int, 0x1F69C20)
#define _DAT_01f69c20 GVAR(int, 0x1F69C20)
#define DAT_01fe9c3c GVAR(int, 0x1FE9C3C)
#define _DAT_01fe9c3c GVAR(int, 0x1FE9C3C)
#define DAT_020a9c38 GVAR(float, 0x20A9C38)
#define _DAT_020a9c38 GVAR(int, 0x20A9C38)
#define DAT_020a9c40 GVAR(float, 0x20A9C40)
#define _DAT_020a9c40 GVAR(int, 0x20A9C40)
#define DAT_020a9c44 GVAR(float, 0x20A9C44)
#define _DAT_020a9c44 GVAR(int, 0x20A9C44)
#define DAT_020a9c48 GVAR(float, 0x20A9C48)
#define _DAT_020a9c48 GVAR(int, 0x20A9C48)
#define DAT_020a9c4c GVAR(float, 0x20A9C4C)
#define _DAT_020a9c4c GVAR(int, 0x20A9C4C)
#define PTR_DAT_0048d818 GVAR(uint8_t *, 0x48D818)
#define PTR_DAT_00494368 GVAR(uint8_t *, 0x494368)
#define PTR_DAT_00495170 GVAR(uint8_t *, 0x495170)
#define PTR_DAT_0049c7b8 GVAR(uint8_t *, 0x49C7B8)
#define PTR_DAT_0049de58 GVAR(uint8_t *, 0x49DE58)
#define g_scriptPC_ GVAR(int16_t *, 0x1B358CC)

#undef FUN_00405540
#define FUN_00405540 ((void (__cdecl *)(float *, float))0x405540)
#undef FUN_00405850
#define FUN_00405850 ((void (__cdecl *)(void))0x405850)
#undef FUN_00406110
#define FUN_00406110 ((void (__cdecl *)(void))0x406110)
#undef FUN_0040a3c0
#define FUN_0040a3c0 ((int (__cdecl *)(void))0x40A3C0)
#undef FUN_0040a400
#define FUN_0040a400 ((void (__cdecl *)(void))0x40A400)
#undef FUN_0040a460
#define FUN_0040a460 ((void (__cdecl *)(void))0x40A460)
#undef FUN_0040a530
#define FUN_0040a530 ((void (__cdecl *)(void))0x40A530)
#undef FUN_0040a890
#define FUN_0040a890 ((void (__cdecl *)(void))0x40A890)
#undef FUN_0040e0a0
#define FUN_0040e0a0 ((void (__cdecl *)(undefined4))0x40E0A0)
#undef FUN_0040e0c0
#define FUN_0040e0c0 ((void (__cdecl *)(void))0x40E0C0)
#undef FUN_0040e3d0
#define FUN_0040e3d0 ((void (__cdecl *)(float *))0x40E3D0)
#undef FUN_0040e670
#define FUN_0040e670 ((void (__cdecl *)(float, float, byte))0x40E670)
#undef FUN_0040e740
#define FUN_0040e740 ((void (__cdecl *)(float, float, float, byte))0x40E740)
#undef FUN_0040e930
#define FUN_0040e930 ((void (__cdecl *)(void))0x40E930)
#undef FUN_0040ea40
#define FUN_0040ea40 ((void (__cdecl *)(void))0x40EA40)
#undef FUN_00415200
#define FUN_00415200 ((void (__cdecl *)(float *, float))0x415200)
#undef FUN_004182b0
#define FUN_004182b0 ((void (__cdecl *)(void))0x4182B0)
#undef FUN_00419f00
#define FUN_00419f00 ((int (__cdecl *)(uint))0x419F00)
#undef FUN_00419f10
#define FUN_00419f10 ((void (__cdecl *)(uint, undefined2 *))0x419F10)
#undef FUN_0041a4b0
#define FUN_0041a4b0 ((void (__cdecl *)(void))0x41A4B0)
#undef FUN_0041a540
#define FUN_0041a540 ((void (__cdecl *)(void))0x41A540)
#undef FUN_0041a880
#define FUN_0041a880 ((undefined4 (__cdecl *)(float *, short *, short, float *, float, float))0x41A880)
#undef FUN_0041b0c0
#define FUN_0041b0c0 ((void (__cdecl *)(float *, float))0x41B0C0)
#undef FUN_0041c240
#define FUN_0041c240 ((void (__cdecl *)(void))0x41C240)
#undef FUN_0041e890
#define FUN_0041e890 ((void (__cdecl *)(void))0x41E890)
#undef FUN_0041e8d0
#define FUN_0041e8d0 ((void (__cdecl *)(void))0x41E8D0)
#undef FUN_0041e8f0
#define FUN_0041e8f0 ((void (__cdecl *)(void))0x41E8F0)
#undef FUN_0041e940
#define FUN_0041e940 ((void (__cdecl *)(undefined4, float *, int))0x41E940)
#undef FUN_00421310
#define FUN_00421310 ((void (__cdecl *)(void))0x421310)
#undef FUN_00421510
#define FUN_00421510 ((void (__cdecl *)(void))0x421510)
#undef FUN_004244b0
#define FUN_004244b0 ((void (__cdecl *)(int, int, int))0x4244B0)
#undef FUN_00424550
#define FUN_00424550 ((void (__cdecl *)(int, int, int))0x424550)
#undef FUN_00424600
#define FUN_00424600 ((void (__cdecl *)(int, int, byte *, byte))0x424600)
#undef FUN_00424d90
#define FUN_00424d90 ((void (__cdecl *)(void))0x424D90)
#undef FUN_00424ec0
#define FUN_00424ec0 ((void (__cdecl *)(void))0x424EC0)
#undef FUN_004252d0
#define FUN_004252d0 ((uint (__cdecl *)(void))0x4252D0)
#undef FUN_00425620
#define FUN_00425620 ((void (__cdecl *)(int, uint))0x425620)
#undef FUN_00425990
#define FUN_00425990 ((void (__cdecl *)(void))0x425990)
#undef FUN_00425ab0
#define FUN_00425ab0 ((void (__cdecl *)(void))0x425AB0)
#undef FUN_00425c10
#define FUN_00425c10 ((void (__cdecl *)(void))0x425C10)
#undef FUN_00429d10
#define FUN_00429d10 ((void (__cdecl *)(void))0x429D10)
#undef FUN_0042ab40
#define FUN_0042ab40 ((ulonglong (__cdecl *)(void))0x42AB40)
#undef FUN_0042b1a0
#define FUN_0042b1a0 ((void (__cdecl *)(void))0x42B1A0)
#undef FUN_0042bcd0
#define FUN_0042bcd0 ((void (__cdecl *)(void))0x42BCD0)
#undef FUN_0042c060
#define FUN_0042c060 ((void (__cdecl *)(void))0x42C060)
#undef FUN_0042ea00
#define FUN_0042ea00 ((undefined4 (__cdecl *)(void))0x42EA00)
#undef FUN_0042f830
#define FUN_0042f830 ((void (__cdecl *)(float *, float *))0x42F830)
#undef FUN_0042f9e0
#define FUN_0042f9e0 ((void (__cdecl *)(undefined4 *))0x42F9E0)
#undef FUN_0042f9f0
#define FUN_0042f9f0 ((void (__cdecl *)(undefined4 *))0x42F9F0)
#undef FUN_0042fa00
#define FUN_0042fa00 ((void (__cdecl *)(int, int, int))0x42FA00)
#undef FUN_0042fae0
#define FUN_0042fae0 ((void (__cdecl *)(int, int, int, int))0x42FAE0)
#undef FUN_004302c0
#define FUN_004302c0 ((void (__cdecl *)(float *))0x4302C0)
#undef FUN_00432010
#define FUN_00432010 ((void (__cdecl *)(void))0x432010)
#undef FUN_004322e0
#define FUN_004322e0 ((void (__cdecl *)(void))0x4322E0)
#undef FUN_00432650
#define FUN_00432650 ((void (__cdecl *)(void))0x432650)
#undef FUN_00432770
#define FUN_00432770 ((void (__cdecl *)(void))0x432770)
#undef FUN_00432880
#define FUN_00432880 ((void (__cdecl *)(void))0x432880)
#undef FUN_00432930
#define FUN_00432930 ((void (__cdecl *)(void))0x432930)
#undef FUN_00432c30
#define FUN_00432c30 ((void (__cdecl *)(int))0x432C30)
#undef FUN_00432dc0
#define FUN_00432dc0 ((void (__cdecl *)(float *, uint *, int))0x432DC0)
#undef FUN_00433090
#define FUN_00433090 ((uint (__cdecl *)(float *, float))0x433090)
#undef FUN_004335a0
#define FUN_004335a0 ((void (__cdecl *)(void))0x4335A0)
#undef FUN_00433770
#define FUN_00433770 ((uint (__cdecl *)(float *, float *, ushort *, float, uint))0x433770)
#undef FUN_004338d0
#define FUN_004338d0 ((int (__cdecl *)(int))0x4338D0)
#undef FUN_00433950
#define FUN_00433950 ((undefined4 (__cdecl *)(float *, float *, float *, float))0x433950)
#undef FUN_00434370
#define FUN_00434370 ((void (__cdecl *)(float *, float))0x434370)
#undef FUN_00434690
#define FUN_00434690 ((int (__cdecl *)(float *, float *))0x434690)
#undef FUN_00434780
#define FUN_00434780 ((undefined4 (__cdecl *)(float))0x434780)
#undef FUN_004349d0
#define FUN_004349d0 ((void (__cdecl *)(void))0x4349D0)
#undef FUN_00434fb0
#define FUN_00434fb0 ((void (__cdecl *)(void))0x434FB0)
#undef FUN_004352c0
#define FUN_004352c0 ((void (__cdecl *)(void))0x4352C0)
#undef FUN_00435450
#define FUN_00435450 ((void (__cdecl *)(void))0x435450)
#undef FUN_00435680
#define FUN_00435680 ((void (__cdecl *)(void))0x435680)
#undef FUN_00435820
#define FUN_00435820 ((void (__cdecl *)(void))0x435820)
#undef FUN_00435930
#define FUN_00435930 ((void (__cdecl *)(void))0x435930)
#undef FUN_00435d60
#define FUN_00435d60 ((void (__cdecl *)(void))0x435D60)
#undef FUN_00435ed0
#define FUN_00435ed0 ((void (__cdecl *)(void))0x435ED0)
#undef FUN_004361c0
#define FUN_004361c0 ((void (__cdecl *)(void))0x4361C0)
#undef FUN_00436290
#define FUN_00436290 ((void (__cdecl *)(void))0x436290)
#undef FUN_00436740
#define FUN_00436740 ((void (__cdecl *)(void))0x436740)
#undef FUN_00436940
#define FUN_00436940 ((void (__cdecl *)(void))0x436940)
#undef FUN_00436b30
#define FUN_00436b30 ((void (__cdecl *)(void))0x436B30)
#undef FUN_00436d20
#define FUN_00436d20 ((void (__cdecl *)(void))0x436D20)
#undef FUN_004372b0
#define FUN_004372b0 ((void (__cdecl *)(void))0x4372B0)
#undef FUN_004374c0
#define FUN_004374c0 ((void (__cdecl *)(void))0x4374C0)
#undef FUN_00437830
#define FUN_00437830 ((void (__cdecl *)(void))0x437830)
#undef FUN_00437b10
#define FUN_00437b10 ((void (__cdecl *)(void))0x437B10)
#undef FUN_00437ec0
#define FUN_00437ec0 ((void (__cdecl *)(void))0x437EC0)
#undef FUN_004382f0
#define FUN_004382f0 ((void (__cdecl *)(void))0x4382F0)
#undef FUN_004384a0
#define FUN_004384a0 ((void (__cdecl *)(void))0x4384A0)
#undef FUN_004388d0
#define FUN_004388d0 ((void (__cdecl *)(void))0x4388D0)
#undef FUN_00438a90
#define FUN_00438a90 ((void (__cdecl *)(void))0x438A90)
#undef FUN_00438ea0
#define FUN_00438ea0 ((void (__cdecl *)(void))0x438EA0)
#undef FUN_00439210
#define FUN_00439210 ((void (__cdecl *)(void))0x439210)
#undef FUN_00439380
#define FUN_00439380 ((void (__cdecl *)(void))0x439380)
#undef FUN_00439610
#define FUN_00439610 ((undefined4 (__cdecl *)(float))0x439610)
#undef FUN_00439720
#define FUN_00439720 ((undefined4 (__cdecl *)(float *))0x439720)
#undef FUN_00439810
#define FUN_00439810 ((void (__cdecl *)(void))0x439810)
#undef FUN_004399a0
#define FUN_004399a0 ((void (__cdecl *)(int, int, int, int))0x4399A0)
#undef FUN_00439c70
#define FUN_00439c70 ((void (__cdecl *)(float, int, int))0x439C70)
#undef FUN_00439e30
#define FUN_00439e30 ((void (__cdecl *)(undefined4))0x439E30)
#undef FUN_00439f20
#define FUN_00439f20 ((void (__cdecl *)(void))0x439F20)
#undef FUN_0043a150
#define FUN_0043a150 ((void (__cdecl *)(short *))0x43A150)
#undef FUN_0043aa10
#define FUN_0043aa10 ((void (__cdecl *)(void))0x43AA10)
#undef FUN_0043ab40
#define FUN_0043ab40 ((void (__cdecl *)(void))0x43AB40)
#undef FUN_0043b120
#define FUN_0043b120 ((void (__cdecl *)(void))0x43B120)
#undef FUN_0043b830
#define FUN_0043b830 ((void (__cdecl *)(void))0x43B830)
#undef FUN_0043ed50
#define FUN_0043ed50 ((void (__cdecl *)(void))0x43ED50)
#undef FUN_0043eea0
#define FUN_0043eea0 ((void (__cdecl *)(void))0x43EEA0)
#undef FUN_0043fe60
#define FUN_0043fe60 ((void (__cdecl *)(void))0x43FE60)
#undef FUN_0043fea0
#define FUN_0043fea0 ((undefined2 (__cdecl *)(void))0x43FEA0)
#undef FUN_004416e0
#define FUN_004416e0 ((void (__cdecl *)(void))0x4416E0)
#undef FUN_00441730
#define FUN_00441730 ((void (__cdecl *)(void))0x441730)
#undef FUN_00443540
#define FUN_00443540 ((void (__cdecl *)(void))0x443540)
#undef FUN_00443aa0
#define FUN_00443aa0 ((void (__cdecl *)(float, float, float))0x443AA0)
#undef FUN_00443ae0
#define FUN_00443ae0 ((void (__cdecl *)(void))0x443AE0)
#undef FUN_00443af0
#define FUN_00443af0 ((void (__cdecl *)(float *, undefined2 *, float, float, float, int, float))0x443AF0)
#undef FUN_00444240
#define FUN_00444240 ((undefined4 (__cdecl *)(float *, undefined4, float))0x444240)
#undef FUN_00448900
#define FUN_00448900 ((void (__cdecl *)(float *, short *, int, int, int, float, uint, int))0x448900)
#undef FUN_0044d3f0
#define FUN_0044d3f0 ((void (__cdecl *)(float *, short *, int, float, uint, int))0x44D3F0)
#undef FUN_0044dfc0
#define FUN_0044dfc0 ((void (__cdecl *)(float *, short *, int, float, undefined4))0x44DFC0)
#undef FUN_0044e6a0
#define FUN_0044e6a0 ((void (__cdecl *)(void))0x44E6A0)
#undef FUN_00452240
#define FUN_00452240 ((void (__cdecl *)(float *, short *, uint, float))0x452240)
#undef FUN_00453460
#define FUN_00453460 ((void (__cdecl *)(float *, ushort *, short))0x453460)
#undef FUN_004535d0
#define FUN_004535d0 ((void (__cdecl *)(float *, ushort *, short))0x4535D0)
#undef FUN_004537c0
#define FUN_004537c0 ((void (__cdecl *)(void))0x4537C0)
#undef FUN_004541b0
#define FUN_004541b0 ((void (__cdecl *)(void))0x4541B0)
#undef FUN_004541f0
#define FUN_004541f0 ((void (__cdecl *)(void))0x4541F0)
#undef FUN_00454b10
#define FUN_00454b10 ((void (__cdecl *)(void))0x454B10)
#undef FUN_00454b30
#define FUN_00454b30 ((void (__cdecl *)(void))0x454B30)
#undef FUN_00455b90
#define FUN_00455b90 ((void (__cdecl *)(void))0x455B90)
#undef FUN_004560b0
#define FUN_004560b0 ((void (__cdecl *)(void))0x4560B0)
#undef FUN_00456d60
#define FUN_00456d60 ((void (__cdecl *)(uint, byte, uint))0x456D60)
#undef FUN_00457180
#define FUN_00457180 ((void (__cdecl *)(undefined4))0x457180)
#undef FUN_00457300
#define FUN_00457300 ((void (__cdecl *)(void))0x457300)
#undef FUN_00459020
#define FUN_00459020 ((void (__cdecl *)(void))0x459020)
#undef FUN_00459050
#define FUN_00459050 ((int (__cdecl *)(void))0x459050)
#undef FUN_0045d0e0
#define FUN_0045d0e0 ((undefined4 (__cdecl *)(void))0x45D0E0)
#undef FUN_0045d130
#define FUN_0045d130 ((void (__cdecl *)(undefined4))0x45D130)
#undef FUN_0045e010
#define FUN_0045e010 ((void (__cdecl *)(void))0x45E010)
#undef FUN_0045e270
#define FUN_0045e270 ((void (__cdecl *)(undefined4))0x45E270)
#undef FUN_0045e6a0
#define FUN_0045e6a0 ((void (__cdecl *)(int, uint))0x45E6A0)
#undef FUN_0045e8c0
#define FUN_0045e8c0 ((void (__cdecl *)(uint))0x45E8C0)
#undef FUN_0045e910
#define FUN_0045e910 ((void (__cdecl *)(uint))0x45E910)
#undef FUN_0045f860
#define FUN_0045f860 ((void (__cdecl *)(int, int))0x45F860)
#undef FUN_0045ff90
#define FUN_0045ff90 ((void (__cdecl *)(int))0x45FF90)
#undef FUN_00460210
#define FUN_00460210 ((void (__cdecl *)(void))0x460210)
#undef FUN_00460260
#define FUN_00460260 ((void (__cdecl *)(void))0x460260)
#undef FUN_00460320
#define FUN_00460320 ((void (__cdecl *)(void))0x460320)
#undef FUN_00460650
#define FUN_00460650 ((void (__cdecl *)(void))0x460650)
#undef FUN_00460bf0
#define FUN_00460bf0 ((void (__cdecl *)(void))0x460BF0)
#undef FUN_00460c30
#define FUN_00460c30 ((void (__cdecl *)(void))0x460C30)
#undef FUN_00460c50
#define FUN_00460c50 ((void (__cdecl *)(float *, ushort, byte, int))0x460C50)
#undef FUN_00460fb0
#define FUN_00460fb0 ((void (__cdecl *)(float *, ushort, uint, int))0x460FB0)
#undef FUN_00461c30
#define FUN_00461c30 ((void (__cdecl *)(void))0x461C30)
#undef FUN_00461d70
#define FUN_00461d70 ((void (__cdecl *)(float *))0x461D70)
#undef FUN_00461e80
#define FUN_00461e80 ((void (__cdecl *)(void))0x461E80)
#undef FUN_00462290
#define FUN_00462290 ((void (__cdecl *)(void))0x462290)
#undef FUN_004622c0
#define FUN_004622c0 ((void (__cdecl *)(void))0x4622C0)
#undef FUN_004622f0
#define FUN_004622f0 ((void (__cdecl *)(void))0x4622F0)
#undef FUN_004623b0
#define FUN_004623b0 ((void (__cdecl *)(void))0x4623B0)
#undef FUN_00462dc0
#define FUN_00462dc0 ((void (__cdecl *)(float *))0x462DC0)
#undef FUN_00462f20
#define FUN_00462f20 ((void (__cdecl *)(float *, ushort *, float, float, float, byte, uint, uint))0x462F20)
#undef FUN_004636b0
#define FUN_004636b0 ((void (__cdecl *)(float *, ushort *, float, int, float, int, uint, uint))0x4636B0)
#undef FUN_00463ac0
#define FUN_00463ac0 ((void (__cdecl *)(undefined4 *, undefined2 *, undefined4, float, undefined4, float, undefined4, undefined4, undefined4, undefined4))0x463AC0)
#undef FUN_00463b40
#define FUN_00463b40 ((void (__cdecl *)(void))0x463B40)
#undef FUN_00463ef0
#define FUN_00463ef0 ((void (__cdecl *)(void))0x463EF0)
#undef FUN_00464010
#define FUN_00464010 ((void (__cdecl *)(float *))0x464010)
#undef FUN_00464070
#define FUN_00464070 ((void (__cdecl *)(undefined4 *))0x464070)
#undef FUN_00465140
#define FUN_00465140 ((void (__cdecl *)(uint))0x465140)
#undef FUN_00468dd0
#define FUN_00468dd0 ((void (__cdecl *)(void))0x468DD0)
#undef FUN_0046b030
#define FUN_0046b030 ((void (__cdecl *)(float *, float *, undefined4, undefined4, int))0x46B030)
#undef FUN_0046b200
#define FUN_0046b200 ((void (__cdecl *)(void))0x46B200)
#undef FUN_0046b230
#define FUN_0046b230 ((void (__cdecl *)(int *, int, float, int, undefined2))0x46B230)
#undef FUN_0046b2f0
#define FUN_0046b2f0 ((void (__cdecl *)(void))0x46B2F0)
#undef FUN_0046b690
#define FUN_0046b690 ((void (__cdecl *)(int))0x46B690)
#undef FUN_0046e6a0
#define FUN_0046e6a0 ((void (__cdecl *)(float *, ushort *, float, undefined4, undefined4))0x46E6A0)
#undef FUN_0046e880
#define FUN_0046e880 ((undefined4 (__cdecl *)(float *))0x46E880)
#undef FUN_0046e970
#define FUN_0046e970 ((void (__cdecl *)(float *, ushort *, float, int))0x46E970)
#undef FUN_0046f840
#define FUN_0046f840 ((uint (__cdecl *)(float *, float *, ushort *, float, undefined4, uint))0x46F840)
#undef FUN_00476ee0
#define FUN_00476ee0 ((int (__cdecl *)(float, float, float, float, int))0x476EE0)
#undef FUN_0047d110
#define FUN_0047d110 ((uint (__cdecl *)(void))0x47D110)
#undef FUN_0047d470
#define FUN_0047d470 ((int (__cdecl *)(char *, char *, ...))0x47D470)
#undef FUN_0047db30
#define FUN_0047db30 ((undefined4 (__cdecl *)(undefined4))0x47DB30)
#undef FUN_0047db50
#define FUN_0047db50 ((void (__cdecl *)(undefined4 *))0x47DB50)
#undef GetTickCount
#define GetTickCount (*(DWORD (__stdcall **)(void))0x487080)
#undef GetTickCount_exref
#define GetTickCount_exref (*(code **)0x487080)
#undef SetCursor
#define SetCursor (*(HCURSOR (__stdcall **)(HCURSOR hCursor))0x487148)
#undef SetCursor_exref
#define SetCursor_exref (*(code **)0x487148)
#undef __ftol
#define __ftol ((longlong (__cdecl *)(double x))0x47D0E0)
#undef _fclose
#define _fclose ((undefined4 (__cdecl *)(int))0x47CE30)
#undef _fopen
#define _fopen ((int (__cdecl *)(undefined4, undefined4))0x47D020)
#undef _fwrite
#define _fwrite ((uint (__cdecl *)(char *, uint, uint, int *))0x47D320)
#undef _sprintf
#define _sprintf ((int (__cdecl *)(char *, char *, ...))0x47CC80)
#undef ang_TurnTowards
#define ang_TurnTowards ((int (__cdecl *)(float *, float *, short *, short, int))0x4332D0)
#undef app_PumpMessages
#define app_PumpMessages ((void (__cdecl *)(void))0x4415B0)
#undef bink_PlayFMV
#define bink_PlayFMV ((void (__cdecl *)(undefined1 *))0x464D80)
#undef cd_Close
#define cd_Close ((void (__cdecl *)(void))0x4600C0)
#undef cd_PlayTrackWav
#define cd_PlayTrackWav ((void (__cdecl *)(uint))0x4600E0)
#undef d3d_EndScene
#define d3d_EndScene ((undefined4 (__cdecl *)(void))0x457100)
#undef d3d_LoadBumpMaps
#define d3d_LoadBumpMaps ((void (__cdecl *)(void))0x457890)
#undef d3d_LogTextureMemory
#define d3d_LogTextureMemory ((void (__cdecl *)(undefined4, undefined4, undefined4))0x457330)
#undef dbg_DrawText
#define dbg_DrawText ((void (__cdecl *)(void))0x407A40)
#undef dbg_MemoryReport
#define dbg_MemoryReport ((void (__cdecl *)(int))0x4219A0)
#undef dd_ClearSurface
#define dd_ClearSurface ((void (__cdecl *)(void))0x40B7F0)
#undef dd_Flip
#define dd_Flip ((void (__cdecl *)(void))0x40A350)
#undef fe_LoadMenuBackgrounds
#define fe_LoadMenuBackgrounds ((void (__cdecl *)(void))0x428740)
#undef fe_SelectLevel
#define fe_SelectLevel ((void (__cdecl *)(void))0x42ADE0)
#undef ff_TriggerEffect
#define ff_TriggerEffect ((void (__cdecl *)(int, int, undefined4))0x40AF30)
#undef fx_Spawn
#define fx_Spawn ((void (__cdecl *)(float *, ushort *, int, uint, undefined2))0x465BE0)
#undef fx_SpawnParticle
#define fx_SpawnParticle ((void (__cdecl *)(undefined4 *, ushort *, int))0x4608D0)
#undef game_UpdatePlayers
#define game_UpdatePlayers ((void (__cdecl *)(void))0x41E9F0)
#undef hud_DrawPlayerLabel
#define hud_DrawPlayerLabel ((void (__cdecl *)(void))0x41AF80)
#undef hud_ShowMessage
#define hud_ShowMessage ((void (__cdecl *)(undefined4))0x418290)
#undef in_ReadPlayerControls
#define in_ReadPlayerControls ((void (__cdecl *)(int))0x40A6C0)
#undef in_SelectJoystick
#define in_SelectJoystick ((undefined4 (__cdecl *)(int))0x42EA80)
#undef lvl_LoadFiles
#define lvl_LoadFiles ((void (__cdecl *)(void))0x42EBA0)
#undef lvl_ShowLoadingScreen
#define lvl_ShowLoadingScreen ((void (__cdecl *)(void))0x41A150)
#undef map_QueryCell
#define map_QueryCell ((undefined4 (__cdecl *)(float *, float *))0x40EB20)
#undef math_RoundToInt
#define math_RoundToInt ((int (__stdcall *)(float))0x464090)
#undef mdl_GetVertex
#define mdl_GetVertex ((void (__cdecl *)(undefined4 *, int, int))0x449690)
#undef net_EnumPlayers
#define net_EnumPlayers ((void (__cdecl *)(void))0x454970)
#undef net_SyncPlayers
#define net_SyncPlayers ((void (__cdecl *)(void))0x4542F0)
#undef obj_SetAnimation
#define obj_SetAnimation ((void (__cdecl *)(int, int))0x432B30)
#undef smk_Close
#define smk_Close ((void (__cdecl *)(void))0x464A90)
#undef smk_NextFrame
#define smk_NextFrame ((void (__cdecl *)(void))0x464A10)
#undef smk_Open
#define smk_Open ((void (__cdecl *)(undefined4))0x464BD0)
#undef snd_CloseStream
#define snd_CloseStream ((void (__cdecl *)(void))0x45D290)
#undef snd_LoadSoundBank
#define snd_LoadSoundBank ((void (__cdecl *)(undefined4))0x45E290)
#undef snd_PlayAt
#define snd_PlayAt ((uint (__cdecl *)(int, float *))0x45F380)
#undef snd_ResumeAll3D
#define snd_ResumeAll3D ((void (__cdecl *)(void))0x45D470)
#undef snd_StopAll
#define snd_StopAll ((void (__cdecl *)(void))0x45D2C0)
#undef snd_StopAll3D
#define snd_StopAll3D ((void (__cdecl *)(void))0x45D3F0)
#undef snd_UpdateFade
#define snd_UpdateFade ((void (__cdecl *)(void))0x45FC70)
#undef vid_PlayFMVSequence
#define vid_PlayFMVSequence ((void (__cdecl *)(undefined4, int, undefined4, undefined4, undefined4))0x464260)

#undef DAT_004877f8
#undef _DAT_004877f8
#define DAT_004877f8 GVAR(float, 0x4877F8)
#define _DAT_004877f8 GVAR(float, 0x4877F8)
#undef DAT_00487818
#undef _DAT_00487818
#define DAT_00487818 GVAR(float, 0x487818)
#define _DAT_00487818 GVAR(float, 0x487818)
#undef DAT_00487820
#undef _DAT_00487820
#define DAT_00487820 GVAR(double, 0x487820)
#define _DAT_00487820 GVAR(double, 0x487820)
#undef DAT_00487850
#undef _DAT_00487850
#define DAT_00487850 GVAR(float, 0x487850)
#define _DAT_00487850 GVAR(float, 0x487850)
#undef DAT_00487908
#undef _DAT_00487908
#define DAT_00487908 GVAR(float, 0x487908)
#define _DAT_00487908 GVAR(float, 0x487908)
#undef DAT_00487928
#undef _DAT_00487928
#define DAT_00487928 GVAR(float, 0x487928)
#define _DAT_00487928 GVAR(float, 0x487928)
#undef DAT_00487998
#undef _DAT_00487998
#define DAT_00487998 GVAR(float, 0x487998)
#define _DAT_00487998 GVAR(float, 0x487998)
#undef DAT_00487a20
#undef _DAT_00487a20
#define DAT_00487a20 GVAR(double, 0x487A20)
#define _DAT_00487a20 GVAR(double, 0x487A20)
#undef DAT_00487a28
#undef _DAT_00487a28
#define DAT_00487a28 GVAR(float, 0x487A28)
#define _DAT_00487a28 GVAR(float, 0x487A28)
#undef DAT_0049b7b8
#undef _DAT_0049b7b8
#define DAT_0049b7b8 GVAR(float, 0x49B7B8)
#define _DAT_0049b7b8 GVAR(float, 0x49B7B8)
#undef DAT_0049b7bc
#undef _DAT_0049b7bc
#define DAT_0049b7bc GVAR(float, 0x49B7BC)
#define _DAT_0049b7bc GVAR(float, 0x49B7BC)
#undef DAT_0049b834
#undef _DAT_0049b834
#define DAT_0049b834 GVAR(int, 0x49B834)
#define _DAT_0049b834 GVAR(int, 0x49B834)
#undef DAT_0049c54c
#undef _DAT_0049c54c
#define DAT_0049c54c GVAR(int, 0x49C54C)
#define _DAT_0049c54c GVAR(int, 0x49C54C)
#undef DAT_0049d4e0
#undef _DAT_0049d4e0
#define DAT_0049d4e0 GVAR(int, 0x49D4E0)
#define _DAT_0049d4e0 GVAR(int, 0x49D4E0)
#undef DAT_0049d504
#undef _DAT_0049d504
#define DAT_0049d504 GVAR(int, 0x49D504)
#define _DAT_0049d504 GVAR(int, 0x49D504)
#undef DAT_0049d510
#undef _DAT_0049d510
#define DAT_0049d510 GVAR(int, 0x49D510)
#define _DAT_0049d510 GVAR(int, 0x49D510)
#undef DAT_0049d520
#undef _DAT_0049d520
#define DAT_0049d520 GVAR(int16_t, 0x49D520)
#define _DAT_0049d520 GVAR(int16_t, 0x49D520)
#undef DAT_0049de3c
#undef _DAT_0049de3c
#define DAT_0049de3c GVAR(int, 0x49DE3C)
#define _DAT_0049de3c GVAR(int, 0x49DE3C)
#undef DAT_0049de50
#undef _DAT_0049de50
#define DAT_0049de50 GVAR(int, 0x49DE50)
#define _DAT_0049de50 GVAR(int, 0x49DE50)
#undef DAT_0049e158
#undef _DAT_0049e158
#define DAT_0049e158 GVAR(int, 0x49E158)
#define _DAT_0049e158 GVAR(int, 0x49E158)
#undef DAT_0049f0ec
#undef _DAT_0049f0ec
#define DAT_0049f0ec GVAR(int16_t, 0x49F0EC)
#define _DAT_0049f0ec GVAR(int16_t, 0x49F0EC)
#undef DAT_0049f0f0
#undef _DAT_0049f0f0
#define DAT_0049f0f0 GVAR(int16_t, 0x49F0F0)
#define _DAT_0049f0f0 GVAR(int16_t, 0x49F0F0)
#undef DAT_0049f148
#undef _DAT_0049f148
#define DAT_0049f148 GVAR(int, 0x49F148)
#define _DAT_0049f148 GVAR(int, 0x49F148)
#undef DAT_0049f14c
#undef _DAT_0049f14c
#define DAT_0049f14c GVAR(int, 0x49F14C)
#define _DAT_0049f14c GVAR(int, 0x49F14C)
#undef DAT_0049f150
#undef _DAT_0049f150
#define DAT_0049f150 GVAR(int, 0x49F150)
#define _DAT_0049f150 GVAR(int, 0x49F150)
#undef DAT_004a2d54
#undef _DAT_004a2d54
#define DAT_004a2d54 GVAR(int, 0x4A2D54)
#define _DAT_004a2d54 GVAR(int, 0x4A2D54)
#undef DAT_004a3bc4
#undef _DAT_004a3bc4
#define DAT_004a3bc4 GVAR(uint8_t, 0x4A3BC4)
#define _DAT_004a3bc4 GVAR(uint8_t, 0x4A3BC4)
#undef DAT_004a3bc8
#undef _DAT_004a3bc8
#define DAT_004a3bc8 GVAR(uint8_t, 0x4A3BC8)
#define _DAT_004a3bc8 GVAR(uint8_t, 0x4A3BC8)
#undef DAT_004a3bcc
#undef _DAT_004a3bcc
#define DAT_004a3bcc GVAR(uint8_t, 0x4A3BCC)
#define _DAT_004a3bcc GVAR(uint8_t, 0x4A3BCC)
#undef DAT_004af030
#undef _DAT_004af030
#define DAT_004af030 GVAR(int, 0x4AF030)
#define _DAT_004af030 GVAR(int, 0x4AF030)
#undef DAT_005319d8
#undef _DAT_005319d8
#define DAT_005319d8 GVAR(int, 0x5319D8)
#define _DAT_005319d8 GVAR(int, 0x5319D8)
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
#undef DAT_00531a44
#undef _DAT_00531a44
#define DAT_00531a44 GVAR(int, 0x531A44)
#define _DAT_00531a44 GVAR(int, 0x531A44)
#undef DAT_00531a48
#undef _DAT_00531a48
#define DAT_00531a48 GVAR(int16_t, 0x531A48)
#define _DAT_00531a48 GVAR(int16_t, 0x531A48)
#undef DAT_0053202c
#undef _DAT_0053202c
#define DAT_0053202c GVAR(int, 0x53202C)
#define _DAT_0053202c GVAR(int, 0x53202C)
#undef DAT_00532030
#undef _DAT_00532030
#define DAT_00532030 GVAR(int, 0x532030)
#define _DAT_00532030 GVAR(int, 0x532030)
#undef DAT_00532040
#undef _DAT_00532040
#define DAT_00532040 GVAR(int, 0x532040)
#define _DAT_00532040 GVAR(int, 0x532040)
#undef DAT_00532044
#undef _DAT_00532044
#define DAT_00532044 GVAR(int, 0x532044)
#define _DAT_00532044 GVAR(int, 0x532044)
#undef DAT_00532048
#undef _DAT_00532048
#define DAT_00532048 GVAR(int, 0x532048)
#define _DAT_00532048 GVAR(int, 0x532048)
#undef DAT_0053204c
#undef _DAT_0053204c
#define DAT_0053204c GVAR(int, 0x53204C)
#define _DAT_0053204c GVAR(int, 0x53204C)
#undef DAT_00532050
#undef _DAT_00532050
#define DAT_00532050 GVAR(int, 0x532050)
#define _DAT_00532050 GVAR(int, 0x532050)
#undef DAT_00532054
#undef _DAT_00532054
#define DAT_00532054 GVAR(int, 0x532054)
#define _DAT_00532054 GVAR(int, 0x532054)
#undef DAT_00532060
#undef _DAT_00532060
#define DAT_00532060 GVAR(int, 0x532060)
#define _DAT_00532060 GVAR(int, 0x532060)
#undef DAT_00532064
#undef _DAT_00532064
#define DAT_00532064 GVAR(int, 0x532064)
#define _DAT_00532064 GVAR(int, 0x532064)
#undef DAT_00532070
#undef _DAT_00532070
#define DAT_00532070 GVAR(int, 0x532070)
#define _DAT_00532070 GVAR(int, 0x532070)
#undef DAT_00532074
#undef _DAT_00532074
#define DAT_00532074 GVAR(int, 0x532074)
#define _DAT_00532074 GVAR(int, 0x532074)
#undef DAT_00532078
#undef _DAT_00532078
#define DAT_00532078 GVAR(int, 0x532078)
#define _DAT_00532078 GVAR(int, 0x532078)
#undef DAT_0053207c
#undef _DAT_0053207c
#define DAT_0053207c GVAR(int, 0x53207C)
#define _DAT_0053207c GVAR(int, 0x53207C)
#undef DAT_00532080
#undef _DAT_00532080
#define DAT_00532080 GVAR(int, 0x532080)
#define _DAT_00532080 GVAR(int, 0x532080)
#undef DAT_00532084
#undef _DAT_00532084
#define DAT_00532084 GVAR(int, 0x532084)
#define _DAT_00532084 GVAR(int, 0x532084)
#undef DAT_00532088
#undef _DAT_00532088
#define DAT_00532088 GVAR(int, 0x532088)
#define _DAT_00532088 GVAR(int, 0x532088)
#undef DAT_0053208c
#undef _DAT_0053208c
#define DAT_0053208c GVAR(int, 0x53208C)
#define _DAT_0053208c GVAR(int, 0x53208C)
#undef DAT_00532090
#undef _DAT_00532090
#define DAT_00532090 GVAR(int, 0x532090)
#define _DAT_00532090 GVAR(int, 0x532090)
#undef DAT_005320a0
#undef _DAT_005320a0
#define DAT_005320a0 GVAR(int, 0x5320A0)
#define _DAT_005320a0 GVAR(int, 0x5320A0)
#undef DAT_005320a4
#undef _DAT_005320a4
#define DAT_005320a4 GVAR(int, 0x5320A4)
#define _DAT_005320a4 GVAR(int, 0x5320A4)
#undef DAT_005320a8
#undef _DAT_005320a8
#define DAT_005320a8 GVAR(int, 0x5320A8)
#define _DAT_005320a8 GVAR(int, 0x5320A8)
#undef DAT_005320ac
#undef _DAT_005320ac
#define DAT_005320ac GVAR(int, 0x5320AC)
#define _DAT_005320ac GVAR(int, 0x5320AC)
#undef DAT_005320b0
#undef _DAT_005320b0
#define DAT_005320b0 GVAR(int, 0x5320B0)
#define _DAT_005320b0 GVAR(int, 0x5320B0)
#undef DAT_005320c4
#undef _DAT_005320c4
#define DAT_005320c4 GVAR(int, 0x5320C4)
#define _DAT_005320c4 GVAR(int, 0x5320C4)
#undef DAT_005320c8
#undef _DAT_005320c8
#define DAT_005320c8 GVAR(int, 0x5320C8)
#define _DAT_005320c8 GVAR(int, 0x5320C8)
#undef DAT_005320d8
#undef _DAT_005320d8
#define DAT_005320d8 GVAR(uint8_t, 0x5320D8)
#define _DAT_005320d8 GVAR(uint8_t, 0x5320D8)
#undef DAT_005320e0
#undef _DAT_005320e0
#define DAT_005320e0 GVAR(int, 0x5320E0)
#define _DAT_005320e0 GVAR(int, 0x5320E0)
#undef DAT_005320e8
#undef _DAT_005320e8
#define DAT_005320e8 GVAR(int, 0x5320E8)
#define _DAT_005320e8 GVAR(int, 0x5320E8)
#undef DAT_005320ec
#undef _DAT_005320ec
#define DAT_005320ec GVAR(int, 0x5320EC)
#define _DAT_005320ec GVAR(int, 0x5320EC)
#undef DAT_0053210c
#undef _DAT_0053210c
#define DAT_0053210c GVAR(int, 0x53210C)
#define _DAT_0053210c GVAR(int, 0x53210C)
#undef DAT_00532114
#undef _DAT_00532114
#define DAT_00532114 GVAR(int, 0x532114)
#define _DAT_00532114 GVAR(int, 0x532114)
#undef DAT_0053211c
#undef _DAT_0053211c
#define DAT_0053211c GVAR(int, 0x53211C)
#define _DAT_0053211c GVAR(int, 0x53211C)
#undef DAT_00532128
#undef _DAT_00532128
#define DAT_00532128 GVAR(int, 0x532128)
#define _DAT_00532128 GVAR(int, 0x532128)
#undef DAT_0053212c
#undef _DAT_0053212c
#define DAT_0053212c GVAR(int, 0x53212C)
#define _DAT_0053212c GVAR(int, 0x53212C)
#undef DAT_00532130
#undef _DAT_00532130
#define DAT_00532130 GVAR(int, 0x532130)
#define _DAT_00532130 GVAR(int, 0x532130)
#undef DAT_00532148
#undef _DAT_00532148
#define DAT_00532148 GVAR(int, 0x532148)
#define _DAT_00532148 GVAR(int, 0x532148)
#undef DAT_00532150
#undef _DAT_00532150
#define DAT_00532150 GVAR(int, 0x532150)
#define _DAT_00532150 GVAR(int, 0x532150)
#undef DAT_00532154
#undef _DAT_00532154
#define DAT_00532154 GVAR(int, 0x532154)
#define _DAT_00532154 GVAR(int, 0x532154)
#undef DAT_00532158
#undef _DAT_00532158
#define DAT_00532158 GVAR(int, 0x532158)
#define _DAT_00532158 GVAR(int, 0x532158)
#undef DAT_0053215c
#undef _DAT_0053215c
#define DAT_0053215c GVAR(int, 0x53215C)
#define _DAT_0053215c GVAR(int, 0x53215C)
#undef DAT_00532160
#undef _DAT_00532160
#define DAT_00532160 GVAR(int16_t, 0x532160)
#define _DAT_00532160 GVAR(int16_t, 0x532160)
#undef DAT_00532164
#undef _DAT_00532164
#define DAT_00532164 GVAR(int16_t, 0x532164)
#define _DAT_00532164 GVAR(int16_t, 0x532164)
#undef DAT_00532168
#undef _DAT_00532168
#define DAT_00532168 GVAR(int, 0x532168)
#define _DAT_00532168 GVAR(int, 0x532168)
#undef DAT_00532170
#undef _DAT_00532170
#define DAT_00532170 GVAR(int, 0x532170)
#define _DAT_00532170 GVAR(int, 0x532170)
#undef DAT_00536a60
#undef _DAT_00536a60
#define DAT_00536a60 GVAR(int, 0x536A60)
#define _DAT_00536a60 GVAR(int, 0x536A60)
#undef DAT_00536a78
#undef _DAT_00536a78
#define DAT_00536a78 GVAR(uint8_t, 0x536A78)
#define _DAT_00536a78 GVAR(uint8_t, 0x536A78)
#undef DAT_00536a7c
#undef _DAT_00536a7c
#define DAT_00536a7c GVAR(undefined4 *, 0x536A7C)
#define _DAT_00536a7c GVAR(undefined4 *, 0x536A7C)
#undef DAT_00536a80
#undef _DAT_00536a80
#define DAT_00536a80 GVAR(undefined4 *, 0x536A80)
#define _DAT_00536a80 GVAR(undefined4 *, 0x536A80)
#undef DAT_00536a84
#undef _DAT_00536a84
#define DAT_00536a84 GVAR(int, 0x536A84)
#define _DAT_00536a84 GVAR(int, 0x536A84)
#undef DAT_00536a90
#undef _DAT_00536a90
#define DAT_00536a90 GVAR(int, 0x536A90)
#define _DAT_00536a90 GVAR(int, 0x536A90)
#undef DAT_00536abc
#undef _DAT_00536abc
#define DAT_00536abc GVAR(int, 0x536ABC)
#define _DAT_00536abc GVAR(int, 0x536ABC)
#undef DAT_00536ad4
#undef _DAT_00536ad4
#define DAT_00536ad4 GVAR(int, 0x536AD4)
#define _DAT_00536ad4 GVAR(int, 0x536AD4)
#undef DAT_00546564
#undef _DAT_00546564
#define DAT_00546564 GVAR(int, 0x546564)
#define _DAT_00546564 GVAR(int, 0x546564)
#undef DAT_00546568
#undef _DAT_00546568
#define DAT_00546568 GVAR(int, 0x546568)
#define _DAT_00546568 GVAR(int, 0x546568)
#undef DAT_00546574
#undef _DAT_00546574
#define DAT_00546574 GVAR(uint8_t, 0x546574)
#define _DAT_00546574 GVAR(uint8_t, 0x546574)
#undef DAT_005465ac
#undef _DAT_005465ac
#define DAT_005465ac GVAR(uint8_t, 0x5465AC)
#define _DAT_005465ac GVAR(uint8_t, 0x5465AC)
#undef DAT_01185f1c
#undef _DAT_01185f1c
#define DAT_01185f1c GVAR(int, 0x1185F1C)
#define _DAT_01185f1c GVAR(int, 0x1185F1C)
#undef DAT_01185f4c
#undef _DAT_01185f4c
#define DAT_01185f4c GVAR(int, 0x1185F4C)
#define _DAT_01185f4c GVAR(int, 0x1185F4C)
#undef DAT_01185f6c
#undef _DAT_01185f6c
#define DAT_01185f6c GVAR(int, 0x1185F6C)
#define _DAT_01185f6c GVAR(int, 0x1185F6C)
#undef DAT_011ae64c
#undef _DAT_011ae64c
#define DAT_011ae64c GVAR(int, 0x11AE64C)
#define _DAT_011ae64c GVAR(int, 0x11AE64C)
#undef DAT_011d8e40
#undef _DAT_011d8e40
#define DAT_011d8e40 GVAR(int, 0x11D8E40)
#define _DAT_011d8e40 GVAR(int, 0x11D8E40)
#undef DAT_011d8e44
#undef _DAT_011d8e44
#define DAT_011d8e44 GVAR(int, 0x11D8E44)
#define _DAT_011d8e44 GVAR(int, 0x11D8E44)
#undef DAT_011d8e48
#undef _DAT_011d8e48
#define DAT_011d8e48 GVAR(int, 0x11D8E48)
#define _DAT_011d8e48 GVAR(int, 0x11D8E48)
#undef DAT_011e5810
#undef _DAT_011e5810
#define DAT_011e5810 GVAR(int, 0x11E5810)
#define _DAT_011e5810 GVAR(int, 0x11E5810)
#undef DAT_011e5d80
#undef _DAT_011e5d80
#define DAT_011e5d80 GVAR(int, 0x11E5D80)
#define _DAT_011e5d80 GVAR(int, 0x11E5D80)
#undef DAT_01297862
#undef _DAT_01297862
#define DAT_01297862 GVAR(uint8_t, 0x1297862)
#define _DAT_01297862 GVAR(uint8_t, 0x1297862)
#undef DAT_01297868
#undef _DAT_01297868
#define DAT_01297868 GVAR(int, 0x1297868)
#define _DAT_01297868 GVAR(int, 0x1297868)
#undef DAT_0129786c
#undef _DAT_0129786c
#define DAT_0129786c GVAR(int, 0x129786C)
#define _DAT_0129786c GVAR(int, 0x129786C)
#undef DAT_01297870
#undef _DAT_01297870
#define DAT_01297870 GVAR(int, 0x1297870)
#define _DAT_01297870 GVAR(int, 0x1297870)
#undef DAT_012978b8
#undef _DAT_012978b8
#define DAT_012978b8 GVAR(int, 0x12978B8)
#define _DAT_012978b8 GVAR(int, 0x12978B8)
#undef DAT_012978bc
#undef _DAT_012978bc
#define DAT_012978bc GVAR(int, 0x12978BC)
#define _DAT_012978bc GVAR(int, 0x12978BC)
#undef DAT_012978c8
#undef _DAT_012978c8
#define DAT_012978c8 GVAR(uint8_t, 0x12978C8)
#define _DAT_012978c8 GVAR(uint8_t, 0x12978C8)
#undef DAT_012978fc
#undef _DAT_012978fc
#define DAT_012978fc GVAR(int, 0x12978FC)
#define _DAT_012978fc GVAR(int, 0x12978FC)
#undef DAT_0129793b
#undef _DAT_0129793b
#define DAT_0129793b GVAR(uint8_t, 0x129793B)
#define _DAT_0129793b GVAR(uint8_t, 0x129793B)
#undef DAT_01297d28
#undef _DAT_01297d28
#define DAT_01297d28 GVAR(int, 0x1297D28)
#define _DAT_01297d28 GVAR(int, 0x1297D28)
#undef DAT_01b2f468
#undef _DAT_01b2f468
#define DAT_01b2f468 GVAR(uint8_t, 0x1B2F468)
#define _DAT_01b2f468 GVAR(uint8_t, 0x1B2F468)
#undef DAT_01b2f46c
#undef _DAT_01b2f46c
#define DAT_01b2f46c GVAR(int, 0x1B2F46C)
#define _DAT_01b2f46c GVAR(int, 0x1B2F46C)
#undef DAT_01b31624
#undef _DAT_01b31624
#define DAT_01b31624 GVAR(undefined4 *, 0x1B31624)
#define _DAT_01b31624 GVAR(undefined4 *, 0x1B31624)
#undef DAT_01bc888c
#undef _DAT_01bc888c
#define DAT_01bc888c GVAR(int, 0x1BC888C)
#define _DAT_01bc888c GVAR(int, 0x1BC888C)
#undef DAT_01c088a0
#undef _DAT_01c088a0
#define DAT_01c088a0 GVAR(int, 0x1C088A0)
#define _DAT_01c088a0 GVAR(int, 0x1C088A0)
#undef DAT_01c0a16c
#undef _DAT_01c0a16c
#define DAT_01c0a16c GVAR(int, 0x1C0A16C)
#define _DAT_01c0a16c GVAR(int, 0x1C0A16C)
#undef DAT_01c0a170
#undef _DAT_01c0a170
#define DAT_01c0a170 GVAR(int, 0x1C0A170)
#define _DAT_01c0a170 GVAR(int, 0x1C0A170)
#undef DAT_01c0a5f0
#undef _DAT_01c0a5f0
#define DAT_01c0a5f0 GVAR(uint8_t, 0x1C0A5F0)
#define _DAT_01c0a5f0 GVAR(uint8_t, 0x1C0A5F0)
#undef DAT_01c0a5fc
#undef _DAT_01c0a5fc
#define DAT_01c0a5fc GVAR(int, 0x1C0A5FC)
#define _DAT_01c0a5fc GVAR(int, 0x1C0A5FC)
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
#undef DAT_01c0a62c
#undef _DAT_01c0a62c
#define DAT_01c0a62c GVAR(int, 0x1C0A62C)
#define _DAT_01c0a62c GVAR(int, 0x1C0A62C)
#undef DAT_01c0a630
#undef _DAT_01c0a630
#define DAT_01c0a630 GVAR(int, 0x1C0A630)
#define _DAT_01c0a630 GVAR(int, 0x1C0A630)
#undef DAT_01c0a634
#undef _DAT_01c0a634
#define DAT_01c0a634 GVAR(int, 0x1C0A634)
#define _DAT_01c0a634 GVAR(int, 0x1C0A634)
#undef DAT_01c0a638
#undef _DAT_01c0a638
#define DAT_01c0a638 GVAR(int, 0x1C0A638)
#define _DAT_01c0a638 GVAR(int, 0x1C0A638)
#undef DAT_01c0a63c
#undef _DAT_01c0a63c
#define DAT_01c0a63c GVAR(int, 0x1C0A63C)
#define _DAT_01c0a63c GVAR(int, 0x1C0A63C)
#undef DAT_01c0a640
#undef _DAT_01c0a640
#define DAT_01c0a640 GVAR(int, 0x1C0A640)
#define _DAT_01c0a640 GVAR(int, 0x1C0A640)
#undef DAT_01c0a644
#undef _DAT_01c0a644
#define DAT_01c0a644 GVAR(int, 0x1C0A644)
#define _DAT_01c0a644 GVAR(int, 0x1C0A644)
#undef DAT_01c0a650
#undef _DAT_01c0a650
#define DAT_01c0a650 GVAR(int, 0x1C0A650)
#define _DAT_01c0a650 GVAR(int, 0x1C0A650)
#undef DAT_01c0a654
#undef _DAT_01c0a654
#define DAT_01c0a654 GVAR(int, 0x1C0A654)
#define _DAT_01c0a654 GVAR(int, 0x1C0A654)
#undef DAT_01c0a6c4
#undef _DAT_01c0a6c4
#define DAT_01c0a6c4 GVAR(int, 0x1C0A6C4)
#define _DAT_01c0a6c4 GVAR(int, 0x1C0A6C4)
#undef DAT_01c2bf00
#undef _DAT_01c2bf00
#define DAT_01c2bf00 GVAR(int, 0x1C2BF00)
#define _DAT_01c2bf00 GVAR(int, 0x1C2BF00)
#undef DAT_01c2bf10
#undef _DAT_01c2bf10
#define DAT_01c2bf10 GVAR(ushort *, 0x1C2BF10)
#define _DAT_01c2bf10 GVAR(ushort *, 0x1C2BF10)
#undef DAT_01c2bf14
#undef _DAT_01c2bf14
#define DAT_01c2bf14 GVAR(ushort *, 0x1C2BF14)
#define _DAT_01c2bf14 GVAR(ushort *, 0x1C2BF14)
#undef DAT_01c2bf18
#undef _DAT_01c2bf18
#define DAT_01c2bf18 GVAR(ushort *, 0x1C2BF18)
#define _DAT_01c2bf18 GVAR(ushort *, 0x1C2BF18)
#undef DAT_01c2bf1c
#undef _DAT_01c2bf1c
#define DAT_01c2bf1c GVAR(ushort *, 0x1C2BF1C)
#define _DAT_01c2bf1c GVAR(ushort *, 0x1C2BF1C)
#undef DAT_01c2bf20
#undef _DAT_01c2bf20
#define DAT_01c2bf20 GVAR(int, 0x1C2BF20)
#define _DAT_01c2bf20 GVAR(int, 0x1C2BF20)
#undef DAT_01c2bf24
#undef _DAT_01c2bf24
#define DAT_01c2bf24 GVAR(int, 0x1C2BF24)
#define _DAT_01c2bf24 GVAR(int, 0x1C2BF24)
#undef DAT_01c2bf28
#undef _DAT_01c2bf28
#define DAT_01c2bf28 GVAR(int, 0x1C2BF28)
#define _DAT_01c2bf28 GVAR(int, 0x1C2BF28)
#undef DAT_01c2bfcc
#undef _DAT_01c2bfcc
#define DAT_01c2bfcc GVAR(int, 0x1C2BFCC)
#define _DAT_01c2bfcc GVAR(int, 0x1C2BFCC)
#undef DAT_01c2c27c
#undef _DAT_01c2c27c
#define DAT_01c2c27c GVAR(undefined4 *, 0x1C2C27C)
#define _DAT_01c2c27c GVAR(undefined4 *, 0x1C2C27C)
#undef DAT_01c2c2a0
#undef _DAT_01c2c2a0
#define DAT_01c2c2a0 GVAR(int, 0x1C2C2A0)
#define _DAT_01c2c2a0 GVAR(int, 0x1C2C2A0)
#undef DAT_01c2c2a4
#undef _DAT_01c2c2a4
#define DAT_01c2c2a4 GVAR(int, 0x1C2C2A4)
#define _DAT_01c2c2a4 GVAR(int, 0x1C2C2A4)
#undef DAT_01c2c2b0
#undef _DAT_01c2c2b0
#define DAT_01c2c2b0 GVAR(undefined4 *, 0x1C2C2B0)
#define _DAT_01c2c2b0 GVAR(undefined4 *, 0x1C2C2B0)
#undef DAT_01c2c4c0
#undef _DAT_01c2c4c0
#define DAT_01c2c4c0 GVAR(int, 0x1C2C4C0)
#define _DAT_01c2c4c0 GVAR(int, 0x1C2C4C0)
#undef DAT_01c2c598
#undef _DAT_01c2c598
#define DAT_01c2c598 GVAR(int, 0x1C2C598)
#define _DAT_01c2c598 GVAR(int, 0x1C2C598)
#undef DAT_01c6c64c
#undef _DAT_01c6c64c
#define DAT_01c6c64c GVAR(int, 0x1C6C64C)
#define _DAT_01c6c64c GVAR(int, 0x1C6C64C)
#undef DAT_01c6e9a0
#undef _DAT_01c6e9a0
#define DAT_01c6e9a0 GVAR(int, 0x1C6E9A0)
#define _DAT_01c6e9a0 GVAR(int, 0x1C6E9A0)
#undef DAT_01c6e9a4
#undef _DAT_01c6e9a4
#define DAT_01c6e9a4 GVAR(int, 0x1C6E9A4)
#define _DAT_01c6e9a4 GVAR(int, 0x1C6E9A4)
#undef DAT_01c6ea64
#undef _DAT_01c6ea64
#define DAT_01c6ea64 GVAR(int, 0x1C6EA64)
#define _DAT_01c6ea64 GVAR(int, 0x1C6EA64)
#undef DAT_01c6eab0
#undef _DAT_01c6eab0
#define DAT_01c6eab0 GVAR(int16_t, 0x1C6EAB0)
#define _DAT_01c6eab0 GVAR(int16_t, 0x1C6EAB0)
#undef DAT_01c6eab2
#undef _DAT_01c6eab2
#define DAT_01c6eab2 GVAR(int16_t, 0x1C6EAB2)
#define _DAT_01c6eab2 GVAR(int16_t, 0x1C6EAB2)
#undef DAT_01c6eab4
#undef _DAT_01c6eab4
#define DAT_01c6eab4 GVAR(int16_t, 0x1C6EAB4)
#define _DAT_01c6eab4 GVAR(int16_t, 0x1C6EAB4)
#undef DAT_01c6eb20
#undef _DAT_01c6eb20
#define DAT_01c6eb20 GVAR(int, 0x1C6EB20)
#define _DAT_01c6eb20 GVAR(int, 0x1C6EB20)
#undef DAT_01c6eb24
#undef _DAT_01c6eb24
#define DAT_01c6eb24 GVAR(int, 0x1C6EB24)
#define _DAT_01c6eb24 GVAR(int, 0x1C6EB24)
#undef DAT_01c6eb54
#undef _DAT_01c6eb54
#define DAT_01c6eb54 GVAR(int, 0x1C6EB54)
#define _DAT_01c6eb54 GVAR(int, 0x1C6EB54)
#undef DAT_01c6eb58
#undef _DAT_01c6eb58
#define DAT_01c6eb58 GVAR(int, 0x1C6EB58)
#define _DAT_01c6eb58 GVAR(int, 0x1C6EB58)
#undef DAT_01c6eb68
#undef _DAT_01c6eb68
#define DAT_01c6eb68 GVAR(int, 0x1C6EB68)
#define _DAT_01c6eb68 GVAR(int, 0x1C6EB68)
#undef DAT_01c6eb84
#undef _DAT_01c6eb84
#define DAT_01c6eb84 GVAR(int, 0x1C6EB84)
#define _DAT_01c6eb84 GVAR(int, 0x1C6EB84)
#undef DAT_01c6eb88
#undef _DAT_01c6eb88
#define DAT_01c6eb88 GVAR(int, 0x1C6EB88)
#define _DAT_01c6eb88 GVAR(int, 0x1C6EB88)
#undef DAT_01c6ebc0
#undef _DAT_01c6ebc0
#define DAT_01c6ebc0 GVAR(int, 0x1C6EBC0)
#define _DAT_01c6ebc0 GVAR(int, 0x1C6EBC0)
#undef DAT_01c6ec76
#undef _DAT_01c6ec76
#define DAT_01c6ec76 GVAR(int16_t, 0x1C6EC76)
#define _DAT_01c6ec76 GVAR(int16_t, 0x1C6EC76)
#undef DAT_01c6ec7c
#undef _DAT_01c6ec7c
#define DAT_01c6ec7c GVAR(uint8_t, 0x1C6EC7C)
#define _DAT_01c6ec7c GVAR(uint8_t, 0x1C6EC7C)
#undef DAT_01c6ec88
#undef _DAT_01c6ec88
#define DAT_01c6ec88 GVAR(uint8_t, 0x1C6EC88)
#define _DAT_01c6ec88 GVAR(uint8_t, 0x1C6EC88)
#undef DAT_01c6ecbe
#undef _DAT_01c6ecbe
#define DAT_01c6ecbe GVAR(int16_t, 0x1C6ECBE)
#define _DAT_01c6ecbe GVAR(int16_t, 0x1C6ECBE)
#undef DAT_01c6ecc0
#undef _DAT_01c6ecc0
#define DAT_01c6ecc0 GVAR(int16_t, 0x1C6ECC0)
#define _DAT_01c6ecc0 GVAR(int16_t, 0x1C6ECC0)
#undef DAT_01c6ecc2
#undef _DAT_01c6ecc2
#define DAT_01c6ecc2 GVAR(int16_t, 0x1C6ECC2)
#define _DAT_01c6ecc2 GVAR(int16_t, 0x1C6ECC2)
#undef DAT_01c6ed2e
#undef _DAT_01c6ed2e
#define DAT_01c6ed2e GVAR(int, 0x1C6ED2E)
#define _DAT_01c6ed2e GVAR(int, 0x1C6ED2E)
#undef DAT_01c6ed32
#undef _DAT_01c6ed32
#define DAT_01c6ed32 GVAR(int, 0x1C6ED32)
#define _DAT_01c6ed32 GVAR(int, 0x1C6ED32)
#undef DAT_01c6ed62
#undef _DAT_01c6ed62
#define DAT_01c6ed62 GVAR(int, 0x1C6ED62)
#define _DAT_01c6ed62 GVAR(int, 0x1C6ED62)
#undef DAT_01c6ed66
#undef _DAT_01c6ed66
#define DAT_01c6ed66 GVAR(int, 0x1C6ED66)
#define _DAT_01c6ed66 GVAR(int, 0x1C6ED66)
#undef DAT_01c6ed76
#undef _DAT_01c6ed76
#define DAT_01c6ed76 GVAR(int, 0x1C6ED76)
#define _DAT_01c6ed76 GVAR(int, 0x1C6ED76)
#undef DAT_01c6ed92
#undef _DAT_01c6ed92
#define DAT_01c6ed92 GVAR(int, 0x1C6ED92)
#define _DAT_01c6ed92 GVAR(int, 0x1C6ED92)
#undef DAT_01c6ed96
#undef _DAT_01c6ed96
#define DAT_01c6ed96 GVAR(int, 0x1C6ED96)
#define _DAT_01c6ed96 GVAR(int, 0x1C6ED96)
#undef DAT_01c6edce
#undef _DAT_01c6edce
#define DAT_01c6edce GVAR(int, 0x1C6EDCE)
#define _DAT_01c6edce GVAR(int, 0x1C6EDCE)
#undef DAT_01c6ee84
#undef _DAT_01c6ee84
#define DAT_01c6ee84 GVAR(int16_t, 0x1C6EE84)
#define _DAT_01c6ee84 GVAR(int16_t, 0x1C6EE84)
#undef DAT_01c6ee96
#undef _DAT_01c6ee96
#define DAT_01c6ee96 GVAR(uint8_t, 0x1C6EE96)
#define _DAT_01c6ee96 GVAR(uint8_t, 0x1C6EE96)
#undef DAT_01c6ef3c
#undef _DAT_01c6ef3c
#define DAT_01c6ef3c GVAR(int, 0x1C6EF3C)
#define _DAT_01c6ef3c GVAR(int, 0x1C6EF3C)
#undef DAT_01c6ef40
#undef _DAT_01c6ef40
#define DAT_01c6ef40 GVAR(int, 0x1C6EF40)
#define _DAT_01c6ef40 GVAR(int, 0x1C6EF40)
#undef DAT_01c6ef70
#undef _DAT_01c6ef70
#define DAT_01c6ef70 GVAR(int, 0x1C6EF70)
#define _DAT_01c6ef70 GVAR(int, 0x1C6EF70)
#undef DAT_01c6ef74
#undef _DAT_01c6ef74
#define DAT_01c6ef74 GVAR(int, 0x1C6EF74)
#define _DAT_01c6ef74 GVAR(int, 0x1C6EF74)
#undef DAT_01c6ef84
#undef _DAT_01c6ef84
#define DAT_01c6ef84 GVAR(int, 0x1C6EF84)
#define _DAT_01c6ef84 GVAR(int, 0x1C6EF84)
#undef DAT_01c6efdc
#undef _DAT_01c6efdc
#define DAT_01c6efdc GVAR(int, 0x1C6EFDC)
#define _DAT_01c6efdc GVAR(int, 0x1C6EFDC)
#undef DAT_01c6f092
#undef _DAT_01c6f092
#define DAT_01c6f092 GVAR(int16_t, 0x1C6F092)
#define _DAT_01c6f092 GVAR(int16_t, 0x1C6F092)
#undef DAT_01c6f0a4
#undef _DAT_01c6f0a4
#define DAT_01c6f0a4 GVAR(uint8_t, 0x1C6F0A4)
#define _DAT_01c6f0a4 GVAR(uint8_t, 0x1C6F0A4)
#undef DAT_01c6f14a
#undef _DAT_01c6f14a
#define DAT_01c6f14a GVAR(int, 0x1C6F14A)
#define _DAT_01c6f14a GVAR(int, 0x1C6F14A)
#undef DAT_01c6f14e
#undef _DAT_01c6f14e
#define DAT_01c6f14e GVAR(int, 0x1C6F14E)
#define _DAT_01c6f14e GVAR(int, 0x1C6F14E)
#undef DAT_01c6f17e
#undef _DAT_01c6f17e
#define DAT_01c6f17e GVAR(int, 0x1C6F17E)
#define _DAT_01c6f17e GVAR(int, 0x1C6F17E)
#undef DAT_01c6f182
#undef _DAT_01c6f182
#define DAT_01c6f182 GVAR(int, 0x1C6F182)
#define _DAT_01c6f182 GVAR(int, 0x1C6F182)
#undef DAT_01c6f192
#undef _DAT_01c6f192
#define DAT_01c6f192 GVAR(int, 0x1C6F192)
#define _DAT_01c6f192 GVAR(int, 0x1C6F192)
#undef DAT_01c6f1ea
#undef _DAT_01c6f1ea
#define DAT_01c6f1ea GVAR(int, 0x1C6F1EA)
#define _DAT_01c6f1ea GVAR(int, 0x1C6F1EA)
#undef DAT_01c6f2a0
#undef _DAT_01c6f2a0
#define DAT_01c6f2a0 GVAR(int16_t, 0x1C6F2A0)
#define _DAT_01c6f2a0 GVAR(int16_t, 0x1C6F2A0)
#undef DAT_01c6f2b2
#undef _DAT_01c6f2b2
#define DAT_01c6f2b2 GVAR(uint8_t, 0x1C6F2B2)
#define _DAT_01c6f2b2 GVAR(uint8_t, 0x1C6F2B2)
#undef DAT_01c6f358
#undef _DAT_01c6f358
#define DAT_01c6f358 GVAR(int, 0x1C6F358)
#define _DAT_01c6f358 GVAR(int, 0x1C6F358)
#undef DAT_01c6f35c
#undef _DAT_01c6f35c
#define DAT_01c6f35c GVAR(int, 0x1C6F35C)
#define _DAT_01c6f35c GVAR(int, 0x1C6F35C)
#undef DAT_01c6f38c
#undef _DAT_01c6f38c
#define DAT_01c6f38c GVAR(int, 0x1C6F38C)
#define _DAT_01c6f38c GVAR(int, 0x1C6F38C)
#undef DAT_01c6f390
#undef _DAT_01c6f390
#define DAT_01c6f390 GVAR(int, 0x1C6F390)
#define _DAT_01c6f390 GVAR(int, 0x1C6F390)
#undef DAT_01c6f3a0
#undef _DAT_01c6f3a0
#define DAT_01c6f3a0 GVAR(int, 0x1C6F3A0)
#define _DAT_01c6f3a0 GVAR(int, 0x1C6F3A0)
#undef DAT_01c6f3f8
#undef _DAT_01c6f3f8
#define DAT_01c6f3f8 GVAR(int, 0x1C6F3F8)
#define _DAT_01c6f3f8 GVAR(int, 0x1C6F3F8)
#undef DAT_01c6f4ae
#undef _DAT_01c6f4ae
#define DAT_01c6f4ae GVAR(int16_t, 0x1C6F4AE)
#define _DAT_01c6f4ae GVAR(int16_t, 0x1C6F4AE)
#undef DAT_01c6f4c0
#undef _DAT_01c6f4c0
#define DAT_01c6f4c0 GVAR(uint8_t, 0x1C6F4C0)
#define _DAT_01c6f4c0 GVAR(uint8_t, 0x1C6F4C0)
#undef DAT_01c6f566
#undef _DAT_01c6f566
#define DAT_01c6f566 GVAR(int, 0x1C6F566)
#define _DAT_01c6f566 GVAR(int, 0x1C6F566)
#undef DAT_01c6f56a
#undef _DAT_01c6f56a
#define DAT_01c6f56a GVAR(int, 0x1C6F56A)
#define _DAT_01c6f56a GVAR(int, 0x1C6F56A)
#undef DAT_01c6f59a
#undef _DAT_01c6f59a
#define DAT_01c6f59a GVAR(int, 0x1C6F59A)
#define _DAT_01c6f59a GVAR(int, 0x1C6F59A)
#undef DAT_01c6f59e
#undef _DAT_01c6f59e
#define DAT_01c6f59e GVAR(int, 0x1C6F59E)
#define _DAT_01c6f59e GVAR(int, 0x1C6F59E)
#undef DAT_01c6f5ae
#undef _DAT_01c6f5ae
#define DAT_01c6f5ae GVAR(int, 0x1C6F5AE)
#define _DAT_01c6f5ae GVAR(int, 0x1C6F5AE)
#undef DAT_01c6f606
#undef _DAT_01c6f606
#define DAT_01c6f606 GVAR(int, 0x1C6F606)
#define _DAT_01c6f606 GVAR(int, 0x1C6F606)
#undef DAT_01c6f6bc
#undef _DAT_01c6f6bc
#define DAT_01c6f6bc GVAR(int16_t, 0x1C6F6BC)
#define _DAT_01c6f6bc GVAR(int16_t, 0x1C6F6BC)
#undef DAT_01c6f6ce
#undef _DAT_01c6f6ce
#define DAT_01c6f6ce GVAR(uint8_t, 0x1C6F6CE)
#define _DAT_01c6f6ce GVAR(uint8_t, 0x1C6F6CE)
#undef DAT_01c6f774
#undef _DAT_01c6f774
#define DAT_01c6f774 GVAR(int, 0x1C6F774)
#define _DAT_01c6f774 GVAR(int, 0x1C6F774)
#undef DAT_01c6f778
#undef _DAT_01c6f778
#define DAT_01c6f778 GVAR(int, 0x1C6F778)
#define _DAT_01c6f778 GVAR(int, 0x1C6F778)
#undef DAT_01c6f7a8
#undef _DAT_01c6f7a8
#define DAT_01c6f7a8 GVAR(int, 0x1C6F7A8)
#define _DAT_01c6f7a8 GVAR(int, 0x1C6F7A8)
#undef DAT_01c6f7ac
#undef _DAT_01c6f7ac
#define DAT_01c6f7ac GVAR(int, 0x1C6F7AC)
#define _DAT_01c6f7ac GVAR(int, 0x1C6F7AC)
#undef DAT_01c6f7bc
#undef _DAT_01c6f7bc
#define DAT_01c6f7bc GVAR(int, 0x1C6F7BC)
#define _DAT_01c6f7bc GVAR(int, 0x1C6F7BC)
#undef DAT_01c6f814
#undef _DAT_01c6f814
#define DAT_01c6f814 GVAR(int, 0x1C6F814)
#define _DAT_01c6f814 GVAR(int, 0x1C6F814)
#undef DAT_01c6f8ca
#undef _DAT_01c6f8ca
#define DAT_01c6f8ca GVAR(int16_t, 0x1C6F8CA)
#define _DAT_01c6f8ca GVAR(int16_t, 0x1C6F8CA)
#undef DAT_01c6f8dc
#undef _DAT_01c6f8dc
#define DAT_01c6f8dc GVAR(uint8_t, 0x1C6F8DC)
#define _DAT_01c6f8dc GVAR(uint8_t, 0x1C6F8DC)
#undef DAT_01c6f982
#undef _DAT_01c6f982
#define DAT_01c6f982 GVAR(int, 0x1C6F982)
#define _DAT_01c6f982 GVAR(int, 0x1C6F982)
#undef DAT_01c6f986
#undef _DAT_01c6f986
#define DAT_01c6f986 GVAR(int, 0x1C6F986)
#define _DAT_01c6f986 GVAR(int, 0x1C6F986)
#undef DAT_01c6f9b6
#undef _DAT_01c6f9b6
#define DAT_01c6f9b6 GVAR(int, 0x1C6F9B6)
#define _DAT_01c6f9b6 GVAR(int, 0x1C6F9B6)
#undef DAT_01c6f9ba
#undef _DAT_01c6f9ba
#define DAT_01c6f9ba GVAR(int, 0x1C6F9BA)
#define _DAT_01c6f9ba GVAR(int, 0x1C6F9BA)
#undef DAT_01c6f9ca
#undef _DAT_01c6f9ca
#define DAT_01c6f9ca GVAR(int, 0x1C6F9CA)
#define _DAT_01c6f9ca GVAR(int, 0x1C6F9CA)
#undef DAT_01c6fa22
#undef _DAT_01c6fa22
#define DAT_01c6fa22 GVAR(int, 0x1C6FA22)
#define _DAT_01c6fa22 GVAR(int, 0x1C6FA22)
#undef DAT_01c6fad8
#undef _DAT_01c6fad8
#define DAT_01c6fad8 GVAR(int16_t, 0x1C6FAD8)
#define _DAT_01c6fad8 GVAR(int16_t, 0x1C6FAD8)
#undef DAT_01c6faea
#undef _DAT_01c6faea
#define DAT_01c6faea GVAR(uint8_t, 0x1C6FAEA)
#define _DAT_01c6faea GVAR(uint8_t, 0x1C6FAEA)
#undef DAT_01c70b60
#undef _DAT_01c70b60
#define DAT_01c70b60 GVAR(float, 0x1C70B60)
#define _DAT_01c70b60 GVAR(float, 0x1C70B60)
#undef DAT_01c73420
#undef _DAT_01c73420
#define DAT_01c73420 GVAR(int, 0x1C73420)
#define _DAT_01c73420 GVAR(int, 0x1C73420)
#undef DAT_01c73424
#undef _DAT_01c73424
#define DAT_01c73424 GVAR(int, 0x1C73424)
#define _DAT_01c73424 GVAR(int, 0x1C73424)
#undef DAT_01c73640
#undef _DAT_01c73640
#define DAT_01c73640 GVAR(undefined4 *, 0x1C73640)
#define _DAT_01c73640 GVAR(undefined4 *, 0x1C73640)
#undef DAT_01c73644
#undef _DAT_01c73644
#define DAT_01c73644 GVAR(int, 0x1C73644)
#define _DAT_01c73644 GVAR(int, 0x1C73644)
#undef DAT_01d09660
#undef _DAT_01d09660
#define DAT_01d09660 GVAR(int, 0x1D09660)
#define _DAT_01d09660 GVAR(int, 0x1D09660)
#undef DAT_01d09664
#undef _DAT_01d09664
#define DAT_01d09664 GVAR(int, 0x1D09664)
#define _DAT_01d09664 GVAR(int, 0x1D09664)
#undef DAT_01d09668
#undef _DAT_01d09668
#define DAT_01d09668 GVAR(int, 0x1D09668)
#define _DAT_01d09668 GVAR(int, 0x1D09668)
#undef DAT_01d0970c
#undef _DAT_01d0970c
#define DAT_01d0970c GVAR(int, 0x1D0970C)
#define _DAT_01d0970c GVAR(int, 0x1D0970C)
#undef DAT_01d09710
#undef _DAT_01d09710
#define DAT_01d09710 GVAR(int, 0x1D09710)
#define _DAT_01d09710 GVAR(int, 0x1D09710)
#undef DAT_01d0effc
#undef _DAT_01d0effc
#define DAT_01d0effc GVAR(int, 0x1D0EFFC)
#define _DAT_01d0effc GVAR(int, 0x1D0EFFC)
#undef DAT_01d12000
#undef _DAT_01d12000
#define DAT_01d12000 GVAR(int, 0x1D12000)
#define _DAT_01d12000 GVAR(int, 0x1D12000)
#undef DAT_01d127a8
#undef _DAT_01d127a8
#define DAT_01d127a8 GVAR(int, 0x1D127A8)
#define _DAT_01d127a8 GVAR(int, 0x1D127A8)
#undef DAT_01d127ac
#undef _DAT_01d127ac
#define DAT_01d127ac GVAR(int, 0x1D127AC)
#define _DAT_01d127ac GVAR(int, 0x1D127AC)
#undef DAT_01d127b0
#undef _DAT_01d127b0
#define DAT_01d127b0 GVAR(int, 0x1D127B0)
#define _DAT_01d127b0 GVAR(int, 0x1D127B0)
#undef DAT_01d127b4
#undef _DAT_01d127b4
#define DAT_01d127b4 GVAR(int, 0x1D127B4)
#define _DAT_01d127b4 GVAR(int, 0x1D127B4)
#undef DAT_01d127b8
#undef _DAT_01d127b8
#define DAT_01d127b8 GVAR(int, 0x1D127B8)
#define _DAT_01d127b8 GVAR(int, 0x1D127B8)
#undef DAT_01d127bc
#undef _DAT_01d127bc
#define DAT_01d127bc GVAR(int, 0x1D127BC)
#define _DAT_01d127bc GVAR(int, 0x1D127BC)
#undef DAT_01d143fc
#undef _DAT_01d143fc
#define DAT_01d143fc GVAR(int, 0x1D143FC)
#define _DAT_01d143fc GVAR(int, 0x1D143FC)
#undef DAT_01d14420
#undef _DAT_01d14420
#define DAT_01d14420 GVAR(uint8_t, 0x1D14420)
#define _DAT_01d14420 GVAR(uint8_t, 0x1D14420)
#undef DAT_01d14421
#undef _DAT_01d14421
#define DAT_01d14421 GVAR(uint8_t, 0x1D14421)
#define _DAT_01d14421 GVAR(uint8_t, 0x1D14421)
#undef DAT_01d14422
#undef _DAT_01d14422
#define DAT_01d14422 GVAR(uint8_t, 0x1D14422)
#define _DAT_01d14422 GVAR(uint8_t, 0x1D14422)
#undef DAT_01d14423
#undef _DAT_01d14423
#define DAT_01d14423 GVAR(uint8_t, 0x1D14423)
#define _DAT_01d14423 GVAR(uint8_t, 0x1D14423)
#undef DAT_01d14884
#undef _DAT_01d14884
#define DAT_01d14884 GVAR(int, 0x1D14884)
#define _DAT_01d14884 GVAR(int, 0x1D14884)
#undef DAT_01d161e4
#undef _DAT_01d161e4
#define DAT_01d161e4 GVAR(int, 0x1D161E4)
#define _DAT_01d161e4 GVAR(int, 0x1D161E4)
#undef DAT_01d161e8
#undef _DAT_01d161e8
#define DAT_01d161e8 GVAR(int, 0x1D161E8)
#define _DAT_01d161e8 GVAR(int, 0x1D161E8)
#undef DAT_01d161ec
#undef _DAT_01d161ec
#define DAT_01d161ec GVAR(int, 0x1D161EC)
#define _DAT_01d161ec GVAR(int, 0x1D161EC)
#undef DAT_01d16240
#undef _DAT_01d16240
#define DAT_01d16240 GVAR(int, 0x1D16240)
#define _DAT_01d16240 GVAR(int, 0x1D16240)
#undef DAT_01d1625c
#undef _DAT_01d1625c
#define DAT_01d1625c GVAR(int, 0x1D1625C)
#define _DAT_01d1625c GVAR(int, 0x1D1625C)
#undef DAT_01d16320
#undef _DAT_01d16320
#define DAT_01d16320 GVAR(int, 0x1D16320)
#define _DAT_01d16320 GVAR(int, 0x1D16320)
#undef DAT_01d44920
#undef _DAT_01d44920
#define DAT_01d44920 GVAR(int, 0x1D44920)
#define _DAT_01d44920 GVAR(int, 0x1D44920)
#undef DAT_01d44924
#undef _DAT_01d44924
#define DAT_01d44924 GVAR(undefined4 *, 0x1D44924)
#define _DAT_01d44924 GVAR(undefined4 *, 0x1D44924)
#undef DAT_01d4492c
#undef _DAT_01d4492c
#define DAT_01d4492c GVAR(int, 0x1D4492C)
#define _DAT_01d4492c GVAR(int, 0x1D4492C)
#undef DAT_01d44960
#undef _DAT_01d44960
#define DAT_01d44960 GVAR(int, 0x1D44960)
#define _DAT_01d44960 GVAR(int, 0x1D44960)
#undef DAT_01d44964
#undef _DAT_01d44964
#define DAT_01d44964 GVAR(int, 0x1D44964)
#define _DAT_01d44964 GVAR(int, 0x1D44964)
#undef DAT_01dac98c
#undef _DAT_01dac98c
#define DAT_01dac98c GVAR(int, 0x1DAC98C)
#define _DAT_01dac98c GVAR(int, 0x1DAC98C)
#undef DAT_01dbcbb0
#undef _DAT_01dbcbb0
#define DAT_01dbcbb0 GVAR(int, 0x1DBCBB0)
#define _DAT_01dbcbb0 GVAR(int, 0x1DBCBB0)
#undef DAT_01dbcc4c
#undef _DAT_01dbcc4c
#define DAT_01dbcc4c GVAR(int, 0x1DBCC4C)
#define _DAT_01dbcc4c GVAR(int, 0x1DBCC4C)
#undef DAT_01dbce0c
#undef _DAT_01dbce0c
#define DAT_01dbce0c GVAR(undefined4 *, 0x1DBCE0C)
#define _DAT_01dbce0c GVAR(undefined4 *, 0x1DBCE0C)
#undef DAT_01e1a37c
#undef _DAT_01e1a37c
#define DAT_01e1a37c GVAR(int, 0x1E1A37C)
#define _DAT_01e1a37c GVAR(int, 0x1E1A37C)
#undef DAT_01e1a380
#undef _DAT_01e1a380
#define DAT_01e1a380 GVAR(int, 0x1E1A380)
#define _DAT_01e1a380 GVAR(int, 0x1E1A380)
#undef DAT_01ee2ab0
#undef _DAT_01ee2ab0
#define DAT_01ee2ab0 GVAR(int *, 0x1EE2AB0)
#define _DAT_01ee2ab0 GVAR(int *, 0x1EE2AB0)
#undef DAT_01ee2ec0
#undef _DAT_01ee2ec0
#define DAT_01ee2ec0 GVAR(int, 0x1EE2EC0)
#define _DAT_01ee2ec0 GVAR(int, 0x1EE2EC0)
#undef DAT_01f070b8
#undef _DAT_01f070b8
#define DAT_01f070b8 GVAR(undefined4 *, 0x1F070B8)
#define _DAT_01f070b8 GVAR(undefined4 *, 0x1F070B8)
#undef DAT_01f2754c
#undef _DAT_01f2754c
#define DAT_01f2754c GVAR(int, 0x1F2754C)
#define _DAT_01f2754c GVAR(int, 0x1F2754C)
#undef DAT_01f27564
#undef _DAT_01f27564
#define DAT_01f27564 GVAR(int, 0x1F27564)
#define _DAT_01f27564 GVAR(int, 0x1F27564)
#undef DAT_01f27568
#undef _DAT_01f27568
#define DAT_01f27568 GVAR(int, 0x1F27568)
#define _DAT_01f27568 GVAR(int, 0x1F27568)
#undef DAT_01f27592
#undef _DAT_01f27592
#define DAT_01f27592 GVAR(int16_t, 0x1F27592)
#define _DAT_01f27592 GVAR(int16_t, 0x1F27592)
#undef DAT_01f275a0
#undef _DAT_01f275a0
#define DAT_01f275a0 GVAR(int, 0x1F275A0)
#define _DAT_01f275a0 GVAR(int, 0x1F275A0)
#undef DAT_01f27600
#undef _DAT_01f27600
#define DAT_01f27600 GVAR(int, 0x1F27600)
#define _DAT_01f27600 GVAR(int, 0x1F27600)
/* 0x421E80 game_RunLevel */
/* [likely] loads and sets up a level, then runs the per-tick loop: frame limiter (GetTickCount),
   input, demo record/playback, updates */

void __cdecl game_RunLevel_dc(void)

{
  uint8_t frame_20[20 + 12]; /* local_20, local_1c, local_18, local_14, local_10: contiguous, as on the original stack */
  uint8_t frame_84[84 + 12]; /* local_84, local_34: contiguous, as on the original stack */
  ushort uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  undefined2 uVar7;
  undefined2 *puVar8;
  uint uVar9;
  char *pcVar10;
  DWORD DVar11;
  int iVar12;
  short *psVar13;
  uint uVar14;
  byte *pbVar15;
  short sVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  code *pcVar20;
  undefined4 *puVar21;
  int iVar22;
  float *pfVar23;
  int *piVar24;
  undefined4 *puVar25;
  ushort *puVar26;
  undefined4 *puVar27;
  undefined4 *puVar28;
  bool bVar29;
  longlong lVar30;
  byte bVar31;
  undefined4 *local_c;
  undefined4 *local_8;
  float rate_;
  
  DAT_01ee2ec0 = 0;
  DAT_012978b8 = 0;
  DAT_01c2c2a0 = 0x14;
  DAT_01c73424 = 0;
  DAT_005320a8 = 1;
  DAT_0053211c = 0;
  DAT_005320ac = 0;
  DAT_005320e8 = 1;
  DAT_00532090 = 0;
  DAT_00532088 = 0;
  DAT_01d127a8 = 0;
  DAT_01d127ac = 0;
  DAT_01d127b4 = 0;
  DAT_01d127b8 = 0;
  DAT_01d127bc = 0;
  snd_CloseStream();
  cd_PlayTrackWav(0x19);
  if (DAT_0049d520 == -1) {
    DAT_0049d520 = FUN_0043fea0();
  }
  if (DAT_005320a0 != 0) {
    MOV4(DAT_005320c8, DAT_005320a4);
  }
  _DAT_00532160 = 0;
  lVar30 = FTOL((double)DAT_0049b7b8 - (double)_DAT_004877f8);
  _DAT_0049f0ec = (undefined2)lVar30;
  _DAT_00532164 = 0;
  lVar30 = FTOL((double)DAT_0049b7bc - (double)_DAT_004877f8);
  _DAT_0049f0f0 = (undefined2)lVar30;
  FUN_00456d60(0,0,0);
  SetCursor(DAT_012978fc);
  FUN_004537c0();
  DAT_00532168 = 0;
  DAT_0049f150 = 0x3f07ae14;
  DAT_00532150 = 0;
  FUN_00461e80();
  DAT_00532128 = 0;
  DAT_0053212c = 0;
  DAT_00532130 = 0;
  DAT_00532170 = 0;
  puVar8 = &DAT_01c2c4f4;
  do {
    *puVar8 = 0;
    puVar8 = puVar8 + 0xb;
  } while ((int)puVar8 < 0x1c2c5a4);
  FUN_00461c30();
  if (DAT_005465ac == '\0') {
    DAT_00546568 = 0;
    DAT_0053210c = 0;
    DAT_01c2c2a4 = 0;
    DAT_01c2bf00 = 0;
    DAT_01c73644 = 0;
    DAT_01d161e8 = 4;
    FUN_0046b200();
    FUN_0046b2f0();
    FUN_00421310();
  }
  FUN_004623b0();
  iVar22 = 0;
  do {
    uVar9 = FUN_0047d110();
    (&DAT_01d16340)[iVar22] = (byte)uVar9 & 0x7c;
    uVar9 = FUN_0047d110();
    (&DAT_01dac9a0)[iVar22] = (byte)uVar9 & 0x7c;
    iVar22 = iVar22 + 1;
  } while (iVar22 < 0x10000);
  DAT_00532154 = 0;
  DAT_00532158 = 0;
  lvl_ShowLoadingScreen();
  DAT_00532114 = 1;
  res_LoadFile((byte *)((char *)0x4A12C4),1,0x11a9fe0);
  _sprintf(&DAT_01d14420,((char *)0x4A1298),DAT_005320c8,(int)DAT_0049d520);
  mdl_LoadModels();
  lvl_LoadFiles();
  _sprintf(&DAT_01d14420,((char *)0x4A127C),DAT_01c0a170,DAT_01c0a16c);
  math_InitTables();
  FUN_0040e930();
  dbg_DrawText();
  if (DAT_005465ac == '\0') {
    FUN_00405540((float *)&DAT_01c0a5e0,U2F(0xFFFFFFFFu));
    DAT_01c6eab0 = 0;
    DAT_01c6eab4 = 0;
    DAT_01c6eab2 = (undefined2)GVAR(uint16_t, 0x1F27682);
    DAT_01c6ecbe = 0;
    DAT_01c6ecc2 = 0;
    MOV4(DAT_01c6ecc0, DAT_01c6eab2);
  }
  dbg_DrawText();
  if (DAT_005465ac != '\0') {
    DAT_01c6eb68 = 0;
    DAT_01c6ed76 = 0;
    DAT_01c6ebc0 = 0;
    DAT_01c6edce = 0;
  }
  dbg_DrawText();
  DAT_01c6eb58 = 0;
  DAT_01c6eb20 = 0;
  DAT_01c6eb24 = 1;
  DAT_01c6eb54 = 0;
  DAT_01c6ec76 = 100;
  dbg_DrawText();
  DAT_01c6ed66 = 0;
  _DAT_01c6ed2e = 0;
  _DAT_01c6ed32 = 1;
  _DAT_01c6ed62 = 1;
  DAT_01c6ee84 = 100;
  dbg_DrawText();
  _DAT_01c6ef84 = 0;
  _DAT_01c6ef74 = 0;
  _DAT_01c6efdc = 0;
  _DAT_01c6ef3c = 0;
  _DAT_01c6ef40 = 1;
  _DAT_01c6ef70 = 0;
  _DAT_01c6f092 = 100;
  dbg_DrawText();
  _DAT_01c6f192 = 0;
  _DAT_01c6f182 = 0;
  _DAT_01c6f1ea = 0;
  _DAT_01c6f14a = 0;
  _DAT_01c6f14e = 1;
  _DAT_01c6f17e = 0;
  _DAT_01c6f2a0 = 100;
  dbg_DrawText();
  _DAT_01c6f3a0 = 0;
  _DAT_01c6f390 = 0;
  _DAT_01c6f3f8 = 0;
  _DAT_01c6f358 = 0;
  _DAT_01c6f35c = 1;
  _DAT_01c6f38c = 0;
  _DAT_01c6f4ae = 100;
  dbg_DrawText();
  _DAT_01c6f5ae = 0;
  _DAT_01c6f59e = 0;
  _DAT_01c6f606 = 0;
  _DAT_01c6f566 = 0;
  _DAT_01c6f56a = 1;
  _DAT_01c6f59a = 0;
  _DAT_01c6f6bc = 100;
  dbg_DrawText();
  _DAT_01c6f7bc = 0;
  _DAT_01c6f7ac = 0;
  _DAT_01c6f814 = 0;
  _DAT_01c6f774 = 0;
  _DAT_01c6f778 = 1;
  _DAT_01c6f7a8 = 0;
  _DAT_01c6f8ca = 100;
  dbg_DrawText();
  _DAT_01c6f9ca = 0;
  _DAT_01c6f9ba = 0;
  _DAT_01c6fa22 = 0;
  _DAT_01c6f982 = 0;
  _DAT_01c6f986 = 1;
  _DAT_01c6f9b6 = 0;
  _DAT_01c6fad8 = 100;
  dbg_DrawText();
  DAT_01c6ec88 = 0;
  DAT_01c6ee96 = 0;
  DAT_01c6f0a4 = 0;
  DAT_01c6f2b2 = 0;
  DAT_01c6f4c0 = 0;
  DAT_01c6f6ce = 0;
  DAT_01c6f8dc = 0;
  DAT_01c6faea = 0;
  if (DAT_005465ac == '\0') {
    DAT_01c6eb84 = 1;
    DAT_01c6ed92 = 1;
    DAT_01c6eb58 = 0;
    DAT_01c6ed66 = 1;
  }
  if (g_levelStartHook) g_levelStartHook(); /* invaluable.exe: may swap the control sets */
  dbg_DrawText();
  FUN_00443ae0();
  FUN_00457180(DAT_0049de50);
  dbg_DrawText();
  DAT_01c2c27c = mem_Alloc(0x20000);
  DAT_01c2c2b0 = mem_Alloc(0x20000);
  dbg_DrawText();
  _DAT_005320ec = 0;
  iVar22 = 0;
  do {
    _sprintf(&DAT_01d14420,((char *)0x4A11C4),((char *)0x4A2388) + DAT_005320c8 * 6,
             ((char *)0x4A2388) + DAT_005320c8 * 6,iVar22);
    d3d_LogTextureMemory(&DAT_01d14420,iVar22,0);
    iVar22 = iVar22 + 1;
  } while (iVar22 < 0xc);
  d3d_LogTextureMemory(((char *)0x4A11B4),0xc,2);
  d3d_LogTextureMemory(((char *)0x4A11A4),0xd,2);
  DAT_005319d8 = FUN_0045d0e0();
  if (DAT_005319d8 == 0) {
    d3d_LogTextureMemory(((char *)0x4A1194),0xe,0);
  }
  if (DAT_005319d8 == 1) {
    d3d_LogTextureMemory(((char *)0x4A1180),0xe,1);
  }
  _sprintf(&DAT_01d14420,((char *)0x4A1170),((char *)0x4A2388) + DAT_005320c8 * 6);
  d3d_LogTextureMemory(&DAT_01d14420,0xf,2);
  d3d_LogTextureMemory(((char *)0x4A1160),0x10,1);
  d3d_LogTextureMemory(((char *)0x4A1150),0x11,1);
  d3d_LogTextureMemory(((char *)0x4A1140),0x12,1);
  d3d_LogTextureMemory(((char *)0x4A1130),0x13,1);
  d3d_LogTextureMemory(((char *)0x4A1120),0x14,1);
  d3d_LogTextureMemory(((char *)0x4A1110),0x15,1);
  d3d_LogTextureMemory(((char *)0x4A1100),0x16,1);
  iVar22 = 0;
  do {
    _sprintf(&DAT_01d14420,((char *)0x4A10EC),((char *)0x4A2388) + DAT_005320c8 * 6,iVar22);
    d3d_LogTextureMemory(&DAT_01d14420,iVar22 + 0x17,1);
    iVar22 = iVar22 + 1;
  } while (iVar22 < 6);
  d3d_LogTextureMemory(((char *)0x4A10DC),0x1d,1);
  d3d_LogTextureMemory(((char *)0x4A10CC),0x1e,0);
  d3d_LogTextureMemory(((char *)0x4A10B8),0x1f,1);
  dbg_DrawText();
  pcx_LoadPxPages();
  d3d_LoadBumpMaps();
  _sprintf(&DAT_01d14420,((char *)0x4A10A0),((char *)0x4A2388) + DAT_005320c8 * 6,
           ((char *)0x4A2388) + DAT_005320c8 * 6);
  DAT_01dbcc4c = res_LoadFile((byte *)&DAT_01d14420,2,0);
  _sprintf(&DAT_01d14420,((char *)0x4A1090),((char *)0x4A2388) + DAT_005320c8 * 6,
           ((char *)0x4A2388) + DAT_005320c8 * 6);
  DAT_01d44960 = res_LoadFile((byte *)&DAT_01d14420,2,0);
  _sprintf(&DAT_01d14420,((char *)0x4A1080),((char *)0x4A2388) + DAT_005320c8 * 6,
           ((char *)0x4A2388) + DAT_005320c8 * 6);
  DAT_01e1a37c = res_LoadFile((byte *)&DAT_01d14420,2,0);
  _sprintf(&DAT_01d14420,((char *)0x4A1070),((char *)0x4A2388) + DAT_005320c8 * 6,
           ((char *)0x4A2388) + DAT_005320c8 * 6);
  DAT_01d44964 = res_LoadFile((byte *)&DAT_01d14420,2,0);
  _sprintf(&DAT_01d14420,((char *)0x4A1060),((char *)0x4A2388) + DAT_005320c8 * 6,
           ((char *)0x4A2388) + DAT_005320c8 * 6);
  DAT_01dac98c = res_LoadFile((byte *)&DAT_01d14420,2,0);
  _sprintf(&DAT_01d14420,((char *)0x4A1050),((char *)0x4A2388) + DAT_005320c8 * 6,
           ((char *)0x4A2388) + DAT_005320c8 * 6);
  DAT_01d44920 = res_LoadFile((byte *)&DAT_01d14420,2,0);
  _sprintf(&DAT_01d14420,((char *)0x4A1040),((char *)0x4A2388) + DAT_005320c8 * 6,
           ((char *)0x4A2388) + DAT_005320c8 * 6);
  DAT_01d4492c = res_LoadFile((byte *)&DAT_01d14420,2,0);
  _sprintf(&DAT_01d14420,((char *)0x4A1030),((char *)0x4A2388) + DAT_005320c8 * 6,
           ((char *)0x4A2388) + DAT_005320c8 * 6);
  DAT_01e1a380 = res_LoadFile((byte *)&DAT_01d14420,2,0);
  dbg_DrawText();
  DAT_01dbce0c = mem_Alloc(0x30000);
  DAT_01d44924 = mem_Alloc(0x10000);
  dbg_DrawText();
  _sprintf(&DAT_01d14420,((char *)0x4A1014),((char *)0x4A2388) + DAT_005320c8 * 6,
           ((char *)0x4A2388) + DAT_005320c8 * 6);
  DAT_01dbcbb0 = res_LoadFile((byte *)&DAT_01d14420,2,0);
  FUN_0040e0c0();
  FUN_0040ea40();
  dbg_DrawText();
  FUN_0045ff90(1);
  FUN_00443aa0(FILD(DAT_01c0a620),FILD(DAT_01c0a624),FILD(DAT_01c0a628));
  DAT_0053210c = 0;
  dbg_DrawText();
  lvl_Setup();
  dbg_DrawText();
  DAT_0049c54c = DAT_01c0a5fc & 0xf;
  GVAR(uint8_t, 0x5320D8) = (byte)((int)DAT_01c0a5fc >> 4) & 0xf;
  snd_CloseStream();
  FUN_0045e270(DAT_01c0a650);
  snd_LoadSoundBank(((char *)0x4A0FF0));
  DAT_00532114 = 0;
  res_LoadFile((byte *)((char *)0x4A0FDC),1,0x1c73660);
  pix_ConvertScreen((ushort *)&DAT_01c73660);
  puVar21 = &DAT_01c73660;
  MOV4(puVar28, DAT_01c2c27c);
  for (iVar22 = 0x8000; iVar22 != 0; iVar22 = iVar22 + -1) {
    MOV4(*puVar28, *puVar21);
    puVar21 = puVar21 + 1;
    puVar28 = puVar28 + 1;
  }
  res_LoadFile((byte *)((char *)0x4A0FCC),1,0x1c73660);
  pix_ConvertScreen((ushort *)&DAT_01c73660);
  puVar21 = &DAT_01c73660;
  MOV4(puVar28, DAT_01c2c2b0);
  for (iVar22 = 0x8000; iVar22 != 0; iVar22 = iVar22 + -1) {
    MOV4(*puVar28, *puVar21);
    puVar21 = puVar21 + 1;
    puVar28 = puVar28 + 1;
  }
  if (((DAT_005465ac == '\0') && (DAT_01c6eb68 != 0)) && (DAT_01c6ed76 != 0)) {
    vec_MoveByAngles((float *)&DAT_01c6ec8e,&DAT_01c6ecbe,-400.0);
  }
  FUN_0040e0a0(0);
  dbg_DrawText();
  dbg_DrawText();
  FUN_004416e0();
  DAT_01c6e9a4 = GetTickCount();
  _DAT_01c6e9a0 = GetTickCount();
  _DAT_011d8e40 = 0;
  _DAT_011d8e44 = 0;
  _DAT_011d8e48 = 0xc2700000;
  cd_PlayTrackWav(DAT_01c0a644);
  DAT_01c2bf24 = GetTickCount();
  uVar9 = FUN_0047d110();
  pcVar10 = str_Get((uVar9 & 7) + 0xa5);
  DAT_01c2bf20 = 200;
  _sprintf(&DAT_01d14840,pcVar10);
  FUN_004416e0();
  _DAT_00532070 = GetTickCount();
  DAT_00532078 = 0;
  DAT_0053207c = 0;
  DAT_00532080 = 1;
  DAT_00532084 = 1000;
  MOV4(_DAT_00532074, _DAT_00532070);
  FUN_00462290();
  pfVar23 = (float *)&DAT_01c6ea80;
  do {
    MOV4(pfVar23[6], *pfVar23);
    MOV4(pfVar23[7], pfVar23[1]);
    MOV4(pfVar23[8], pfVar23[2]);
    pfVar23[0x34] = U2F(400U);
    FUN_0040e3d0(pfVar23);
    uVar3 = (undefined1)DAT_004a3bcc;
    uVar2 = (undefined1)DAT_004a3bc8;
    *(undefined1 *)((int)pfVar23 + 0x20a) = (undefined1)DAT_004a3bc4;
    MOV4(uVar7, GVAR(uint16_t, 0x1F27682));
    MOV4(*(undefined1 *)((int)pfVar23 + 0x20b), uVar2);
    MOV4(*(undefined1 *)(pfVar23 + 0x83), uVar3);
    MOV4(*(undefined2 *)((int)pfVar23 + 0x32), uVar7);
    pfVar23 = (float *)((int)pfVar23 + 0x20e);
  } while ((int)pfVar23 < 0x1c6faf0);
  _DAT_00531a44 = 1;
  if (DAT_0049b834 == 1) {
    puVar21 = &DAT_01eb15a0;
    for (iVar22 = 50000; iVar22 != 0; iVar22 = iVar22 + -1) {
      *puVar21 = 0;
      puVar21 = puVar21 + 1;
    }
  }
  DAT_01185f1c = 0;
  DAT_01d16240 = 600;
  smk_Open(((char *)0x4A0FAC));
  FUN_0045d130(DAT_01c0a654);
  DAT_01185f6c = 0;
  DAT_00532040 = 0;
  DAT_0049d4e0 = 0x7fffffff;
  DAT_00532044 = 0;
  DAT_00532048 = 0;
  DAT_0053204c = 0;
  _DAT_00532050 = GetTickCount();
  MOV4(_DAT_00532054, _DAT_00532050);
  if (((byte)DAT_01c0a5f0 & 0x40) != 0) {
    DAT_00532090 = 1;
    DAT_01d16240 = 0;
    pcVar10 = str_Get(0x22d);
    DAT_01c2bf20 = 200;
    _sprintf(&DAT_01d14840,pcVar10);
    puVar21 = &DAT_01c6ea80;
    puVar28 = &DAT_01c6c8c0;
    for (iVar22 = 0x838; iVar22 != 0; iVar22 = iVar22 + -1) {
      MOV4(*puVar28, *puVar21);
      puVar21 = puVar21 + 1;
      puVar28 = puVar28 + 1;
    }
  }
  DAT_01ee2ec0 = 0;
  DAT_00532030 = 0;
  do {
    iVar22 = 0;
    if (DAT_0053211c != 0) {
      dbg_DrawText();
      if (DAT_0049b834 == 0) {
        if (DAT_00532088 == 0) {
          snd_StopAll3D();
          FUN_00429d10();
          if (DAT_005320ac == 0) {
            snd_ResumeAll3D();
          }
          else {
            snd_StopAll();
          }
        }
        else {
          DAT_00532030 = 1;
          DAT_0053211c = 0;
        }
      }
      else {
        DAT_005320ac = 1;
        _DAT_005320b0 = 1;
      }
    }
    pcVar20 = GetTickCount_exref;
    DAT_0053207c = DAT_0053207c + 1;
    DAT_00532040 = DAT_00532040 + 1;
    (*(int *)(frame_20 + 16)) = 0;
    DVar11 = GetTickCount();
    if (999 < DVar11 - _DAT_00532054) {
      if (DAT_00532040 < DAT_0049d4e0) {
        MOV4(DAT_0049d4e0, DAT_00532040);
      }
      if (DAT_00532044 < DAT_00532040) {
        MOV4(DAT_00532044, DAT_00532040);
      }
      MOV4(DAT_01d0effc, DAT_00532040);
      DAT_00532048 = DAT_00532048 + DAT_00532040;
      DAT_0053204c = DAT_0053204c + 1;
      DAT_00532040 = 0;
      _DAT_00532054 = GetTickCount();
    }
    DVar11 = GetTickCount();
    DAT_01c6ea64 = DVar11 - DAT_01c2bf24;
    if (GVAR(uint8_t, 0x536AB0) != '\x02') {
      if ((0x14 < DAT_0053207c) && (1 < DAT_01c6ea64)) {
        if (DAT_00532080 < DAT_01c6ea64) {
          MOV4(DAT_00532080, DAT_01c6ea64);
        }
        if ((1 < DAT_01c6ea64) && (DAT_01c6ea64 < DAT_00532084)) {
          MOV4(DAT_00532084, DAT_01c6ea64);
        }
      }
      g_inv_skipframe = 0; /* the wait hook (invaluable.exe) may take over this pass's frame */
      if (DAT_005465ac == '\0') {
        do {
          while( true ) {
            if (g_waitHook) g_waitHook();
            DVar11 = GetTickCount();
            DAT_01c6ea64 = DVar11 - DAT_01c2bf24;
            if (DAT_00536ad4 == 0) break;
            if (0x1f < DAT_01c6ea64) goto LAB_00422ce1;
          }
        } while (DAT_01c6ea64 < 0xf);
      }
LAB_00422ce1:
      if ((DAT_0049b834 != 0) && (GVAR(uint8_t, 0x536AB0) != '\x02')) {
        DVar11 = GetTickCount();
        DAT_01c6ea64 = DVar11 - DAT_01c2bf24;
        while (DAT_01c6ea64 < 0x32) {
          DVar11 = GetTickCount();
          DAT_01c6ea64 = DVar11 - DAT_01c2bf24;
        }
      }
      if (DAT_005465ac != '\0') {
        DVar11 = GetTickCount();
        DAT_01c6ea64 = DVar11 - DAT_01c2bf24;
        while (DAT_01c6ea64 < 0x1e) {
          DVar11 = GetTickCount();
          DAT_01c6ea64 = DVar11 - DAT_01c2bf24;
        }
      }
      DAT_01c6ea64 = DAT_01c6ea64 - DAT_01c6ea64 % 0xf;
      DAT_01c2bf24 = DAT_01c2bf24 + DAT_01c6ea64;
      if (DAT_01c6ea64 < 1) {
        DAT_01c6ea64 = 1;
      }
      if (DAT_01c6ea64 < 0xf) {
        DAT_01c6ea64 = 0xf;
      }
      if (499 < DAT_01c6ea64) {
        DAT_01c6ea64 = 499;
      }
    }
    FUN_00460210();
    if (DAT_005465ac == '\0') {
      g_tickPumpHook();
      MOV4(iVar17, DAT_01d16320);
      MOV4(iVar18, DAT_0049b834);
      MOV4(iVar19, _DAT_00531a44);
      if (DAT_0049b834 != 0) {
        DAT_0049e158 = 2;
      }
      do {
        if (iVar18 == 0) {
          in_ReadPlayerControls(*(int *)((int)&DAT_01c6eb58 + iVar22 * 0x20e));
          MOV4(iVar17, DAT_01d16320);
          MOV4(iVar18, DAT_0049b834);
          MOV4(iVar19, _DAT_00531a44);
        }
        if (iVar22 == 0) {
          iVar17 = 0;
          DAT_01d16320 = 0;
        }
        if (iVar22 == 1) {
          iVar17 = 50000;
          DAT_01d16320 = 50000;
        }
        if (iVar18 == 1) {
          in_ReadPlayerControls(*(int *)((int)&DAT_01c6eb58 + iVar22 * 0x20e));
          MOV4(iVar17, DAT_01d16320);
          MOV4(iVar19, _DAT_00531a44);
          if (DAT_00531a14 != '\0') {
            pbVar15 = (byte *)((int)&DAT_01eb15a0 + (DAT_01d16320 + _DAT_00531a44) * 2);
            *pbVar15 = *pbVar15 | 1;
          }
          if (DAT_00531a18 != '\0') {
            pbVar15 = (byte *)((int)&DAT_01eb15a0 + (iVar17 + iVar19) * 2);
            *pbVar15 = *pbVar15 | 2;
          }
          if (DAT_00531a1c != '\0') {
            pbVar15 = (byte *)((int)&DAT_01eb15a0 + (iVar17 + iVar19) * 2);
            *pbVar15 = *pbVar15 | 4;
          }
          if (DAT_00531a20 != '\0') {
            pbVar15 = (byte *)((int)&DAT_01eb15a0 + (iVar17 + iVar19) * 2);
            *pbVar15 = *pbVar15 | 8;
          }
          if (DAT_00531a24 != '\0') {
            pbVar15 = (byte *)((int)&DAT_01eb15a0 + (iVar17 + iVar19) * 2);
            *pbVar15 = *pbVar15 | 0x10;
          }
          if (DAT_00531a28 != '\0') {
            pbVar15 = (byte *)((int)&DAT_01eb15a0 + (iVar17 + iVar19) * 2);
            *pbVar15 = *pbVar15 | 0x20;
          }
          if (DAT_00531a2c != '\0') {
            pbVar15 = (byte *)((int)&DAT_01eb15a0 + (iVar17 + iVar19) * 2);
            *pbVar15 = *pbVar15 | 0x40;
          }
          if (DAT_00531a30 != '\0') {
            pbVar15 = (byte *)((int)&DAT_01eb15a0 + (iVar17 + iVar19) * 2);
            *pbVar15 = *pbVar15 | 0x80;
          }
          if (DAT_00531a34 != '\0') {
            pbVar15 = (byte *)((int)&DAT_01eb15a0 + (iVar17 + iVar19) * 2 + 1);
            *pbVar15 = *pbVar15 | 1;
          }
          MOV4(iVar18, DAT_0049b834);
          if (DAT_00531a38 != '\0') {
            pbVar15 = (byte *)((int)&DAT_01eb15a0 + (iVar17 + iVar19) * 2 + 1);
            *pbVar15 = *pbVar15 | 2;
            MOV4(iVar18, DAT_0049b834);
          }
        }
        if (iVar18 == 2) {
          MOV4(uVar1, *(ushort *)((int)&DAT_01eb15a0 + (iVar17 + iVar19) * 2));
          DAT_00531a14 = (uVar1 & 1) != 0;
          DAT_00531a18 = (uVar1 & 2) != 0;
          DAT_00531a1c = (uVar1 & 4) != 0;
          DAT_00531a20 = (uVar1 & 8) != 0;
          DAT_00531a24 = (uVar1 & 0x10) != 0;
          DAT_00531a28 = (uVar1 & 0x20) != 0;
          DAT_00531a2c = (uVar1 & 0x40) != 0;
          DAT_00531a30 = (uVar1 & 0x80) != 0;
          DAT_00531a34 = (uVar1 & 0x100) != 0;
          DAT_00531a38 = (uVar1 & 0x200) != 0;
          if ((int)(uint16_t)DAT_00531a48 < iVar19) {
            DAT_0129793b = 1;
            DAT_01c73424 = 0xff;
          }
        }
        iVar12 = iVar22 * 0x20e;
        MOV4((&DAT_01c6ec80)[iVar12], DAT_00531a14);
        MOV4((&DAT_01c6ec81)[iVar12], DAT_00531a18);
        MOV4((&DAT_01c6ec7e)[iVar12], DAT_00531a1c);
        MOV4((&DAT_01c6ec7f)[iVar12], DAT_00531a20);
        MOV4((&DAT_01c6ec82)[iVar12], DAT_00531a24);
        MOV4((&DAT_01c6ec83)[iVar12], DAT_00531a28);
        MOV4((&DAT_01c6ec84)[iVar12], DAT_00531a2c);
        MOV4((&DAT_01c6ec85)[iVar12], DAT_00531a30);
        MOV4((&DAT_01c6ec86)[iVar12], DAT_00531a34);
        MOV4((&DAT_01c6ec87)[iVar12], DAT_00531a38);
        (&DAT_01c6ec88)[iVar12] = (&DAT_01c6ec88)[iVar12] | DAT_0129793b;
        iVar22 = iVar22 + 1;
      } while (iVar22 < 2);
      if (iVar18 != 0) {
        _DAT_00531a44 = iVar19 + 1;
      }
      pcVar20 = GetTickCount_exref;
      if (DAT_005465ac != '\0') goto LAB_004230ce;
LAB_00423219:
      if (DAT_00536a90 != 0) {
        _DAT_01c2c4c0 = 0;
        dbg_MemoryReport(0);
        DAT_01d143fc = d3d_EndScene();
        FUN_00459020();
        dbg_MemoryReport(1);
        iVar22 = d3d_EndScene();
        DAT_01d143fc = DAT_01d143fc + iVar22;
        goto LAB_0042325a;
      }
LAB_00423263:
      if (!g_inv_skipframe) {
        dbg_MemoryReport(2);
        DAT_01d143fc = d3d_EndScene();
      }
    }
    else {
LAB_004230ce:
      app_PumpMessages();
      iVar22 = 0;
      if (0 < DAT_0049e158) {
        piVar24 = &DAT_01c6eb58;
        do {
          if (piVar24[0xb] != 0) {
            in_ReadPlayerControls(*piVar24);
            MOV4(cVar5, DAT_00531a1c);
            MOV4(cVar4, DAT_00531a18);
            MOV4(*(char *)(piVar24 + 0x4a), DAT_00531a14);
            MOV4(cVar6, DAT_00531a20);
            MOV4(*(char *)((int)piVar24 + 0x129), cVar4);
            MOV4(cVar4, DAT_00531a24);
            MOV4(*(char *)((int)piVar24 + 0x126), cVar5);
            MOV4(cVar5, DAT_00531a28);
            MOV4(*(char *)((int)piVar24 + 0x127), cVar6);
            MOV4(cVar6, DAT_00531a2c);
            MOV4(*(char *)((int)piVar24 + 0x12a), cVar4);
            MOV4(cVar4, DAT_00531a30);
            MOV4(*(char *)((int)piVar24 + 299), cVar5);
            MOV4(cVar5, DAT_00531a34);
            MOV4(*(char *)(piVar24 + 0x4b), cVar6);
            MOV4(cVar6, DAT_00531a38);
            MOV4(*(char *)((int)piVar24 + 0x12d), cVar4);
            MOV4(bVar31, DAT_0129793b);
            MOV4(*(char *)((int)piVar24 + 0x12e), cVar5);
            MOV4(*(char *)((int)piVar24 + 0x12f), cVar6);
            *(byte *)(piVar24 + 0x4c) = *(byte *)(piVar24 + 0x4c) | bVar31;
          }
          iVar22 = iVar22 + 1;
          piVar24 = (int *)((int)piVar24 + 0x20e);
        } while (iVar22 < DAT_0049e158);
      }
      if (DAT_005465ac == '\0') goto LAB_00423219;
      if (DAT_00546574 == '\x01') {
        if (DAT_0053208c == DAT_0049d510) {
          DAT_0053208c = DAT_0053208c + -1;
        }
        _DAT_011e5810 = (DAT_0049d510 - DAT_0053208c) / 10;
        if (_DAT_011e5810 < 2) {
          _DAT_011e5810 = 2;
        }
        if (10 < _DAT_011e5810) {
          _DAT_011e5810 = 10;
        }
        FUN_004541f0();
      }
      if ((DAT_005465ac == '\0') || (DAT_0053208c = (*pcVar20)(), DAT_005465ac == '\0'))
      goto LAB_00423219;
LAB_0042325a:
      if (DAT_00536a90 == 0) goto LAB_00423263;
    }
    if (DAT_005465ac != '\0') {
      DAT_0049d510 = (*pcVar20)();
    }
    if (DAT_00536a90 == 0) {
      dbg_DrawText();
    }
    if (DAT_00532088 != 0 && !g_inv_skipframe) { /* (invaluable.exe: interp.c draws them on its frames) */
      ((undefined4 *)(frame_84 + 0))[0] = 100;
      (*(undefined4 *)(frame_84 + 80)) = 0;
      (*(undefined4 *)(frame_20 + 0)) = 0;
      lVar30 = FTOL((double)DAT_0049b7b8);
      (*(undefined4 *)(frame_20 + 8)) = (undefined4)lVar30;
      (*(undefined4 *)(frame_20 + 4)) = 0;
      lVar30 = FTOL((double)DAT_0049b7bc * (double)_DAT_00487818);
      (*(undefined4 *)(frame_20 + 12)) = (undefined4)lVar30;
      (**(code_com **)(*DAT_01ee2ab0 + 0x14))(DAT_01ee2ab0,((undefined4 *)(frame_20 + 0)),0,0,0x400,((undefined4 *)(frame_84 + 0)));
      ((undefined4 *)(frame_84 + 0))[0] = 100;
      (*(undefined4 *)(frame_84 + 80)) = 0;
      (*(undefined4 *)(frame_20 + 0)) = 0;
      lVar30 = FTOL((double)DAT_0049b7b8);
      (*(undefined4 *)(frame_20 + 8)) = (undefined4)lVar30;
      lVar30 = FTOL((double)DAT_0049b7bc - (double)DAT_0049b7bc * (double)_DAT_00487820);
      (*(undefined4 *)(frame_20 + 4)) = (undefined4)lVar30;
      lVar30 = FTOL((double)DAT_0049b7bc);
      (*(undefined4 *)(frame_20 + 12)) = (undefined4)lVar30;
      (**(code_com **)(*DAT_01ee2ab0 + 0x14))(DAT_01ee2ab0,((undefined4 *)(frame_20 + 0)),0,0,0x400,((undefined4 *)(frame_84 + 0)));
    }
    DAT_01d161e4 = DAT_01d1625c + DAT_01d143fc * 2;
    DAT_00532078 = DAT_00532078 + DAT_01d161e4;
    if (DAT_005465ac == '\0') {
      FUN_00441730();
    }
    _DAT_01d14884 = (*pcVar20)();
    _DAT_01c70b60 = _DAT_00487998 / FILD(_DAT_004a2d54);
    _DAT_01c2bf28 = (int)(_DAT_01d14884 - DAT_01c6e9a4) / 0x32;
    if (_DAT_01c2bf28 < 3) {
      _DAT_01c2bf28 = 3;
    }
    MOV4(DAT_01c6e9a4, _DAT_01d14884);
    if (((DAT_005465ac == '\0') || (_DAT_01c2bf28 = 3, DAT_005465ac == '\0')) && (DAT_0129793b != 0)
       ) {
      if (DAT_0053211c == 0) {
        do {
          dbg_DrawText();
          app_PumpMessages();
          if (DAT_0049b834 == 2) {
            DAT_0129793b = 0;
          }
        } while (DAT_0129793b != 0);
        puVar21 = &DAT_01d160a1;
        for (iVar22 = 7; iVar22 != 0; iVar22 = iVar22 + -1) {
          *puVar21 = 0;
          puVar21 = puVar21 + 1;
        }
        *(undefined1 *)puVar21 = 0;
        puVar21 = &DAT_01c6c661;
        for (iVar22 = 7; iVar22 != 0; iVar22 = iVar22 + -1) {
          *puVar21 = 0;
          puVar21 = puVar21 + 1;
        }
        *(undefined1 *)puVar21 = 0;
        puVar21 = &DAT_01d09681;
        for (iVar22 = 7; iVar22 != 0; iVar22 = iVar22 + -1) {
          *puVar21 = 0;
          puVar21 = puVar21 + 1;
        }
        *(undefined1 *)puVar21 = 0;
        puVar21 = &DAT_01c6e9c4;
        for (iVar22 = 0x1d; iVar22 != 0; iVar22 = iVar22 + -1) {
          *puVar21 = 0;
          puVar21 = puVar21 + 1;
        }
        DAT_0053211c = 1;
        _DAT_0049de3c = 1;
        goto LAB_00423475;
      }
LAB_00423a91:
      app_PumpMessages();
      FUN_0045e010();
    }
    else {
LAB_00423475:
      if (DAT_0053211c != 0) goto LAB_00423a91;
      _DAT_011e5810 =
           math_RoundToInt(_DAT_00487998 / (_DAT_00487928 / FILD(DAT_01c6ea64) - _DAT_00487908));
      rate_ = (float)(_DAT_00487998 / FILD(_DAT_004a2d54));
      iVar22 = math_RoundToInt(rate_);
      sVar16 = (short)iVar22;
      local_c = (undefined4 *)(int)sVar16;
      if (_DAT_00487a20 < (double)rate_ - (double)(int)local_c) {
        sVar16 = sVar16 + 1;
      }
      if (sVar16 < 1) {
        sVar16 = 1;
      }
      if (6 < sVar16) {
        sVar16 = 6;
      }
      if (DAT_005465ac != '\0') {
        sVar16 = 2;
      }
      iVar22 = (int)sVar16;
      MOV4(_DAT_011e5810, iVar22);
      if (iVar22 < 1) {
        _DAT_011e5810 = 1;
      }
      if (8 < _DAT_011e5810) {
        _DAT_011e5810 = 8;
      }
      if (DAT_005465ac != '\0') {
        if (DAT_00546574 == '\0') {
          _DAT_011e5810 = 2;
        }
        net_SyncPlayers();
        MOV4(iVar22, _DAT_01c2bf28);
      }
      MOV4(_DAT_01c2bf28, iVar22);
      MOV4(iVar22, DAT_01c6ea64);
      MOV4(cVar4, DAT_005465ac);
      if (DAT_0053210c == 0) {
        DAT_0053210c = 1;
      }
      if (DAT_005465ac == '\0') {
        local_c = (undefined4 *)(1000 / (longlong)DAT_01c6ea64);
      }
      rate_ = (float)(_DAT_00487928 / FILD(DAT_01c6ea64));
      lVar30 = FTOL((double)_DAT_00487998 / (double)rate_);
      _DAT_011e5810 = (int)lVar30;
      if ((DAT_0049b834 == 1) || (iVar19 = _DAT_011e5810, DAT_0049b834 == 2)) {
        iVar19 = 3;
      }
      if (cVar4 != '\0') {
        MOV4(iVar19, DAT_011e5d80);
      }
      if (DAT_0049b834 == 0) {
        if (DAT_00536ad4 == 0) {
          iVar19 = math_RoundToInt((float)(_DAT_00487a28 / (double)rate_));
          MOV4(_DAT_011e5810, iVar19);
        }
        else {
          iVar19 = (iVar22 * 0x46) / 1000;
          if (iVar19 < 2) {
            iVar19 = 2;
          }
          if (7 < iVar19) {
            iVar19 = 7;
          }
        }
      }
      puVar21 = (undefined4 *)(int)(short)iVar19;
      if (0 < (short)iVar19) {
        do {
          local_8 = puVar21;
          if (DAT_00532154 != 0) {
            DAT_00532088 = 0;
          }
          if (DAT_00532088 != 0) {
            while (DAT_00532030 != 0) {
              DAT_00532030 = DAT_00532030 + 1;
              FUN_00443ae0();
              FUN_00406110();
              FUN_00432010();
              FUN_0043fe60();
              FUN_00468dd0();
              FUN_00460650();
              FUN_00443540();
              FUN_00460320();
              FUN_0044e6a0();
              FUN_0041c240();
              if (DAT_00532088 == 0) {
                DAT_00532030 = 0;
              }
              if (1000 < DAT_00532030) {
                DAT_00532030 = 0;
              }
            }
          }
          app_PumpMessages();
          FUN_00463ef0();
          FUN_00443ae0();
          if (DAT_005465ac == '\0') {
            FUN_00432010();
            FUN_004182b0();
          }
          else {
            FUN_0041a4b0();
            FUN_00432010();
            FUN_004182b0();
            MOV4(_DAT_01d09660, DAT_01c0a6c4);
            MOV4(_DAT_01d09664, DAT_01bc888c);
            MOV4(_DAT_01d09668, DAT_01c088a0);
            MOV4(_DAT_01d0970c, DAT_01c0a16c);
          }
          FUN_00443af0((float *)&DAT_020a9c40,(undefined2 *)&DAT_01c0a670,FILD(DAT_01c0a62c),
                       FILD(DAT_01c0a630),FILD(DAT_01c0a634),1,5000.0);
          FUN_00443af0((float *)&DAT_020a9c40,(undefined2 *)&DAT_01c0a678,FILD(DAT_01c0a638),
                       FILD(DAT_01c0a63c),FILD(DAT_01c0a640),1,5000.0);
          if (DAT_01185f1c == 0) {
            if (DAT_005465ac == '\0') {
              FUN_0043fe60();
            }
            game_UpdatePlayers();
            FUN_00406110();
            if ((DAT_005465ac != '\0') || ((DAT_00532170 == 0 && (DAT_00536a60 != 0)))) {
              _DAT_01f27568 = 0x40800000;
              _DAT_01f275a0 = 0x3f333333;
              _DAT_01f27600 = 0x43d48000;
              DAT_01f27592 = 0xf830;
              _DAT_01f27564 = 0x43c80000;
              if (DAT_01f2754c == 0) {
                _DAT_01f27600 = 0x43d48000;
                _DAT_01f275a0 = 0x3f333333;
                DAT_01f27592 = 0xf830;
                _DAT_01f27568 = 0x40800000;
                _DAT_01f27564 = 0x43c80000;
                FUN_00405850();
              }
            }
            hud_DrawPlayerLabel();
            psVar13 = &DAT_01c2c4f4;
            do {
              if (*psVar13 != 0) {
                *(float *)(psVar13 + -8) = *(float *)(psVar13 + -8) - _DAT_00487850;
                *psVar13 = *psVar13 + -1;
              }
              psVar13 = psVar13 + 0xb;
            } while ((int)psVar13 < 0x1c2c5a4);
            FUN_00468dd0();
            FUN_004560b0();
            FUN_00460650();
            FUN_00443540();
            FUN_00460320();
            FUN_00463b40();
            FUN_0044e6a0();
            FUN_0041c240();
            snd_UpdateFade();
            FUN_00421510();
            dbg_DrawText();
            if ((((DAT_005465ac == '\0') && (DAT_00532130 != 0)) && (DAT_0049b834 != 2)) &&
               (DAT_00532088 = 0, DAT_0049b834 == 0)) {
              in_ReadPlayerControls(0);
              bVar29 = DAT_00531a18 != '\0';
              in_ReadPlayerControls(1);
              if (DAT_00531a18 != '\0' || bVar29) {
                DAT_00532088 = 0;
                if (DAT_00532128 < 0x60) {
                  pfVar23 = (float *)(&PTR_DAT_0049de58)[DAT_0053212c];
                }
                else {
                  pfVar23 = (float *)&DAT_004b63b8;
                }
                FUN_00461d70(pfVar23);
                DAT_00532128 = DAT_00532128 + 1;
                if (DAT_00532128 == 0x80) {
                  DAT_0053212c = DAT_0053212c + 1;
                  DAT_00532128 = 0;
                  if (9 < DAT_0053212c) {
                    DAT_00532150 = 3000;
                  }
                }
                DAT_00532088 = 0;
                if (DAT_00532128 < 0x60) {
                  pfVar23 = (float *)(&PTR_DAT_0049de58)[DAT_0053212c];
                }
                else {
                  pfVar23 = (float *)&DAT_004b63b8;
                }
                FUN_00461d70(pfVar23);
                DAT_00532128 = DAT_00532128 + 1;
                if (DAT_00532128 == 0x80) {
                  DAT_0053212c = DAT_0053212c + 1;
                  DAT_00532128 = 0;
                  if (9 < DAT_0053212c) {
                    DAT_00532150 = 3000;
                  }
                }
                DAT_00532088 = 0;
                if (DAT_00532128 < 0x60) {
                  pfVar23 = (float *)(&PTR_DAT_0049de58)[DAT_0053212c];
                }
                else {
                  pfVar23 = (float *)&DAT_004b63b8;
                }
                FUN_00461d70(pfVar23);
                DAT_00532128 = DAT_00532128 + 1;
                if (DAT_00532128 == 0x80) {
                  DAT_00532128 = 0;
                  DAT_0053212c = DAT_0053212c + 1;
                  if (9 < DAT_0053212c) {
                    DAT_00532150 = 3000;
                  }
                }
              }
              DAT_00532088 = 0;
              if (DAT_00532128 < 0x60) {
                pfVar23 = (float *)(&PTR_DAT_0049de58)[DAT_0053212c];
              }
              else {
                pfVar23 = (float *)&DAT_004b63b8;
              }
              FUN_00461d70(pfVar23);
              DAT_00532128 = DAT_00532128 + 1;
              if (DAT_00532128 == 0x80) {
                DAT_00532128 = 0;
                DAT_0053212c = DAT_0053212c + 1;
                if (9 < DAT_0053212c) {
                  DAT_00532150 = 3000;
                }
              }
              DAT_01185f1c = 0;
            }
          }
          local_8 = (undefined4 *)((int)local_8 + -1);
          puVar21 = local_8;
        } while (local_8 != (undefined4 *)0x0);
      }
      DAT_01297870 = 0;
      DAT_0129786c = 0;
    }
    DAT_01c6e9a4 = GetTickCount();
    if ((DAT_005320ac != 0) && (DAT_005465ac == '\0')) { if (g_levelExitHook) g_levelExitHook(1); break; }
    MOV4(iVar22, (*(int *)(frame_20 + 16)));
    if (DAT_005465ac != '\0') {
      iVar22 = 0;
      if (0 < DAT_0049e158) {
        pcVar10 = &DAT_01c6ec88;
        MOV4(iVar19, DAT_0049e158);
        do {
          if (*pcVar10 != '\0') {
            iVar22 = iVar22 + 1;
          }
          pcVar10 = pcVar10 + 0x20e;
          iVar19 = iVar19 + -1;
        } while (iVar19 != 0);
      }
      if (iVar22 == DAT_0049e158) {
        DAT_00546568 = 1;
      }
      if (DAT_00546564 == 1) {
        DAT_00546568 = 1;
      }
      if (0 < DAT_0049e158) {
        piVar24 = &DAT_01c6ebc0;
        MOV4(iVar22, DAT_0049e158);
        do {
          if (DAT_004af030 <= *piVar24) {
            DAT_00546568 = 1;
          }
          piVar24 = (int *)((int)piVar24 + 0x20e);
          iVar22 = iVar22 + -1;
        } while (iVar22 != 0);
      }
      iVar22 = FUN_0040a3c0();
    }
    smk_NextFrame();
    if (iVar22 == 0 && !g_inv_skipframe) {
      dd_Flip();
    }
    FUN_00457300();
    if (((DAT_00546568 != 0) || ((200 < DAT_00532150 && (DAT_005465ac == '\0')))) ||
       ((DAT_00532154 != 0 &&
        (((DAT_005320c8 != 0x15 || ((DAT_01c6eb68 == 0 && (DAT_01c6ed76 == 0)))) ||
         ((DAT_005465ac == '\0' &&
          ((((DAT_01c6eb88 < 0 && (DAT_01c6ec7c == '\0')) && (DAT_01c6eb68 != 0)) &&
           ((DAT_01c6ed96 < 0 && (DAT_01c6ed76 != 0)))))))))))) { if (g_levelExitHook) g_levelExitHook(2); break; }
  } while( true );
  _DAT_00532070 = GetTickCount();
  snd_StopAll();
  DAT_0053211c = 0;
  DAT_005320a8 = 0;
  if ((DAT_00532154 != 0) && (DAT_00532090 == 0)) {
    FUN_004622c0();
    do {
      app_PumpMessages();
      dbg_MemoryReport(2);
      FUN_00459050();
      DAT_01d143fc = d3d_EndScene();
      if (DAT_00532088 != 0) {
        ((undefined4 *)(frame_84 + 0))[0] = 100;
        (*(undefined4 *)(frame_84 + 80)) = 0;
        (*(undefined4 *)(frame_20 + 0)) = 0;
        lVar30 = FTOL((double)DAT_0049b7b8);
        (*(undefined4 *)(frame_20 + 8)) = (undefined4)lVar30;
        (*(undefined4 *)(frame_20 + 4)) = 0;
        lVar30 = FTOL((double)DAT_0049b7bc * (double)_DAT_00487818);
        (*(undefined4 *)(frame_20 + 12)) = (undefined4)lVar30;
        (**(code_com **)(*DAT_01ee2ab0 + 0x14))(DAT_01ee2ab0,((undefined4 *)(frame_20 + 0)),0,0,0x400,((undefined4 *)(frame_84 + 0)));
        ((undefined4 *)(frame_84 + 0))[0] = 100;
        (*(undefined4 *)(frame_84 + 80)) = 0;
        (*(undefined4 *)(frame_20 + 0)) = 0;
        lVar30 = FTOL((double)DAT_0049b7b8);
        (*(undefined4 *)(frame_20 + 8)) = (undefined4)lVar30;
        lVar30 = FTOL((double)DAT_0049b7bc - (double)DAT_0049b7bc * (double)_DAT_00487820);
        (*(undefined4 *)(frame_20 + 4)) = (undefined4)lVar30;
        lVar30 = FTOL((double)DAT_0049b7bc);
        (*(undefined4 *)(frame_20 + 12)) = (undefined4)lVar30;
        (**(code_com **)(*DAT_01ee2ab0 + 0x14))(DAT_01ee2ab0,((undefined4 *)(frame_20 + 0)),0,0,0x400,((undefined4 *)(frame_84 + 0)));
      }
      dd_Flip();
      FUN_004622f0();
      FUN_004622f0();
      FUN_004622f0();
    } while ((DAT_011ae64c == 0) && (DAT_0129793b == 0));
    app_PumpMessages();
    if (DAT_005320c8 != 0x15) {
      cd_PlayTrackWav(3);
      app_PumpMessages();
      FUN_0042b1a0();
    }
    DAT_005320c8 = DAT_005320c8 + 1;
  }
  if (DAT_00532158 == -1) {
    if (DAT_00532090 != 0) {
      cd_PlayTrackWav(5);
      FUN_0042bcd0();
      DAT_005320c8 = DAT_005320c8 + 1;
      puVar21 = &DAT_01c6c8c0;
      puVar28 = &DAT_01c6ea80;
      for (iVar22 = 0x838; iVar22 != 0; iVar22 = iVar22 + -1) {
        MOV4(*puVar28, *puVar21);
        puVar21 = puVar21 + 1;
        puVar28 = puVar28 + 1;
      }
      DAT_00532168 = 0;
      DAT_0049f14c = 0;
      DAT_0049f148 = 0;
      DAT_005320e8 = 0;
      DAT_005320c4 = 0;
      DAT_01c2bf20 = 200;
      _sprintf(&DAT_01d14840,&DAT_004a0f90);
    }
    if (DAT_00532158 != -1) goto LAB_00423dab;
  }
  else {
LAB_00423dab:
    if ((DAT_00532154 != 0) && (DAT_00532090 != 0)) {
      cd_PlayTrackWav(5);
      FUN_0042c060();
      DAT_005320c8 = DAT_005320c8 + 1;
    }
  }
  if (DAT_005320c8 == 0x16) {
    DAT_0053215c = 1;
  }
  if (DAT_0053215c == 0) {
LAB_00423e53:
    if (((DAT_00532154 != 0) && (DAT_0053215c == 0)) &&
       ((_sprintf(&DAT_01d14420,&DAT_004a0d2c,((char *)0x4A2388) + DAT_005320c8 * 6),
        DAT_01d14420 != 'N' ||
        (((DAT_01d14421 != 'E' || (DAT_01d14422 != 'T')) || (DAT_01d14423 != 'O')))))) {
      DAT_01c6c64c = 1;
      DAT_00532064 = -100;
      DAT_00532060 = 0;
      DAT_01c2bfcc = 0x14;
      res_LoadFile((byte *)((char *)0x4A0F58),1,0x1d12020);
      txt_ResetDefaults();
      DAT_01297862 = 1;
      fe_LoadMenuBackgrounds();
      MOV4(puVar21, DAT_00536a7c);
      MOV4(puVar28, DAT_00536a80);
      for (iVar22 = 0x25800; iVar22 != 0; iVar22 = iVar22 + -1) {
        MOV4(*puVar28, *puVar21);
        puVar21 = puVar21 + 1;
        puVar28 = puVar28 + 1;
      }
      DAT_01c73420 = FUN_004252d0();
      DAT_0053202c = 0;
      do {
        FUN_00460210();
        fe_LoadMenuBackgrounds();
        DAT_005320e0 = DAT_005320e0 + 1 & 0xf;
        puVar21 = DAT_00536a7c + 0x4b00;
        puVar28 = DAT_00536a80 + 0x4b00;
        for (iVar22 = 0x20d00; iVar22 != 0; iVar22 = iVar22 + -1) {
          MOV4(*puVar28, *puVar21);
          puVar21 = puVar21 + 1;
          puVar28 = puVar28 + 1;
        }
        FUN_00425ab0();
        MOV4(iVar22, DAT_01d127b0);
        if (DAT_00532064 == -1) {
          iVar19 = (DAT_01d127b0 >> 1 ^ DAT_01d127b0 >> 0x1f) - (DAT_01d127b0 >> 0x1f);
          if (0 < iVar19) {
            do {
              (&DAT_01d13fe0)[DAT_01d09710] = (&DAT_01d13fe0)[DAT_01d09710] + 6;
              if (iVar22 < 1) {
                uVar9 = DAT_01d09710 - 1;
              }
              else {
                uVar9 = DAT_01d09710 + 1;
              }
              DAT_01d09710 = uVar9 & 0x1ff;
              iVar19 = iVar19 + -1;
            } while (iVar19 != 0);
          }
          local_8 = (undefined4 *)0x0;
          if (((DAT_0049d504 == 2) || (DAT_0049d504 == 4)) ||
             ((DAT_0049d504 == 8 || (DAT_0049d504 == 0xc)))) {
            local_c = DAT_00536a80 + 0x14000;
            local_8 = (undefined4 *)(DAT_00536a84 + 0x50000);
          }
          if (((DAT_0049d504 == 1) || (DAT_0049d504 == 3)) ||
             ((DAT_0049d504 == 7 || (DAT_0049d504 == 0xd)))) {
            local_c = DAT_00536a80 + 0x14000;
            local_8 = (undefined4 *)(DAT_00536a84 + 0x50200);
          }
          if (local_8 != (undefined4 *)0x0) {
            iVar22 = 0xe0;
            puVar21 = local_8;
            puVar28 = local_c;
            do {
              puVar25 = puVar21;
              puVar27 = puVar28;
              for (iVar19 = 0x80; iVar19 != 0; iVar19 = iVar19 + -1) {
                MOV4(*puVar27, *puVar25);
                puVar25 = puVar25 + 1;
                puVar27 = puVar27 + 1;
              }
              puVar21 = puVar21 + 0x140;
              puVar28 = puVar28 + 0x140;
              iVar22 = iVar22 + -1;
            } while (iVar22 != 0);
          }
          if ((DAT_0049d504 == 0) || (DAT_0049d504 = DAT_0049d504 + -2, DAT_0049d504 < 1)) {
            uVar9 = FUN_0047d110();
            DAT_0049d504 = (uVar9 & 0x7f) + 0x82;
          }
          FUN_00425990();
          uVar9 = 0;
          psVar13 = &DAT_01d13fe0;
          do {
            if (*psVar13 != 0) {
              sVar16 = *psVar13 + -1;
              MOV4(*psVar13, sVar16);
              uVar14 = (uint)sVar16;
              if (0x1f < (int)uVar14) {
                uVar14 = 0x1f;
              }
              FUN_00425620(uVar9 & 0x1ff,uVar14);
            }
            psVar13 = psVar13 + 1;
            uVar9 = uVar9 + 1;
          } while ((int)psVar13 < 0x1d143de);
          FUN_00425620(DAT_01d09710 & 0x1ff,9);
          FUN_00425620(DAT_01d09710 + 1 & 0x1ff,3);
          FUN_00425620(DAT_01d09710 + 2 & 0x1ff,2);
          FUN_00425620(DAT_01d09710 + 3 & 0x1ff,1);
        }
        else if (DAT_01c2bfcc != 0x14) {
          FUN_00425c10();
        }
        DAT_012978bc = 0x500;
        MOV4(DAT_01b31624, DAT_00536a80);
        DAT_01c73420 = FUN_004252d0();
        fe_SelectLevel();
        DAT_012978c8 = 3;
        FUN_0042ab40();
        FUN_00424ec0();
        dd_Flip();
        app_PumpMessages();
        FUN_0045e010();
      } while ((DAT_00532060 != 9) && (DAT_00532060 != 10));
      if (DAT_01c6c64c == 10) {
        DAT_005320ac = 1;
        DAT_01c6eb68 = 0;
        DAT_01c6ed76 = 0;
        DAT_00532154 = 0;
      }
      snd_StopAll();
    }
  }
  else if (DAT_00532154 != 0) {
    FUN_00460260();
    cd_Close();
    snd_StopAll();
    if (DAT_00536abc == 0) {
      DAT_01185f4c = 1;
      if (g_movieHook) g_movieHook(1); /* invaluable.exe: movie display options, input flush */
      bink_PlayFMV(((char *)0x4A0F7C));
      if (g_movieHook) g_movieHook(0);
      DAT_01185f4c = 0;
    }
    else {
      if (g_movieHook) g_movieHook(2);
      vid_PlayFMVSequence(((char *)0x4A0F6C),DAT_01297d28,DAT_01297868,DAT_01b2f46c,0xb0);
      if (g_movieHook) g_movieHook(0);
    }
    goto LAB_00423e53;
  }
  dd_ClearSurface();
  dd_ClearSurface();
  dd_ClearSurface();
  smk_Close();
  dd_ClearSurface();
  dd_ClearSurface();
  dd_ClearSurface();
  if (DAT_0049e158 != -1) {
    if (DAT_005465ac == '\0') goto LAB_00424453;
    DAT_01d161ec = -0x28;
    mem_Reset();
    _DAT_01c2c598 = 0x21f;
    DAT_00532148 = 0;
    DAT_01c2bf18 = (ushort *)res_LoadFile((byte *)((char *)0x4A0F48),2,0);
    pix_ConvertScreen(DAT_01c2bf18);
    DAT_01c2bf1c = (ushort *)res_LoadFile((byte *)((char *)0x4A0F34),2,0);
    pix_ConvertScreen(DAT_01c2bf1c);
    DAT_01c2bf10 = (ushort *)res_LoadFile((byte *)((char *)0x4A0F24),2,0);
    pix_ConvertScreen(DAT_01c2bf10);
    DAT_01c2bf14 = (ushort *)res_LoadFile((byte *)((char *)0x4A0F14),2,0);
    pix_ConvertScreen(DAT_01c2bf14);
    DAT_01c73640 = (undefined4 *)res_LoadFile((byte *)((char *)0x4A0F48),2,0);
    do {
      bVar31 = (byte)DAT_012978b8;
      MOV4(puVar26, DAT_01c2bf18);
      puVar21 = &DAT_01c73660;
      for (iVar22 = 0x25800; iVar22 != 0; iVar22 = iVar22 + -1) {
        MOV4(*puVar21, *(undefined4 *)puVar26);
        puVar26 = puVar26 + 2;
        puVar21 = puVar21 + 1;
      }
      if ((bVar31 & 0xf) < 8) {
        bVar31 = 3;
      }
      else {
        bVar31 = 1;
      }
      pbVar15 = str_Get(9);
      FUN_00424600(0x140,100,pbVar15,bVar31);
      local_c = (undefined4 *)0x0;
      if (0 < DAT_0049e158) {
        iVar22 = 0x9d;
        puVar21 = &DAT_01c6ebc0;
        puVar28 = &DAT_011e62a0;
        do {
          FUN_00424600(10,iVar22 + -2,(byte *)*puVar28,0);
          _sprintf(&DAT_01d14420,&DAT_004a0d24,*puVar21);
          FUN_00424600(0x23a,iVar22,(byte *)&DAT_01d14420,1);
          local_c = (undefined4 *)((int)local_c + 1);
          puVar28 = puVar28 + 1;
          puVar21 = (undefined4 *)((int)puVar21 + 0x20e);
          iVar22 = iVar22 + 0x25;
        } while ((int)local_c < DAT_0049e158);
      }
      puVar21 = &DAT_01c73660;
      MOV4(puVar28, DAT_01c73640);
      for (iVar22 = 0x25800; iVar22 != 0; iVar22 = iVar22 + -1) {
        MOV4(*puVar28, *puVar21);
        puVar21 = puVar21 + 1;
        puVar28 = puVar28 + 1;
      }
      DAT_00532148 = DAT_00532148 + 1;
      snd_UpdateFade();
      snd_UpdateFade();
      FUN_0040a460();
      MOV4(DAT_01f070b8, DAT_01c73640);
      FUN_0041a540();
      FUN_0040a530();
      FUN_0040a400();
      DAT_00536a78 = 0;
      app_PumpMessages();
      if (DAT_01d161ec != 0) {
        DAT_01d161ec = DAT_01d161ec + 1;
      }
    } while (((DAT_01b2f468 == '\0') && (DAT_00536a78 == 0)) || (DAT_01d161ec != 0));
    do {
      do {
        app_PumpMessages();
      } while ((&DAT_01297920)[DAT_00536a78] != '\0');
    } while (DAT_01b2f468 != '\0');
  }
  if (DAT_005465ac != '\0') {
    if (DAT_00546574 == '\x01') {
      FUN_00454b10();
      FUN_004541b0();
      DAT_005465ac = '\0';
    }
    if ((DAT_005465ac != '\0') && (DAT_00546574 == '\0')) {
      do {
        dbg_DrawText();
        net_EnumPlayers();
        app_PumpMessages();
      } while (1 < DAT_0049e158);
      FUN_00454b10();
      FUN_00454b30();
      FUN_004541b0();
      DAT_005465ac = '\0';
    }
  }
LAB_00424453:
  snd_StopAll();
  FUN_00460260();
  FUN_00460260();
  FUN_00456d60(0,0,0);
  dd_ClearSurface();
  dd_ClearSurface();
  dd_ClearSurface();
  cd_Close();
  dd_ClearSurface();
  dd_ClearSurface();
  dd_ClearSurface();
  DAT_01d12000 = DAT_01d12000 & DAT_01c73424;
  return;
}

#undef DAT_004877f8
#undef _DAT_004877f8
#define DAT_004877f8 GVAR(uint8_t, 0x4877F8)
#define _DAT_004877f8 GVAR(int, 0x4877F8)
#undef DAT_00487818
#undef _DAT_00487818
#define DAT_00487818 GVAR(uint8_t, 0x487818)
#define _DAT_00487818 GVAR(int, 0x487818)
#undef DAT_00487820
#undef _DAT_00487820
#define DAT_00487820 GVAR(uint8_t, 0x487820)
#define _DAT_00487820 GVAR(int, 0x487820)
#undef DAT_00487850
#undef _DAT_00487850
#define DAT_00487850 GVAR(uint8_t, 0x487850)
#define _DAT_00487850 GVAR(int, 0x487850)
#undef DAT_00487908
#undef _DAT_00487908
#define DAT_00487908 GVAR(uint8_t, 0x487908)
#define _DAT_00487908 GVAR(int, 0x487908)
#undef DAT_00487928
#undef _DAT_00487928
#define DAT_00487928 GVAR(uint8_t, 0x487928)
#define _DAT_00487928 GVAR(int, 0x487928)
#undef DAT_00487998
#undef _DAT_00487998
#define DAT_00487998 GVAR(uint8_t, 0x487998)
#define _DAT_00487998 GVAR(int, 0x487998)
#undef DAT_00487a20
#undef _DAT_00487a20
#define DAT_00487a20 GVAR(uint8_t, 0x487A20)
#define _DAT_00487a20 GVAR(int, 0x487A20)
#undef DAT_00487a28
#undef _DAT_00487a28
#define DAT_00487a28 GVAR(uint8_t, 0x487A28)
#define _DAT_00487a28 GVAR(int, 0x487A28)
#undef DAT_0049b7b8
#undef _DAT_0049b7b8
#define DAT_0049b7b8 GVAR(float, 0x49B7B8)
#define _DAT_0049b7b8 GVAR(int, 0x49B7B8)
#undef DAT_0049b7bc
#undef _DAT_0049b7bc
#define DAT_0049b7bc GVAR(float, 0x49B7BC)
#define _DAT_0049b7bc GVAR(int, 0x49B7BC)
#undef DAT_0049b834
#undef _DAT_0049b834
#define DAT_0049b834 GVAR(int, 0x49B834)
#define _DAT_0049b834 GVAR(int, 0x49B834)
#undef DAT_0049c54c
#undef _DAT_0049c54c
#define DAT_0049c54c GVAR(uint32_t, 0x49C54C)
#define _DAT_0049c54c GVAR(int, 0x49C54C)
#undef DAT_0049d4e0
#undef _DAT_0049d4e0
#define DAT_0049d4e0 GVAR(int, 0x49D4E0)
#define _DAT_0049d4e0 GVAR(int, 0x49D4E0)
#undef DAT_0049d504
#undef _DAT_0049d504
#define DAT_0049d504 GVAR(int, 0x49D504)
#define _DAT_0049d504 GVAR(int, 0x49D504)
#undef DAT_0049d510
#undef _DAT_0049d510
#define DAT_0049d510 GVAR(int, 0x49D510)
#define _DAT_0049d510 GVAR(int, 0x49D510)
#undef DAT_0049d520
#undef _DAT_0049d520
#define DAT_0049d520 GVAR(int16_t, 0x49D520)
#define _DAT_0049d520 GVAR(int, 0x49D520)
#undef DAT_0049de3c
#undef _DAT_0049de3c
#define DAT_0049de3c GVAR(uint8_t, 0x49DE3C)
#define _DAT_0049de3c GVAR(int, 0x49DE3C)
#undef DAT_0049de50
#undef _DAT_0049de50
#define DAT_0049de50 GVAR(int, 0x49DE50)
#define _DAT_0049de50 GVAR(int, 0x49DE50)
#undef DAT_0049e158
#undef _DAT_0049e158
#define DAT_0049e158 GVAR(int, 0x49E158)
#define _DAT_0049e158 GVAR(int, 0x49E158)
#undef DAT_0049f0ec
#undef _DAT_0049f0ec
#define DAT_0049f0ec GVAR(uint8_t, 0x49F0EC)
#define _DAT_0049f0ec GVAR(int, 0x49F0EC)
#undef DAT_0049f0f0
#undef _DAT_0049f0f0
#define DAT_0049f0f0 GVAR(uint8_t, 0x49F0F0)
#define _DAT_0049f0f0 GVAR(int, 0x49F0F0)
#undef DAT_0049f148
#undef _DAT_0049f148
#define DAT_0049f148 GVAR(int, 0x49F148)
#define _DAT_0049f148 GVAR(int, 0x49F148)
#undef DAT_0049f14c
#undef _DAT_0049f14c
#define DAT_0049f14c GVAR(int, 0x49F14C)
#define _DAT_0049f14c GVAR(int, 0x49F14C)
#undef DAT_0049f150
#undef _DAT_0049f150
#define DAT_0049f150 GVAR(int, 0x49F150)
#define _DAT_0049f150 GVAR(int, 0x49F150)
#undef DAT_004a2d54
#undef _DAT_004a2d54
#define DAT_004a2d54 GVAR(uint8_t, 0x4A2D54)
#define _DAT_004a2d54 GVAR(int, 0x4A2D54)
#undef DAT_004a3bc4
#undef _DAT_004a3bc4
#define DAT_004a3bc4 GVAR(uint8_t, 0x4A3BC4)
#define _DAT_004a3bc4 GVAR(int, 0x4A3BC4)
#undef DAT_004a3bc8
#undef _DAT_004a3bc8
#define DAT_004a3bc8 GVAR(uint8_t, 0x4A3BC8)
#define _DAT_004a3bc8 GVAR(int, 0x4A3BC8)
#undef DAT_004a3bcc
#undef _DAT_004a3bcc
#define DAT_004a3bcc GVAR(uint8_t, 0x4A3BCC)
#define _DAT_004a3bcc GVAR(int, 0x4A3BCC)
#undef DAT_004af030
#undef _DAT_004af030
#define DAT_004af030 GVAR(int, 0x4AF030)
#define _DAT_004af030 GVAR(int, 0x4AF030)
#undef DAT_005319d8
#undef _DAT_005319d8
#define DAT_005319d8 GVAR(int, 0x5319D8)
#define _DAT_005319d8 GVAR(int, 0x5319D8)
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
#undef DAT_00531a44
#undef _DAT_00531a44
#define DAT_00531a44 GVAR(uint8_t, 0x531A44)
#define _DAT_00531a44 GVAR(int, 0x531A44)
#undef DAT_00531a48
#undef _DAT_00531a48
#define DAT_00531a48 GVAR(uint16_t, 0x531A48)
#define _DAT_00531a48 GVAR(int, 0x531A48)
#undef DAT_0053202c
#undef _DAT_0053202c
#define DAT_0053202c GVAR(int, 0x53202C)
#define _DAT_0053202c GVAR(int, 0x53202C)
#undef DAT_00532030
#undef _DAT_00532030
#define DAT_00532030 GVAR(int, 0x532030)
#define _DAT_00532030 GVAR(int, 0x532030)
#undef DAT_00532040
#undef _DAT_00532040
#define DAT_00532040 GVAR(int, 0x532040)
#define _DAT_00532040 GVAR(int, 0x532040)
#undef DAT_00532044
#undef _DAT_00532044
#define DAT_00532044 GVAR(int, 0x532044)
#define _DAT_00532044 GVAR(int, 0x532044)
#undef DAT_00532048
#undef _DAT_00532048
#define DAT_00532048 GVAR(int, 0x532048)
#define _DAT_00532048 GVAR(int, 0x532048)
#undef DAT_0053204c
#undef _DAT_0053204c
#define DAT_0053204c GVAR(int, 0x53204C)
#define _DAT_0053204c GVAR(int, 0x53204C)
#undef DAT_00532050
#undef _DAT_00532050
#define DAT_00532050 GVAR(uint8_t, 0x532050)
#define _DAT_00532050 GVAR(int, 0x532050)
#undef DAT_00532054
#undef _DAT_00532054
#define DAT_00532054 GVAR(uint8_t, 0x532054)
#define _DAT_00532054 GVAR(int, 0x532054)
#undef DAT_00532060
#undef _DAT_00532060
#define DAT_00532060 GVAR(int, 0x532060)
#define _DAT_00532060 GVAR(int, 0x532060)
#undef DAT_00532064
#undef _DAT_00532064
#define DAT_00532064 GVAR(int, 0x532064)
#define _DAT_00532064 GVAR(int, 0x532064)
#undef DAT_00532070
#undef _DAT_00532070
#define DAT_00532070 GVAR(uint8_t, 0x532070)
#define _DAT_00532070 GVAR(int, 0x532070)
#undef DAT_00532074
#undef _DAT_00532074
#define DAT_00532074 GVAR(uint8_t, 0x532074)
#define _DAT_00532074 GVAR(int, 0x532074)
#undef DAT_00532078
#undef _DAT_00532078
#define DAT_00532078 GVAR(int, 0x532078)
#define _DAT_00532078 GVAR(int, 0x532078)
#undef DAT_0053207c
#undef _DAT_0053207c
#define DAT_0053207c GVAR(int, 0x53207C)
#define _DAT_0053207c GVAR(int, 0x53207C)
#undef DAT_00532080
#undef _DAT_00532080
#define DAT_00532080 GVAR(int, 0x532080)
#define _DAT_00532080 GVAR(int, 0x532080)
#undef DAT_00532084
#undef _DAT_00532084
#define DAT_00532084 GVAR(int, 0x532084)
#define _DAT_00532084 GVAR(int, 0x532084)
#undef DAT_00532088
#undef _DAT_00532088
#define DAT_00532088 GVAR(int, 0x532088)
#define _DAT_00532088 GVAR(int, 0x532088)
#undef DAT_0053208c
#undef _DAT_0053208c
#define DAT_0053208c GVAR(int, 0x53208C)
#define _DAT_0053208c GVAR(int, 0x53208C)
#undef DAT_00532090
#undef _DAT_00532090
#define DAT_00532090 GVAR(int, 0x532090)
#define _DAT_00532090 GVAR(int, 0x532090)
#undef DAT_005320a0
#undef _DAT_005320a0
#define DAT_005320a0 GVAR(int, 0x5320A0)
#define _DAT_005320a0 GVAR(int, 0x5320A0)
#undef DAT_005320a4
#undef _DAT_005320a4
#define DAT_005320a4 GVAR(int, 0x5320A4)
#define _DAT_005320a4 GVAR(int, 0x5320A4)
#undef DAT_005320a8
#undef _DAT_005320a8
#define DAT_005320a8 GVAR(int, 0x5320A8)
#define _DAT_005320a8 GVAR(int, 0x5320A8)
#undef DAT_005320ac
#undef _DAT_005320ac
#define DAT_005320ac GVAR(int, 0x5320AC)
#define _DAT_005320ac GVAR(int, 0x5320AC)
#undef DAT_005320b0
#undef _DAT_005320b0
#define DAT_005320b0 GVAR(uint8_t, 0x5320B0)
#define _DAT_005320b0 GVAR(int, 0x5320B0)
#undef DAT_005320c4
#undef _DAT_005320c4
#define DAT_005320c4 GVAR(int, 0x5320C4)
#define _DAT_005320c4 GVAR(int, 0x5320C4)
#undef DAT_005320c8
#undef _DAT_005320c8
#define DAT_005320c8 GVAR(int, 0x5320C8)
#define _DAT_005320c8 GVAR(int, 0x5320C8)
#undef DAT_005320d8
#undef _DAT_005320d8
#define DAT_005320d8 GVAR(uint8_t, 0x5320D8)
#define _DAT_005320d8 GVAR(int, 0x5320D8)
#undef DAT_005320e0
#undef _DAT_005320e0
#define DAT_005320e0 GVAR(uint32_t, 0x5320E0)
#define _DAT_005320e0 GVAR(int, 0x5320E0)
#undef DAT_005320e8
#undef _DAT_005320e8
#define DAT_005320e8 GVAR(int, 0x5320E8)
#define _DAT_005320e8 GVAR(int, 0x5320E8)
#undef DAT_005320ec
#undef _DAT_005320ec
#define DAT_005320ec GVAR(uint8_t, 0x5320EC)
#define _DAT_005320ec GVAR(int, 0x5320EC)
#undef DAT_0053210c
#undef _DAT_0053210c
#define DAT_0053210c GVAR(int, 0x53210C)
#define _DAT_0053210c GVAR(int, 0x53210C)
#undef DAT_00532114
#undef _DAT_00532114
#define DAT_00532114 GVAR(float, 0x532114)
#define _DAT_00532114 GVAR(int, 0x532114)
#undef DAT_0053211c
#undef _DAT_0053211c
#define DAT_0053211c GVAR(int, 0x53211C)
#define _DAT_0053211c GVAR(int, 0x53211C)
#undef DAT_00532128
#undef _DAT_00532128
#define DAT_00532128 GVAR(int, 0x532128)
#define _DAT_00532128 GVAR(int, 0x532128)
#undef DAT_0053212c
#undef _DAT_0053212c
#define DAT_0053212c GVAR(int, 0x53212C)
#define _DAT_0053212c GVAR(int, 0x53212C)
#undef DAT_00532130
#undef _DAT_00532130
#define DAT_00532130 GVAR(int, 0x532130)
#define _DAT_00532130 GVAR(int, 0x532130)
#undef DAT_00532148
#undef _DAT_00532148
#define DAT_00532148 GVAR(int, 0x532148)
#define _DAT_00532148 GVAR(int, 0x532148)
#undef DAT_00532150
#undef _DAT_00532150
#define DAT_00532150 GVAR(int, 0x532150)
#define _DAT_00532150 GVAR(int, 0x532150)
#undef DAT_00532154
#undef _DAT_00532154
#define DAT_00532154 GVAR(int, 0x532154)
#define _DAT_00532154 GVAR(int, 0x532154)
#undef DAT_00532158
#undef _DAT_00532158
#define DAT_00532158 GVAR(int, 0x532158)
#define _DAT_00532158 GVAR(int, 0x532158)
#undef DAT_0053215c
#undef _DAT_0053215c
#define DAT_0053215c GVAR(int, 0x53215C)
#define _DAT_0053215c GVAR(int, 0x53215C)
#undef DAT_00532160
#undef _DAT_00532160
#define DAT_00532160 GVAR(uint8_t, 0x532160)
#define _DAT_00532160 GVAR(int, 0x532160)
#undef DAT_00532164
#undef _DAT_00532164
#define DAT_00532164 GVAR(uint8_t, 0x532164)
#define _DAT_00532164 GVAR(int, 0x532164)
#undef DAT_00532168
#undef _DAT_00532168
#define DAT_00532168 GVAR(int, 0x532168)
#define _DAT_00532168 GVAR(int, 0x532168)
#undef DAT_00532170
#undef _DAT_00532170
#define DAT_00532170 GVAR(int, 0x532170)
#define _DAT_00532170 GVAR(int, 0x532170)
#undef DAT_00536a60
#undef _DAT_00536a60
#define DAT_00536a60 GVAR(int, 0x536A60)
#define _DAT_00536a60 GVAR(int, 0x536A60)
#undef DAT_00536a78
#undef _DAT_00536a78
#define DAT_00536a78 GVAR(uint8_t, 0x536A78)
#define _DAT_00536a78 GVAR(int, 0x536A78)
#undef DAT_00536a7c
#undef _DAT_00536a7c
#define DAT_00536a7c GVAR(int, 0x536A7C)
#define _DAT_00536a7c GVAR(int, 0x536A7C)
#undef DAT_00536a80
#undef _DAT_00536a80
#define DAT_00536a80 GVAR(int, 0x536A80)
#define _DAT_00536a80 GVAR(int, 0x536A80)
#undef DAT_00536a84
#undef _DAT_00536a84
#define DAT_00536a84 GVAR(int, 0x536A84)
#define _DAT_00536a84 GVAR(int, 0x536A84)
#undef DAT_00536a90
#undef _DAT_00536a90
#define DAT_00536a90 GVAR(int, 0x536A90)
#define _DAT_00536a90 GVAR(int, 0x536A90)
#undef DAT_00536abc
#undef _DAT_00536abc
#define DAT_00536abc GVAR(int, 0x536ABC)
#define _DAT_00536abc GVAR(int, 0x536ABC)
#undef DAT_00536ad4
#undef _DAT_00536ad4
#define DAT_00536ad4 GVAR(int, 0x536AD4)
#define _DAT_00536ad4 GVAR(int, 0x536AD4)
#undef DAT_00546564
#undef _DAT_00546564
#define DAT_00546564 GVAR(int, 0x546564)
#define _DAT_00546564 GVAR(int, 0x546564)
#undef DAT_00546568
#undef _DAT_00546568
#define DAT_00546568 GVAR(int, 0x546568)
#define _DAT_00546568 GVAR(int, 0x546568)
#undef DAT_00546574
#undef _DAT_00546574
#define DAT_00546574 GVAR(char, 0x546574)
#define _DAT_00546574 GVAR(int, 0x546574)
#undef DAT_005465ac
#undef _DAT_005465ac
#define DAT_005465ac GVAR(char, 0x5465AC)
#define _DAT_005465ac GVAR(int, 0x5465AC)
#undef DAT_01185f1c
#undef _DAT_01185f1c
#define DAT_01185f1c GVAR(int, 0x1185F1C)
#define _DAT_01185f1c GVAR(int, 0x1185F1C)
#undef DAT_01185f4c
#undef _DAT_01185f4c
#define DAT_01185f4c GVAR(int, 0x1185F4C)
#define _DAT_01185f4c GVAR(int, 0x1185F4C)
#undef DAT_01185f6c
#undef _DAT_01185f6c
#define DAT_01185f6c GVAR(int, 0x1185F6C)
#define _DAT_01185f6c GVAR(int, 0x1185F6C)
#undef DAT_011ae64c
#undef _DAT_011ae64c
#define DAT_011ae64c GVAR(int, 0x11AE64C)
#define _DAT_011ae64c GVAR(int, 0x11AE64C)
#undef DAT_011d8e40
#undef _DAT_011d8e40
#define DAT_011d8e40 GVAR(uint8_t, 0x11D8E40)
#define _DAT_011d8e40 GVAR(int, 0x11D8E40)
#undef DAT_011d8e44
#undef _DAT_011d8e44
#define DAT_011d8e44 GVAR(uint8_t, 0x11D8E44)
#define _DAT_011d8e44 GVAR(int, 0x11D8E44)
#undef DAT_011d8e48
#undef _DAT_011d8e48
#define DAT_011d8e48 GVAR(uint8_t, 0x11D8E48)
#define _DAT_011d8e48 GVAR(int, 0x11D8E48)
#undef DAT_011e5810
#undef _DAT_011e5810
#define DAT_011e5810 GVAR(uint8_t, 0x11E5810)
#define _DAT_011e5810 GVAR(int, 0x11E5810)
#undef DAT_011e5d80
#undef _DAT_011e5d80
#define DAT_011e5d80 GVAR(int, 0x11E5D80)
#define _DAT_011e5d80 GVAR(int, 0x11E5D80)
#undef DAT_01297862
#undef _DAT_01297862
#define DAT_01297862 GVAR(uint8_t, 0x1297862)
#define _DAT_01297862 GVAR(int, 0x1297862)
#undef DAT_01297868
#undef _DAT_01297868
#define DAT_01297868 GVAR(int, 0x1297868)
#define _DAT_01297868 GVAR(int, 0x1297868)
#undef DAT_0129786c
#undef _DAT_0129786c
#define DAT_0129786c GVAR(int, 0x129786C)
#define _DAT_0129786c GVAR(int, 0x129786C)
#undef DAT_01297870
#undef _DAT_01297870
#define DAT_01297870 GVAR(int, 0x1297870)
#define _DAT_01297870 GVAR(int, 0x1297870)
#undef DAT_012978b8
#undef _DAT_012978b8
#define DAT_012978b8 GVAR(int, 0x12978B8)
#define _DAT_012978b8 GVAR(int, 0x12978B8)
#undef DAT_012978bc
#undef _DAT_012978bc
#define DAT_012978bc GVAR(int, 0x12978BC)
#define _DAT_012978bc GVAR(int, 0x12978BC)
#undef DAT_012978c8
#undef _DAT_012978c8
#define DAT_012978c8 GVAR(uint8_t, 0x12978C8)
#define _DAT_012978c8 GVAR(int, 0x12978C8)
#undef DAT_012978fc
#undef _DAT_012978fc
#define DAT_012978fc GVAR(int, 0x12978FC)
#define _DAT_012978fc GVAR(int, 0x12978FC)
#undef DAT_0129793b
#undef _DAT_0129793b
#define DAT_0129793b GVAR(uint8_t, 0x129793B)
#define _DAT_0129793b GVAR(int, 0x129793B)
#undef DAT_01297d28
#undef _DAT_01297d28
#define DAT_01297d28 GVAR(int, 0x1297D28)
#define _DAT_01297d28 GVAR(int, 0x1297D28)
#undef DAT_01b2f468
#undef _DAT_01b2f468
#define DAT_01b2f468 GVAR(char, 0x1B2F468)
#define _DAT_01b2f468 GVAR(int, 0x1B2F468)
#undef DAT_01b2f46c
#undef _DAT_01b2f46c
#define DAT_01b2f46c GVAR(int, 0x1B2F46C)
#define _DAT_01b2f46c GVAR(int, 0x1B2F46C)
#undef DAT_01b31624
#undef _DAT_01b31624
#define DAT_01b31624 GVAR(int, 0x1B31624)
#define _DAT_01b31624 GVAR(int, 0x1B31624)
#undef DAT_01bc888c
#undef _DAT_01bc888c
#define DAT_01bc888c GVAR(int, 0x1BC888C)
#define _DAT_01bc888c GVAR(int, 0x1BC888C)
#undef DAT_01c088a0
#undef _DAT_01c088a0
#define DAT_01c088a0 GVAR(int, 0x1C088A0)
#define _DAT_01c088a0 GVAR(int, 0x1C088A0)
#undef DAT_01c0a16c
#undef _DAT_01c0a16c
#define DAT_01c0a16c GVAR(int, 0x1C0A16C)
#define _DAT_01c0a16c GVAR(int, 0x1C0A16C)
#undef DAT_01c0a170
#undef _DAT_01c0a170
#define DAT_01c0a170 GVAR(int, 0x1C0A170)
#define _DAT_01c0a170 GVAR(int, 0x1C0A170)
#undef DAT_01c0a5f0
#undef _DAT_01c0a5f0
#define DAT_01c0a5f0 GVAR(uint8_t, 0x1C0A5F0)
#define _DAT_01c0a5f0 GVAR(int, 0x1C0A5F0)
#undef DAT_01c0a5fc
#undef _DAT_01c0a5fc
#define DAT_01c0a5fc GVAR(uint32_t, 0x1C0A5FC)
#define _DAT_01c0a5fc GVAR(int, 0x1C0A5FC)
#undef DAT_01c0a620
#undef _DAT_01c0a620
#define DAT_01c0a620 GVAR(float, 0x1C0A620)
#define _DAT_01c0a620 GVAR(int, 0x1C0A620)
#undef DAT_01c0a624
#undef _DAT_01c0a624
#define DAT_01c0a624 GVAR(float, 0x1C0A624)
#define _DAT_01c0a624 GVAR(int, 0x1C0A624)
#undef DAT_01c0a628
#undef _DAT_01c0a628
#define DAT_01c0a628 GVAR(float, 0x1C0A628)
#define _DAT_01c0a628 GVAR(int, 0x1C0A628)
#undef DAT_01c0a62c
#undef _DAT_01c0a62c
#define DAT_01c0a62c GVAR(int, 0x1C0A62C)
#define _DAT_01c0a62c GVAR(int, 0x1C0A62C)
#undef DAT_01c0a630
#undef _DAT_01c0a630
#define DAT_01c0a630 GVAR(int, 0x1C0A630)
#define _DAT_01c0a630 GVAR(int, 0x1C0A630)
#undef DAT_01c0a634
#undef _DAT_01c0a634
#define DAT_01c0a634 GVAR(int, 0x1C0A634)
#define _DAT_01c0a634 GVAR(int, 0x1C0A634)
#undef DAT_01c0a638
#undef _DAT_01c0a638
#define DAT_01c0a638 GVAR(int, 0x1C0A638)
#define _DAT_01c0a638 GVAR(int, 0x1C0A638)
#undef DAT_01c0a63c
#undef _DAT_01c0a63c
#define DAT_01c0a63c GVAR(int, 0x1C0A63C)
#define _DAT_01c0a63c GVAR(int, 0x1C0A63C)
#undef DAT_01c0a640
#undef _DAT_01c0a640
#define DAT_01c0a640 GVAR(int, 0x1C0A640)
#define _DAT_01c0a640 GVAR(int, 0x1C0A640)
#undef DAT_01c0a644
#undef _DAT_01c0a644
#define DAT_01c0a644 GVAR(uint32_t, 0x1C0A644)
#define _DAT_01c0a644 GVAR(int, 0x1C0A644)
#undef DAT_01c0a650
#undef _DAT_01c0a650
#define DAT_01c0a650 GVAR(int, 0x1C0A650)
#define _DAT_01c0a650 GVAR(int, 0x1C0A650)
#undef DAT_01c0a654
#undef _DAT_01c0a654
#define DAT_01c0a654 GVAR(int, 0x1C0A654)
#define _DAT_01c0a654 GVAR(int, 0x1C0A654)
#undef DAT_01c0a6c4
#undef _DAT_01c0a6c4
#define DAT_01c0a6c4 GVAR(int, 0x1C0A6C4)
#define _DAT_01c0a6c4 GVAR(int, 0x1C0A6C4)
#undef DAT_01c2bf00
#undef _DAT_01c2bf00
#define DAT_01c2bf00 GVAR(int, 0x1C2BF00)
#define _DAT_01c2bf00 GVAR(int, 0x1C2BF00)
#undef DAT_01c2bf10
#undef _DAT_01c2bf10
#define DAT_01c2bf10 GVAR(int, 0x1C2BF10)
#define _DAT_01c2bf10 GVAR(int, 0x1C2BF10)
#undef DAT_01c2bf14
#undef _DAT_01c2bf14
#define DAT_01c2bf14 GVAR(int, 0x1C2BF14)
#define _DAT_01c2bf14 GVAR(int, 0x1C2BF14)
#undef DAT_01c2bf18
#undef _DAT_01c2bf18
#define DAT_01c2bf18 GVAR(int, 0x1C2BF18)
#define _DAT_01c2bf18 GVAR(int, 0x1C2BF18)
#undef DAT_01c2bf1c
#undef _DAT_01c2bf1c
#define DAT_01c2bf1c GVAR(int, 0x1C2BF1C)
#define _DAT_01c2bf1c GVAR(int, 0x1C2BF1C)
#undef DAT_01c2bf20
#undef _DAT_01c2bf20
#define DAT_01c2bf20 GVAR(int, 0x1C2BF20)
#define _DAT_01c2bf20 GVAR(int, 0x1C2BF20)
#undef DAT_01c2bf24
#undef _DAT_01c2bf24
#define DAT_01c2bf24 GVAR(int, 0x1C2BF24)
#define _DAT_01c2bf24 GVAR(int, 0x1C2BF24)
#undef DAT_01c2bf28
#undef _DAT_01c2bf28
#define DAT_01c2bf28 GVAR(uint8_t, 0x1C2BF28)
#define _DAT_01c2bf28 GVAR(int, 0x1C2BF28)
#undef DAT_01c2bfcc
#undef _DAT_01c2bfcc
#define DAT_01c2bfcc GVAR(int, 0x1C2BFCC)
#define _DAT_01c2bfcc GVAR(int, 0x1C2BFCC)
#undef DAT_01c2c27c
#undef _DAT_01c2c27c
#define DAT_01c2c27c GVAR(int, 0x1C2C27C)
#define _DAT_01c2c27c GVAR(int, 0x1C2C27C)
#undef DAT_01c2c2a0
#undef _DAT_01c2c2a0
#define DAT_01c2c2a0 GVAR(int, 0x1C2C2A0)
#define _DAT_01c2c2a0 GVAR(int, 0x1C2C2A0)
#undef DAT_01c2c2a4
#undef _DAT_01c2c2a4
#define DAT_01c2c2a4 GVAR(int, 0x1C2C2A4)
#define _DAT_01c2c2a4 GVAR(int, 0x1C2C2A4)
#undef DAT_01c2c2b0
#undef _DAT_01c2c2b0
#define DAT_01c2c2b0 GVAR(int, 0x1C2C2B0)
#define _DAT_01c2c2b0 GVAR(int, 0x1C2C2B0)
#undef DAT_01c2c4c0
#undef _DAT_01c2c4c0
#define DAT_01c2c4c0 GVAR(uint8_t, 0x1C2C4C0)
#define _DAT_01c2c4c0 GVAR(int, 0x1C2C4C0)
#undef DAT_01c2c598
#undef _DAT_01c2c598
#define DAT_01c2c598 GVAR(uint8_t, 0x1C2C598)
#define _DAT_01c2c598 GVAR(int, 0x1C2C598)
#undef DAT_01c6c64c
#undef _DAT_01c6c64c
#define DAT_01c6c64c GVAR(int, 0x1C6C64C)
#define _DAT_01c6c64c GVAR(int, 0x1C6C64C)
#undef DAT_01c6e9a0
#undef _DAT_01c6e9a0
#define DAT_01c6e9a0 GVAR(uint8_t, 0x1C6E9A0)
#define _DAT_01c6e9a0 GVAR(int, 0x1C6E9A0)
#undef DAT_01c6e9a4
#undef _DAT_01c6e9a4
#define DAT_01c6e9a4 GVAR(int, 0x1C6E9A4)
#define _DAT_01c6e9a4 GVAR(int, 0x1C6E9A4)
#undef DAT_01c6ea64
#undef _DAT_01c6ea64
#define DAT_01c6ea64 GVAR(int, 0x1C6EA64)
#define _DAT_01c6ea64 GVAR(int, 0x1C6EA64)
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
#undef DAT_01c6eb20
#undef _DAT_01c6eb20
#define DAT_01c6eb20 GVAR(int, 0x1C6EB20)
#define _DAT_01c6eb20 GVAR(int, 0x1C6EB20)
#undef DAT_01c6eb24
#undef _DAT_01c6eb24
#define DAT_01c6eb24 GVAR(int, 0x1C6EB24)
#define _DAT_01c6eb24 GVAR(int, 0x1C6EB24)
#undef DAT_01c6eb54
#undef _DAT_01c6eb54
#define DAT_01c6eb54 GVAR(int, 0x1C6EB54)
#define _DAT_01c6eb54 GVAR(int, 0x1C6EB54)
#undef DAT_01c6eb58
#undef _DAT_01c6eb58
#define DAT_01c6eb58 GVAR(int, 0x1C6EB58)
#define _DAT_01c6eb58 GVAR(int, 0x1C6EB58)
#undef DAT_01c6eb68
#undef _DAT_01c6eb68
#define DAT_01c6eb68 GVAR(int, 0x1C6EB68)
#define _DAT_01c6eb68 GVAR(int, 0x1C6EB68)
#undef DAT_01c6eb84
#undef _DAT_01c6eb84
#define DAT_01c6eb84 GVAR(int, 0x1C6EB84)
#define _DAT_01c6eb84 GVAR(int, 0x1C6EB84)
#undef DAT_01c6eb88
#undef _DAT_01c6eb88
#define DAT_01c6eb88 GVAR(int, 0x1C6EB88)
#define _DAT_01c6eb88 GVAR(int, 0x1C6EB88)
#undef DAT_01c6ebc0
#undef _DAT_01c6ebc0
#define DAT_01c6ebc0 GVAR(int, 0x1C6EBC0)
#define _DAT_01c6ebc0 GVAR(int, 0x1C6EBC0)
#undef DAT_01c6ec76
#undef _DAT_01c6ec76
#define DAT_01c6ec76 GVAR(int16_t, 0x1C6EC76)
#define _DAT_01c6ec76 GVAR(int, 0x1C6EC76)
#undef DAT_01c6ec7c
#undef _DAT_01c6ec7c
#define DAT_01c6ec7c GVAR(char, 0x1C6EC7C)
#define _DAT_01c6ec7c GVAR(int, 0x1C6EC7C)
#undef DAT_01c6ec88
#undef _DAT_01c6ec88
#define DAT_01c6ec88 GVAR(uint8_t, 0x1C6EC88)
#define _DAT_01c6ec88 GVAR(int, 0x1C6EC88)
#undef DAT_01c6ecbe
#undef _DAT_01c6ecbe
#define DAT_01c6ecbe GVAR(int16_t, 0x1C6ECBE)
#define _DAT_01c6ecbe GVAR(int, 0x1C6ECBE)
#undef DAT_01c6ecc0
#undef _DAT_01c6ecc0
#define DAT_01c6ecc0 GVAR(int16_t, 0x1C6ECC0)
#define _DAT_01c6ecc0 GVAR(int, 0x1C6ECC0)
#undef DAT_01c6ecc2
#undef _DAT_01c6ecc2
#define DAT_01c6ecc2 GVAR(int16_t, 0x1C6ECC2)
#define _DAT_01c6ecc2 GVAR(int, 0x1C6ECC2)
#undef DAT_01c6ed2e
#undef _DAT_01c6ed2e
#define DAT_01c6ed2e GVAR(uint8_t, 0x1C6ED2E)
#define _DAT_01c6ed2e GVAR(int, 0x1C6ED2E)
#undef DAT_01c6ed32
#undef _DAT_01c6ed32
#define DAT_01c6ed32 GVAR(uint8_t, 0x1C6ED32)
#define _DAT_01c6ed32 GVAR(int, 0x1C6ED32)
#undef DAT_01c6ed62
#undef _DAT_01c6ed62
#define DAT_01c6ed62 GVAR(uint8_t, 0x1C6ED62)
#define _DAT_01c6ed62 GVAR(int, 0x1C6ED62)
#undef DAT_01c6ed66
#undef _DAT_01c6ed66
#define DAT_01c6ed66 GVAR(int, 0x1C6ED66)
#define _DAT_01c6ed66 GVAR(int, 0x1C6ED66)
#undef DAT_01c6ed76
#undef _DAT_01c6ed76
#define DAT_01c6ed76 GVAR(int, 0x1C6ED76)
#define _DAT_01c6ed76 GVAR(int, 0x1C6ED76)
#undef DAT_01c6ed92
#undef _DAT_01c6ed92
#define DAT_01c6ed92 GVAR(int, 0x1C6ED92)
#define _DAT_01c6ed92 GVAR(int, 0x1C6ED92)
#undef DAT_01c6ed96
#undef _DAT_01c6ed96
#define DAT_01c6ed96 GVAR(int, 0x1C6ED96)
#define _DAT_01c6ed96 GVAR(int, 0x1C6ED96)
#undef DAT_01c6edce
#undef _DAT_01c6edce
#define DAT_01c6edce GVAR(int, 0x1C6EDCE)
#define _DAT_01c6edce GVAR(int, 0x1C6EDCE)
#undef DAT_01c6ee84
#undef _DAT_01c6ee84
#define DAT_01c6ee84 GVAR(int16_t, 0x1C6EE84)
#define _DAT_01c6ee84 GVAR(int, 0x1C6EE84)
#undef DAT_01c6ee96
#undef _DAT_01c6ee96
#define DAT_01c6ee96 GVAR(uint8_t, 0x1C6EE96)
#define _DAT_01c6ee96 GVAR(int, 0x1C6EE96)
#undef DAT_01c6ef3c
#undef _DAT_01c6ef3c
#define DAT_01c6ef3c GVAR(uint8_t, 0x1C6EF3C)
#define _DAT_01c6ef3c GVAR(int, 0x1C6EF3C)
#undef DAT_01c6ef40
#undef _DAT_01c6ef40
#define DAT_01c6ef40 GVAR(uint8_t, 0x1C6EF40)
#define _DAT_01c6ef40 GVAR(int, 0x1C6EF40)
#undef DAT_01c6ef70
#undef _DAT_01c6ef70
#define DAT_01c6ef70 GVAR(uint8_t, 0x1C6EF70)
#define _DAT_01c6ef70 GVAR(int, 0x1C6EF70)
#undef DAT_01c6ef74
#undef _DAT_01c6ef74
#define DAT_01c6ef74 GVAR(uint8_t, 0x1C6EF74)
#define _DAT_01c6ef74 GVAR(int, 0x1C6EF74)
#undef DAT_01c6ef84
#undef _DAT_01c6ef84
#define DAT_01c6ef84 GVAR(uint8_t, 0x1C6EF84)
#define _DAT_01c6ef84 GVAR(int, 0x1C6EF84)
#undef DAT_01c6efdc
#undef _DAT_01c6efdc
#define DAT_01c6efdc GVAR(uint8_t, 0x1C6EFDC)
#define _DAT_01c6efdc GVAR(int, 0x1C6EFDC)
#undef DAT_01c6f092
#undef _DAT_01c6f092
#define DAT_01c6f092 GVAR(uint8_t, 0x1C6F092)
#define _DAT_01c6f092 GVAR(int, 0x1C6F092)
#undef DAT_01c6f0a4
#undef _DAT_01c6f0a4
#define DAT_01c6f0a4 GVAR(uint8_t, 0x1C6F0A4)
#define _DAT_01c6f0a4 GVAR(int, 0x1C6F0A4)
#undef DAT_01c6f14a
#undef _DAT_01c6f14a
#define DAT_01c6f14a GVAR(uint8_t, 0x1C6F14A)
#define _DAT_01c6f14a GVAR(int, 0x1C6F14A)
#undef DAT_01c6f14e
#undef _DAT_01c6f14e
#define DAT_01c6f14e GVAR(uint8_t, 0x1C6F14E)
#define _DAT_01c6f14e GVAR(int, 0x1C6F14E)
#undef DAT_01c6f17e
#undef _DAT_01c6f17e
#define DAT_01c6f17e GVAR(uint8_t, 0x1C6F17E)
#define _DAT_01c6f17e GVAR(int, 0x1C6F17E)
#undef DAT_01c6f182
#undef _DAT_01c6f182
#define DAT_01c6f182 GVAR(uint8_t, 0x1C6F182)
#define _DAT_01c6f182 GVAR(int, 0x1C6F182)
#undef DAT_01c6f192
#undef _DAT_01c6f192
#define DAT_01c6f192 GVAR(uint8_t, 0x1C6F192)
#define _DAT_01c6f192 GVAR(int, 0x1C6F192)
#undef DAT_01c6f1ea
#undef _DAT_01c6f1ea
#define DAT_01c6f1ea GVAR(uint8_t, 0x1C6F1EA)
#define _DAT_01c6f1ea GVAR(int, 0x1C6F1EA)
#undef DAT_01c6f2a0
#undef _DAT_01c6f2a0
#define DAT_01c6f2a0 GVAR(uint8_t, 0x1C6F2A0)
#define _DAT_01c6f2a0 GVAR(int, 0x1C6F2A0)
#undef DAT_01c6f2b2
#undef _DAT_01c6f2b2
#define DAT_01c6f2b2 GVAR(uint8_t, 0x1C6F2B2)
#define _DAT_01c6f2b2 GVAR(int, 0x1C6F2B2)
#undef DAT_01c6f358
#undef _DAT_01c6f358
#define DAT_01c6f358 GVAR(uint8_t, 0x1C6F358)
#define _DAT_01c6f358 GVAR(int, 0x1C6F358)
#undef DAT_01c6f35c
#undef _DAT_01c6f35c
#define DAT_01c6f35c GVAR(uint8_t, 0x1C6F35C)
#define _DAT_01c6f35c GVAR(int, 0x1C6F35C)
#undef DAT_01c6f38c
#undef _DAT_01c6f38c
#define DAT_01c6f38c GVAR(uint8_t, 0x1C6F38C)
#define _DAT_01c6f38c GVAR(int, 0x1C6F38C)
#undef DAT_01c6f390
#undef _DAT_01c6f390
#define DAT_01c6f390 GVAR(uint8_t, 0x1C6F390)
#define _DAT_01c6f390 GVAR(int, 0x1C6F390)
#undef DAT_01c6f3a0
#undef _DAT_01c6f3a0
#define DAT_01c6f3a0 GVAR(uint8_t, 0x1C6F3A0)
#define _DAT_01c6f3a0 GVAR(int, 0x1C6F3A0)
#undef DAT_01c6f3f8
#undef _DAT_01c6f3f8
#define DAT_01c6f3f8 GVAR(uint8_t, 0x1C6F3F8)
#define _DAT_01c6f3f8 GVAR(int, 0x1C6F3F8)
#undef DAT_01c6f4ae
#undef _DAT_01c6f4ae
#define DAT_01c6f4ae GVAR(uint8_t, 0x1C6F4AE)
#define _DAT_01c6f4ae GVAR(int, 0x1C6F4AE)
#undef DAT_01c6f4c0
#undef _DAT_01c6f4c0
#define DAT_01c6f4c0 GVAR(uint8_t, 0x1C6F4C0)
#define _DAT_01c6f4c0 GVAR(int, 0x1C6F4C0)
#undef DAT_01c6f566
#undef _DAT_01c6f566
#define DAT_01c6f566 GVAR(uint8_t, 0x1C6F566)
#define _DAT_01c6f566 GVAR(int, 0x1C6F566)
#undef DAT_01c6f56a
#undef _DAT_01c6f56a
#define DAT_01c6f56a GVAR(uint8_t, 0x1C6F56A)
#define _DAT_01c6f56a GVAR(int, 0x1C6F56A)
#undef DAT_01c6f59a
#undef _DAT_01c6f59a
#define DAT_01c6f59a GVAR(uint8_t, 0x1C6F59A)
#define _DAT_01c6f59a GVAR(int, 0x1C6F59A)
#undef DAT_01c6f59e
#undef _DAT_01c6f59e
#define DAT_01c6f59e GVAR(uint8_t, 0x1C6F59E)
#define _DAT_01c6f59e GVAR(int, 0x1C6F59E)
#undef DAT_01c6f5ae
#undef _DAT_01c6f5ae
#define DAT_01c6f5ae GVAR(uint8_t, 0x1C6F5AE)
#define _DAT_01c6f5ae GVAR(int, 0x1C6F5AE)
#undef DAT_01c6f606
#undef _DAT_01c6f606
#define DAT_01c6f606 GVAR(uint8_t, 0x1C6F606)
#define _DAT_01c6f606 GVAR(int, 0x1C6F606)
#undef DAT_01c6f6bc
#undef _DAT_01c6f6bc
#define DAT_01c6f6bc GVAR(uint8_t, 0x1C6F6BC)
#define _DAT_01c6f6bc GVAR(int, 0x1C6F6BC)
#undef DAT_01c6f6ce
#undef _DAT_01c6f6ce
#define DAT_01c6f6ce GVAR(uint8_t, 0x1C6F6CE)
#define _DAT_01c6f6ce GVAR(int, 0x1C6F6CE)
#undef DAT_01c6f774
#undef _DAT_01c6f774
#define DAT_01c6f774 GVAR(uint8_t, 0x1C6F774)
#define _DAT_01c6f774 GVAR(int, 0x1C6F774)
#undef DAT_01c6f778
#undef _DAT_01c6f778
#define DAT_01c6f778 GVAR(uint8_t, 0x1C6F778)
#define _DAT_01c6f778 GVAR(int, 0x1C6F778)
#undef DAT_01c6f7a8
#undef _DAT_01c6f7a8
#define DAT_01c6f7a8 GVAR(uint8_t, 0x1C6F7A8)
#define _DAT_01c6f7a8 GVAR(int, 0x1C6F7A8)
#undef DAT_01c6f7ac
#undef _DAT_01c6f7ac
#define DAT_01c6f7ac GVAR(uint8_t, 0x1C6F7AC)
#define _DAT_01c6f7ac GVAR(int, 0x1C6F7AC)
#undef DAT_01c6f7bc
#undef _DAT_01c6f7bc
#define DAT_01c6f7bc GVAR(uint8_t, 0x1C6F7BC)
#define _DAT_01c6f7bc GVAR(int, 0x1C6F7BC)
#undef DAT_01c6f814
#undef _DAT_01c6f814
#define DAT_01c6f814 GVAR(uint8_t, 0x1C6F814)
#define _DAT_01c6f814 GVAR(int, 0x1C6F814)
#undef DAT_01c6f8ca
#undef _DAT_01c6f8ca
#define DAT_01c6f8ca GVAR(uint8_t, 0x1C6F8CA)
#define _DAT_01c6f8ca GVAR(int, 0x1C6F8CA)
#undef DAT_01c6f8dc
#undef _DAT_01c6f8dc
#define DAT_01c6f8dc GVAR(uint8_t, 0x1C6F8DC)
#define _DAT_01c6f8dc GVAR(int, 0x1C6F8DC)
#undef DAT_01c6f982
#undef _DAT_01c6f982
#define DAT_01c6f982 GVAR(uint8_t, 0x1C6F982)
#define _DAT_01c6f982 GVAR(int, 0x1C6F982)
#undef DAT_01c6f986
#undef _DAT_01c6f986
#define DAT_01c6f986 GVAR(uint8_t, 0x1C6F986)
#define _DAT_01c6f986 GVAR(int, 0x1C6F986)
#undef DAT_01c6f9b6
#undef _DAT_01c6f9b6
#define DAT_01c6f9b6 GVAR(uint8_t, 0x1C6F9B6)
#define _DAT_01c6f9b6 GVAR(int, 0x1C6F9B6)
#undef DAT_01c6f9ba
#undef _DAT_01c6f9ba
#define DAT_01c6f9ba GVAR(uint8_t, 0x1C6F9BA)
#define _DAT_01c6f9ba GVAR(int, 0x1C6F9BA)
#undef DAT_01c6f9ca
#undef _DAT_01c6f9ca
#define DAT_01c6f9ca GVAR(uint8_t, 0x1C6F9CA)
#define _DAT_01c6f9ca GVAR(int, 0x1C6F9CA)
#undef DAT_01c6fa22
#undef _DAT_01c6fa22
#define DAT_01c6fa22 GVAR(uint8_t, 0x1C6FA22)
#define _DAT_01c6fa22 GVAR(int, 0x1C6FA22)
#undef DAT_01c6fad8
#undef _DAT_01c6fad8
#define DAT_01c6fad8 GVAR(uint8_t, 0x1C6FAD8)
#define _DAT_01c6fad8 GVAR(int, 0x1C6FAD8)
#undef DAT_01c6faea
#undef _DAT_01c6faea
#define DAT_01c6faea GVAR(uint8_t, 0x1C6FAEA)
#define _DAT_01c6faea GVAR(int, 0x1C6FAEA)
#undef DAT_01c70b60
#undef _DAT_01c70b60
#define DAT_01c70b60 GVAR(uint8_t, 0x1C70B60)
#define _DAT_01c70b60 GVAR(int, 0x1C70B60)
#undef DAT_01c73420
#undef _DAT_01c73420
#define DAT_01c73420 GVAR(uint32_t, 0x1C73420)
#define _DAT_01c73420 GVAR(int, 0x1C73420)
#undef DAT_01c73424
#undef _DAT_01c73424
#define DAT_01c73424 GVAR(uint32_t, 0x1C73424)
#define _DAT_01c73424 GVAR(int, 0x1C73424)
#undef DAT_01c73640
#undef _DAT_01c73640
#define DAT_01c73640 GVAR(int, 0x1C73640)
#define _DAT_01c73640 GVAR(int, 0x1C73640)
#undef DAT_01c73644
#undef _DAT_01c73644
#define DAT_01c73644 GVAR(int, 0x1C73644)
#define _DAT_01c73644 GVAR(int, 0x1C73644)
#undef DAT_01d09660
#undef _DAT_01d09660
#define DAT_01d09660 GVAR(uint8_t, 0x1D09660)
#define _DAT_01d09660 GVAR(int, 0x1D09660)
#undef DAT_01d09664
#undef _DAT_01d09664
#define DAT_01d09664 GVAR(uint8_t, 0x1D09664)
#define _DAT_01d09664 GVAR(int, 0x1D09664)
#undef DAT_01d09668
#undef _DAT_01d09668
#define DAT_01d09668 GVAR(uint8_t, 0x1D09668)
#define _DAT_01d09668 GVAR(int, 0x1D09668)
#undef DAT_01d0970c
#undef _DAT_01d0970c
#define DAT_01d0970c GVAR(uint8_t, 0x1D0970C)
#define _DAT_01d0970c GVAR(int, 0x1D0970C)
#undef DAT_01d09710
#undef _DAT_01d09710
#define DAT_01d09710 GVAR(uint32_t, 0x1D09710)
#define _DAT_01d09710 GVAR(int, 0x1D09710)
#undef DAT_01d0effc
#undef _DAT_01d0effc
#define DAT_01d0effc GVAR(int, 0x1D0EFFC)
#define _DAT_01d0effc GVAR(int, 0x1D0EFFC)
#undef DAT_01d12000
#undef _DAT_01d12000
#define DAT_01d12000 GVAR(uint32_t, 0x1D12000)
#define _DAT_01d12000 GVAR(int, 0x1D12000)
#undef DAT_01d127a8
#undef _DAT_01d127a8
#define DAT_01d127a8 GVAR(int, 0x1D127A8)
#define _DAT_01d127a8 GVAR(int, 0x1D127A8)
#undef DAT_01d127ac
#undef _DAT_01d127ac
#define DAT_01d127ac GVAR(int, 0x1D127AC)
#define _DAT_01d127ac GVAR(int, 0x1D127AC)
#undef DAT_01d127b0
#undef _DAT_01d127b0
#define DAT_01d127b0 GVAR(int, 0x1D127B0)
#define _DAT_01d127b0 GVAR(int, 0x1D127B0)
#undef DAT_01d127b4
#undef _DAT_01d127b4
#define DAT_01d127b4 GVAR(int, 0x1D127B4)
#define _DAT_01d127b4 GVAR(int, 0x1D127B4)
#undef DAT_01d127b8
#undef _DAT_01d127b8
#define DAT_01d127b8 GVAR(int, 0x1D127B8)
#define _DAT_01d127b8 GVAR(int, 0x1D127B8)
#undef DAT_01d127bc
#undef _DAT_01d127bc
#define DAT_01d127bc GVAR(int, 0x1D127BC)
#define _DAT_01d127bc GVAR(int, 0x1D127BC)
#undef DAT_01d143fc
#undef _DAT_01d143fc
#define DAT_01d143fc GVAR(int, 0x1D143FC)
#define _DAT_01d143fc GVAR(int, 0x1D143FC)
#undef DAT_01d14420
#undef _DAT_01d14420
#define DAT_01d14420 GVAR(uint8_t, 0x1D14420)
#define _DAT_01d14420 GVAR(int, 0x1D14420)
#undef DAT_01d14421
#undef _DAT_01d14421
#define DAT_01d14421 GVAR(char, 0x1D14421)
#define _DAT_01d14421 GVAR(int, 0x1D14421)
#undef DAT_01d14422
#undef _DAT_01d14422
#define DAT_01d14422 GVAR(char, 0x1D14422)
#define _DAT_01d14422 GVAR(int, 0x1D14422)
#undef DAT_01d14423
#undef _DAT_01d14423
#define DAT_01d14423 GVAR(char, 0x1D14423)
#define _DAT_01d14423 GVAR(int, 0x1D14423)
#undef DAT_01d14884
#undef _DAT_01d14884
#define DAT_01d14884 GVAR(uint8_t, 0x1D14884)
#define _DAT_01d14884 GVAR(int, 0x1D14884)
#undef DAT_01d161e4
#undef _DAT_01d161e4
#define DAT_01d161e4 GVAR(int, 0x1D161E4)
#define _DAT_01d161e4 GVAR(int, 0x1D161E4)
#undef DAT_01d161e8
#undef _DAT_01d161e8
#define DAT_01d161e8 GVAR(int, 0x1D161E8)
#define _DAT_01d161e8 GVAR(int, 0x1D161E8)
#undef DAT_01d161ec
#undef _DAT_01d161ec
#define DAT_01d161ec GVAR(int, 0x1D161EC)
#define _DAT_01d161ec GVAR(int, 0x1D161EC)
#undef DAT_01d16240
#undef _DAT_01d16240
#define DAT_01d16240 GVAR(int, 0x1D16240)
#define _DAT_01d16240 GVAR(int, 0x1D16240)
#undef DAT_01d1625c
#undef _DAT_01d1625c
#define DAT_01d1625c GVAR(int, 0x1D1625C)
#define _DAT_01d1625c GVAR(int, 0x1D1625C)
#undef DAT_01d16320
#undef _DAT_01d16320
#define DAT_01d16320 GVAR(int, 0x1D16320)
#define _DAT_01d16320 GVAR(int, 0x1D16320)
#undef DAT_01d44920
#undef _DAT_01d44920
#define DAT_01d44920 GVAR(int, 0x1D44920)
#define _DAT_01d44920 GVAR(int, 0x1D44920)
#undef DAT_01d44924
#undef _DAT_01d44924
#define DAT_01d44924 GVAR(int, 0x1D44924)
#define _DAT_01d44924 GVAR(int, 0x1D44924)
#undef DAT_01d4492c
#undef _DAT_01d4492c
#define DAT_01d4492c GVAR(int, 0x1D4492C)
#define _DAT_01d4492c GVAR(int, 0x1D4492C)
#undef DAT_01d44960
#undef _DAT_01d44960
#define DAT_01d44960 GVAR(int, 0x1D44960)
#define _DAT_01d44960 GVAR(int, 0x1D44960)
#undef DAT_01d44964
#undef _DAT_01d44964
#define DAT_01d44964 GVAR(int, 0x1D44964)
#define _DAT_01d44964 GVAR(int, 0x1D44964)
#undef DAT_01dac98c
#undef _DAT_01dac98c
#define DAT_01dac98c GVAR(int, 0x1DAC98C)
#define _DAT_01dac98c GVAR(int, 0x1DAC98C)
#undef DAT_01dbcbb0
#undef _DAT_01dbcbb0
#define DAT_01dbcbb0 GVAR(int, 0x1DBCBB0)
#define _DAT_01dbcbb0 GVAR(int, 0x1DBCBB0)
#undef DAT_01dbcc4c
#undef _DAT_01dbcc4c
#define DAT_01dbcc4c GVAR(int, 0x1DBCC4C)
#define _DAT_01dbcc4c GVAR(int, 0x1DBCC4C)
#undef DAT_01dbce0c
#undef _DAT_01dbce0c
#define DAT_01dbce0c GVAR(int, 0x1DBCE0C)
#define _DAT_01dbce0c GVAR(int, 0x1DBCE0C)
#undef DAT_01e1a37c
#undef _DAT_01e1a37c
#define DAT_01e1a37c GVAR(int, 0x1E1A37C)
#define _DAT_01e1a37c GVAR(int, 0x1E1A37C)
#undef DAT_01e1a380
#undef _DAT_01e1a380
#define DAT_01e1a380 GVAR(int, 0x1E1A380)
#define _DAT_01e1a380 GVAR(int, 0x1E1A380)
#undef DAT_01ee2ab0
#undef _DAT_01ee2ab0
#define DAT_01ee2ab0 GVAR(int, 0x1EE2AB0)
#define _DAT_01ee2ab0 GVAR(int, 0x1EE2AB0)
#undef DAT_01ee2ec0
#undef _DAT_01ee2ec0
#define DAT_01ee2ec0 GVAR(int, 0x1EE2EC0)
#define _DAT_01ee2ec0 GVAR(int, 0x1EE2EC0)
#undef DAT_01f070b8
#undef _DAT_01f070b8
#define DAT_01f070b8 GVAR(int, 0x1F070B8)
#define _DAT_01f070b8 GVAR(int, 0x1F070B8)
#undef DAT_01f2754c
#undef _DAT_01f2754c
#define DAT_01f2754c GVAR(int, 0x1F2754C)
#define _DAT_01f2754c GVAR(int, 0x1F2754C)
#undef DAT_01f27564
#undef _DAT_01f27564
#define DAT_01f27564 GVAR(uint8_t, 0x1F27564)
#define _DAT_01f27564 GVAR(int, 0x1F27564)
#undef DAT_01f27568
#undef _DAT_01f27568
#define DAT_01f27568 GVAR(uint8_t, 0x1F27568)
#define _DAT_01f27568 GVAR(int, 0x1F27568)
#undef DAT_01f27592
#undef _DAT_01f27592
#define DAT_01f27592 GVAR(int16_t, 0x1F27592)
#define _DAT_01f27592 GVAR(int, 0x1F27592)
#undef DAT_01f275a0
#undef _DAT_01f275a0
#define DAT_01f275a0 GVAR(uint8_t, 0x1F275A0)
#define _DAT_01f275a0 GVAR(int, 0x1F275A0)
#undef DAT_01f27600
#undef _DAT_01f27600
#define DAT_01f27600 GVAR(uint8_t, 0x1F27600)
#define _DAT_01f27600 GVAR(int, 0x1F27600)
#undef DAT_00487a68
#undef _DAT_00487a68
#define DAT_00487a68 GVAR(float, 0x487A68)
#define _DAT_00487a68 GVAR(float, 0x487A68)
#undef DAT_00487a6c
#undef _DAT_00487a6c
#define DAT_00487a6c GVAR(float, 0x487A6C)
#define _DAT_00487a6c GVAR(float, 0x487A6C)
#undef DAT_00487a70
#undef _DAT_00487a70
#define DAT_00487a70 GVAR(float, 0x487A70)
#define _DAT_00487a70 GVAR(float, 0x487A70)
#undef DAT_00487a74
#undef _DAT_00487a74
#define DAT_00487a74 GVAR(float, 0x487A74)
#define _DAT_00487a74 GVAR(float, 0x487A74)
#undef DAT_00487b18
#undef _DAT_00487b18
#define DAT_00487b18 GVAR(float, 0x487B18)
#define _DAT_00487b18 GVAR(float, 0x487B18)
#undef DAT_00536a54
#undef _DAT_00536a54
#define DAT_00536a54 GVAR(int, 0x536A54)
#define _DAT_00536a54 GVAR(int, 0x536A54)
#undef DAT_01b33ca0
#undef _DAT_01b33ca0
#define DAT_01b33ca0 GVAR(int, 0x1B33CA0)
#define _DAT_01b33ca0 GVAR(int, 0x1B33CA0)
#undef DAT_01b358c0
#undef _DAT_01b358c0
#define DAT_01b358c0 GVAR(undefined * *, 0x1B358C0)
#define _DAT_01b358c0 GVAR(undefined * *, 0x1B358C0)
#undef DAT_01b358d0
#undef _DAT_01b358d0
#define DAT_01b358d0 GVAR(int, 0x1B358D0)
#define _DAT_01b358d0 GVAR(int, 0x1B358D0)
#undef DAT_01b89144
#undef _DAT_01b89144
#define DAT_01b89144 GVAR(int, 0x1B89144)
#define _DAT_01b89144 GVAR(int, 0x1B89144)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(float *, 0x1B89154)
#define _DAT_01b89154 GVAR(float *, 0x1B89154)
#undef DAT_01b89160
#undef _DAT_01b89160
#define DAT_01b89160 GVAR(int, 0x1B89160)
#define _DAT_01b89160 GVAR(int, 0x1B89160)
#undef DAT_01b89dc0
#undef _DAT_01b89dc0
#define DAT_01b89dc0 GVAR(int, 0x1B89DC0)
#define _DAT_01b89dc0 GVAR(int, 0x1B89DC0)
#undef DAT_01bb6e20
#undef _DAT_01bb6e20
#define DAT_01bb6e20 GVAR(int, 0x1BB6E20)
#define _DAT_01bb6e20 GVAR(int, 0x1BB6E20)
#undef DAT_01bb6e24
#undef _DAT_01bb6e24
#define DAT_01bb6e24 GVAR(int, 0x1BB6E24)
#define _DAT_01bb6e24 GVAR(int, 0x1BB6E24)
#undef DAT_01bb6e28
#undef _DAT_01bb6e28
#define DAT_01bb6e28 GVAR(int, 0x1BB6E28)
#define _DAT_01bb6e28 GVAR(int, 0x1BB6E28)
#undef DAT_01bb6e2c
#undef _DAT_01bb6e2c
#define DAT_01bb6e2c GVAR(int, 0x1BB6E2C)
#define _DAT_01bb6e2c GVAR(int, 0x1BB6E2C)
#undef DAT_01bb6e30
#undef _DAT_01bb6e30
#define DAT_01bb6e30 GVAR(int, 0x1BB6E30)
#define _DAT_01bb6e30 GVAR(int, 0x1BB6E30)
#undef DAT_01bb6e34
#undef _DAT_01bb6e34
#define DAT_01bb6e34 GVAR(int, 0x1BB6E34)
#define _DAT_01bb6e34 GVAR(int, 0x1BB6E34)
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
#undef DAT_01bc0780
#undef _DAT_01bc0780
#define DAT_01bc0780 GVAR(int, 0x1BC0780)
#define _DAT_01bc0780 GVAR(int, 0x1BC0780)
#undef DAT_01bc0784
#undef _DAT_01bc0784
#define DAT_01bc0784 GVAR(int16_t, 0x1BC0784)
#define _DAT_01bc0784 GVAR(int16_t, 0x1BC0784)
#undef DAT_01bc1bc8
#undef _DAT_01bc1bc8
#define DAT_01bc1bc8 GVAR(int, 0x1BC1BC8)
#define _DAT_01bc1bc8 GVAR(int, 0x1BC1BC8)
#undef DAT_01bc2c00
#undef _DAT_01bc2c00
#define DAT_01bc2c00 GVAR(int, 0x1BC2C00)
#define _DAT_01bc2c00 GVAR(int, 0x1BC2C00)
#undef DAT_01bc2c04
#undef _DAT_01bc2c04
#define DAT_01bc2c04 GVAR(int, 0x1BC2C04)
#define _DAT_01bc2c04 GVAR(int, 0x1BC2C04)
#undef DAT_01bc2c08
#undef _DAT_01bc2c08
#define DAT_01bc2c08 GVAR(int, 0x1BC2C08)
#define _DAT_01bc2c08 GVAR(int, 0x1BC2C08)
#undef DAT_01bc2c0c
#undef _DAT_01bc2c0c
#define DAT_01bc2c0c GVAR(int, 0x1BC2C0C)
#define _DAT_01bc2c0c GVAR(int, 0x1BC2C0C)
#undef DAT_01bc2c10
#undef _DAT_01bc2c10
#define DAT_01bc2c10 GVAR(int, 0x1BC2C10)
#define _DAT_01bc2c10 GVAR(int, 0x1BC2C10)
#undef DAT_01bc2c14
#undef _DAT_01bc2c14
#define DAT_01bc2c14 GVAR(int, 0x1BC2C14)
#define _DAT_01bc2c14 GVAR(int, 0x1BC2C14)
#undef DAT_01c08cd8
#undef _DAT_01c08cd8
#define DAT_01c08cd8 GVAR(int, 0x1C08CD8)
#define _DAT_01c08cd8 GVAR(int, 0x1C08CD8)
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
#undef DAT_01c0a5d8
#undef _DAT_01c0a5d8
#define DAT_01c0a5d8 GVAR(int, 0x1C0A5D8)
#define _DAT_01c0a5d8 GVAR(int, 0x1C0A5D8)
#undef DAT_01c0a6c4
#undef _DAT_01c0a6c4
#define DAT_01c0a6c4 GVAR(int, 0x1C0A6C4)
#define _DAT_01c0a6c4 GVAR(int, 0x1C0A6C4)
#undef DAT_01c0adec
#undef _DAT_01c0adec
#define DAT_01c0adec GVAR(int, 0x1C0ADEC)
#define _DAT_01c0adec GVAR(int, 0x1C0ADEC)
#undef DAT_01c0ba40
#undef _DAT_01c0ba40
#define DAT_01c0ba40 GVAR(int, 0x1C0BA40)
#define _DAT_01c0ba40 GVAR(int, 0x1C0BA40)
#undef DAT_01c6eb68
#undef _DAT_01c6eb68
#define DAT_01c6eb68 GVAR(int, 0x1C6EB68)
#define _DAT_01c6eb68 GVAR(int, 0x1C6EB68)
#undef DAT_01c6eb88
#undef _DAT_01c6eb88
#define DAT_01c6eb88 GVAR(int, 0x1C6EB88)
#define _DAT_01c6eb88 GVAR(int, 0x1C6EB88)
#undef DAT_01c6ed76
#undef _DAT_01c6ed76
#define DAT_01c6ed76 GVAR(int, 0x1C6ED76)
#define _DAT_01c6ed76 GVAR(int, 0x1C6ED76)
#undef DAT_01c6ed96
#undef _DAT_01c6ed96
#define DAT_01c6ed96 GVAR(int, 0x1C6ED96)
#define _DAT_01c6ed96 GVAR(int, 0x1C6ED96)
/* 0x43F1E0 obj_UpdateAll */
/* [likely] once per tick: increments the tick counter 0x1C0BA40, then updates every object in the
   list at 0x1BC1BE0 (count 0x1C0A6C4) */

void __cdecl obj_UpdateAll_dc(void)

{
  uint8_t frame_28[40 + 12]; /* local_28, local_20, uStack_1e, local_1c, uStack_1a, local_18: contiguous, as on the original stack */
  short *psVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  float *pfVar6;
  
  if (DAT_01b89dc0 != 0) {
    DAT_01b89160 = DAT_01b89160 + 1;
  }
  _DAT_01c0ba40 = _DAT_01c0ba40 + 1;
  iVar3 = 0;
  if (DAT_01c6eb68 != 0) {
    iVar3 = DAT_01c6eb88 + 1;
  }
  if (DAT_01c6ed76 != 0) {
    iVar3 = iVar3 + 1 + DAT_01c6ed96;
  }
  MOV4(DAT_01b358d0, DAT_01b89144);
  MOV4(DAT_01b89144, iVar3);
  FUN_00435450();
  FUN_004352c0();
  if ((DAT_01c0a6c4 != 0) && (DAT_01c0a5d8 = 0, 0 < DAT_01c0a6c4)) {
    do {
      MOV4(iVar3, DAT_01c0a5d8);
      pfVar6 = (float *)(&DAT_01bc1be0)[DAT_01c0a5d8];
      MOV4(DAT_01b89154, pfVar6);
      if ((pfVar6[0xd] == 0.0) || ((int)(&DAT_01b89e00)[DAT_01c0a5d8] < 0x10)) goto LAB_0043fcf5;
      MOV4((&DAT_01bb6e60)[DAT_01c0a5d8 * 3], *pfVar6);
      MOV4((&DAT_01bb6e64)[iVar3 * 3], pfVar6[1]);
      MOV4((&DAT_01bb6e68)[iVar3 * 3], pfVar6[2]);
      MOV4(DAT_01c08d00, *pfVar6);
      MOV4(DAT_01c08d04, pfVar6[1]);
      MOV4(DAT_01c08d08, pfVar6[2]);
      MOV4(_DAT_01bc0780, pfVar6[6]);
      MOV4(_DAT_01bc0784, *(undefined2 *)(pfVar6 + 7));
      MOV4(DAT_01bc0284, pfVar6[0x1a]);
      if (((uint)F2U(pfVar6[4]) & 2) != 0) {
        FUN_004535d0(pfVar6,(ushort *)(pfVar6 + 6),*(short *)(pfVar6 + 8));
        MOV4(pfVar6, DAT_01b89154);
      }
      if (0 < (int)F2U(pfVar6[0x19])) {
        pfVar6[0x19] = U2F((int)F2U(pfVar6[0x19]) + -1);
        MOV4(pfVar6, DAT_01b89154);
      }
      if ((((uint)F2U(pfVar6[4]) & 0x20000000) != 0) &&
         (pfVar6[0x26] = U2F((int)F2U(pfVar6[0x26]) + -1), pfVar6 = DAT_01b89154,
         (int)F2U(DAT_01b89154[0x26]) < 1)) {
        DAT_01b89154[4] = U2F((uint)F2U(DAT_01b89154[4]) & 0xdfffffff);
        DAT_01b89154[0x26] = 0.0;
        MOV4(pfVar6, DAT_01b89154);
      }
      if (DAT_01bc0284 == 0) goto LAB_0043fcf5;
      MOV4(DAT_01bb6e44, pfVar6[3]);
      MOV4(DAT_01bc0264, (&DAT_01b89e00)[DAT_01c0a5d8]);
      if (((uint)F2U(pfVar6[4]) & 0x8000) != 0) {
        FUN_00435820();
        MOV4(pfVar6, DAT_01b89154);
      }
      if (DAT_01bc0284 == 1) {
        *(short *)(pfVar6 + 6) = *(short *)(pfVar6 + 6) + *(short *)(pfVar6 + 0x11);
        goto LAB_0043fcf5;
      }
      if (DAT_01bc0284 == 2) {
        *(short *)((int)pfVar6 + 0x1a) = *(short *)((int)pfVar6 + 0x1a) + *(short *)(pfVar6 + 0x11);
        goto LAB_0043fcf5;
      }
      if (DAT_01bc0284 == 3) {
        *(short *)(pfVar6 + 7) = *(short *)(pfVar6 + 7) + *(short *)(pfVar6 + 0x11);
        goto LAB_0043fcf5;
      }
      if (DAT_01bc0284 == 100) {
        FUN_00435930();
        goto LAB_0043fcf5;
      }
      if (DAT_01bc0284 == 101) {
        if (((_DAT_01c0ba40 & 0xf) == 0) && (((uint)F2U(pfVar6[4]) & 2) != 0)) {
          FUN_00464070(pfVar6);
        }
        goto LAB_0043fcf5;
      }
      if (((int)DAT_01bc0284 < 5) || (0x34 < (int)DAT_01bc0284)) {
        MOV4(DAT_01bc2c00, DAT_01bb6e20);
        MOV4(DAT_01bc2c04, DAT_01bb6e24);
        MOV4(DAT_01bc2c08, DAT_01bb6e28);
        MOV4(DAT_01bc2c0c, DAT_01bb6e2c);
        MOV4(DAT_01bc2c10, DAT_01bb6e30);
        MOV4(DAT_01bc2c14, DAT_01bb6e34);
        FUN_00435ed0();
        MOV4(pfVar6, DAT_01b89154);
      }
      if (DAT_01bc0284 == 102) {
        FUN_00435d60();
        MOV4(pfVar6, DAT_01b89154);
      }
      if (0 < *(int *)((int)DAT_01bb6e44 + 0xf0)) {
        *(int *)((int)DAT_01bb6e44 + 0xf0) = *(int *)((int)DAT_01bb6e44 + 0xf0) + -1;
        MOV4(pfVar6, DAT_01b89154);
      }
      if (-1 < (int)F2U(pfVar6[10])) {
        FUN_00432c30((int)pfVar6);
        MOV4(pfVar6, DAT_01b89154);
      }
      if (((uint)F2U(pfVar6[4]) & 0x10000) != 0) {
        pfVar6[4] = U2F((uint)F2U(pfVar6[4]) & 0xfffeffff);
      }
      if ((0 < *(int *)((int)DAT_01bb6e44 + 0x1b0)) &&
         (*(int *)((int)DAT_01bb6e44 + 0x1b0) = *(int *)((int)DAT_01bb6e44 + 0x1b0) + -1,
         *(int *)((int)DAT_01bb6e44 + 0x1b0) == 0)) {
        *(undefined4 *)((int)DAT_01bb6e44 + 0x1ac) = 0xffffffff;
      }
      if (((int)DAT_01bc0284 < 5) || (0x34 < (int)DAT_01bc0284)) goto LAB_0043fc5b;
      DAT_01c08cd8 = (int)DAT_01bc0284 + -5;
      DAT_01b358c0 = &GVAR(uint8_t *, 0x48DC48) + DAT_01c08cd8 * 0x82;
      MOV4(DAT_01b33ca0, *(undefined4 *)((uint8_t *)&DAT_0048dd3c + DAT_01c08cd8 * 0x208));
      FUN_00435680();
      FUN_00435ed0();
      if ((-2 < *(int *)((int)DAT_01bb6e44 + 0x100)) &&
         ((*(byte *)((int)DAT_01bb6e44 + 0x1a0) & 0x40) != 0)) {
        ((float *)(frame_28 + 16))[0] = 0.0;
        ((float *)(frame_28 + 16))[1] = 0.0;
        ((float *)(frame_28 + 16))[2] = 1000.0;
        vec_RotateXYZ(((float *)(frame_28 + 16)),CONCAT22((short)((uint)DAT_01b89154 >> 0x10),
                                        *(undefined2 *)(DAT_01b89154 + 6)),
                      (uint16_t)(*(undefined2 *)((int)DAT_01b89154 + 0x1a)),
                      (uint16_t)(*(undefined2 *)(DAT_01b89154 + 7)));
        MOV4(uVar4, *(uint *)((uint16_t *)&DAT_01b8ae38 + *(int *)((int)DAT_01bb6e44 + 0x100) * 0x58));
        (*(undefined2 *)(frame_28 + 8)) = (undefined2)uVar4;
        (*(undefined2 *)(frame_28 + 10)) = (undefined2)(uVar4 >> 0x10);
        MOV4((*(undefined2 *)(frame_28 + 12)), (&DAT_01b8ae3c)[*(int *)((int)DAT_01bb6e44 + 0x100) * 0x58]);
        vec_RotateXYZ(((float *)(frame_28 + 16)),uVar4,CONCAT22((*(undefined2 *)(frame_28 + 12)),(*(undefined2 *)(frame_28 + 10))),CONCAT22((*(undefined2 *)(frame_28 + 14)),(*(undefined2 *)(frame_28 + 12))));
        ((float *)(frame_28 + 16))[3] = 0.0;
        ((float *)(frame_28 + 16))[4] = 0.0;
        ((float *)(frame_28 + 16))[5] = 0.0;
        vec_AnglesTo(((float *)(frame_28 + 16)) + 3,((float *)(frame_28 + 16)),(undefined2 *)((int)DAT_01bb6e44 + 0xa4));
      }
      if (*(int *)((int)DAT_01bb6e44 + 0x15c) == 7) {
        MOV4(psVar1, *(short **)((int)DAT_01bb6e44 + 0x98));
        if ((psVar1 != (short *)0xffffffff) && (*psVar1 != -1)) {
          *(short *)((int)DAT_01b89154 + 0x1a) = *(short *)((int)DAT_01b89154 + 0x1a) + psVar1[1];
          *(int *)((int)DAT_01bb6e44 + 0x138) = *(int *)((int)DAT_01bb6e44 + 0x138) + 1;
          if ((int)**(short **)((int)DAT_01bb6e44 + 0x98) <= *(int *)((int)DAT_01bb6e44 + 0x138)) {
            *(short **)((int)DAT_01bb6e44 + 0x98) = *(short **)((int)DAT_01bb6e44 + 0x98) + 2;
            *(undefined4 *)((int)DAT_01bb6e44 + 0x138) = 0;
          }
        }
      }
      else {
        *(undefined4 *)((int)DAT_01bb6e44 + 0x98) = 0xffffffff;
      }
      FUN_00439810();
      switch(*(undefined4 *)((int)DAT_01bb6e44 + 0x15c)) {
      case 1:
        FUN_004361c0();
        break;
      case 2:
        FUN_00436290();
        break;
      case 3:
        FUN_00436740();
        break;
      case 4:
        FUN_00436940();
        break;
      case 5:
        FUN_00436b30();
        break;
      case 6:
        FUN_00437b10();
        break;
      case 7:
        FUN_00437ec0();
        break;
      case 8:
        FUN_004382f0();
        break;
      case 9:
        FUN_004384a0();
        break;
      case 10:
        FUN_00436d20();
        break;
      case 0xb:
        FUN_004388d0();
        break;
      case 0xc:
        if (*(int *)((int)DAT_01bb6e44 + 0x104) == 0) {
          *(undefined4 *)((int)DAT_01bb6e44 + 0x70) = 0;
          *(undefined4 *)((int)DAT_01bb6e44 + 0xdc) = 100;
          obj_SetAnimation((int)DAT_01b89154,
                           (int)DAT_01b358c0[*(int *)((int)DAT_01bb6e44 + 0x178) + 0x2a]);
          if (DAT_01bc0284 == 41) {
            uVar4 = rng_Next();
            if ((uVar4 & 1) == 0) {
              snd_PlayAt(0x126,DAT_01b89154);
            }
            else {
              snd_PlayAt(0x125,DAT_01b89154);
            }
          }
        }
        goto LAB_0043f7f1;
      case 0xe:
        FUN_00438a90();
        break;
      case 0xf:
        if (*(int *)((int)DAT_01bb6e44 + 0x104) == 0) {
          *(undefined4 *)((int)DAT_01bb6e44 + 0x70) = 0;
        }
        if (*(int *)((int)DAT_01bb6e44 + 0x194) != 0) {
          *(undefined4 *)((int)DAT_01bb6e44 + 0x15c) = 0;
          DAT_01b89154[10] = U2F(0xFFFFFFFFu);
        }
        break;
      case 0x11:
        if (*(int *)((int)DAT_01bb6e44 + 0x104) == 0) {
          *(undefined4 *)((int)DAT_01bb6e44 + 0x70) = 0;
          uVar4 = rng_Next();
          *(uint *)((int)DAT_01bb6e44 + 0xdc) = (uVar4 & 0x1f) + 0x50;
          obj_SetAnimation((int)DAT_01b89154,(int)DAT_01b358c0[0x2d]);
        }
LAB_0043f7f1:
        if (*(int *)((int)DAT_01bb6e44 + 0x194) != 0) {
LAB_0043f952:
          *(undefined4 *)((int)DAT_01bb6e44 + 0x15c) = 0;
        }
        break;
      case 0x12:
        if (F2U(DAT_01b89154[10]) != (uint)DAT_01b358c0[0x2e]) {
          *(undefined4 *)((int)DAT_01bb6e44 + 0x70) = 0;
          *(undefined4 *)((int)DAT_01bb6e44 + 0xdc) = 100;
          obj_SetAnimation((int)DAT_01b89154,(int)DAT_01b358c0[0x2e]);
          DAT_01b89154[9] = U2F((uint)DAT_01b358c0[6]);
        }
        if (0 < *(int *)((int)DAT_01bb6e44 + 0x104)) {
          *(undefined4 *)((int)DAT_01bb6e44 + 0x15c) = 0x13;
          *(undefined4 *)((int)DAT_01bb6e44 + 0x104) = 0xffffffff;
        }
        break;
      case 0x13:
        if (*(int *)((int)DAT_01bb6e44 + 0x104) == 0) {
          *(undefined4 *)((int)DAT_01bb6e44 + 0x70) = 0;
          *(undefined4 *)((int)DAT_01bb6e44 + 0xdc) = 100;
          obj_SetAnimation((int)DAT_01b89154,(int)DAT_01b358c0[0x2f]);
        }
        if (*(int *)((int)DAT_01bb6e44 + 0x194) != 0) {
          *(undefined4 *)((int)DAT_01bb6e44 + 0x15c) = 0;
          DAT_01b89154[9] = U2F((uint)DAT_01b358c0[5]);
        }
        break;
      case 0x14:
        FUN_00438ea0();
        break;
      case 0x15:
        FUN_00439210();
        break;
      case 0x16:
        FUN_00439380();
        break;
      case 0x1b:
        if (*(int *)((int)DAT_01bb6e44 + 0x104) == 0) {
          *(undefined4 *)((int)DAT_01bb6e44 + 0xdc) = 100;
          obj_SetAnimation((int)DAT_01b89154,(int)DAT_01b358c0[0x27]);
          *(undefined4 *)((int)DAT_01bb6e44 + 0x10c) = 0;
          break;
        }
        if (*(int *)((int)DAT_01bb6e44 + 0x104) != 300) break;
        obj_SetAnimation((int)DAT_01b89154,(int)DAT_01b358c0[0x34]);
        goto LAB_0043f952;
      }
      MOV4(pfVar6, DAT_01b89154);
      if ((((DAT_01b358c0[0x80] == (undefined *)0x0) &&
           ((DAT_01bc0284 != 8 || (((uint)F2U(DAT_01b89154[4]) & 4) != 0)))) &&
          ((_DAT_00487b18 < *(float *)((int)DAT_01bb6e44 + 0x54) ||
           (_DAT_00487b18 < *(float *)((int)DAT_01bb6e44 + 0x5c))))) &&
         ((((*DAT_01b89154 < *(float *)((int)DAT_01bb6e44 + 0x48) ||
            (*(float *)((int)DAT_01bb6e44 + 0x54) < *DAT_01b89154)) ||
           (DAT_01b89154[2] < *(float *)((int)DAT_01bb6e44 + 0x50))) ||
          (*(float *)((int)DAT_01bb6e44 + 0x5c) < DAT_01b89154[2])))) {
        MOV4(*DAT_01b89154, DAT_01c08d00);
        MOV4(pfVar6[1], DAT_01c08d04);
        MOV4(pfVar6[2], DAT_01c08d08);
        *(undefined4 *)((int)DAT_01bb6e44 + 0x15c) = 0x10;
      }
      DAT_01c0adec = 0;
      if (((int)F2U(DAT_01b89154[0xd]) < 30000) && (((uint)F2U(DAT_01b89154[4]) & 0x400) == 0)) {
        if ((((uint)F2U(DAT_01b89154[4]) & 0x800) == 0) &&
           ((int)DAT_01b358c0[0x38] < *(int *)((int)DAT_01bb6e44 + 0x124) - (int)F2U(DAT_01b89154[0xd])))
        {
          DAT_01c0adec = 1;
          *(undefined4 *)((int)DAT_01bb6e44 + 0x120) = 0;
          DAT_01b89154[4] = U2F((uint)F2U(DAT_01b89154[4]) | 0x800);
        }
        *(int *)((int)DAT_01bb6e44 + 0x120) = *(int *)((int)DAT_01bb6e44 + 0x120) + -1;
        if (*(int *)((int)DAT_01bb6e44 + 0x120) < 0) {
          MOV4(*(undefined **)((int)DAT_01bb6e44 + 0x120), DAT_01b358c0[0x39]);
          MOV4(*(float *)((int)DAT_01bb6e44 + 0x124), DAT_01b89154[0xd]);
        }
      }
      if (0 < *(int *)((int)DAT_01bb6e44 + 0x130)) {
        *(int *)((int)DAT_01bb6e44 + 0x130) = *(int *)((int)DAT_01bb6e44 + 0x130) + -1;
      }
      MOV4(fVar2, DAT_01b89154[4]);
      if (((uint)F2U(fVar2) & 0x40000) == 0) {
        if ((((uint)F2U(fVar2) & 1) == 0) && (((uint)F2U(fVar2) & 0x4000000) == 0)) {
          if (*(int *)((int)DAT_01bb6e44 + 0x15c) == 0xd) {
            if (DAT_01bc0284 == 25) {
              *(undefined4 *)((int)DAT_01bb6e44 + 0x150) = 0x96;
              *(undefined4 *)((int)DAT_01bb6e44 + 0x15c) = 0xe;
              *(undefined4 *)((int)DAT_01bb6e44 + 0x104) = 0xffffffff;
              if ((DAT_01b358c0[0x50] != (undefined *)0x0) &&
                 (*(int *)((int)DAT_01bb6e44 + 0x154) == 0)) {
                vec_AnglesTo(DAT_01b89154,(float *)&DAT_01b89dd0,((undefined2 *)(frame_28 + 0)));
                uVar4 = (uint)(short)(*(short *)((int)DAT_01b89154 + 0x1a) - (short)(*(uint32_t *)((uint8_t *)((undefined2 *)(frame_28 + 0)) + 2)));
                uVar5 = (int)uVar4 >> 0x1f;
                iVar3 = (uVar4 ^ uVar5) - uVar5;
                if (DAT_01b358c0[0x50] != (undefined *)0x0) {
                  if ((int)DAT_01b358c0[0x50] < iVar3) {
                    *(short *)((int)DAT_01bb6e44 + 0xbe) = (short)(*(uint32_t *)((uint8_t *)((undefined2 *)(frame_28 + 0)) + 2));
                  }
                  else {
                    MOV4(*(short *)((int)DAT_01bb6e44 + 0xbe), *(short *)((int)DAT_01b89154 + 0x1a));
                  }
                }
                if ((iVar3 < (int)DAT_01b358c0[0x50]) && (*(int *)((int)DAT_01bb6e44 + 0x158) == 0))
                {
                  *(undefined4 *)((int)DAT_01bb6e44 + 0x154) = 1;
                }
              }
            }
            else {
              *(undefined4 *)((int)DAT_01bb6e44 + 0x15c) = 6;
              (*(code *)DAT_01b358c0[2])();
              if (*(int *)((int)DAT_01bb6e44 + 0x178) == -1) {
                *(undefined4 *)((int)DAT_01bb6e44 + 0x178) = 0;
              }
              *(undefined4 *)((int)DAT_01bb6e44 + 0x150) = 0x3c;
              *(undefined4 *)((int)DAT_01bb6e44 + 0x104) = 0xffffffff;
            }
          }
        }
        else {
          FUN_0043b120();
        }
      }
      else {
        DAT_01b89154[4] = U2F((uint)F2U(fVar2) & 0xfffbffff);
      }
      (*(code *)*DAT_01b358c0)();
      if (*(int *)((int)DAT_01bb6e44 + 0x104) < 30000) {
        *(int *)((int)DAT_01bb6e44 + 0x104) = *(int *)((int)DAT_01bb6e44 + 0x104) + 1;
      }
LAB_0043fc5b:
      FUN_0043ed50();
      if (((uint)F2U(DAT_01b89154[4]) & 4) != 0) {
        DAT_01b89154[1] = 10000.0;
        map_QueryCell(DAT_01b89154,DAT_01b89154);
        DAT_01b89154[1] = DAT_01b89154[1] - *(float *)((int)DAT_01bb6e44 + 4);
      }
      if ((*(byte *)((int)DAT_01bb6e44 + 0x19c) & 8) != 0) {
        MOV4(*(undefined2 *)(DAT_01b89154 + 6), *(undefined2 *)((int)DAT_01bb6e44 + 0x9c));
      }
      if ((*(byte *)((int)DAT_01bb6e44 + 0x19c) & 0x10) != 0) {
        MOV4(*(undefined2 *)((int)DAT_01b89154 + 0x1a), *(undefined2 *)((int)DAT_01bb6e44 + 0x9e));
      }
      FUN_0043eea0();
      if ((4 < (int)DAT_01bc0284) && ((int)DAT_01bc0284 < 0x35)) {
        FUN_0043b830();
        (*(code *)DAT_01b358c0[1])();
      }
LAB_0043fcf5:
      DAT_01c0a5d8 = DAT_01c0a5d8 + 1;
    } while (DAT_01c0a5d8 < DAT_01c0a6c4);
  }
  FUN_004349d0();
  FUN_00434fb0();
  FUN_00432650();
  FUN_004322e0();
  FUN_00432880();
  FUN_00432930();
  FUN_00432770();
  if ((DAT_00536a54 != 0) && (iVar3 = 0, 0 < DAT_01bc1bc8)) {
    pfVar6 = (float *)&DAT_01b8ae24;
    do {
      if (((((pfVar6[-1] < _DAT_00487a68) || (_DAT_00487a6c <= pfVar6[-1])) ||
           (*pfVar6 < _DAT_00487a70)) || ((_DAT_00487a74 <= *pfVar6 || (pfVar6[1] < _DAT_00487a68)))
          ) || (_DAT_00487a6c <= pfVar6[1])) {
        _sprintf(&DAT_01d14420,((char *)0x4A2310),iVar3 + 1);
        hud_ShowMessage(&DAT_01d14420);
      }
      iVar3 = iVar3 + 1;
      pfVar6 = pfVar6 + 0x2c;
    } while (iVar3 < DAT_01bc1bc8);
  }
  return;
}

#undef DAT_00487a68
#undef _DAT_00487a68
#define DAT_00487a68 GVAR(uint8_t, 0x487A68)
#define _DAT_00487a68 GVAR(int, 0x487A68)
#undef DAT_00487a6c
#undef _DAT_00487a6c
#define DAT_00487a6c GVAR(uint8_t, 0x487A6C)
#define _DAT_00487a6c GVAR(int, 0x487A6C)
#undef DAT_00487a70
#undef _DAT_00487a70
#define DAT_00487a70 GVAR(uint8_t, 0x487A70)
#define _DAT_00487a70 GVAR(int, 0x487A70)
#undef DAT_00487a74
#undef _DAT_00487a74
#define DAT_00487a74 GVAR(uint8_t, 0x487A74)
#define _DAT_00487a74 GVAR(int, 0x487A74)
#undef DAT_00487b18
#undef _DAT_00487b18
#define DAT_00487b18 GVAR(uint8_t, 0x487B18)
#define _DAT_00487b18 GVAR(int, 0x487B18)
#undef DAT_00536a54
#undef _DAT_00536a54
#define DAT_00536a54 GVAR(int, 0x536A54)
#define _DAT_00536a54 GVAR(int, 0x536A54)
#undef DAT_01b33ca0
#undef _DAT_01b33ca0
#define DAT_01b33ca0 GVAR(float, 0x1B33CA0)
#define _DAT_01b33ca0 GVAR(int, 0x1B33CA0)
#undef DAT_01b358c0
#undef _DAT_01b358c0
#define DAT_01b358c0 GVAR(int, 0x1B358C0)
#define _DAT_01b358c0 GVAR(int, 0x1B358C0)
#undef DAT_01b358d0
#undef _DAT_01b358d0
#define DAT_01b358d0 GVAR(int, 0x1B358D0)
#define _DAT_01b358d0 GVAR(int, 0x1B358D0)
#undef DAT_01b89144
#undef _DAT_01b89144
#define DAT_01b89144 GVAR(int, 0x1B89144)
#define _DAT_01b89144 GVAR(int, 0x1B89144)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(int, 0x1B89154)
#define _DAT_01b89154 GVAR(int, 0x1B89154)
#undef DAT_01b89160
#undef _DAT_01b89160
#define DAT_01b89160 GVAR(int, 0x1B89160)
#define _DAT_01b89160 GVAR(int, 0x1B89160)
#undef DAT_01b89dc0
#undef _DAT_01b89dc0
#define DAT_01b89dc0 GVAR(int, 0x1B89DC0)
#define _DAT_01b89dc0 GVAR(int, 0x1B89DC0)
#undef DAT_01bb6e20
#undef _DAT_01bb6e20
#define DAT_01bb6e20 GVAR(int, 0x1BB6E20)
#define _DAT_01bb6e20 GVAR(int, 0x1BB6E20)
#undef DAT_01bb6e24
#undef _DAT_01bb6e24
#define DAT_01bb6e24 GVAR(int, 0x1BB6E24)
#define _DAT_01bb6e24 GVAR(int, 0x1BB6E24)
#undef DAT_01bb6e28
#undef _DAT_01bb6e28
#define DAT_01bb6e28 GVAR(int, 0x1BB6E28)
#define _DAT_01bb6e28 GVAR(int, 0x1BB6E28)
#undef DAT_01bb6e2c
#undef _DAT_01bb6e2c
#define DAT_01bb6e2c GVAR(int, 0x1BB6E2C)
#define _DAT_01bb6e2c GVAR(int, 0x1BB6E2C)
#undef DAT_01bb6e30
#undef _DAT_01bb6e30
#define DAT_01bb6e30 GVAR(int, 0x1BB6E30)
#define _DAT_01bb6e30 GVAR(int, 0x1BB6E30)
#undef DAT_01bb6e34
#undef _DAT_01bb6e34
#define DAT_01bb6e34 GVAR(int, 0x1BB6E34)
#define _DAT_01bb6e34 GVAR(int, 0x1BB6E34)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(float, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01bc0264
#undef _DAT_01bc0264
#define DAT_01bc0264 GVAR(int, 0x1BC0264)
#define _DAT_01bc0264 GVAR(int, 0x1BC0264)
#undef DAT_01bc0284
#undef _DAT_01bc0284
#define DAT_01bc0284 GVAR(float, 0x1BC0284)
#define _DAT_01bc0284 GVAR(int, 0x1BC0284)
#undef DAT_01bc0780
#undef _DAT_01bc0780
#define DAT_01bc0780 GVAR(uint8_t, 0x1BC0780)
#define _DAT_01bc0780 GVAR(int, 0x1BC0780)
#undef DAT_01bc0784
#undef _DAT_01bc0784
#define DAT_01bc0784 GVAR(uint8_t, 0x1BC0784)
#define _DAT_01bc0784 GVAR(int, 0x1BC0784)
#undef DAT_01bc1bc8
#undef _DAT_01bc1bc8
#define DAT_01bc1bc8 GVAR(int, 0x1BC1BC8)
#define _DAT_01bc1bc8 GVAR(int, 0x1BC1BC8)
#undef DAT_01bc2c00
#undef _DAT_01bc2c00
#define DAT_01bc2c00 GVAR(float, 0x1BC2C00)
#define _DAT_01bc2c00 GVAR(int, 0x1BC2C00)
#undef DAT_01bc2c04
#undef _DAT_01bc2c04
#define DAT_01bc2c04 GVAR(float, 0x1BC2C04)
#define _DAT_01bc2c04 GVAR(int, 0x1BC2C04)
#undef DAT_01bc2c08
#undef _DAT_01bc2c08
#define DAT_01bc2c08 GVAR(float, 0x1BC2C08)
#define _DAT_01bc2c08 GVAR(int, 0x1BC2C08)
#undef DAT_01bc2c0c
#undef _DAT_01bc2c0c
#define DAT_01bc2c0c GVAR(float, 0x1BC2C0C)
#define _DAT_01bc2c0c GVAR(int, 0x1BC2C0C)
#undef DAT_01bc2c10
#undef _DAT_01bc2c10
#define DAT_01bc2c10 GVAR(float, 0x1BC2C10)
#define _DAT_01bc2c10 GVAR(int, 0x1BC2C10)
#undef DAT_01bc2c14
#undef _DAT_01bc2c14
#define DAT_01bc2c14 GVAR(float, 0x1BC2C14)
#define _DAT_01bc2c14 GVAR(int, 0x1BC2C14)
#undef DAT_01c08cd8
#undef _DAT_01c08cd8
#define DAT_01c08cd8 GVAR(int, 0x1C08CD8)
#define _DAT_01c08cd8 GVAR(int, 0x1C08CD8)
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
#undef DAT_01c0a5d8
#undef _DAT_01c0a5d8
#define DAT_01c0a5d8 GVAR(int, 0x1C0A5D8)
#define _DAT_01c0a5d8 GVAR(int, 0x1C0A5D8)
#undef DAT_01c0a6c4
#undef _DAT_01c0a6c4
#define DAT_01c0a6c4 GVAR(int, 0x1C0A6C4)
#define _DAT_01c0a6c4 GVAR(int, 0x1C0A6C4)
#undef DAT_01c0adec
#undef _DAT_01c0adec
#define DAT_01c0adec GVAR(int, 0x1C0ADEC)
#define _DAT_01c0adec GVAR(int, 0x1C0ADEC)
#undef DAT_01c0ba40
#undef _DAT_01c0ba40
#define DAT_01c0ba40 GVAR(uint8_t, 0x1C0BA40)
#define _DAT_01c0ba40 GVAR(int, 0x1C0BA40)
#undef DAT_01c6eb68
#undef _DAT_01c6eb68
#define DAT_01c6eb68 GVAR(int, 0x1C6EB68)
#define _DAT_01c6eb68 GVAR(int, 0x1C6EB68)
#undef DAT_01c6eb88
#undef _DAT_01c6eb88
#define DAT_01c6eb88 GVAR(int, 0x1C6EB88)
#define _DAT_01c6eb88 GVAR(int, 0x1C6EB88)
#undef DAT_01c6ed76
#undef _DAT_01c6ed76
#define DAT_01c6ed76 GVAR(int, 0x1C6ED76)
#define _DAT_01c6ed76 GVAR(int, 0x1C6ED76)
#undef DAT_01c6ed96
#undef _DAT_01c6ed96
#define DAT_01c6ed96 GVAR(int, 0x1C6ED96)
#define _DAT_01c6ed96 GVAR(int, 0x1C6ED96)
#undef DAT_00487b68
#undef _DAT_00487b68
#define DAT_00487b68 GVAR(double, 0x487B68)
#define _DAT_00487b68 GVAR(double, 0x487B68)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(int, 0x1B89154)
#define _DAT_01b89154 GVAR(int, 0x1B89154)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
/* 0x435820 FUN_00435820 */
void __cdecl fn_00435820(void)

{
  ushort uVar1;
  int iVar2;
  longlong lVar3;
  
  if ((*(uint *)(DAT_01b89154 + 0x10) & 0x100000) == 0) {
    *(int *)(DAT_01bb6e44 + 0x13c) = *(int *)(DAT_01bb6e44 + 0x13c) + *(int *)(DAT_01bb6e44 + 0x148)
    ;
    MOV4(iVar2, DAT_01bb6e44);
    lVar3 = FTOL((double)*(int *)(DAT_01bb6e44 + 0x140) -
                   (double)*(int *)(DAT_01bb6e44 + 0x148) * (double)_DAT_00487b68);
    *(int *)(iVar2 + 0x140) = (int)lVar3;
  }
  else {
    if (*(int *)(DAT_01bb6e44 + 0x13c) != 0) {
      MOV4(uVar1, *(ushort *)(DAT_01bb6e44 + 0x13c));
      *(int *)(DAT_01bb6e44 + 0x13c) =
           *(int *)(DAT_01bb6e44 + 0x148) + *(int *)(DAT_01bb6e44 + 0x13c);
      if (*(ushort *)(DAT_01bb6e44 + 0x13c) < uVar1) {
        *(undefined4 *)(DAT_01bb6e44 + 0x13c) = 0;
      }
    }
    MOV4(iVar2, DAT_01bb6e44);
    if (*(int *)(DAT_01bb6e44 + 0x140) != 0) {
      MOV4(uVar1, *(ushort *)(DAT_01bb6e44 + 0x140));
      lVar3 = FTOL((double)*(int *)(DAT_01bb6e44 + 0x140) -
                     (double)*(int *)(DAT_01bb6e44 + 0x148) * (double)_DAT_00487b68);
      *(int *)(iVar2 + 0x140) = (int)lVar3;
      if (*(ushort *)(DAT_01bb6e44 + 0x140) < uVar1) {
        *(undefined4 *)(DAT_01bb6e44 + 0x140) = 0;
      }
    }
    if ((*(int *)(DAT_01bb6e44 + 0x13c) == 0) && (*(int *)(DAT_01bb6e44 + 0x140) == 0)) {
      *(uint *)(DAT_01b89154 + 0x10) = *(uint *)(DAT_01b89154 + 0x10) & 0xffef7ffe;
      return;
    }
  }
  return;
}

#undef DAT_00487b68
#undef _DAT_00487b68
#define DAT_00487b68 GVAR(uint8_t, 0x487B68)
#define _DAT_00487b68 GVAR(int, 0x487B68)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(int, 0x1B89154)
#define _DAT_01b89154 GVAR(int, 0x1B89154)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(float, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_00487bd0
#undef _DAT_00487bd0
#define DAT_00487bd0 GVAR(float, 0x487BD0)
#define _DAT_00487bd0 GVAR(float, 0x487BD0)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(float *, 0x1B89154)
#define _DAT_01b89154 GVAR(float *, 0x1B89154)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
/* 0x439210 FUN_00439210 */
void __cdecl fn_00439210(void)

{
  uint8_t frame_14[20 + 12]; /* local_14, local_c, local_8, local_4: contiguous, as on the original stack */
  int iVar1;
  
  MOV4(iVar1, *(int *)(DAT_01bb6e44 + 0x104));
  if (iVar1 == 0) {
    vec_AnglesTo(DAT_01b89154,(float *)&DAT_01f27530,((ushort *)(frame_14 + 0)));
    MOV4((*(float *)(frame_14 + 8)), *DAT_01b89154);
    (*(float *)(frame_14 + 12)) = DAT_01b89154[1] - _DAT_00487bd0;
    MOV4((*(float *)(frame_14 + 16)), DAT_01b89154[2]);
    vec_MoveByAngles(((float *)(frame_14 + 8)),((ushort *)(frame_14 + 0)),150.0);
    FUN_00462dc0(((float *)(frame_14 + 8)));
    return;
  }
  if (iVar1 == 0x28) {
    DAT_01b89154[5] = U2F((uint)F2U(DAT_01b89154[5]) | 1);
    DAT_01b89154[0x20] = U2F(234U);
    DAT_01b89154[0x21] = U2F(234U);
    DAT_01b89154[0x22] = U2F(234U);
    DAT_01b89154[0xd] = U2F(30000U);
    return;
  }
  if (0x28 < iVar1) {
    if ((int)F2U(DAT_01b89154[0x20]) < 8) {
      DAT_01b89154[0x20] = 0.0;
      DAT_01b89154[0x21] = 0.0;
      DAT_01b89154[0x22] = 0.0;
      DAT_01b89154[4] = U2F((uint)F2U(DAT_01b89154[4]) & 0xfffffffd);
      if (*(int *)(DAT_01bb6e44 + 0x104) == 0x96) {
        *(undefined4 *)(DAT_01bb6e44 + 0x15c) = 0x16;
        *(undefined4 *)(DAT_01bb6e44 + 0x104) = 0xffffffff;
        return;
      }
    }
    else {
      DAT_01b89154[0x20] = U2F((int)F2U(DAT_01b89154[0x20]) + -6);
      DAT_01b89154[0x21] = U2F((int)F2U(DAT_01b89154[0x21]) + -6);
      DAT_01b89154[0x22] = U2F((int)F2U(DAT_01b89154[0x22]) + -6);
    }
  }
  return;
}

#undef DAT_00487bd0
#undef _DAT_00487bd0
#define DAT_00487bd0 GVAR(uint8_t, 0x487BD0)
#define _DAT_00487bd0 GVAR(int, 0x487BD0)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(int, 0x1B89154)
#define _DAT_01b89154 GVAR(int, 0x1B89154)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(float, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(float *, 0x1B89154)
#define _DAT_01b89154 GVAR(float *, 0x1B89154)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(float *, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(float *, 0x1BB6E44)
#undef DAT_01bb6e50
#undef _DAT_01bb6e50
#define DAT_01bb6e50 GVAR(float *, 0x1BB6E50)
#define _DAT_01bb6e50 GVAR(float *, 0x1BB6E50)
#undef DAT_01bc0780
#undef _DAT_01bc0780
#define DAT_01bc0780 GVAR(int16_t, 0x1BC0780)
#define _DAT_01bc0780 GVAR(int16_t, 0x1BC0780)
#undef DAT_01bc0782
#undef _DAT_01bc0782
#define DAT_01bc0782 GVAR(int16_t, 0x1BC0782)
#define _DAT_01bc0782 GVAR(int16_t, 0x1BC0782)
#undef DAT_01bc0784
#undef _DAT_01bc0784
#define DAT_01bc0784 GVAR(int16_t, 0x1BC0784)
#define _DAT_01bc0784 GVAR(int16_t, 0x1BC0784)
#undef DAT_01c08ce0
#undef _DAT_01c08ce0
#define DAT_01c08ce0 GVAR(int, 0x1C08CE0)
#define _DAT_01c08ce0 GVAR(int, 0x1C08CE0)
#undef DAT_01c08d00
#undef _DAT_01c08d00
#define DAT_01c08d00 GVAR(float, 0x1C08D00)
#define _DAT_01c08d00 GVAR(float, 0x1C08D00)
#undef DAT_01c08d04
#undef _DAT_01c08d04
#define DAT_01c08d04 GVAR(float, 0x1C08D04)
#define _DAT_01c08d04 GVAR(float, 0x1C08D04)
#undef DAT_01c08d08
#undef _DAT_01c08d08
#define DAT_01c08d08 GVAR(float, 0x1C08D08)
#define _DAT_01c08d08 GVAR(float, 0x1C08D08)
/* 0x43EEA0 FUN_0043eea0 */
void __cdecl fn_0043eea0(void)

{
  uint8_t frame_c[12 + 12]; /* local_c, local_8, local_4: contiguous, as on the original stack */
  float fVar1;
  
  MOV4(fVar1, DAT_01bb6e44[0x40]);
  if (-1 < (int)F2U(fVar1)) {
    DAT_01bb6e50 = (float *)((uint32_t *)&DAT_01b8ae20 + (int)F2U(fVar1) * 0x2c);
    _DAT_01c08ce0 = (&DAT_01b8ae2c)[(int)F2U(fVar1) * 0x2c];
    if (((uint)F2U(DAT_01bb6e44[0x68]) & 0x80) == 0) {
      if (((uint)F2U(DAT_01bb6e44[0x68]) & 8) != 0) {
        *DAT_01bb6e44 = (*DAT_01b89154 - DAT_01c08d00) + *DAT_01bb6e44;
        *DAT_01b89154 = *DAT_01bb6e44 + *DAT_01bb6e50;
      }
      if (((uint)F2U(DAT_01bb6e44[0x68]) & 0x10) != 0) {
        DAT_01bb6e44[1] = (DAT_01b89154[1] - DAT_01c08d04) + DAT_01bb6e44[1];
        DAT_01b89154[1] = DAT_01bb6e50[1] + DAT_01bb6e44[1];
      }
      if (((uint)F2U(DAT_01bb6e44[0x68]) & 0x20) != 0) {
        DAT_01bb6e44[2] = (DAT_01b89154[2] - DAT_01c08d08) + DAT_01bb6e44[2];
        DAT_01b89154[2] = DAT_01bb6e44[2] + DAT_01bb6e50[2];
      }
    }
    else {
      *DAT_01bb6e44 = (*DAT_01b89154 - DAT_01c08d00) + *DAT_01bb6e44;
      DAT_01bb6e44[1] = (DAT_01b89154[1] - DAT_01c08d04) + DAT_01bb6e44[1];
      DAT_01bb6e44[2] = (DAT_01b89154[2] - DAT_01c08d08) + DAT_01bb6e44[2];
      *DAT_01b89154 = *DAT_01bb6e44 + *DAT_01bb6e50;
      DAT_01b89154[1] = DAT_01bb6e50[1] + DAT_01bb6e44[1];
      DAT_01b89154[2] = DAT_01bb6e44[2] + DAT_01bb6e50[2];
      MOV4((*(float *)(frame_c + 0)), *DAT_01bb6e44);
      MOV4((*(float *)(frame_c + 4)), DAT_01bb6e44[1]);
      MOV4((*(float *)(frame_c + 8)), DAT_01bb6e44[2]);
      vec_RotateXYZ(((float *)(frame_c + 0)),CONCAT22((short)((uint)DAT_01bb6e50 >> 0x10),
                                      *(undefined2 *)(DAT_01bb6e50 + 6)),
                    (uint16_t)(*(undefined2 *)((int)DAT_01bb6e50 + 0x1a)),
                    CONCAT22((short)((uint)(*(float *)(frame_c + 4)) >> 0x10),*(undefined2 *)(DAT_01bb6e50 + 7)));
      *DAT_01b89154 = (*(float *)(frame_c + 0)) + *DAT_01bb6e50;
      DAT_01b89154[1] = DAT_01bb6e50[1] + (*(float *)(frame_c + 4));
      DAT_01b89154[2] = DAT_01bb6e50[2] + (*(float *)(frame_c + 8));
    }
    if (((uint)F2U(DAT_01bb6e44[0x68]) & 1) != 0) {
      *(short *)(DAT_01bb6e44 + 0x29) =
           *(short *)(DAT_01bb6e44 + 0x29) + (*(short *)(DAT_01b89154 + 6) - _DAT_01bc0780);
      *(short *)(DAT_01b89154 + 6) =
           (&DAT_01b8ae38)[(int)F2U(DAT_01bb6e44[0x40]) * 0x58] + *(short *)(DAT_01bb6e44 + 0x29);
      MOV4(*(undefined2 *)(DAT_01bb6e44 + 0x27), *(undefined2 *)(DAT_01b89154 + 6));
    }
    if (((uint)F2U(DAT_01bb6e44[0x68]) & 2) != 0) {
      *(short *)((int)DAT_01bb6e44 + 0xa6) =
           *(short *)((int)DAT_01bb6e44 + 0xa6) +
           (*(short *)((int)DAT_01b89154 + 0x1a) - DAT_01bc0782);
      *(short *)((int)DAT_01b89154 + 0x1a) =
           (&DAT_01b8ae3a)[(int)F2U(DAT_01bb6e44[0x40]) * 0x58] + *(short *)((int)DAT_01bb6e44 + 0xa6);
      MOV4(*(undefined2 *)((int)DAT_01bb6e44 + 0x9e), *(undefined2 *)((int)DAT_01b89154 + 0x1a));
    }
    if (((uint)F2U(DAT_01bb6e44[0x68]) & 4) != 0) {
      *(short *)(DAT_01bb6e44 + 0x2a) =
           *(short *)(DAT_01bb6e44 + 0x2a) + (*(short *)(DAT_01b89154 + 7) - _DAT_01bc0784);
      *(short *)(DAT_01b89154 + 7) =
           (&DAT_01b8ae3c)[(int)F2U(DAT_01bb6e44[0x40]) * 0x58] + *(short *)(DAT_01bb6e44 + 0x2a);
      MOV4(*(undefined2 *)(DAT_01bb6e44 + 0x28), *(undefined2 *)(DAT_01b89154 + 7));
    }
  }
  return;
}

#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(int, 0x1B89154)
#define _DAT_01b89154 GVAR(int, 0x1B89154)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(float, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01bb6e50
#undef _DAT_01bb6e50
#define DAT_01bb6e50 GVAR(int, 0x1BB6E50)
#define _DAT_01bb6e50 GVAR(int, 0x1BB6E50)
#undef DAT_01bc0780
#undef _DAT_01bc0780
#define DAT_01bc0780 GVAR(uint8_t, 0x1BC0780)
#define _DAT_01bc0780 GVAR(int, 0x1BC0780)
#undef DAT_01bc0782
#undef _DAT_01bc0782
#define DAT_01bc0782 GVAR(int16_t, 0x1BC0782)
#define _DAT_01bc0782 GVAR(int, 0x1BC0782)
#undef DAT_01bc0784
#undef _DAT_01bc0784
#define DAT_01bc0784 GVAR(uint8_t, 0x1BC0784)
#define _DAT_01bc0784 GVAR(int, 0x1BC0784)
#undef DAT_01c08ce0
#undef _DAT_01c08ce0
#define DAT_01c08ce0 GVAR(uint8_t, 0x1C08CE0)
#define _DAT_01c08ce0 GVAR(int, 0x1C08CE0)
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
#undef DAT_00487b84
#undef _DAT_00487b84
#define DAT_00487b84 GVAR(float, 0x487B84)
#define _DAT_00487b84 GVAR(float, 0x487B84)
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
/* 0x435D60 FUN_00435d60 */
void __cdecl fn_00435d60(void)

{
  uint8_t frame_c[12 + 12]; /* local_c, local_8, local_4: contiguous, as on the original stack */
  uint8_t frame_14[6 + 12]; /* local_14, local_12, local_10: contiguous, as on the original stack */
  float *pfVar1;
  
  MOV4(pfVar1, DAT_01b89154);
  if (*(int *)(DAT_01bb6e44 + 0x10c) == 0) {
    if (*(float *)(DAT_01bb6e44 + 0x40) < _DAT_00487b84) {
      *(undefined4 *)(DAT_01bb6e44 + 0x10c) = 1;
      obj_SetAnimation((int)DAT_01b89154,4);
    }
  }
  else {
    if ((*(int *)(DAT_01bb6e44 + 0x194) != 0) && (DAT_01b89154[10] == U2F(4U))) {
      MOV4((*(float *)(frame_c + 0)), *DAT_01b89154);
      MOV4((*(float *)(frame_c + 8)), DAT_01b89154[2]);
      (*(float *)(frame_c + 4)) = DAT_01b89154[1] - _DAT_00487ab8;
      FUN_00452240(((float *)(frame_c + 0)),(short *)&DAT_01d09718,0x4380,0.0);
      FUN_0046b230((int *)((float *)(frame_c + 0)),5,500.0,DAT_01bc0264,5);
      FUN_004302c0(((float *)(frame_c + 0)));
      DAT_01b89154[0x1f] = U2F(16U);
      return;
    }
    if ((DAT_01c0ba40 & 3) == 0) {
      (*(float *)(frame_c + 0)) = 0.0;
      (*(float *)(frame_c + 4)) = -176.0;
      (*(float *)(frame_c + 8)) = 102.0;
      vec_RotateXYZ(((float *)(frame_c + 0)),CONCAT22((short)((uint)DAT_01b89154 >> 0x10),
                                      *(undefined2 *)(DAT_01b89154 + 6)),
                    (uint16_t)(*(undefined2 *)((int)DAT_01b89154 + 0x1a)),
                    CONCAT22((short)((uint)DAT_01bb6e44 >> 0x10),*(undefined2 *)(DAT_01b89154 + 7)))
      ;
      (*(float *)(frame_c + 0)) = *pfVar1 + (*(float *)(frame_c + 0));
      (*(float *)(frame_c + 4)) = pfVar1[1] + (*(float *)(frame_c + 4));
      (*(float *)(frame_c + 8)) = pfVar1[2] + (*(float *)(frame_c + 8));
      (*(ushort *)(frame_14 + 0)) = 0;
      MOV4((*(undefined2 *)(frame_14 + 2)), *(undefined2 *)((int)DAT_01b89154 + 0x1a));
      (*(undefined2 *)(frame_14 + 4)) = 0;
      fx_SpawnParticle(((float *)(frame_c + 0)),((ushort *)(frame_14 + 0)),0x105);
      return;
    }
  }
  return;
}

#undef DAT_00487ab8
#undef _DAT_00487ab8
#define DAT_00487ab8 GVAR(uint8_t, 0x487AB8)
#define _DAT_00487ab8 GVAR(int, 0x487AB8)
#undef DAT_00487b84
#undef _DAT_00487b84
#define DAT_00487b84 GVAR(uint8_t, 0x487B84)
#define _DAT_00487b84 GVAR(int, 0x487B84)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(int, 0x1B89154)
#define _DAT_01b89154 GVAR(int, 0x1B89154)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(float, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01bc0264
#undef _DAT_01bc0264
#define DAT_01bc0264 GVAR(int, 0x1BC0264)
#define _DAT_01bc0264 GVAR(int, 0x1BC0264)
#undef DAT_01c0ba40
#undef _DAT_01c0ba40
#define DAT_01c0ba40 GVAR(uint8_t, 0x1C0BA40)
#define _DAT_01c0ba40 GVAR(int, 0x1C0BA40)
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
#undef DAT_00487afc
#undef _DAT_00487afc
#define DAT_00487afc GVAR(float, 0x487AFC)
#define _DAT_00487afc GVAR(float, 0x487AFC)
#undef DAT_00487b00
#undef _DAT_00487b00
#define DAT_00487b00 GVAR(float, 0x487B00)
#define _DAT_00487b00 GVAR(float, 0x487B00)
#undef DAT_00487bd0
#undef _DAT_00487bd0
#define DAT_00487bd0 GVAR(float, 0x487BD0)
#define _DAT_00487bd0 GVAR(float, 0x487BD0)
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
/* 0x439380 FUN_00439380 */
void __cdecl fn_00439380(void)

{
  uint8_t frame_14[20 + 12]; /* local_14, local_c, local_8, local_4: contiguous, as on the original stack */
  float *pfVar1;
  int iVar2;
  
  MOV4(iVar2, *(int *)(DAT_01bb6e44 + 0x104));
  if (-1 < iVar2) {
    if (iVar2 == 0) {
      if (((uint)F2U(DAT_01b89154[4]) & 0x1000000) == 0) {
        iVar2 = FUN_00476ee0(*(float *)(DAT_01bb6e44 + 0xc) - _DAT_00487b00,
                             *(float *)(DAT_01bb6e44 + 0x14) - _DAT_00487b00,
                             *(float *)(DAT_01bb6e44 + 0xc) - _DAT_00487afc,
                             *(float *)(DAT_01bb6e44 + 0x14) - _DAT_00487afc,DAT_01bc0264);
        if (iVar2 != 0) {
          *(undefined4 *)(DAT_01bb6e44 + 0x104) = 0xffffffff;
        }
      }
      if (*(int *)(DAT_01bb6e44 + 0x104) == 0) {
        DAT_01b89154[4] = U2F((uint)F2U(DAT_01b89154[4]) | 2);
        DAT_01b89154[5] = U2F((uint)F2U(DAT_01b89154[5]) | 1);
        MOV4(iVar2, DAT_01bb6e44);
        MOV4(pfVar1, DAT_01b89154);
        MOV4(*DAT_01b89154, *(float *)(DAT_01bb6e44 + 0xc));
        MOV4(pfVar1[1], *(float *)(iVar2 + 0x10));
        MOV4(pfVar1[2], *(float *)(iVar2 + 0x14));
        MOV4(*(float *)(DAT_01bb6e44 + 0x17c), DAT_01b89154[0x20]);
        MOV4(*(float *)(DAT_01bb6e44 + 0x180), DAT_01b89154[0x21]);
        MOV4(*(float *)(DAT_01bb6e44 + 0x184), DAT_01b89154[0x22]);
        DAT_01b89154[0x20] = 0.0;
        DAT_01b89154[0x21] = 0.0;
        DAT_01b89154[0x22] = 0.0;
        vec_AnglesTo(DAT_01b89154,(float *)&DAT_01f27530,((ushort *)(frame_14 + 0)));
        MOV4((*(float *)(frame_14 + 8)), *DAT_01b89154);
        (*(float *)(frame_14 + 12)) = DAT_01b89154[1] - _DAT_00487bd0;
        MOV4((*(float *)(frame_14 + 16)), DAT_01b89154[2]);
        vec_MoveByAngles(((float *)(frame_14 + 8)),((ushort *)(frame_14 + 0)),150.0);
        FUN_00462dc0(((float *)(frame_14 + 8)));
        MOV4(DAT_01b89154[0xe], DAT_01b89154[0xd]);
        DAT_01b89154[0xd] = U2F(30000U);
        return;
      }
    }
    else {
      if (((uint)F2U(DAT_01b89154[5]) & 1) != 0) {
        if (0xea < (int)F2U(DAT_01b89154[0x20])) {
          DAT_01b89154[5] = U2F((uint)F2U(DAT_01b89154[5]) & 0xfffffffe);
          MOV4(DAT_01b89154[0x20], *(float *)(DAT_01bb6e44 + 0x17c));
          MOV4(DAT_01b89154[0x21], *(float *)(DAT_01bb6e44 + 0x180));
          MOV4(DAT_01b89154[0x22], *(float *)(DAT_01bb6e44 + 0x184));
          MOV4(DAT_01b89154[0xd], DAT_01b89154[0xe]);
          return;
        }
        DAT_01b89154[0x20] = U2F((int)F2U(DAT_01b89154[0x20]) + 6);
        DAT_01b89154[0x21] = U2F((int)F2U(DAT_01b89154[0x21]) + 6);
        DAT_01b89154[0x22] = U2F((int)F2U(DAT_01b89154[0x22]) + 6);
        return;
      }
      if (iVar2 == 0x82) {
        *(undefined4 *)(DAT_01bb6e44 + 0x15c) = 0;
        MOV4(*(undefined4 *)(DAT_01bb6e44 + 0x170), *(undefined4 *)(DAT_01b358c0 + 0x204));
      }
    }
  }
  return;
}

#undef DAT_00487afc
#undef _DAT_00487afc
#define DAT_00487afc GVAR(uint8_t, 0x487AFC)
#define _DAT_00487afc GVAR(int, 0x487AFC)
#undef DAT_00487b00
#undef _DAT_00487b00
#define DAT_00487b00 GVAR(uint8_t, 0x487B00)
#define _DAT_00487b00 GVAR(int, 0x487B00)
#undef DAT_00487bd0
#undef _DAT_00487bd0
#define DAT_00487bd0 GVAR(uint8_t, 0x487BD0)
#define _DAT_00487bd0 GVAR(int, 0x487BD0)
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
#define DAT_01bb6e44 GVAR(float, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01bc0264
#undef _DAT_01bc0264
#define DAT_01bc0264 GVAR(int, 0x1BC0264)
#define _DAT_01bc0264 GVAR(int, 0x1BC0264)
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
/* 0x437EC0 FUN_00437ec0 */
void __cdecl fn_00437ec0(void)

{
  uint8_t frame_c[12 + 12]; /* local_c, local_8, local_4: contiguous, as on the original stack */
  uint8_t frame_14[4 + 12]; /* local_14, local_12: contiguous, as on the original stack */
  short *psVar1;
  undefined *puVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  float *pfVar6;
  short sVar7;
  int local_1c;
  
  MOV4(pfVar6, DAT_01b89154);
  MOV4(uVar4, *(uint *)(DAT_01b358c0 + 0x19c + *(int *)(DAT_01bb6e44 + 0x178) * 4));
  MOV4(local_1c, DAT_01bc0264);
  if ((int)uVar4 < 0) {
    local_1c = DAT_01bc0264 - ((int)-uVar4 >> 10);
    uVar4 = -uVar4 & 0x1ff;
  }
  else if (0x3ff < (int)uVar4) {
    local_1c = DAT_01bc0264 + ((int)uVar4 >> 10);
    uVar4 = uVar4 & 0x3ff;
  }
  psVar1 = (short *)(&PTR_DAT_00495170)[uVar4];
  MOV4(puVar2, (&PTR_DAT_00494368)[*(int *)(DAT_01b358c0 + 0x1b0 + *(int *)(DAT_01bb6e44 + 0x178) * 4)]);
  MOV4((*(float *)(frame_c + 0)), DAT_01b89dd0);
  MOV4((*(undefined4 *)(frame_c + 4)), DAT_01b89dd4);
  MOV4((*(undefined4 *)(frame_c + 8)), DAT_01b89dd8);
  if (((uint)F2U(DAT_01b89154[4]) & 0x800000) == 0) {
    if (*(int *)(DAT_01b358c0 + 0x200) == 0) {
      MOV4(iVar5, *(int *)(DAT_01b358c0 + 0x15c + *(int *)(DAT_01bb6e44 + 0x178) * 4));
      vec_AnglesTo(DAT_01b89154,((float *)(frame_c + 0)),((undefined2 *)(frame_14 + 0)));
      MOV4(sVar7, *(short *)((int)pfVar6 + 0x1a));
      uVar4 = (uint)(short)(sVar7 - (*(short *)(frame_14 + 2)));
      if ((int)((uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f)) < iVar5) {
        MOV4(*(short *)((int)pfVar6 + 0x1a), (*(short *)(frame_14 + 2)));
      }
      else {
        sVar3 = (short)iVar5;
        if ((int)uVar4 < 0) {
          *(short *)((int)pfVar6 + 0x1a) = sVar3 + sVar7;
        }
        else {
          *(short *)((int)pfVar6 + 0x1a) = sVar7 - sVar3;
        }
      }
    }
    else {
      if (*(int *)(DAT_01b358c0 + 0x200) == 1) {
        if ((DAT_01bc0284 == 0x1a) || (DAT_01bc0284 == 0x1b)) {
          MOV4(iVar5, *(int *)(DAT_01b358c0 + 0x15c + *(int *)(DAT_01bb6e44 + 0x178) * 4));
          sVar7 = (short)*(undefined4 *)(DAT_01b358c0 + 0x110);
          pfVar6 = (float *)((uint32_t *)&DAT_01b8ad70 + DAT_01bc0264 * 0x2c);
        }
        else {
          MOV4(iVar5, *(int *)(DAT_01b358c0 + 0x15c + *(int *)(DAT_01bb6e44 + 0x178) * 4));
          sVar7 = (short)*(undefined4 *)(DAT_01b358c0 + 0x110);
        }
      }
      else {
        iVar5 = 0;
        sVar7 = 0;
      }
      ang_TurnTowards(pfVar6,((float *)(frame_c + 0)),(short *)(DAT_01b89154 + 6),sVar7,iVar5);
    }
  }
  if (-1 < *(int *)(DAT_01bb6e44 + 0x104)) {
    if (*(int *)(DAT_01bb6e44 + 0x104) == 0) {
      MOV4(iVar5, *(int *)(DAT_01bb6e44 + 400));
      uVar4 = rng_Next();
      *(int *)(DAT_01bb6e44 + 0xdc) =
           (int)((longlong)(ulonglong)(uVar4 & 0xffff) %
                (longlong)(*(short *)(puVar2 + iVar5 * 2 + 2) + 1)) +
           (int)*(short *)(puVar2 + iVar5 * 2);
      *(int *)(DAT_01bb6e44 + 400) = *(int *)(DAT_01bb6e44 + 400) + 2;
      if (*(short *)(puVar2 + *(int *)(DAT_01bb6e44 + 400) * 2) == -1) {
        *(int *)(DAT_01bb6e44 + 400) = *(int *)(DAT_01bb6e44 + 400) + -4;
      }
      obj_SetAnimation((int)DAT_01b89154,
                       *(int *)(DAT_01b358c0 + 0x74 + *(int *)(DAT_01bb6e44 + 0x178) * 4));
      *(undefined4 *)(DAT_01bb6e44 + 0x188) = 0;
      *(int *)(DAT_01bb6e44 + 0xf0) = (int)*psVar1;
    }
    if (*(int *)(DAT_01bb6e44 + 0xf0) == 0) {
      iVar5 = 0;
      do {
        if (psVar1[*(int *)(DAT_01bb6e44 + 0x188) + 1] != -1) {
          DAT_01b89154[4] = U2F((uint)F2U(DAT_01b89154[4]) | 0x10000);
          FUN_00432dc0((float *)((uint32_t *)&DAT_01b8ae20 + local_1c * 0x2c),
                       (uint *)((uint16_t *)&DAT_01b8ae38 + local_1c * 0x58),
                       (int)psVar1[*(int *)(DAT_01bb6e44 + 0x188) + 1]);
        }
        *(int *)(DAT_01bb6e44 + 0x188) = *(int *)(DAT_01bb6e44 + 0x188) + 2;
        if (psVar1[*(int *)(DAT_01bb6e44 + 0x188)] == -1) {
          *(undefined4 *)(DAT_01bb6e44 + 0xf0) = 30000;
          iVar5 = 2000;
        }
        else if (psVar1[*(int *)(DAT_01bb6e44 + 0x188)] != 0) {
          iVar5 = 2000;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < 8);
      *(int *)(DAT_01bb6e44 + 0xf0) = (int)psVar1[*(int *)(DAT_01bb6e44 + 0x188)];
    }
    if (*(int *)(DAT_01bb6e44 + 0x194) != 0) {
      *(int *)(DAT_01bb6e44 + 0x18c) = *(int *)(DAT_01bb6e44 + 0x18c) + -1;
      if (*(int *)(DAT_01bb6e44 + 0x18c) == 0) {
        *(undefined4 *)(DAT_01bb6e44 + 0x15c) = 8;
        *(undefined4 *)(DAT_01bb6e44 + 0x104) = 0xffffffff;
      }
      else {
        MOV4(iVar5, *(int *)(DAT_01bb6e44 + 400));
        uVar4 = rng_Next();
        *(int *)(DAT_01bb6e44 + 0x104) =
             -((int)((longlong)(ulonglong)(uVar4 & 0xffff) %
                    (longlong)(*(short *)(puVar2 + iVar5 * 2 + 2) + 1)) +
              (int)*(short *)(puVar2 + iVar5 * 2));
        *(int *)(DAT_01bb6e44 + 400) = *(int *)(DAT_01bb6e44 + 400) + 2;
      }
    }
  }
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
#define DAT_01b89dd8 GVAR(float, 0x1B89DD8)
#define _DAT_01b89dd8 GVAR(int, 0x1B89DD8)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(float, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01bc0264
#undef _DAT_01bc0264
#define DAT_01bc0264 GVAR(int, 0x1BC0264)
#define _DAT_01bc0264 GVAR(int, 0x1BC0264)
#undef DAT_01bc0284
#undef _DAT_01bc0284
#define DAT_01bc0284 GVAR(float, 0x1BC0284)
#define _DAT_01bc0284 GVAR(int, 0x1BC0284)
#undef DAT_00487ab8
#undef _DAT_00487ab8
#define DAT_00487ab8 GVAR(float, 0x487AB8)
#define _DAT_00487ab8 GVAR(float, 0x487AB8)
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
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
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
/* 0x436740 FUN_00436740 */
void __cdecl fn_00436740(void)

{
  uint8_t frame_8[4 + 12]; /* local_8, local_6: contiguous, as on the original stack */
  short sVar1;
  float fVar2;
  short sVar3;
  float *pfVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  
  if (*(int *)(DAT_01bb6e44 + 0x104) == 0) {
    *(undefined4 *)(DAT_01bb6e44 + 0x70) = 0;
    *(short *)(DAT_01bb6e44 + 0x9e) = *(short *)((int)DAT_01b89154 + 0x1a) + -0x8000;
  }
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
  *(short *)((int)DAT_01b89154 + 0x1a) = *(short *)(DAT_01bb6e44 + 0x9e) + -0x8000;
  if ((int)((uVar7 ^ uVar6) - uVar6) < *(int *)(DAT_01b358c0 + 0x114)) {
    if (DAT_01b89154[10] != *(float *)(DAT_01b358c0 + 0x4c)) {
      obj_SetAnimation((int)DAT_01b89154,*(int *)(DAT_01b358c0 + 0x4c));
    }
    *(float *)(DAT_01bb6e44 + 0x70) =
         *(float *)(DAT_01bb6e44 + 0x78) + *(float *)(DAT_01bb6e44 + 0x70);
    if (*(float *)(DAT_01b358c0 + 0x108) < *(float *)(DAT_01bb6e44 + 0x70)) {
      MOV4(*(undefined4 *)(DAT_01bb6e44 + 0x70), *(undefined4 *)(DAT_01b358c0 + 0x108));
    }
    MOV4(iVar5, DAT_01bb6e44);
    lVar8 = FTOL((double)*(float *)(DAT_01bb6e44 + 0x70) * (double)_DAT_00487ab8);
    *(int *)(iVar5 + 0xdc) = (int)(short)lVar8;
    uVar7 = FUN_00433770(DAT_01b89154,(float *)(DAT_01bb6e44 + 0xc),(ushort *)(DAT_01bb6e44 + 0x9c),
                         *(float *)(DAT_01bb6e44 + 0x70),5);
    if (uVar7 == 0) {
      *(undefined4 *)(DAT_01bb6e44 + 0x104) = 0xffffffff;
      *(undefined4 *)(DAT_01bb6e44 + 0x15c) = 0;
      return;
    }
    if (((uint)F2U(DAT_01b89154[4]) & 0x80000) != 0) {
      uVar7 = FUN_00433090(DAT_01b89154,U2F(DAT_01b33ca0));
      MOV4(pfVar4, DAT_01b89154);
      if (uVar7 != 0) {
        MOV4(*DAT_01b89154, DAT_01c08d00);
        MOV4(pfVar4[1], DAT_01c08d04);
        MOV4(pfVar4[2], DAT_01c08d08);
        *(undefined4 *)(DAT_01bb6e44 + 0x70) = 0;
        *(undefined4 *)(DAT_01bb6e44 + 0x15c) = 0;
      }
    }
  }
  return;
}

#undef DAT_00487ab8
#undef _DAT_00487ab8
#define DAT_00487ab8 GVAR(uint8_t, 0x487AB8)
#define _DAT_00487ab8 GVAR(int, 0x487AB8)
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
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(float, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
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
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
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
/* 0x436940 FUN_00436940 */
void __cdecl fn_00436940(void)

{
  uint8_t frame_8[4 + 12]; /* local_8, local_6: contiguous, as on the original stack */
  short sVar1;
  float fVar2;
  short sVar3;
  float *pfVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  
  if (*(int *)(DAT_01bb6e44 + 0x104) == 0) {
    *(undefined4 *)(DAT_01bb6e44 + 0x70) = 0;
    *(short *)(DAT_01bb6e44 + 0x9e) = *(short *)((int)DAT_01b89154 + 0x1a) + -0x4000;
  }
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
  *(short *)((int)DAT_01b89154 + 0x1a) = *(short *)(DAT_01bb6e44 + 0x9e) + 0x4000;
  if ((int)((uVar7 ^ uVar6) - uVar6) < *(int *)(DAT_01b358c0 + 0x114)) {
    if (DAT_01b89154[10] != *(float *)(DAT_01b358c0 + 0x50)) {
      obj_SetAnimation((int)DAT_01b89154,*(int *)(DAT_01b358c0 + 0x50));
    }
    *(float *)(DAT_01bb6e44 + 0x70) =
         *(float *)(DAT_01bb6e44 + 0x78) + *(float *)(DAT_01bb6e44 + 0x70);
    if (*(float *)(DAT_01bb6e44 + 0x6c) < *(float *)(DAT_01bb6e44 + 0x70)) {
      MOV4(*(undefined4 *)(DAT_01bb6e44 + 0x70), *(undefined4 *)(DAT_01bb6e44 + 0x6c));
    }
    MOV4(iVar5, DAT_01bb6e44);
    lVar8 = FTOL((double)*(float *)(DAT_01bb6e44 + 0x70) * (double)_DAT_00487ab8);
    *(int *)(iVar5 + 0xdc) = (int)(short)lVar8;
    uVar7 = FUN_00433770(DAT_01b89154,(float *)(DAT_01bb6e44 + 0xc),(ushort *)(DAT_01bb6e44 + 0x9c),
                         *(float *)(DAT_01bb6e44 + 0x70),5);
    if (uVar7 == 0) {
      *(undefined4 *)(DAT_01bb6e44 + 0x104) = 0xffffffff;
      *(undefined4 *)(DAT_01bb6e44 + 0x15c) = 0;
      return;
    }
    if (((uint)F2U(DAT_01b89154[4]) & 0x80000) != 0) {
      uVar7 = FUN_00433090(DAT_01b89154,U2F(DAT_01b33ca0));
      MOV4(pfVar4, DAT_01b89154);
      if (uVar7 != 0) {
        MOV4(*DAT_01b89154, DAT_01c08d00);
        MOV4(pfVar4[1], DAT_01c08d04);
        MOV4(pfVar4[2], DAT_01c08d08);
        *(undefined4 *)(DAT_01bb6e44 + 0x70) = 0;
        *(undefined4 *)(DAT_01bb6e44 + 0x15c) = 0;
      }
    }
  }
  return;
}

#undef DAT_00487ab8
#undef _DAT_00487ab8
#define DAT_00487ab8 GVAR(uint8_t, 0x487AB8)
#define _DAT_00487ab8 GVAR(int, 0x487AB8)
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
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(float, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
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
#undef DAT_00487a78
#undef _DAT_00487a78
#define DAT_00487a78 GVAR(float, 0x487A78)
#define _DAT_00487a78 GVAR(float, 0x487A78)
#undef DAT_00487b60
#undef _DAT_00487b60
#define DAT_00487b60 GVAR(float, 0x487B60)
#define _DAT_00487b60 GVAR(float, 0x487B60)
#undef DAT_00487b64
#undef _DAT_00487b64
#define DAT_00487b64 GVAR(float, 0x487B64)
#define _DAT_00487b64 GVAR(float, 0x487B64)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(float *, 0x1B89154)
#define _DAT_01b89154 GVAR(float *, 0x1B89154)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01bc2c00
#undef _DAT_01bc2c00
#define DAT_01bc2c00 GVAR(float, 0x1BC2C00)
#define _DAT_01bc2c00 GVAR(float, 0x1BC2C00)
#undef DAT_01bc2c04
#undef _DAT_01bc2c04
#define DAT_01bc2c04 GVAR(float, 0x1BC2C04)
#define _DAT_01bc2c04 GVAR(float, 0x1BC2C04)
#undef DAT_01bc2c08
#undef _DAT_01bc2c08
#define DAT_01bc2c08 GVAR(float, 0x1BC2C08)
#define _DAT_01bc2c08 GVAR(float, 0x1BC2C08)
#undef DAT_01bc2c0c
#undef _DAT_01bc2c0c
#define DAT_01bc2c0c GVAR(float, 0x1BC2C0C)
#define _DAT_01bc2c0c GVAR(float, 0x1BC2C0C)
#undef DAT_01bc2c10
#undef _DAT_01bc2c10
#define DAT_01bc2c10 GVAR(float, 0x1BC2C10)
#define _DAT_01bc2c10 GVAR(float, 0x1BC2C10)
#undef DAT_01bc2c14
#undef _DAT_01bc2c14
#define DAT_01bc2c14 GVAR(float, 0x1BC2C14)
#define _DAT_01bc2c14 GVAR(float, 0x1BC2C14)
#undef DAT_01c0ba40
#undef _DAT_01c0ba40
#define DAT_01c0ba40 GVAR(int, 0x1C0BA40)
#define _DAT_01c0ba40 GVAR(int, 0x1C0BA40)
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
#undef DAT_01c6eaec
#undef _DAT_01c6eaec
#define DAT_01c6eaec GVAR(int, 0x1C6EAEC)
#define _DAT_01c6eaec GVAR(int, 0x1C6EAEC)
#undef DAT_01c6eb68
#undef _DAT_01c6eb68
#define DAT_01c6eb68 GVAR(int, 0x1C6EB68)
#define _DAT_01c6eb68 GVAR(int, 0x1C6EB68)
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
#undef DAT_01c6ecfa
#undef _DAT_01c6ecfa
#define DAT_01c6ecfa GVAR(int, 0x1C6ECFA)
#define _DAT_01c6ecfa GVAR(int, 0x1C6ECFA)
#undef DAT_01c6ed76
#undef _DAT_01c6ed76
#define DAT_01c6ed76 GVAR(int, 0x1C6ED76)
#define _DAT_01c6ed76 GVAR(int, 0x1C6ED76)
/* 0x435680 FUN_00435680 */
void __cdecl fn_00435680(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  double fVar4;
  longlong lVar5;
  
  MOV4(iVar3, *(int *)(DAT_01bb6e44 + 0x1b4));
  if ((DAT_01c6eb68 != 0) && (DAT_01c6eaec == 0)) {
    fVar4 = vec_DistXZ(&DAT_01c6ea80,DAT_01b89154);
    if ((double)_DAT_00487a78 <= fVar4) {
      lVar5 = FTOL((fVar4 - (double)_DAT_00487a78) * (double)_DAT_00487b64);
      iVar1 = (int)lVar5;
    }
    else {
      iVar1 = 0;
    }
    if (iVar1 < iVar3) {
      iVar3 = iVar1;
    }
    uVar2 = _DAT_01c0ba40 - iVar3 & 0xff;
    DAT_01bc2c00 = (DAT_01c6ea80 - U2F((&DAT_01c09140)[uVar2 * 3])) + DAT_01c6ea80;
    DAT_01bc2c04 = ((DAT_01c6ea84 - U2F((&DAT_01c09144)[uVar2 * 3])) + DAT_01c6ea84) -
                   _DAT_00487b60;
    DAT_01bc2c08 = (DAT_01c6ea88 - *(float *)((uint8_t *)&DAT_01c09148 + uVar2 * 0xc)) + DAT_01c6ea88;
  }
  if ((DAT_01c6ed76 != 0) && (DAT_01c6ecfa == 0)) {
    fVar4 = vec_DistXZ(&DAT_01c6ec8e,DAT_01b89154);
    if ((double)_DAT_00487a78 <= fVar4) {
      lVar5 = FTOL((fVar4 - (double)_DAT_00487a78) * (double)_DAT_00487b64);
      iVar1 = (int)lVar5;
    }
    else {
      iVar1 = 0;
    }
    if (iVar1 < iVar3) {
      iVar3 = iVar1;
    }
    uVar2 = _DAT_01c0ba40 - iVar3 & 0xff;
    DAT_01bc2c0c = (DAT_01c6ec8e - U2F((&DAT_01b89180)[uVar2 * 3])) + DAT_01c6ec8e;
    DAT_01bc2c10 = ((DAT_01c6ec92 - U2F((&DAT_01b89184)[uVar2 * 3])) + DAT_01c6ec92) -
                   _DAT_00487b60;
    DAT_01bc2c14 = (DAT_01c6ec96 - *(float *)((uint8_t *)&DAT_01b89188 + uVar2 * 0xc)) + DAT_01c6ec96;
  }
  return;
}

#undef DAT_00487a78
#undef _DAT_00487a78
#define DAT_00487a78 GVAR(uint8_t, 0x487A78)
#define _DAT_00487a78 GVAR(int, 0x487A78)
#undef DAT_00487b60
#undef _DAT_00487b60
#define DAT_00487b60 GVAR(uint8_t, 0x487B60)
#define _DAT_00487b60 GVAR(int, 0x487B60)
#undef DAT_00487b64
#undef _DAT_00487b64
#define DAT_00487b64 GVAR(uint8_t, 0x487B64)
#define _DAT_00487b64 GVAR(int, 0x487B64)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(int, 0x1B89154)
#define _DAT_01b89154 GVAR(int, 0x1B89154)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(float, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01bc2c00
#undef _DAT_01bc2c00
#define DAT_01bc2c00 GVAR(float, 0x1BC2C00)
#define _DAT_01bc2c00 GVAR(int, 0x1BC2C00)
#undef DAT_01bc2c04
#undef _DAT_01bc2c04
#define DAT_01bc2c04 GVAR(float, 0x1BC2C04)
#define _DAT_01bc2c04 GVAR(int, 0x1BC2C04)
#undef DAT_01bc2c08
#undef _DAT_01bc2c08
#define DAT_01bc2c08 GVAR(float, 0x1BC2C08)
#define _DAT_01bc2c08 GVAR(int, 0x1BC2C08)
#undef DAT_01bc2c0c
#undef _DAT_01bc2c0c
#define DAT_01bc2c0c GVAR(float, 0x1BC2C0C)
#define _DAT_01bc2c0c GVAR(int, 0x1BC2C0C)
#undef DAT_01bc2c10
#undef _DAT_01bc2c10
#define DAT_01bc2c10 GVAR(float, 0x1BC2C10)
#define _DAT_01bc2c10 GVAR(int, 0x1BC2C10)
#undef DAT_01bc2c14
#undef _DAT_01bc2c14
#define DAT_01bc2c14 GVAR(float, 0x1BC2C14)
#define _DAT_01bc2c14 GVAR(int, 0x1BC2C14)
#undef DAT_01c0ba40
#undef _DAT_01c0ba40
#define DAT_01c0ba40 GVAR(uint8_t, 0x1C0BA40)
#define _DAT_01c0ba40 GVAR(int, 0x1C0BA40)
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
#undef DAT_01c6eaec
#undef _DAT_01c6eaec
#define DAT_01c6eaec GVAR(int, 0x1C6EAEC)
#define _DAT_01c6eaec GVAR(int, 0x1C6EAEC)
#undef DAT_01c6eb68
#undef _DAT_01c6eb68
#define DAT_01c6eb68 GVAR(int, 0x1C6EB68)
#define _DAT_01c6eb68 GVAR(int, 0x1C6EB68)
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
#undef DAT_01c6ecfa
#undef _DAT_01c6ecfa
#define DAT_01c6ecfa GVAR(int, 0x1C6ECFA)
#define _DAT_01c6ecfa GVAR(int, 0x1C6ECFA)
#undef DAT_01c6ed76
#undef _DAT_01c6ed76
#define DAT_01c6ed76 GVAR(int, 0x1C6ED76)
#define _DAT_01c6ed76 GVAR(int, 0x1C6ED76)
#undef DAT_00487a80
#undef _DAT_00487a80
#define DAT_00487a80 GVAR(float, 0x487A80)
#define _DAT_00487a80 GVAR(float, 0x487A80)
#undef DAT_00487a84
#undef _DAT_00487a84
#define DAT_00487a84 GVAR(float, 0x487A84)
#define _DAT_00487a84 GVAR(float, 0x487A84)
#undef DAT_00487b70
#undef _DAT_00487b70
#define DAT_00487b70 GVAR(float, 0x487B70)
#define _DAT_00487b70 GVAR(float, 0x487B70)
#undef DAT_00487b74
#undef _DAT_00487b74
#define DAT_00487b74 GVAR(float, 0x487B74)
#define _DAT_00487b74 GVAR(float, 0x487B74)
#undef DAT_00487b78
#undef _DAT_00487b78
#define DAT_00487b78 GVAR(float, 0x487B78)
#define _DAT_00487b78 GVAR(float, 0x487B78)
#undef DAT_011e026d
#undef _DAT_011e026d
#define DAT_011e026d GVAR(uint8_t, 0x11E026D)
#define _DAT_011e026d GVAR(uint8_t, 0x11E026D)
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
#undef DAT_01c6ea80
#undef _DAT_01c6ea80
#define DAT_01c6ea80 GVAR(float, 0x1C6EA80)
#define _DAT_01c6ea80 GVAR(float, 0x1C6EA80)
#undef DAT_01c6ea88
#undef _DAT_01c6ea88
#define DAT_01c6ea88 GVAR(float, 0x1C6EA88)
#define _DAT_01c6ea88 GVAR(float, 0x1C6EA88)
#undef DAT_01c6eb68
#undef _DAT_01c6eb68
#define DAT_01c6eb68 GVAR(int, 0x1C6EB68)
#define _DAT_01c6eb68 GVAR(int, 0x1C6EB68)
#undef DAT_01c6ec8e
#undef _DAT_01c6ec8e
#define DAT_01c6ec8e GVAR(float, 0x1C6EC8E)
#define _DAT_01c6ec8e GVAR(float, 0x1C6EC8E)
#undef DAT_01c6ec96
#undef _DAT_01c6ec96
#define DAT_01c6ec96 GVAR(float, 0x1C6EC96)
#define _DAT_01c6ec96 GVAR(float, 0x1C6EC96)
#undef DAT_01c6ed76
#undef _DAT_01c6ed76
#define DAT_01c6ed76 GVAR(int, 0x1C6ED76)
#define _DAT_01c6ed76 GVAR(int, 0x1C6ED76)
/* 0x435930 FUN_00435930 */
void __cdecl fn_00435930(void)

{
  uint8_t frame_18[16 + 12]; /* local_18, local_14, local_10, local_c: contiguous, as on the original stack */
  uint8_t frame_20[6 + 12]; /* local_20, local_1c: contiguous, as on the original stack */
  float *pfVar1;
  ushort uVar2;
  short sVar3;
  float fVar4;
  float *pfVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  longlong lVar9;
  
  MOV4((*(float *)(frame_18 + 0)), *DAT_01b89154);
  MOV4((*(float *)(frame_18 + 4)), DAT_01b89154[1]);
  MOV4((*(float *)(frame_18 + 8)), DAT_01b89154[2]);
  (*(undefined4 *)(frame_20 + 0)) = (((uint)(*(undefined4 *)(frame_20 + 0)) & 0xffff0000));
  uVar6 = FUN_0047d110();
  uVar7 = FUN_0047d110();
  (*(undefined4 *)(frame_20 + 0)) = (CONCAT22((short)uVar6 + (short)uVar7,(ushort)(*(undefined4 *)(frame_20 + 0))));
  (*(short *)(frame_20 + 4)) = 0;
  vec_MoveByAngles(((float *)(frame_18 + 0)),(ushort *)((undefined4 *)(frame_20 + 0)),25.0);
  uVar6 = FUN_0047d110();
  fx_SpawnParticle(((float *)(frame_18 + 0)),(ushort *)((undefined4 *)(frame_20 + 0)),(uVar6 & 3) + 0xf5);
  MOV4(iVar8, *(int *)(DAT_01bb6e44 + 0x104));
  if (iVar8 == 0) {
    (*(float *)(frame_18 + 12)) = DAT_01c6ea80 - *DAT_01b89154;
    fVar4 = DAT_01c6ea88 - DAT_01b89154[2];
    if (DAT_011e026d == '\0') {
      if (((fVar4 * fVar4 + (*(float *)(frame_18 + 12)) * (*(float *)(frame_18 + 12)) < _DAT_00487b74) && (DAT_01c6eb68 != 0)) ||
         (((DAT_01c6ec96 - DAT_01b89154[2]) * (DAT_01c6ec96 - DAT_01b89154[2]) +
           (DAT_01c6ec8e - *DAT_01b89154) * (DAT_01c6ec8e - *DAT_01b89154) < _DAT_00487b74 &&
          (DAT_01c6ed76 != 0)))) {
        *(undefined4 *)(DAT_01bb6e44 + 0x104) = 1;
        return;
      }
    }
    else if (((fVar4 * fVar4 + (*(float *)(frame_18 + 12)) * (*(float *)(frame_18 + 12)) < _DAT_00487b70) && (DAT_01c6eb68 != 0)) ||
            (((*(float *)(frame_18 + 12)) = DAT_01c6ec8e - *DAT_01b89154,
             (DAT_01c6ec96 - DAT_01b89154[2]) * (DAT_01c6ec96 - DAT_01b89154[2]) + (*(float *)(frame_18 + 12)) * (*(float *)(frame_18 + 12))
             < _DAT_00487b70 && (DAT_01c6ed76 != 0)))) {
      *(undefined4 *)(DAT_01bb6e44 + 0x104) = 0xffffffff;
      MOV4(pfVar5, DAT_01b89154);
      DAT_011e026d = DAT_011e026d + -1;
      MOV4(fVar4, DAT_01b89154[3]);
      pfVar1 = DAT_01b89154 + 6;
      uVar2 = *(ushort *)((int)F2U(fVar4) + 0x13c);
      uVar6 = (uint)*(ushort *)((int)F2U(fVar4) + 0x140);
      lVar9 = FTOL((double)*(int *)((int)F2U(fVar4) + 0x14c) * (double)U2F((&DAT_01f69c20)[uVar2])
                     * (double)_DAT_00487a80);
      *(short *)pfVar1 = *(short *)pfVar1 + (short)lVar9;
      lVar9 = FTOL((double)*(int *)((int)F2U(fVar4) + 0x14c) *
                     (double)U2F((&DAT_01f69c20)[uVar6 + uVar2 & 0xffff]));
      *(short *)((int)pfVar5 + 0x1a) = *(short *)((int)pfVar5 + 0x1a) + (short)lVar9;
      lVar9 = FTOL((double)*(int *)((int)F2U(fVar4) + 0x14c) * (double)U2F((&DAT_01f69c20)[uVar6])
                     * (double)_DAT_00487a84);
      *(short *)(pfVar5 + 7) = *(short *)(pfVar5 + 7) + (short)lVar9;
      pfVar5[1] = FILD(*(int *)((int)F2U(fVar4) + 0x144)) * U2F((&DAT_01f69c20)[uVar6]) + pfVar5[1];
      DAT_01b89154[4] = U2F((uint)F2U(DAT_01b89154[4]) & 0xffff7fff);
      DAT_01b89154[0x1d] = U2F(29U);
      DAT_01b89154[0x1f] = U2F(16U);
      snd_PlayAt(0x121,DAT_01b89154);
      return;
    }
  }
  else if (0 < iVar8) {
    *(int *)(DAT_01bb6e44 + 0x104) = iVar8 + 1;
    if (0x3c < *(int *)(DAT_01bb6e44 + 0x104)) {
      *(undefined4 *)(DAT_01bb6e44 + 0x104) = 0;
      return;
    }
    if (*(int *)(DAT_01bb6e44 + 0x104) < 5) {
      MOV4((*(float *)(frame_18 + 0)), *DAT_01b89154);
      (*(float *)(frame_18 + 4)) = DAT_01b89154[1] - _DAT_00487b78;
      MOV4((*(float *)(frame_18 + 8)), DAT_01b89154[2]);
      MOV4((*(undefined4 *)(frame_20 + 0)), DAT_01b89154[6]);
      MOV4(sVar3, *(short *)(DAT_01b89154 + 7));
      MOV4(fVar4, DAT_01b89154[3]);
      uVar2 = *(ushort *)((int)F2U(fVar4) + 0x13c);
      uVar6 = (uint)*(ushort *)((int)F2U(fVar4) + 0x140);
      MOV4((*(short *)(frame_20 + 4)), sVar3);
      lVar9 = FTOL((double)*(int *)((int)F2U(fVar4) + 0x14c) * (double)U2F((&DAT_01f69c20)[uVar2])
                     * (double)_DAT_00487a80);
      (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_20 + 0)) + 0)) = (ushort)(*(undefined4 *)(frame_20 + 0)) + (short)lVar9;
      lVar9 = FTOL((double)*(int *)((int)F2U(fVar4) + 0x14c) *
                     (double)U2F((&DAT_01f69c20)[uVar6 + uVar2 & 0xffff]));
      (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_20 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_20 + 0)) + 2)) + (short)lVar9;
      lVar9 = FTOL((double)*(int *)((int)F2U(fVar4) + 0x14c) * (double)U2F((&DAT_01f69c20)[uVar6])
                     * (double)_DAT_00487a84);
      (*(short *)(frame_20 + 4)) = sVar3 + (short)lVar9;
      (*(float *)(frame_18 + 4)) = FILD(*(int *)((int)F2U(fVar4) + 0x144)) * U2F((&DAT_01f69c20)[uVar6]) + (*(float *)(frame_18 + 4));
      uVar6 = rng_Next();
      (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_20 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_20 + 0)) + 2)) + ((ushort)uVar6 & 0x1fff);
      snd_PlayAt(0x120,DAT_01b89154);
      iVar8 = 8;
      do {
        fx_Spawn(((float *)(frame_18 + 0)),(ushort *)((undefined4 *)(frame_20 + 0)),0x4a,DAT_01bc0264,0);
        fx_Spawn(((float *)(frame_18 + 0)),(ushort *)((undefined4 *)(frame_20 + 0)),0x4b,DAT_01bc0264,0);
        fx_Spawn(((float *)(frame_18 + 0)),(ushort *)((undefined4 *)(frame_20 + 0)),0x4c,DAT_01bc0264,0);
        uVar6 = rng_Next();
        (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_20 + 0)) + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_20 + 0)) + 2)) + ((ushort)uVar6 & 0x3ff) + 0x2000;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
  }
  return;
}

#undef DAT_00487a80
#undef _DAT_00487a80
#define DAT_00487a80 GVAR(uint8_t, 0x487A80)
#define _DAT_00487a80 GVAR(int, 0x487A80)
#undef DAT_00487a84
#undef _DAT_00487a84
#define DAT_00487a84 GVAR(uint8_t, 0x487A84)
#define _DAT_00487a84 GVAR(int, 0x487A84)
#undef DAT_00487b70
#undef _DAT_00487b70
#define DAT_00487b70 GVAR(uint8_t, 0x487B70)
#define _DAT_00487b70 GVAR(int, 0x487B70)
#undef DAT_00487b74
#undef _DAT_00487b74
#define DAT_00487b74 GVAR(uint8_t, 0x487B74)
#define _DAT_00487b74 GVAR(int, 0x487B74)
#undef DAT_00487b78
#undef _DAT_00487b78
#define DAT_00487b78 GVAR(uint8_t, 0x487B78)
#define _DAT_00487b78 GVAR(int, 0x487B78)
#undef DAT_011e026d
#undef _DAT_011e026d
#define DAT_011e026d GVAR(char, 0x11E026D)
#define _DAT_011e026d GVAR(int, 0x11E026D)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(int, 0x1B89154)
#define _DAT_01b89154 GVAR(int, 0x1B89154)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(float, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01bc0264
#undef _DAT_01bc0264
#define DAT_01bc0264 GVAR(int, 0x1BC0264)
#define _DAT_01bc0264 GVAR(int, 0x1BC0264)
#undef DAT_01c6ea80
#undef _DAT_01c6ea80
#define DAT_01c6ea80 GVAR(float, 0x1C6EA80)
#define _DAT_01c6ea80 GVAR(int, 0x1C6EA80)
#undef DAT_01c6ea88
#undef _DAT_01c6ea88
#define DAT_01c6ea88 GVAR(float, 0x1C6EA88)
#define _DAT_01c6ea88 GVAR(int, 0x1C6EA88)
#undef DAT_01c6eb68
#undef _DAT_01c6eb68
#define DAT_01c6eb68 GVAR(int, 0x1C6EB68)
#define _DAT_01c6eb68 GVAR(int, 0x1C6EB68)
#undef DAT_01c6ec8e
#undef _DAT_01c6ec8e
#define DAT_01c6ec8e GVAR(float, 0x1C6EC8E)
#define _DAT_01c6ec8e GVAR(int, 0x1C6EC8E)
#undef DAT_01c6ec96
#undef _DAT_01c6ec96
#define DAT_01c6ec96 GVAR(float, 0x1C6EC96)
#define _DAT_01c6ec96 GVAR(int, 0x1C6EC96)
#undef DAT_01c6ed76
#undef _DAT_01c6ed76
#define DAT_01c6ed76 GVAR(int, 0x1C6ED76)
#define _DAT_01c6ed76 GVAR(int, 0x1C6ED76)
#undef DAT_00487ab8
#undef _DAT_00487ab8
#define DAT_00487ab8 GVAR(float, 0x487AB8)
#define _DAT_00487ab8 GVAR(float, 0x487AB8)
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
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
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
/* 0x436B30 FUN_00436b30 */
void __cdecl fn_00436b30(void)

{
  uint8_t frame_8[4 + 12]; /* local_8, local_6: contiguous, as on the original stack */
  short sVar1;
  float fVar2;
  short sVar3;
  float *pfVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  
  if (*(int *)(DAT_01bb6e44 + 0x104) == 0) {
    *(undefined4 *)(DAT_01bb6e44 + 0x70) = 0;
    *(short *)(DAT_01bb6e44 + 0x9e) = *(short *)((int)DAT_01b89154 + 0x1a) + 0x4000;
  }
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
  *(short *)((int)DAT_01b89154 + 0x1a) = *(short *)(DAT_01bb6e44 + 0x9e) + -0x4000;
  if ((int)((uVar7 ^ uVar6) - uVar6) < *(int *)(DAT_01b358c0 + 0x114)) {
    if (DAT_01b89154[10] != *(float *)(DAT_01b358c0 + 0x54)) {
      obj_SetAnimation((int)DAT_01b89154,*(int *)(DAT_01b358c0 + 0x54));
    }
    *(float *)(DAT_01bb6e44 + 0x70) =
         *(float *)(DAT_01bb6e44 + 0x78) + *(float *)(DAT_01bb6e44 + 0x70);
    if (*(float *)(DAT_01bb6e44 + 0x6c) < *(float *)(DAT_01bb6e44 + 0x70)) {
      MOV4(*(undefined4 *)(DAT_01bb6e44 + 0x70), *(undefined4 *)(DAT_01bb6e44 + 0x6c));
    }
    MOV4(iVar5, DAT_01bb6e44);
    lVar8 = FTOL((double)*(float *)(DAT_01bb6e44 + 0x70) * (double)_DAT_00487ab8);
    *(int *)(iVar5 + 0xdc) = (int)(short)lVar8;
    uVar7 = FUN_00433770(DAT_01b89154,(float *)(DAT_01bb6e44 + 0xc),(ushort *)(DAT_01bb6e44 + 0x9c),
                         *(float *)(DAT_01bb6e44 + 0x70),5);
    if (uVar7 == 0) {
      *(undefined4 *)(DAT_01bb6e44 + 0x104) = 0xffffffff;
      *(undefined4 *)(DAT_01bb6e44 + 0x15c) = 0;
      return;
    }
    if (((uint)F2U(DAT_01b89154[4]) & 0x80000) != 0) {
      uVar7 = FUN_00433090(DAT_01b89154,U2F(DAT_01b33ca0));
      MOV4(pfVar4, DAT_01b89154);
      if (uVar7 != 0) {
        MOV4(*DAT_01b89154, DAT_01c08d00);
        MOV4(pfVar4[1], DAT_01c08d04);
        MOV4(pfVar4[2], DAT_01c08d08);
        *(undefined4 *)(DAT_01bb6e44 + 0x70) = 0;
        *(undefined4 *)(DAT_01bb6e44 + 0x15c) = 0;
      }
    }
  }
  return;
}

#undef DAT_00487ab8
#undef _DAT_00487ab8
#define DAT_00487ab8 GVAR(uint8_t, 0x487AB8)
#define _DAT_00487ab8 GVAR(int, 0x487AB8)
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
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(float, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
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
#undef DAT_00487aa0
#undef _DAT_00487aa0
#define DAT_00487aa0 GVAR(float, 0x487AA0)
#define _DAT_00487aa0 GVAR(float, 0x487AA0)
#undef DAT_00487abc
#undef _DAT_00487abc
#define DAT_00487abc GVAR(float, 0x487ABC)
#define _DAT_00487abc GVAR(float, 0x487ABC)
#undef DAT_00487af0
#undef _DAT_00487af0
#define DAT_00487af0 GVAR(float, 0x487AF0)
#define _DAT_00487af0 GVAR(float, 0x487AF0)
#undef DAT_00487bb8
#undef _DAT_00487bb8
#define DAT_00487bb8 GVAR(float, 0x487BB8)
#define _DAT_00487bb8 GVAR(float, 0x487BB8)
#undef DAT_00487bbc
#undef _DAT_00487bbc
#define DAT_00487bbc GVAR(float, 0x487BBC)
#define _DAT_00487bbc GVAR(float, 0x487BBC)
#undef DAT_00487bc0
#undef _DAT_00487bc0
#define DAT_00487bc0 GVAR(float, 0x487BC0)
#define _DAT_00487bc0 GVAR(float, 0x487BC0)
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
/* 0x4388D0 FUN_004388d0 */
void __cdecl fn_004388d0(void)

{
  uint8_t frame_c[12 + 12]; /* local_c, local_8, local_4: contiguous, as on the original stack */
  int iVar1;
  
  if (*(int *)(DAT_01bb6e44 + 0x104) == 0) {
    if ((DAT_01bc0284 == 7) || (DAT_01bc0284 == 0x14)) {
      snd_PlayAt(0x51,DAT_01b89154);
    }
    DAT_01b89154[0x13] = U2F(0xFFFFFFFFu);
    *(undefined4 *)(DAT_01bb6e44 + 0x70) = 0;
    *(undefined4 *)(DAT_01bb6e44 + 0xdc) = 10;
    obj_SetAnimation((int)DAT_01b89154,*(int *)(DAT_01b358c0 + 200));
  }
  iVar1 = math_RoundToInt(*(float *)(DAT_01bb6e44 + 4));
  if (iVar1 < 0xbb9) {
    iVar1 = 3000 - iVar1;
  }
  else {
    iVar1 = 0;
  }
  DAT_01b89154[0x13] = FCAST(((*(int *)(DAT_01b358c0 + 0x1f0) * iVar1) / 3000 + 1));
  if (_DAT_00487abc < *(float *)(DAT_01bb6e44 + 4)) {
    if (*(float *)(DAT_01bb6e44 + 0x70) < _DAT_00487bb8) {
      *(float *)(DAT_01bb6e44 + 0x70) = *(float *)(DAT_01bb6e44 + 0x70) - _DAT_00487af0;
    }
    *(float *)(DAT_01bb6e44 + 4) = *(float *)(DAT_01bb6e44 + 4) - *(float *)(DAT_01bb6e44 + 0x70);
    if ((_DAT_00487bbc <= *(float *)(DAT_01bb6e44 + 4)) &&
       (*(float *)(DAT_01bb6e44 + 4) <
        (*(float *)(DAT_01bb6e44 + 0x70) - _DAT_00487bc0) - _DAT_00487aa0)) {
      *(undefined4 *)(DAT_01bb6e44 + 0xe8) = 29999;
    }
    if (*(float *)(DAT_01bb6e44 + 4) < _DAT_00487abc) {
      *(undefined4 *)(DAT_01bb6e44 + 4) = 0;
      MOV4((*(float *)(frame_c + 0)), *DAT_01b89154);
      MOV4((*(float *)(frame_c + 4)), DAT_01b89154[1]);
      MOV4((*(float *)(frame_c + 8)), DAT_01b89154[2]);
      FUN_00452240(((float *)(frame_c + 0)),(short *)(DAT_01b89154 + 6),8,0.0);
      snd_PlayAt(0x53,DAT_01b89154);
    }
  }
  if (*(int *)(DAT_01bb6e44 + 0x194) != 0) {
    *(undefined4 *)(DAT_01bb6e44 + 0x15c) = 0;
  }
  return;
}

#undef DAT_00487aa0
#undef _DAT_00487aa0
#define DAT_00487aa0 GVAR(uint8_t, 0x487AA0)
#define _DAT_00487aa0 GVAR(int, 0x487AA0)
#undef DAT_00487abc
#undef _DAT_00487abc
#define DAT_00487abc GVAR(uint8_t, 0x487ABC)
#define _DAT_00487abc GVAR(int, 0x487ABC)
#undef DAT_00487af0
#undef _DAT_00487af0
#define DAT_00487af0 GVAR(uint8_t, 0x487AF0)
#define _DAT_00487af0 GVAR(int, 0x487AF0)
#undef DAT_00487bb8
#undef _DAT_00487bb8
#define DAT_00487bb8 GVAR(uint8_t, 0x487BB8)
#define _DAT_00487bb8 GVAR(int, 0x487BB8)
#undef DAT_00487bbc
#undef _DAT_00487bbc
#define DAT_00487bbc GVAR(uint8_t, 0x487BBC)
#define _DAT_00487bbc GVAR(int, 0x487BBC)
#undef DAT_00487bc0
#undef _DAT_00487bc0
#define DAT_00487bc0 GVAR(uint8_t, 0x487BC0)
#define _DAT_00487bc0 GVAR(int, 0x487BC0)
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
#define DAT_01bb6e44 GVAR(float, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01bc0284
#undef _DAT_01bc0284
#define DAT_01bc0284 GVAR(float, 0x1BC0284)
#define _DAT_01bc0284 GVAR(int, 0x1BC0284)
#undef DAT_00487a80
#undef _DAT_00487a80
#define DAT_00487a80 GVAR(float, 0x487A80)
#define _DAT_00487a80 GVAR(float, 0x487A80)
#undef DAT_00487a84
#undef _DAT_00487a84
#define DAT_00487a84 GVAR(float, 0x487A84)
#define _DAT_00487a84 GVAR(float, 0x487A84)
#undef DAT_00487af0
#undef _DAT_00487af0
#define DAT_00487af0 GVAR(float, 0x487AF0)
#define _DAT_00487af0 GVAR(float, 0x487AF0)
#undef DAT_01b478e4
#undef _DAT_01b478e4
#define DAT_01b478e4 GVAR(uint8_t, 0x1B478E4)
#define _DAT_01b478e4 GVAR(uint8_t, 0x1B478E4)
#undef DAT_01b478f0
#undef _DAT_01b478f0
#define DAT_01b478f0 GVAR(float, 0x1B478F0)
#define _DAT_01b478f0 GVAR(float, 0x1B478F0)
#undef DAT_01b478f4
#undef _DAT_01b478f4
#define DAT_01b478f4 GVAR(int, 0x1B478F4)
#define _DAT_01b478f4 GVAR(int, 0x1B478F4)
#undef DAT_01b478f8
#undef _DAT_01b478f8
#define DAT_01b478f8 GVAR(float, 0x1B478F8)
#define _DAT_01b478f8 GVAR(float, 0x1B478F8)
#undef DAT_01b8ae00
#undef _DAT_01b8ae00
#define DAT_01b8ae00 GVAR(int, 0x1B8AE00)
#define _DAT_01b8ae00 GVAR(int, 0x1B8AE00)
#undef DAT_01b8ae04
#undef _DAT_01b8ae04
#define DAT_01b8ae04 GVAR(int, 0x1B8AE04)
#define _DAT_01b8ae04 GVAR(int, 0x1B8AE04)
#undef DAT_01b8ae08
#undef _DAT_01b8ae08
#define DAT_01b8ae08 GVAR(int, 0x1B8AE08)
#define _DAT_01b8ae08 GVAR(int, 0x1B8AE08)
#undef DAT_01bc17a0
#undef _DAT_01bc17a0
#define DAT_01bc17a0 GVAR(int, 0x1BC17A0)
#define _DAT_01bc17a0 GVAR(int, 0x1BC17A0)
#undef DAT_01bc2bec
#undef _DAT_01bc2bec
#define DAT_01bc2bec GVAR(int, 0x1BC2BEC)
#define _DAT_01bc2bec GVAR(int, 0x1BC2BEC)
#undef DAT_01c08cd0
#undef _DAT_01c08cd0
#define DAT_01c08cd0 GVAR(int, 0x1C08CD0)
#define _DAT_01c08cd0 GVAR(int, 0x1C08CD0)
#undef DAT_01c0a5ac
#undef _DAT_01c0a5ac
#define DAT_01c0a5ac GVAR(uint8_t, 0x1C0A5AC)
#define _DAT_01c0a5ac GVAR(uint8_t, 0x1C0A5AC)
#undef DAT_01c0a5d0
#undef _DAT_01c0a5d0
#define DAT_01c0a5d0 GVAR(int, 0x1C0A5D0)
#define _DAT_01c0a5d0 GVAR(int, 0x1C0A5D0)
#undef DAT_01c0a5d4
#undef _DAT_01c0a5d4
#define DAT_01c0a5d4 GVAR(float, 0x1C0A5D4)
#define _DAT_01c0a5d4 GVAR(float, 0x1C0A5D4)
#undef DAT_01c6c5a8
#undef _DAT_01c6c5a8
#define DAT_01c6c5a8 GVAR(int16_t, 0x1C6C5A8)
#define _DAT_01c6c5a8 GVAR(int16_t, 0x1C6C5A8)
#undef DAT_01c6c5aa
#undef _DAT_01c6c5aa
#define DAT_01c6c5aa GVAR(int16_t, 0x1C6C5AA)
#define _DAT_01c6c5aa GVAR(int16_t, 0x1C6C5AA)
#undef DAT_01c6c5ac
#undef _DAT_01c6c5ac
#define DAT_01c6c5ac GVAR(int16_t, 0x1C6C5AC)
#define _DAT_01c6c5ac GVAR(int16_t, 0x1C6C5AC)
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
#undef DAT_01c6eab2
#undef _DAT_01c6eab2
#define DAT_01c6eab2 GVAR(int16_t, 0x1C6EAB2)
#define _DAT_01c6eab2 GVAR(int16_t, 0x1C6EAB2)
#undef DAT_01d09700
#undef _DAT_01d09700
#define DAT_01d09700 GVAR(float, 0x1D09700)
#define _DAT_01d09700 GVAR(float, 0x1D09700)
#undef DAT_01d09704
#undef _DAT_01d09704
#define DAT_01d09704 GVAR(float, 0x1D09704)
#define _DAT_01d09704 GVAR(float, 0x1D09704)
#undef DAT_01d09708
#undef _DAT_01d09708
#define DAT_01d09708 GVAR(float, 0x1D09708)
#define _DAT_01d09708 GVAR(float, 0x1D09708)
/* 0x4322E0 FUN_004322e0 */
void __cdecl fn_004322e0(void)

{
  uint8_t frame_14[6 + 12]; /* local_14, local_12, local_10: contiguous, as on the original stack */
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  float local_c [3];
  
  if (DAT_01c08cd0 != 0) {
    if ((DAT_01c08cd0 & 4) != 0) {
      MOV4(DAT_01d09700, DAT_01b8ae00);
      MOV4(DAT_01d09708, DAT_01b8ae08);
      if ((DAT_01b478e4 & 1) == 0) {
        DAT_01d09704 = DAT_01c6ea84 - DAT_01c0a5d4;
      }
      else {
        MOV4(DAT_01d09704, DAT_01c0a5d4);
      }
      if ((DAT_01b478e4 & 8) != 0) {
        MOV4(DAT_01c6c5aa, DAT_01c6eab2);
      }
      if ((DAT_01b478e4 & 4) == 0) {
        MOV4(DAT_01d09700, DAT_01c6ea80);
        MOV4(DAT_01d09708, DAT_01c6ea88);
      }
      else {
        if (_DAT_01b478f0 == _DAT_00487af0) {
          MOV4(_DAT_01b478f0, DAT_01c6ea80);
          MOV4(_DAT_01b478f4, DAT_01c6ea84);
          MOV4(_DAT_01b478f8, DAT_01c6ea88);
        }
        local_c[0] = DAT_01c6ea80 - _DAT_01b478f0;
        local_c[2] = DAT_01c6ea88 - _DAT_01b478f8;
        local_c[1] = 0.0;
        vec_RotateY(local_c,-DAT_01c6c5aa);
        local_c[0] = 0.0;
        vec_RotateY(local_c,DAT_01c6c5aa);
        DAT_01d09700 = local_c[0] + DAT_01d09700;
        MOV4(_DAT_01b478f8, DAT_01c6ea88);
        DAT_01d09708 = local_c[2] + DAT_01d09708;
        MOV4(_DAT_01b478f0, DAT_01c6ea80);
        MOV4(_DAT_01b478f4, DAT_01c6ea84);
      }
      MOV4(DAT_01b8ae00, DAT_01d09700);
      MOV4(DAT_01b8ae04, DAT_01d09704);
      MOV4(DAT_01b8ae08, DAT_01d09708);
      if ((DAT_01b478e4 & 2) != 0) {
        MOV4((*(ushort *)(frame_14 + 2)), DAT_01c6c5aa);
        (*(ushort *)(frame_14 + 0)) = 0;
        MOV4((*(short *)(frame_14 + 4)), DAT_01c6c5ac);
        vec_MoveByAngles(&DAT_01d09700,((ushort *)(frame_14 + 0)),U2F(DAT_01c0a5d0));
      }
    }
    MOV4(uVar3, DAT_01c08cd0);
    if ((DAT_01c08cd0 & 2) != 0) {
      if ((DAT_01c0a5ac & 1) != 0) {
        DAT_01d09700 = U2F((&DAT_01b8ae20)[DAT_01bc17a0 * 0x2c]);
      }
      if ((DAT_01c0a5ac & 2) != 0) {
        DAT_01d09704 = U2F((&DAT_01b8ae24)[DAT_01bc17a0 * 0x2c]);
      }
      if ((DAT_01c0a5ac & 4) != 0) {
        DAT_01d09708 = U2F((&DAT_01b8ae28)[DAT_01bc17a0 * 0x2c]);
      }
      if ((DAT_01c0a5ac & 8) != 0) {
        MOV4(_DAT_01c6c5a8, (&DAT_01b8ae38)[DAT_01bc17a0 * 0x58]);
      }
      if ((DAT_01c0a5ac & 0x10) != 0) {
        MOV4(DAT_01c6c5aa, (&DAT_01b8ae3a)[DAT_01bc17a0 * 0x58]);
      }
      if ((DAT_01c0a5ac & 0x20) != 0) {
        MOV4(DAT_01c6c5ac, (&DAT_01b8ae3c)[DAT_01bc17a0 * 0x58]);
      }
      if ((DAT_01c0a5ac & 0x40) != 0) {
        MOV4(iVar2, (&DAT_01b8ae2c)[DAT_01bc17a0 * 0x2c]);
        MOV4(uVar1, *(ushort *)(iVar2 + 0x13c));
        uVar4 = (uint)*(ushort *)(iVar2 + 0x140);
        lVar5 = FTOL((double)*(int *)(iVar2 + 0x14c) * (double)U2F((&DAT_01f69c20)[uVar1]) *
                       (double)_DAT_00487a80);
        _DAT_01c6c5a8 = _DAT_01c6c5a8 + (short)lVar5;
        lVar5 = FTOL((double)*(int *)(iVar2 + 0x14c) *
                       (double)U2F((&DAT_01f69c20)[uVar4 + uVar1 & 0xffff]));
        DAT_01c6c5aa = DAT_01c6c5aa + (short)lVar5;
        lVar5 = FTOL((double)*(int *)(iVar2 + 0x14c) * (double)U2F((&DAT_01f69c20)[uVar4]) *
                       (double)_DAT_00487a84);
        DAT_01c6c5ac = DAT_01c6c5ac + (short)lVar5;
        DAT_01d09704 = FILD(*(int *)(iVar2 + 0x144)) * U2F((&DAT_01f69c20)[uVar4]) + DAT_01d09704
        ;
      }
    }
    if ((uVar3 & 1) != 0) {
      vec_AnglesTo(&DAT_01d09700,(float *)((uint32_t *)&DAT_01b8ae20 + DAT_01bc2bec * 0x2c),
                   (undefined2 *)&DAT_01c6c5a8);
    }
  }
  return;
}

#undef DAT_00487a80
#undef _DAT_00487a80
#define DAT_00487a80 GVAR(uint8_t, 0x487A80)
#define _DAT_00487a80 GVAR(int, 0x487A80)
#undef DAT_00487a84
#undef _DAT_00487a84
#define DAT_00487a84 GVAR(uint8_t, 0x487A84)
#define _DAT_00487a84 GVAR(int, 0x487A84)
#undef DAT_00487af0
#undef _DAT_00487af0
#define DAT_00487af0 GVAR(uint8_t, 0x487AF0)
#define _DAT_00487af0 GVAR(int, 0x487AF0)
#undef DAT_01b478e4
#undef _DAT_01b478e4
#define DAT_01b478e4 GVAR(uint8_t, 0x1B478E4)
#define _DAT_01b478e4 GVAR(int, 0x1B478E4)
#undef DAT_01b478f0
#undef _DAT_01b478f0
#define DAT_01b478f0 GVAR(uint8_t, 0x1B478F0)
#define _DAT_01b478f0 GVAR(int, 0x1B478F0)
#undef DAT_01b478f4
#undef _DAT_01b478f4
#define DAT_01b478f4 GVAR(uint8_t, 0x1B478F4)
#define _DAT_01b478f4 GVAR(int, 0x1B478F4)
#undef DAT_01b478f8
#undef _DAT_01b478f8
#define DAT_01b478f8 GVAR(uint8_t, 0x1B478F8)
#define _DAT_01b478f8 GVAR(int, 0x1B478F8)
#undef DAT_01b8ae00
#undef _DAT_01b8ae00
#define DAT_01b8ae00 GVAR(float, 0x1B8AE00)
#define _DAT_01b8ae00 GVAR(int, 0x1B8AE00)
#undef DAT_01b8ae04
#undef _DAT_01b8ae04
#define DAT_01b8ae04 GVAR(float, 0x1B8AE04)
#define _DAT_01b8ae04 GVAR(int, 0x1B8AE04)
#undef DAT_01b8ae08
#undef _DAT_01b8ae08
#define DAT_01b8ae08 GVAR(float, 0x1B8AE08)
#define _DAT_01b8ae08 GVAR(int, 0x1B8AE08)
#undef DAT_01bc17a0
#undef _DAT_01bc17a0
#define DAT_01bc17a0 GVAR(int, 0x1BC17A0)
#define _DAT_01bc17a0 GVAR(int, 0x1BC17A0)
#undef DAT_01bc2bec
#undef _DAT_01bc2bec
#define DAT_01bc2bec GVAR(int, 0x1BC2BEC)
#define _DAT_01bc2bec GVAR(int, 0x1BC2BEC)
#undef DAT_01c08cd0
#undef _DAT_01c08cd0
#define DAT_01c08cd0 GVAR(uint32_t, 0x1C08CD0)
#define _DAT_01c08cd0 GVAR(int, 0x1C08CD0)
#undef DAT_01c0a5ac
#undef _DAT_01c0a5ac
#define DAT_01c0a5ac GVAR(uint8_t, 0x1C0A5AC)
#define _DAT_01c0a5ac GVAR(int, 0x1C0A5AC)
#undef DAT_01c0a5d0
#undef _DAT_01c0a5d0
#define DAT_01c0a5d0 GVAR(float, 0x1C0A5D0)
#define _DAT_01c0a5d0 GVAR(int, 0x1C0A5D0)
#undef DAT_01c0a5d4
#undef _DAT_01c0a5d4
#define DAT_01c0a5d4 GVAR(float, 0x1C0A5D4)
#define _DAT_01c0a5d4 GVAR(int, 0x1C0A5D4)
#undef DAT_01c6c5a8
#undef _DAT_01c6c5a8
#define DAT_01c6c5a8 GVAR(uint8_t, 0x1C6C5A8)
#define _DAT_01c6c5a8 GVAR(int, 0x1C6C5A8)
#undef DAT_01c6c5aa
#undef _DAT_01c6c5aa
#define DAT_01c6c5aa GVAR(uint16_t, 0x1C6C5AA)
#define _DAT_01c6c5aa GVAR(int, 0x1C6C5AA)
#undef DAT_01c6c5ac
#undef _DAT_01c6c5ac
#define DAT_01c6c5ac GVAR(int16_t, 0x1C6C5AC)
#define _DAT_01c6c5ac GVAR(int, 0x1C6C5AC)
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
#undef DAT_01c6eab2
#undef _DAT_01c6eab2
#define DAT_01c6eab2 GVAR(int16_t, 0x1C6EAB2)
#define _DAT_01c6eab2 GVAR(int, 0x1C6EAB2)
#undef DAT_01d09700
#undef _DAT_01d09700
#define DAT_01d09700 GVAR(int, 0x1D09700)
#define _DAT_01d09700 GVAR(int, 0x1D09700)
#undef DAT_01d09704
#undef _DAT_01d09704
#define DAT_01d09704 GVAR(float, 0x1D09704)
#define _DAT_01d09704 GVAR(int, 0x1D09704)
#undef DAT_01d09708
#undef _DAT_01d09708
#define DAT_01d09708 GVAR(float, 0x1D09708)
#define _DAT_01d09708 GVAR(int, 0x1D09708)
#undef DAT_00487b2c
#undef _DAT_00487b2c
#define DAT_00487b2c GVAR(float, 0x487B2C)
#define _DAT_00487b2c GVAR(float, 0x487B2C)
#undef DAT_00487b88
#undef _DAT_00487b88
#define DAT_00487b88 GVAR(float, 0x487B88)
#define _DAT_00487b88 GVAR(float, 0x487B88)
#undef DAT_00487bfc
#undef _DAT_00487bfc
#define DAT_00487bfc GVAR(float, 0x487BFC)
#define _DAT_00487bfc GVAR(float, 0x487BFC)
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
#undef DAT_01c0ba40
#undef _DAT_01c0ba40
#define DAT_01c0ba40 GVAR(uint8_t, 0x1C0BA40)
#define _DAT_01c0ba40 GVAR(uint8_t, 0x1C0BA40)
#undef DAT_01e1a380
#undef _DAT_01e1a380
#define DAT_01e1a380 GVAR(int, 0x1E1A380)
#define _DAT_01e1a380 GVAR(int, 0x1E1A380)
/* 0x43BB90 FUN_0043bb90 */
void __cdecl fn_0043bb90(void)

{
  uint8_t frame_c[12 + 12]; /* local_c, local_8, local_4: contiguous, as on the original stack */
  uint8_t frame_14[6 + 12]; /* local_14, local_12, local_10: contiguous, as on the original stack */
  float *pfVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  
  if (((uint)F2U(DAT_01b89154[4]) & 1) != 0) {
    *(undefined4 *)(DAT_01bb6e44 + 0x164) = 0;
  }
  FUN_004372b0();
  FUN_004374c0();
  lVar5 = FTOL((double)-*(int *)(DAT_01b358c0 + 0x124) * (double)*(float *)(DAT_01bb6e44 + 0x70)
                );
  *(short *)(DAT_01b89154 + 6) = (short)lVar5;
  if (*(int *)(DAT_01bb6e44 + 0x164) == 2) {
    ang_TurnTowards(DAT_01b89154,(float *)&DAT_01b89dd0,(short *)(DAT_01b89154 + 6),
                    (short)*(undefined4 *)(DAT_01b358c0 + 0x110),(int)F2U(DAT_01b89154[0x11]));
  }
  else if (*(int *)(DAT_01bb6e44 + 0x164) == 0) {
    FUN_004335a0();
    MOV4(*(undefined2 *)((int)DAT_01b89154 + 0x1a), *(undefined2 *)(DAT_01bb6e44 + 0x9e));
  }
  if (((uint)F2U(DAT_01b89154[4]) & 2) != 0) {
    if ((*(float *)(DAT_01bb6e44 + 0x74) < _DAT_00487bfc) && ((DAT_01c0ba40 & 1) == 0)) {
      uVar2 = FUN_0047d110();
      (*(float *)(frame_c + 4)) = -210.0;
      (*(float *)(frame_c + 0)) = FILD((int)((uVar2 & 0x3f) - 0x20));
      uVar2 = FUN_0047d110();
      MOV4(pfVar1, DAT_01b89154);
      (*(float *)(frame_c + 8)) = FILD((int)((uVar2 & 0xf) - 0xe6));
      vec_RotateXYZ(((float *)(frame_c + 0)),(uint16_t)(*(undefined2 *)(DAT_01b89154 + 6)),
                    (uint16_t)(*(undefined2 *)((int)DAT_01b89154 + 0x1a)),
                    (uint16_t)(*(undefined2 *)(DAT_01b89154 + 7)));
      (*(float *)(frame_c + 0)) = *pfVar1 + (*(float *)(frame_c + 0));
      (*(float *)(frame_c + 4)) = pfVar1[1] + (*(float *)(frame_c + 4));
      (*(float *)(frame_c + 8)) = pfVar1[2] + (*(float *)(frame_c + 8));
      (*(ushort *)(frame_14 + 0)) = 0;
      (*(undefined2 *)(frame_14 + 4)) = 0;
      (*(short *)(frame_14 + 2)) = *(short *)((int)DAT_01b89154 + 0x1a) + -0x8000;
      uVar2 = FUN_0047d110();
      fx_SpawnParticle(((float *)(frame_c + 0)),((ushort *)(frame_14 + 0)),(uVar2 & 3) + 0xed);
    }
    if (_DAT_00487b2c < *(float *)(DAT_01bb6e44 + 0x70)) {
      uVar2 = FUN_0047d110();
      (*(float *)(frame_c + 4)) = -180.0;
      (*(float *)(frame_c + 0)) = FILD((int)((uVar2 & 0x3f) - 0x20));
      uVar2 = FUN_0047d110();
      MOV4(pfVar1, DAT_01b89154);
      (*(float *)(frame_c + 8)) = FILD((uVar2 - 6 & 0xf));
      vec_RotateXYZ(((float *)(frame_c + 0)),CONCAT22((short)((uint)DAT_01b89154 >> 0x10),
                                      *(undefined2 *)(DAT_01b89154 + 6)),
                    (uint16_t)(*(undefined2 *)((int)DAT_01b89154 + 0x1a)),
                    (uint16_t)(*(undefined2 *)(DAT_01b89154 + 7)));
      (*(float *)(frame_c + 0)) = *pfVar1 + (*(float *)(frame_c + 0));
      (*(float *)(frame_c + 4)) = pfVar1[1] + (*(float *)(frame_c + 4));
      (*(float *)(frame_c + 8)) = pfVar1[2] + (*(float *)(frame_c + 8));
      (*(ushort *)(frame_14 + 0)) = 0;
      (*(undefined2 *)(frame_14 + 4)) = 0;
      (*(short *)(frame_14 + 2)) = *(short *)((int)DAT_01b89154 + 0x1a) + -0x8000;
      uVar2 = FUN_0047d110();
      fx_SpawnParticle(((float *)(frame_c + 0)),((ushort *)(frame_14 + 0)),(uVar2 & 3) + 0xe9);
    }
  }
  FUN_00434780(384.0);
  MOV4(pfVar1, DAT_01b89154);
  if ((((((uint)F2U(DAT_01b89154[4]) & 0x4000000) != 0) &&
       (iVar3 = *(int *)(DAT_01bb6e44 + 0x15c), iVar3 != 0x16)) && (iVar3 != 0x15)) &&
     ((iVar3 != 0xb && (iVar3 != 0x14)))) {
    iVar3 = math_RoundToInt(DAT_01b89154[2]);
    iVar4 = math_RoundToInt(*pfVar1);
    if (((*(byte *)((iVar4 >> 9) + DAT_01e1a380 + (iVar3 >> 1 & 0xff00U)) >> 4 != 0) &&
        ((((uint)F2U(DAT_01b89154[4]) & 0x40000000) == 0 &&
         (*(float *)(DAT_01bb6e44 + 0x40) < _DAT_00487b88)))) &&
       (*(int *)(DAT_01bb6e44 + 0x15c) != 7)) {
      *(undefined4 *)(DAT_01bb6e44 + 0x15c) = 6;
      *(undefined4 *)(DAT_01bb6e44 + 0x178) = 1;
      *(undefined4 *)(DAT_01bb6e44 + 0x150) = 0x3c;
      *(undefined4 *)(DAT_01bb6e44 + 0x104) = 0xffffffff;
      DAT_01b89154[4] = U2F((uint)F2U(DAT_01b89154[4]) | 0x40000000);
    }
  }
  return;
}

#undef DAT_00487b2c
#undef _DAT_00487b2c
#define DAT_00487b2c GVAR(uint8_t, 0x487B2C)
#define _DAT_00487b2c GVAR(int, 0x487B2C)
#undef DAT_00487b88
#undef _DAT_00487b88
#define DAT_00487b88 GVAR(uint8_t, 0x487B88)
#define _DAT_00487b88 GVAR(int, 0x487B88)
#undef DAT_00487bfc
#undef _DAT_00487bfc
#define DAT_00487bfc GVAR(uint8_t, 0x487BFC)
#define _DAT_00487bfc GVAR(int, 0x487BFC)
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
#define DAT_01bb6e44 GVAR(float, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01c0ba40
#undef _DAT_01c0ba40
#define DAT_01c0ba40 GVAR(uint8_t, 0x1C0BA40)
#define _DAT_01c0ba40 GVAR(int, 0x1C0BA40)
#undef DAT_01e1a380
#undef _DAT_01e1a380
#define DAT_01e1a380 GVAR(int, 0x1E1A380)
#define _DAT_01e1a380 GVAR(int, 0x1E1A380)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(float *, 0x1B89154)
#define _DAT_01b89154 GVAR(float *, 0x1B89154)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01c0ba40
#undef _DAT_01c0ba40
#define DAT_01c0ba40 GVAR(uint8_t, 0x1C0BA40)
#define _DAT_01c0ba40 GVAR(uint8_t, 0x1C0BA40)
/* 0x43BF00 FUN_0043bf00 */
void __cdecl fn_0043bf00(void)

{
  uint8_t frame_c[12 + 12]; /* local_c, local_8, local_4: contiguous, as on the original stack */
  uint8_t frame_14[6 + 12]; /* local_14, local_12, local_10: contiguous, as on the original stack */
  float *pfVar1;
  
  MOV4(pfVar1, DAT_01b89154);
  if ((((*(int *)(DAT_01bb6e44 + 0x15c) == 6) && (*(int *)(DAT_01bb6e44 + 0x178) == 1)) &&
      (0x20 < *(int *)(DAT_01bb6e44 + 0x104))) && ((DAT_01c0ba40 & 3) == 0)) {
    (*(float *)(frame_c + 0)) = 20.0;
    (*(float *)(frame_c + 4)) = -550.0;
    (*(float *)(frame_c + 8)) = 252.0;
    vec_RotateXYZ(((float *)(frame_c + 0)),CONCAT22((short)((uint)DAT_01b89154 >> 0x10),
                                    *(undefined2 *)(DAT_01b89154 + 6)),
                  (uint16_t)(*(undefined2 *)((int)DAT_01b89154 + 0x1a)),
                  (uint16_t)(*(undefined2 *)(DAT_01b89154 + 7)));
    (*(float *)(frame_c + 0)) = *pfVar1 + (*(float *)(frame_c + 0));
    (*(float *)(frame_c + 4)) = pfVar1[1] + (*(float *)(frame_c + 4));
    (*(float *)(frame_c + 8)) = pfVar1[2] + (*(float *)(frame_c + 8));
    (*(ushort *)(frame_14 + 0)) = 0;
    MOV4((*(undefined2 *)(frame_14 + 2)), *(undefined2 *)((int)DAT_01b89154 + 0x1a));
    (*(undefined2 *)(frame_14 + 4)) = 0;
    fx_SpawnParticle(((float *)(frame_c + 0)),((ushort *)(frame_14 + 0)),0x105);
  }
  return;
}

#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(int, 0x1B89154)
#define _DAT_01b89154 GVAR(int, 0x1B89154)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(float, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01c0ba40
#undef _DAT_01c0ba40
#define DAT_01c0ba40 GVAR(uint8_t, 0x1C0BA40)
#define _DAT_01c0ba40 GVAR(int, 0x1C0BA40)
#undef DAT_00487c14
#undef _DAT_00487c14
#define DAT_00487c14 GVAR(float, 0x487C14)
#define _DAT_00487c14 GVAR(float, 0x487C14)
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
/* 0x43BFD0 FUN_0043bfd0 */
void __cdecl fn_0043bfd0(void)

{
  uint8_t frame_c[12 + 12]; /* local_c, local_8, local_4: contiguous, as on the original stack */
  uint8_t frame_14[6 + 12]; /* local_14, local_12, local_10: contiguous, as on the original stack */
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  
  MOV4(iVar3, DAT_01bc0264);
  iVar4 = DAT_01bc0264 * 0xb0;
  *DAT_01b89154 = U2F((&DAT_01b8ad70)[DAT_01bc0264 * 0x2c]);
  DAT_01b89154[1] = *(float *)((uint8_t *)&DAT_01b8ad74 + iVar4) - _DAT_00487c14;
  MOV4(pfVar1, DAT_01b89154);
  DAT_01b89154[2] = U2F((&DAT_01b8ad78)[iVar3 * 0x2c]);
  MOV4((&DAT_01b8ad8a)[iVar3 * 0x58], *(undefined2 *)((int)DAT_01b89154 + 0x1a));
  MOV4(pfVar2, DAT_01b89154);
  if ((*(int *)(DAT_01bb6e44 + 0x15c) == 6) && ((DAT_01c0ba40 & 3) == 0)) {
    (*(float *)(frame_c + 0)) = -180.0;
    (*(float *)(frame_c + 4)) = -166.0;
    (*(float *)(frame_c + 8)) = 468.0;
    vec_RotateXYZ(((float *)(frame_c + 0)),CONCAT22((short)((uint)DAT_01b89154 >> 0x10),
                                    *(undefined2 *)(DAT_01b89154 + 6)),
                  CONCAT22((short)((uint)DAT_01bb6e44 >> 0x10),
                           *(undefined2 *)((int)DAT_01b89154 + 0x1a)),
                  CONCAT22((short)((uint)pfVar1 >> 0x10),*(undefined2 *)(DAT_01b89154 + 7)));
    (*(float *)(frame_c + 0)) = *pfVar2 + (*(float *)(frame_c + 0));
    (*(float *)(frame_c + 4)) = pfVar2[1] + (*(float *)(frame_c + 4));
    (*(float *)(frame_c + 8)) = pfVar2[2] + (*(float *)(frame_c + 8));
    (*(ushort *)(frame_14 + 0)) = 0;
    MOV4((*(undefined2 *)(frame_14 + 2)), *(undefined2 *)((int)DAT_01b89154 + 0x1a));
    (*(undefined2 *)(frame_14 + 4)) = 0;
    fx_SpawnParticle(((float *)(frame_c + 0)),((ushort *)(frame_14 + 0)),0x105);
    MOV4(pfVar1, DAT_01b89154);
    (*(float *)(frame_c + 0)) = 156.0;
    (*(float *)(frame_c + 4)) = -166.0;
    (*(float *)(frame_c + 8)) = 468.0;
    vec_RotateXYZ(((float *)(frame_c + 0)),CONCAT22((short)((uint)DAT_01b89154 >> 0x10),
                                    *(undefined2 *)(DAT_01b89154 + 6)),
                  (uint16_t)(*(undefined2 *)((int)DAT_01b89154 + 0x1a)),
                  (uint16_t)(*(undefined2 *)(DAT_01b89154 + 7)));
    (*(float *)(frame_c + 0)) = *pfVar1 + (*(float *)(frame_c + 0));
    (*(float *)(frame_c + 4)) = pfVar1[1] + (*(float *)(frame_c + 4));
    (*(float *)(frame_c + 8)) = pfVar1[2] + (*(float *)(frame_c + 8));
    fx_SpawnParticle(((float *)(frame_c + 0)),((ushort *)(frame_14 + 0)),0x105);
  }
  return;
}

#undef DAT_00487c14
#undef _DAT_00487c14
#define DAT_00487c14 GVAR(uint8_t, 0x487C14)
#define _DAT_00487c14 GVAR(int, 0x487C14)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(int, 0x1B89154)
#define _DAT_01b89154 GVAR(int, 0x1B89154)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(float, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01bc0264
#undef _DAT_01bc0264
#define DAT_01bc0264 GVAR(int, 0x1BC0264)
#define _DAT_01bc0264 GVAR(int, 0x1BC0264)
#undef DAT_01c0ba40
#undef _DAT_01c0ba40
#define DAT_01c0ba40 GVAR(uint8_t, 0x1C0BA40)
#define _DAT_01c0ba40 GVAR(int, 0x1C0BA40)
#undef DAT_00487b60
#undef _DAT_00487b60
#define DAT_00487b60 GVAR(float, 0x487B60)
#define _DAT_00487b60 GVAR(float, 0x487B60)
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
/* 0x43C150 FUN_0043c150 */
void __cdecl fn_0043c150(void)

{
  uint8_t frame_c[12 + 12]; /* local_c, local_8, local_4: contiguous, as on the original stack */
  uint8_t frame_14[6 + 12]; /* local_14, local_10: contiguous, as on the original stack */
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  MOV4(iVar2, DAT_01bc0264);
  iVar4 = DAT_01bc0264 * 0xb0;
  iVar1 = DAT_01bc0264 * 0x2c;
  *DAT_01b89154 = U2F((&DAT_01b8ad70)[DAT_01bc0264 * 0x2c]);
  DAT_01b89154[1] = *(float *)((uint8_t *)&DAT_01b8ad74 + iVar4) - _DAT_00487b60;
  DAT_01b89154[2] = U2F((&DAT_01b8ad78)[iVar2 * 0x2c]);
  MOV4((&DAT_01b8ad8a)[iVar2 * 0x58], *(undefined2 *)((int)DAT_01b89154 + 0x1a));
  MOV4((&DAT_01b8aee8)[iVar2 * 0x58], *(undefined2 *)(DAT_01b89154 + 6));
  MOV4((&DAT_01b8aeea)[iVar2 * 0x58], *(undefined2 *)((int)DAT_01b89154 + 0x1a));
  (&DAT_01b8aeec)[iVar2 * 0x58] = (&DAT_01b8aeec)[iVar2 * 0x58] + *(short *)(DAT_01bb6e44 + 0x10c);
  (*(float *)(frame_c + 0)) = 0.0;
  (*(float *)(frame_c + 4)) = -56.0;
  (*(float *)(frame_c + 8)) = 212.0;
  vec_RotateX((int)((float *)(frame_c + 0)),*(ushort *)(DAT_01b89154 + 6));
  vec_RotateY(((float *)(frame_c + 0)),*(ushort *)((int)DAT_01b89154 + 0x1a));
  (&DAT_01b8aed0)[iVar1] = F2U(FCAST(((*(float *)(frame_c + 0)) + *DAT_01b89154)));
  (&DAT_01b8aed4)[iVar2 * 0x2c] = F2U(FCAST((DAT_01b89154[1] + (*(float *)(frame_c + 4)))));
  (&DAT_01b8aed8)[iVar2 * 0x2c] = F2U(FCAST((DAT_01b89154[2] + (*(float *)(frame_c + 8)))));
  MOV4((&DAT_01b8af98)[iVar2 * 0x58], *(undefined2 *)(DAT_01b89154 + 6));
  MOV4((&DAT_01b8af9a)[iVar2 * 0x58], *(undefined2 *)((int)DAT_01b89154 + 0x1a));
  (*(float *)(frame_c + 0)) = 0.0;
  (*(float *)(frame_c + 4)) = -214.0;
  (*(float *)(frame_c + 8)) = 124.0;
  vec_RotateX((int)((float *)(frame_c + 0)),*(ushort *)(DAT_01b89154 + 6));
  vec_RotateY(((float *)(frame_c + 0)),*(ushort *)((int)DAT_01b89154 + 0x1a));
  (&DAT_01b8af80)[iVar2 * 0x2c] = F2U(FCAST(((*(float *)(frame_c + 0)) + *DAT_01b89154)));
  (&DAT_01b8af84)[iVar2 * 0x2c] = F2U(FCAST((DAT_01b89154[1] + (*(float *)(frame_c + 4)))));
  (&DAT_01b8af88)[iVar2 * 0x2c] = F2U(FCAST((DAT_01b89154[2] + (*(float *)(frame_c + 8)))));
  *(int *)(DAT_01bb6e44 + 0x10c) = *(int *)(DAT_01bb6e44 + 0x10c) + -0x18;
  if (*(int *)(DAT_01bb6e44 + 0x10c) < 0) {
    *(undefined4 *)(DAT_01bb6e44 + 0x10c) = 0;
  }
  (*(float *)(frame_c + 0)) = U2F((&DAT_01b8aed0)[iVar1]);
  (*(float *)(frame_c + 4)) = U2F((&DAT_01b8aed4)[iVar2 * 0x2c]);
  (*(float *)(frame_c + 8)) = U2F((&DAT_01b8aed8)[iVar2 * 0x2c]);
  MOV4((*(undefined4 *)(frame_14 + 0)), DAT_01b89154[6]);
  MOV4((*(undefined2 *)(frame_14 + 4)), *(undefined2 *)(DAT_01b89154 + 7));
  vec_MoveByAngles(((float *)(frame_c + 0)),(ushort *)((undefined4 *)(frame_14 + 0)),104.0);
  if ((*(int *)(DAT_01bb6e44 + 0x15c) == 6) && (*(int *)(DAT_01bb6e44 + 0x178) == 0)) {
    *(int *)(DAT_01bb6e44 + 0x10c) = *(int *)(DAT_01bb6e44 + 0x10c) + 0x38;
    (*(undefined4 *)(frame_14 + 0)) = (((uint)(*(undefined4 *)(frame_14 + 0)) & 0xffff0000));
    uVar3 = FUN_0047d110();
    (*(undefined2 *)(frame_14 + 4)) = 0;
    (*(undefined4 *)(frame_14 + 0)) = (CONCAT22(((ushort)uVar3 & 0x7fff) + *(short *)((int)DAT_01b89154 + 0x1a) +
                               -0x4000,(ushort)(*(undefined4 *)(frame_14 + 0))));
    if ((DAT_01c0ba40 & 1) != 0) {
      uVar3 = rng_Next();
      fx_SpawnParticle(((float *)(frame_c + 0)),(ushort *)((undefined4 *)(frame_14 + 0)),(uVar3 & 3) + 0x2b);
    }
    (*(undefined4 *)(frame_14 + 0)) = (((uint)*(ushort *)((int)DAT_01b89154 + 0x1a) << 0x10));
    if ((0xaf0 < *(int *)(DAT_01bb6e44 + 0x10c)) && ((DAT_01c0ba40 & 3) == 0)) {
      fx_SpawnParticle(((float *)(frame_c + 0)),(ushort *)((undefined4 *)(frame_14 + 0)),0x105);
    }
  }
  if ((*(int *)(DAT_01bb6e44 + 0x15c) == 8) && (*(int *)(DAT_01bb6e44 + 0x178) == 0)) {
    (*(undefined2 *)(frame_14 + 4)) = 0;
    (*(undefined4 *)(frame_14 + 0)) = 0.0;
    uVar3 = rng_Next();
    if ((uVar3 & 0xf) == 0) {
      uVar3 = rng_Next();
      fx_SpawnParticle(((float *)(frame_c + 0)),(ushort *)((undefined4 *)(frame_14 + 0)),(uVar3 & 3) + 0x96);
    }
  }
  return;
}

#undef DAT_00487b60
#undef _DAT_00487b60
#define DAT_00487b60 GVAR(uint8_t, 0x487B60)
#define _DAT_00487b60 GVAR(int, 0x487B60)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(int, 0x1B89154)
#define _DAT_01b89154 GVAR(int, 0x1B89154)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(float, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01bc0264
#undef _DAT_01bc0264
#define DAT_01bc0264 GVAR(int, 0x1BC0264)
#define _DAT_01bc0264 GVAR(int, 0x1BC0264)
#undef DAT_01c0ba40
#undef _DAT_01c0ba40
#define DAT_01c0ba40 GVAR(uint8_t, 0x1C0BA40)
#define _DAT_01c0ba40 GVAR(int, 0x1C0BA40)
#undef DAT_00487ab8
#undef _DAT_00487ab8
#define DAT_00487ab8 GVAR(float, 0x487AB8)
#define _DAT_00487ab8 GVAR(float, 0x487AB8)
#undef DAT_00487abc
#undef _DAT_00487abc
#define DAT_00487abc GVAR(float, 0x487ABC)
#define _DAT_00487abc GVAR(float, 0x487ABC)
#undef DAT_00487b98
#undef _DAT_00487b98
#define DAT_00487b98 GVAR(float, 0x487B98)
#define _DAT_00487b98 GVAR(float, 0x487B98)
#undef DAT_00487c3c
#undef _DAT_00487c3c
#define DAT_00487c3c GVAR(float, 0x487C3C)
#define _DAT_00487c3c GVAR(float, 0x487C3C)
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
/* 0x43C710 FUN_0043c710 */
void __cdecl fn_0043c710(void)

{
  uint8_t frame_c[12 + 12]; /* local_c, local_8, local_4: contiguous, as on the original stack */
  uint8_t frame_14[6 + 12]; /* local_14, local_12, local_10: contiguous, as on the original stack */
  float *pfVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  longlong lVar9;
  
  iVar8 = 30000;
  if (DAT_01bc0264 < DAT_01bc0264 + 1) {
    piVar2 = (uint32_t *)&DAT_01b8ae54 + DAT_01bc0264 * 0x2c;
    iVar5 = ((DAT_01bc0264 + 1) - DAT_01bc0264) + 1;
    iVar6 = iVar5;
    piVar7 = piVar2;
    do {
      if (*piVar7 < iVar8) {
        MOV4(iVar8, *piVar7);
      }
      piVar7 = piVar7 + 0x2c;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    do {
      if (*piVar2 != 30000) {
        MOV4(*piVar2, iVar8);
      }
      piVar2 = piVar2 + 0x2c;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  FUN_00437830();
  FUN_004374c0();
  MOV4(iVar8, DAT_01bb6e44);
  lVar9 = FTOL((double)-*(int *)(DAT_01b358c0 + 0x124) * (double)*(float *)(DAT_01bb6e44 + 0x70)
                );
  *(short *)(iVar8 + 0x9c) = (short)lVar9;
  if (*(int *)(DAT_01bb6e44 + 0x164) == 2) {
    ang_TurnTowards(DAT_01b89154,(float *)&DAT_01b89dd0,(short *)(DAT_01b89154 + 6),
                    (short)*(undefined4 *)(DAT_01b358c0 + 0x110),(int)F2U(DAT_01b89154[0x11]));
  }
  else if (*(int *)(DAT_01bb6e44 + 0x164) == 0) {
    MOV4(*(undefined2 *)((int)DAT_01b89154 + 0x1a), *(undefined2 *)(DAT_01bb6e44 + 0x9e));
    FUN_004335a0();
  }
  FUN_00434780(96.0);
  MOV4(iVar8, DAT_01bb6e44);
  if (_DAT_00487abc < *(float *)(DAT_01bb6e44 + 0x60)) {
    lVar9 = FTOL((((double)*(float *)(DAT_01bb6e44 + 0x60) -
                    (double)*(float *)(DAT_01bb6e44 + 0x70)) * (double)_DAT_00487c3c) /
                   (double)*(float *)(DAT_01bb6e44 + 0x60));
    *(int *)(iVar8 + 0x144) = (int)lVar9;
    MOV4(iVar8, DAT_01bb6e44);
    lVar9 = FTOL((((double)*(float *)(DAT_01bb6e44 + 0x60) -
                    (double)*(float *)(DAT_01bb6e44 + 0x70)) * (double)_DAT_00487ab8) /
                   (double)*(float *)(DAT_01bb6e44 + 0x60));
    *(int *)(iVar8 + 0x14c) = (int)lVar9;
  }
  uVar3 = rng_Next();
  pfVar1 = DAT_01b89154 + 2;
  (*(float *)(frame_c + 0)) = (*DAT_01b89154 - FILD((uVar3 & 0x1ff))) - _DAT_00487b98;
  MOV4((*(float *)(frame_c + 4)), DAT_01b89154[1]);
  uVar3 = rng_Next();
  (*(ushort *)(frame_14 + 0)) = 0;
  (*(float *)(frame_c + 8)) = (*pfVar1 - FILD((uVar3 & 0x1ff))) - _DAT_00487b98;
  uVar3 = FUN_0047d110();
  uVar4 = FUN_0047d110();
  (*(short *)(frame_14 + 2)) = (short)uVar3 + (short)uVar4;
  (*(undefined2 *)(frame_14 + 4)) = 0;
  vec_MoveByAngles(((float *)(frame_c + 0)),((ushort *)(frame_14 + 0)),25.0);
  uVar3 = FUN_0047d110();
  fx_SpawnParticle(((float *)(frame_c + 0)),((ushort *)(frame_14 + 0)),(uVar3 & 3) + 0xf5);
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
#undef DAT_00487b98
#undef _DAT_00487b98
#define DAT_00487b98 GVAR(uint8_t, 0x487B98)
#define _DAT_00487b98 GVAR(int, 0x487B98)
#undef DAT_00487c3c
#undef _DAT_00487c3c
#define DAT_00487c3c GVAR(uint8_t, 0x487C3C)
#define _DAT_00487c3c GVAR(int, 0x487C3C)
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
#define DAT_01bb6e44 GVAR(float, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01bc0264
#undef _DAT_01bc0264
#define DAT_01bc0264 GVAR(int, 0x1BC0264)
#define _DAT_01bc0264 GVAR(int, 0x1BC0264)
#undef DAT_00487a8c
#undef _DAT_00487a8c
#define DAT_00487a8c GVAR(float, 0x487A8C)
#define _DAT_00487a8c GVAR(float, 0x487A8C)
#undef DAT_00487c40
#undef _DAT_00487c40
#define DAT_00487c40 GVAR(float, 0x487C40)
#define _DAT_00487c40 GVAR(float, 0x487C40)
#undef DAT_00487c44
#undef _DAT_00487c44
#define DAT_00487c44 GVAR(float, 0x487C44)
#define _DAT_00487c44 GVAR(float, 0x487C44)
#undef DAT_00487c48
#undef _DAT_00487c48
#define DAT_00487c48 GVAR(float, 0x487C48)
#define _DAT_00487c48 GVAR(float, 0x487C48)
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
/* 0x43C9A0 FUN_0043c9a0 */
void __cdecl fn_0043c9a0(void)

{
  uint8_t frame_24[36 + 12]; /* local_24, local_20, local_1c, local_18, local_14, local_10, local_c, local_8, local_4: contiguous, as on the original stack */
  uint8_t frame_2c[6 + 12]; /* local_2c, local_28: contiguous, as on the original stack */
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  
  MOV4(iVar5, DAT_01bc0264);
  iVar1 = DAT_01bc0264 + -2;
  iVar11 = 30000;
  iVar9 = DAT_01bc0264 * 0xb0;
  pfVar2 = (float *)((uint32_t *)&DAT_01b8ad70 + DAT_01bc0264 * 0x2c);
  if (iVar1 < DAT_01bc0264) {
    (*(int *)(frame_2c + 0)) = (DAT_01bc0264 - iVar1) + 1;
    piVar6 = (uint32_t *)&DAT_01b8ae54 + iVar1 * 0x2c;
    MOV4(iVar7, (*(int *)(frame_2c + 0)));
    piVar10 = piVar6;
    do {
      if (*piVar10 < iVar11) {
        MOV4(iVar11, *piVar10);
      }
      piVar10 = piVar10 + 0x2c;
      iVar7 = iVar7 + -1;
      MOV4(iVar8, (*(int *)(frame_2c + 0)));
    } while (iVar7 != 0);
    do {
      if (*piVar6 != 30000) {
        MOV4(*piVar6, iVar11);
      }
      piVar6 = piVar6 + 0x2c;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  MOV4(iVar11, (&DAT_01b8ae2c)[iVar1 * 0x2c]);
  MOV4((&DAT_01b8ad8a)[iVar5 * 0x58], *(undefined2 *)((int)DAT_01b89154 + 0x1a));
  if ((*(int *)(iVar11 + 0xe0) != -1) && (*(int *)(iVar11 + 0xe4) != -1)) {
    mdl_GetVertex(((float *)(frame_24 + 12)),*(int *)(iVar11 + 0xe0),0x40);
    mdl_GetVertex(((float *)(frame_24 + 24)),*(int *)(iVar11 + 0xe4),0x40);
    (*(float *)(frame_24 + 0)) = (((*(float *)(frame_24 + 24)) - (*(float *)(frame_24 + 12))) * *(float *)(iVar11 + 0x3c) * _DAT_00487a8c + (*(float *)(frame_24 + 12))) -
               _DAT_00487c40;
    (*(float *)(frame_24 + 4)) = (((*(float *)(frame_24 + 28)) - (*(float *)(frame_24 + 16))) * *(float *)(iVar11 + 0x3c) * _DAT_00487a8c + (*(float *)(frame_24 + 16))) -
               _DAT_00487c44;
    (*(float *)(frame_24 + 8)) = (((*(float *)(frame_24 + 32)) - (*(float *)(frame_24 + 20))) * *(float *)(iVar11 + 0x3c) * _DAT_00487a8c + (*(float *)(frame_24 + 20))) -
               _DAT_00487c48;
    vec_RotateY(((float *)(frame_24 + 0)),(&DAT_01b8ae3a)[iVar1 * 0x58]);
    *pfVar2 = U2F((&DAT_01b8ae20)[iVar1 * 0x2c]) + (*(float *)(frame_24 + 0));
    *(float *)((uint8_t *)&DAT_01b8ad74 + iVar9) = U2F((&DAT_01b8ae24)[iVar1 * 0x2c]) + (*(float *)(frame_24 + 4));
    (&DAT_01b8ad78)[iVar5 * 0x2c] = F2U(FCAST((U2F((&DAT_01b8ae28)[iVar1 * 0x2c]) + (*(float *)(frame_24 + 8)))));
  }
  (*(float *)(frame_24 + 0)) = 0.0;
  (*(float *)(frame_24 + 4)) = -72.0;
  (*(float *)(frame_24 + 8)) = 114.0;
  vec_RotateY(((float *)(frame_24 + 0)),(&DAT_01b8ad8a)[iVar5 * 0x58]);
  *DAT_01b89154 = *pfVar2 + (*(float *)(frame_24 + 0));
  MOV4(pfVar3, DAT_01b89154);
  DAT_01b89154[1] = (*(float *)(frame_24 + 4)) + *(float *)((uint8_t *)&DAT_01b8ad74 + iVar9);
  MOV4(pfVar4, DAT_01b89154);
  DAT_01b89154[2] = (*(float *)(frame_24 + 8)) + U2F((&DAT_01b8ad78)[iVar5 * 0x2c]);
  if (((*(int *)(DAT_01bb6e44 + 0x15c) == 6) && (*(int *)(DAT_01bb6e44 + 0x178) == 2)) &&
     ((DAT_01c0ba40 & 3) == 0)) {
    (*(float *)(frame_24 + 0)) = 0.0;
    (*(float *)(frame_24 + 4)) = -84.0;
    (*(float *)(frame_24 + 8)) = 280.0;
    vec_RotateXYZ(((float *)(frame_24 + 0)),
                  CONCAT22((short)((uint)pfVar4 >> 0x10),*(undefined2 *)((uint8_t *)&DAT_01b8ad88 + iVar9)),
                  CONCAT22((short)((uint)pfVar3 >> 0x10),(&DAT_01b8ad8a)[iVar5 * 0x58]),
                  CONCAT22((short)((uint)DAT_01bb6e44 >> 0x10),
                           *(undefined2 *)((uint8_t *)&DAT_01b8ad8c + iVar9)));
    (*(float *)(frame_24 + 0)) = *pfVar2 + (*(float *)(frame_24 + 0));
    (*(float *)(frame_24 + 4)) = (*(float *)(frame_24 + 4)) + *(float *)((uint8_t *)&DAT_01b8ad74 + iVar9);
    (*(float *)(frame_24 + 8)) = (*(float *)(frame_24 + 8)) + U2F((&DAT_01b8ad78)[iVar5 * 0x2c]);
    (*(undefined2 *)(frame_2c + 4)) = 0;
    (*(int *)(frame_2c + 0)) = (uint)*(ushort *)((int)DAT_01b89154 + 0x1a) << 0x10;
    fx_SpawnParticle(((float *)(frame_24 + 0)),(ushort *)((int *)(frame_2c + 0)),0x105);
  }
  return;
}

#undef DAT_00487a8c
#undef _DAT_00487a8c
#define DAT_00487a8c GVAR(uint8_t, 0x487A8C)
#define _DAT_00487a8c GVAR(int, 0x487A8C)
#undef DAT_00487c40
#undef _DAT_00487c40
#define DAT_00487c40 GVAR(uint8_t, 0x487C40)
#define _DAT_00487c40 GVAR(int, 0x487C40)
#undef DAT_00487c44
#undef _DAT_00487c44
#define DAT_00487c44 GVAR(uint8_t, 0x487C44)
#define _DAT_00487c44 GVAR(int, 0x487C44)
#undef DAT_00487c48
#undef _DAT_00487c48
#define DAT_00487c48 GVAR(uint8_t, 0x487C48)
#define _DAT_00487c48 GVAR(int, 0x487C48)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(int, 0x1B89154)
#define _DAT_01b89154 GVAR(int, 0x1B89154)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(float, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01bc0264
#undef _DAT_01bc0264
#define DAT_01bc0264 GVAR(int, 0x1BC0264)
#define _DAT_01bc0264 GVAR(int, 0x1BC0264)
#undef DAT_01c0ba40
#undef _DAT_01c0ba40
#define DAT_01c0ba40 GVAR(uint8_t, 0x1C0BA40)
#define _DAT_01c0ba40 GVAR(int, 0x1C0BA40)
#undef DAT_00487a8c
#undef _DAT_00487a8c
#define DAT_00487a8c GVAR(float, 0x487A8C)
#define _DAT_00487a8c GVAR(float, 0x487A8C)
#undef DAT_00487c40
#undef _DAT_00487c40
#define DAT_00487c40 GVAR(float, 0x487C40)
#define _DAT_00487c40 GVAR(float, 0x487C40)
#undef DAT_00487c48
#undef _DAT_00487c48
#define DAT_00487c48 GVAR(float, 0x487C48)
#define _DAT_00487c48 GVAR(float, 0x487C48)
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
/* 0x43CC10 FUN_0043cc10 */
void __cdecl fn_0043cc10(void)

{
  uint8_t frame_24[36 + 12]; /* local_24, local_20, local_1c, local_18, local_14, local_10, local_c, local_8, local_4: contiguous, as on the original stack */
  uint8_t frame_2c[6 + 12]; /* local_2c, local_28: contiguous, as on the original stack */
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  
  MOV4(iVar5, DAT_01bc0264);
  iVar1 = DAT_01bc0264 + -2;
  iVar11 = 30000;
  iVar9 = DAT_01bc0264 * 0xb0;
  pfVar2 = (float *)((uint32_t *)&DAT_01b8ad70 + DAT_01bc0264 * 0x2c);
  if (iVar1 < DAT_01bc0264) {
    (*(int *)(frame_2c + 0)) = (DAT_01bc0264 - iVar1) + 1;
    piVar6 = (uint32_t *)&DAT_01b8ae54 + iVar1 * 0x2c;
    MOV4(iVar7, (*(int *)(frame_2c + 0)));
    piVar10 = piVar6;
    do {
      if (*piVar10 < iVar11) {
        MOV4(iVar11, *piVar10);
      }
      piVar10 = piVar10 + 0x2c;
      iVar7 = iVar7 + -1;
      MOV4(iVar8, (*(int *)(frame_2c + 0)));
    } while (iVar7 != 0);
    do {
      if (*piVar6 != 30000) {
        MOV4(*piVar6, iVar11);
      }
      piVar6 = piVar6 + 0x2c;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  MOV4(iVar11, (&DAT_01b8ae2c)[iVar1 * 0x2c]);
  MOV4((&DAT_01b8ad8a)[iVar5 * 0x58], *(undefined2 *)((int)DAT_01b89154 + 0x1a));
  if ((*(int *)(iVar11 + 0xe0) != -1) && (*(int *)(iVar11 + 0xe4) != -1)) {
    mdl_GetVertex(((float *)(frame_24 + 12)),*(int *)(iVar11 + 0xe0),0x40);
    mdl_GetVertex(((float *)(frame_24 + 24)),*(int *)(iVar11 + 0xe4),0x40);
    (*(float *)(frame_24 + 0)) = (((*(float *)(frame_24 + 24)) - (*(float *)(frame_24 + 12))) * *(float *)(iVar11 + 0x3c) * _DAT_00487a8c + (*(float *)(frame_24 + 12))) -
               _DAT_00487c40;
    (*(float *)(frame_24 + 4)) = ((*(float *)(frame_24 + 28)) - (*(float *)(frame_24 + 16))) * *(float *)(iVar11 + 0x3c) * _DAT_00487a8c + (*(float *)(frame_24 + 16));
    (*(float *)(frame_24 + 8)) = (((*(float *)(frame_24 + 32)) - (*(float *)(frame_24 + 20))) * *(float *)(iVar11 + 0x3c) * _DAT_00487a8c + (*(float *)(frame_24 + 20))) -
               _DAT_00487c48;
    vec_RotateY(((float *)(frame_24 + 0)),(&DAT_01b8ae3a)[iVar1 * 0x58]);
    *pfVar2 = U2F((&DAT_01b8ae20)[iVar1 * 0x2c]) + (*(float *)(frame_24 + 0));
    *(float *)((uint8_t *)&DAT_01b8ad74 + iVar9) = U2F((&DAT_01b8ae24)[iVar1 * 0x2c]) + (*(float *)(frame_24 + 4));
    (&DAT_01b8ad78)[iVar5 * 0x2c] = F2U(FCAST((U2F((&DAT_01b8ae28)[iVar1 * 0x2c]) + (*(float *)(frame_24 + 8)))));
  }
  (*(float *)(frame_24 + 0)) = 0.0;
  (*(float *)(frame_24 + 4)) = -159.0;
  (*(float *)(frame_24 + 8)) = -71.0;
  vec_RotateY(((float *)(frame_24 + 0)),(&DAT_01b8ad8a)[iVar5 * 0x58]);
  *DAT_01b89154 = *pfVar2 + (*(float *)(frame_24 + 0));
  MOV4(pfVar3, DAT_01b89154);
  DAT_01b89154[1] = (*(float *)(frame_24 + 4)) + *(float *)((uint8_t *)&DAT_01b8ad74 + iVar9);
  MOV4(pfVar4, DAT_01b89154);
  DAT_01b89154[2] = (*(float *)(frame_24 + 8)) + U2F((&DAT_01b8ad78)[iVar5 * 0x2c]);
  if (((*(int *)(DAT_01bb6e44 + 0x15c) == 6) && (*(int *)(DAT_01bb6e44 + 0x178) == 1)) &&
     ((DAT_01c0ba40 & 3) == 0)) {
    (*(float *)(frame_24 + 0)) = -54.0;
    (*(float *)(frame_24 + 4)) = -320.0;
    (*(float *)(frame_24 + 8)) = 0.0;
    vec_RotateXYZ(((float *)(frame_24 + 0)),
                  CONCAT22((short)((uint)pfVar4 >> 0x10),*(undefined2 *)((uint8_t *)&DAT_01b8ad88 + iVar9)),
                  CONCAT22((short)((uint)pfVar3 >> 0x10),(&DAT_01b8ad8a)[iVar5 * 0x58]),
                  CONCAT22((short)((uint)DAT_01bb6e44 >> 0x10),
                           *(undefined2 *)((uint8_t *)&DAT_01b8ad8c + iVar9)));
    (*(float *)(frame_24 + 0)) = *pfVar2 + (*(float *)(frame_24 + 0));
    (*(float *)(frame_24 + 4)) = (*(float *)(frame_24 + 4)) + *(float *)((uint8_t *)&DAT_01b8ad74 + iVar9);
    (*(float *)(frame_24 + 8)) = (*(float *)(frame_24 + 8)) + U2F((&DAT_01b8ad78)[iVar5 * 0x2c]);
    (*(undefined2 *)(frame_2c + 4)) = 0;
    (*(int *)(frame_2c + 0)) = (uint)*(ushort *)((int)DAT_01b89154 + 0x1a) << 0x10;
    fx_SpawnParticle(((float *)(frame_24 + 0)),(ushort *)((int *)(frame_2c + 0)),0x105);
    (*(float *)(frame_24 + 0)) = 54.0;
    (*(float *)(frame_24 + 4)) = -320.0;
    (*(float *)(frame_24 + 8)) = 0.0;
    vec_RotateXYZ(((float *)(frame_24 + 0)),(uint16_t)(*(undefined2 *)((uint8_t *)&DAT_01b8ad88 + iVar9)),
                  (uint16_t)((&DAT_01b8ad8a)[iVar5 * 0x58]),
                  (uint16_t)(*(undefined2 *)((uint8_t *)&DAT_01b8ad8c + iVar9)));
    (*(float *)(frame_24 + 0)) = *pfVar2 + (*(float *)(frame_24 + 0));
    (*(float *)(frame_24 + 4)) = (*(float *)(frame_24 + 4)) + *(float *)((uint8_t *)&DAT_01b8ad74 + iVar9);
    (*(float *)(frame_24 + 8)) = (*(float *)(frame_24 + 8)) + U2F((&DAT_01b8ad78)[iVar5 * 0x2c]);
    fx_SpawnParticle(((float *)(frame_24 + 0)),(ushort *)((int *)(frame_2c + 0)),0x105);
  }
  return;
}

#undef DAT_00487a8c
#undef _DAT_00487a8c
#define DAT_00487a8c GVAR(uint8_t, 0x487A8C)
#define _DAT_00487a8c GVAR(int, 0x487A8C)
#undef DAT_00487c40
#undef _DAT_00487c40
#define DAT_00487c40 GVAR(uint8_t, 0x487C40)
#define _DAT_00487c40 GVAR(int, 0x487C40)
#undef DAT_00487c48
#undef _DAT_00487c48
#define DAT_00487c48 GVAR(uint8_t, 0x487C48)
#define _DAT_00487c48 GVAR(int, 0x487C48)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(int, 0x1B89154)
#define _DAT_01b89154 GVAR(int, 0x1B89154)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(float, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01bc0264
#undef _DAT_01bc0264
#define DAT_01bc0264 GVAR(int, 0x1BC0264)
#define _DAT_01bc0264 GVAR(int, 0x1BC0264)
#undef DAT_01c0ba40
#undef _DAT_01c0ba40
#define DAT_01c0ba40 GVAR(uint8_t, 0x1C0BA40)
#define _DAT_01c0ba40 GVAR(int, 0x1C0BA40)
#undef DAT_00487c70
#undef _DAT_00487c70
#define DAT_00487c70 GVAR(float, 0x487C70)
#define _DAT_00487c70 GVAR(float, 0x487C70)
#undef DAT_00487c74
#undef _DAT_00487c74
#define DAT_00487c74 GVAR(float, 0x487C74)
#define _DAT_00487c74 GVAR(float, 0x487C74)
#undef DAT_00487c84
#undef _DAT_00487c84
#define DAT_00487c84 GVAR(float, 0x487C84)
#define _DAT_00487c84 GVAR(float, 0x487C84)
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
#undef DAT_01c0ba40
#undef _DAT_01c0ba40
#define DAT_01c0ba40 GVAR(uint8_t, 0x1C0BA40)
#define _DAT_01c0ba40 GVAR(uint8_t, 0x1C0BA40)
/* 0x43CEF0 FUN_0043cef0 */
void __cdecl fn_0043cef0(void)

{
  uint8_t frame_14[20 + 12]; /* local_14, uStack_12, local_10, uStack_e, local_c, local_8, local_4: contiguous, as on the original stack */
  float fVar1;
  float *pfVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  longlong lVar11;
  
  MOV4(iVar3, DAT_01bc0264);
  iVar6 = DAT_01bc0264 * 0x2c;
  iVar9 = 30000;
  if (DAT_01bc0264 < DAT_01bc0264 + 1) {
    iVar7 = ((DAT_01bc0264 + 1) - DAT_01bc0264) + 1;
    piVar4 = (uint32_t *)&DAT_01b8ae54 + DAT_01bc0264 * 0x2c;
    piVar8 = piVar4;
    iVar10 = iVar7;
    do {
      if (*piVar8 < iVar9) {
        MOV4(iVar9, *piVar8);
      }
      piVar8 = piVar8 + 0x2c;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
    do {
      if (*piVar4 != 30000) {
        MOV4(*piVar4, iVar9);
      }
      piVar4 = piVar4 + 0x2c;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  if (((uint)F2U(DAT_01b89154[4]) & 1) != 0) {
    *(undefined4 *)(DAT_01bb6e44 + 0x164) = 0;
  }
  if ((DAT_01c0ba40 & 1) != 0) {
    iVar9 = -1;
    if (*(float *)(DAT_01bb6e44 + 0x70) <= _DAT_00487c70) {
      if ((*(float *)(DAT_01bb6e44 + 0x74) < _DAT_00487c74) || ((DAT_01c0ba40 & 0xf) == 0)) {
        uVar5 = rng_Next();
        iVar9 = (uVar5 & 3) + 0xed;
      }
    }
    else {
      uVar5 = rng_Next();
      iVar9 = (uVar5 & 3) + 0xe9;
    }
    if (iVar9 != -1) {
      (*(float *)(frame_14 + 8)) = -220.0;
      (*(float *)(frame_14 + 12)) = 128.0;
      (*(float *)(frame_14 + 16)) = 0.0;
      MOV4(fVar1, DAT_01b89154[6]);
      (*(ushort *)(frame_14 + 0)) = ((int16_t)(F2U(fVar1) >> 0));
      (*(undefined2 *)(frame_14 + 2)) = (undefined2)((uint)F2U(fVar1) >> 0x10);
      MOV4((*(undefined2 *)(frame_14 + 4)), *(undefined2 *)(DAT_01b89154 + 7));
      vec_RotateXYZ(((float *)(frame_14 + 8)),(uint)F2U(fVar1),CONCAT22((*(undefined2 *)(frame_14 + 4)),(*(undefined2 *)(frame_14 + 2))),CONCAT22((*(undefined2 *)(frame_14 + 6)),(*(undefined2 *)(frame_14 + 4))));
      (*(float *)(frame_14 + 8)) = (*(float *)(frame_14 + 8)) + U2F((&DAT_01b8aed0)[iVar6]);
      (*(float *)(frame_14 + 12)) = (*(float *)(frame_14 + 12)) + U2F((&DAT_01b8aed4)[iVar3 * 0x2c]);
      (*(float *)(frame_14 + 16)) = (*(float *)(frame_14 + 16)) + U2F((&DAT_01b8aed8)[iVar3 * 0x2c]);
      fx_SpawnParticle(((float *)(frame_14 + 8)),((ushort *)(frame_14 + 0)),iVar9);
      (*(float *)(frame_14 + 8)) = 220.0;
      (*(float *)(frame_14 + 12)) = 128.0;
      (*(float *)(frame_14 + 16)) = 0.0;
      vec_RotateXYZ(((float *)(frame_14 + 8)),CONCAT22((*(undefined2 *)(frame_14 + 2)),(*(ushort *)(frame_14 + 0))),CONCAT22((*(undefined2 *)(frame_14 + 4)),(*(undefined2 *)(frame_14 + 2))),
                    CONCAT22((*(undefined2 *)(frame_14 + 6)),(*(undefined2 *)(frame_14 + 4))));
      (*(float *)(frame_14 + 8)) = (*(float *)(frame_14 + 8)) + U2F((&DAT_01b8aed0)[iVar6]);
      (*(float *)(frame_14 + 12)) = (*(float *)(frame_14 + 12)) + U2F((&DAT_01b8aed4)[iVar3 * 0x2c]);
      (*(float *)(frame_14 + 16)) = (*(float *)(frame_14 + 16)) + U2F((&DAT_01b8aed8)[iVar3 * 0x2c]);
      fx_SpawnParticle(((float *)(frame_14 + 8)),((ushort *)(frame_14 + 0)),iVar9);
    }
  }
  FUN_004372b0();
  FUN_004374c0();
  lVar11 = FTOL((double)-*(int *)(DAT_01b358c0 + 0x124) *
                  (double)*(float *)(DAT_01bb6e44 + 0x70));
  *(short *)(DAT_01b89154 + 6) = (short)lVar11;
  if (*(int *)(DAT_01bb6e44 + 0x164) == 2) {
    ang_TurnTowards(DAT_01b89154,(float *)&DAT_01b89dd0,(short *)(DAT_01b89154 + 6),
                    (short)*(undefined4 *)(DAT_01b358c0 + 0x110),(int)F2U(DAT_01b89154[0x11]));
  }
  else if (*(int *)(DAT_01bb6e44 + 0x164) == 0) {
    FUN_004335a0();
    MOV4(*(undefined2 *)((int)DAT_01b89154 + 0x1a), *(undefined2 *)(DAT_01bb6e44 + 0x9e));
  }
  FUN_00434780(512.0);
  MOV4(iVar3, DAT_01bc0264);
  MOV4(pfVar2, DAT_01b89154);
  MOV4((&DAT_01b8aed0)[DAT_01bc0264 * 0x2c], *DAT_01b89154);
  MOV4((&DAT_01b8aed4)[iVar3 * 0x2c], pfVar2[1]);
  MOV4(iVar6, DAT_01bb6e44);
  MOV4((&DAT_01b8aed8)[iVar3 * 0x2c], pfVar2[2]);
  lVar11 = FTOL((double)*(float *)(iVar6 + 0x70) * (double)_DAT_00487c84);
  iVar6 = (int)lVar11;
  if (iVar6 < -0x4000) {
    iVar6 = -0x4000;
  }
  (&DAT_01b8aee8)[iVar3 * 0x58] = (short)iVar6 - *(short *)(pfVar2 + 6);
  return;
}

#undef DAT_00487c70
#undef _DAT_00487c70
#define DAT_00487c70 GVAR(uint8_t, 0x487C70)
#define _DAT_00487c70 GVAR(int, 0x487C70)
#undef DAT_00487c74
#undef _DAT_00487c74
#define DAT_00487c74 GVAR(uint8_t, 0x487C74)
#define _DAT_00487c74 GVAR(int, 0x487C74)
#undef DAT_00487c84
#undef _DAT_00487c84
#define DAT_00487c84 GVAR(uint8_t, 0x487C84)
#define _DAT_00487c84 GVAR(int, 0x487C84)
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
#define DAT_01bb6e44 GVAR(float, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01bc0264
#undef _DAT_01bc0264
#define DAT_01bc0264 GVAR(int, 0x1BC0264)
#define _DAT_01bc0264 GVAR(int, 0x1BC0264)
#undef DAT_01c0ba40
#undef _DAT_01c0ba40
#define DAT_01c0ba40 GVAR(uint8_t, 0x1C0BA40)
#define _DAT_01c0ba40 GVAR(int, 0x1C0BA40)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(float *, 0x1B89154)
#define _DAT_01b89154 GVAR(float *, 0x1B89154)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01c0ba40
#undef _DAT_01c0ba40
#define DAT_01c0ba40 GVAR(uint8_t, 0x1C0BA40)
#define _DAT_01c0ba40 GVAR(uint8_t, 0x1C0BA40)
/* 0x43D5A0 FUN_0043d5a0 */
void __cdecl fn_0043d5a0(void)

{
  uint8_t frame_c[12 + 12]; /* local_c, local_8, local_4: contiguous, as on the original stack */
  uint8_t frame_14[6 + 12]; /* local_14, local_10: contiguous, as on the original stack */
  uint uVar1;
  
  MOV4((*(float *)(frame_c + 0)), *DAT_01b89154);
  MOV4((*(float *)(frame_c + 4)), DAT_01b89154[1]);
  MOV4((*(float *)(frame_c + 8)), DAT_01b89154[2]);
  MOV4((*(undefined4 *)(frame_14 + 0)), DAT_01b89154[6]);
  MOV4((*(undefined2 *)(frame_14 + 4)), *(undefined2 *)(DAT_01b89154 + 7));
  vec_MoveByAngles(((float *)(frame_c + 0)),(ushort *)((undefined4 *)(frame_14 + 0)),200.0);
  if (*(int *)(DAT_01bb6e44 + 0x15c) == 6) {
    (*(undefined4 *)(frame_14 + 0)) = (((uint)(*(undefined4 *)(frame_14 + 0)) & 0xffff0000));
    uVar1 = FUN_0047d110();
    (*(undefined2 *)(frame_14 + 4)) = 0;
    (*(undefined4 *)(frame_14 + 0)) = (CONCAT22(((ushort)uVar1 & 0x7fff) + *(short *)((int)DAT_01b89154 + 0x1a) +
                               -0x4000,(ushort)(*(undefined4 *)(frame_14 + 0))));
    if ((DAT_01c0ba40 & 3) != 0) {
      uVar1 = rng_Next();
      fx_SpawnParticle(((float *)(frame_c + 0)),(ushort *)((undefined4 *)(frame_14 + 0)),(uVar1 & 3) + 0x2b);
    }
    (*(undefined4 *)(frame_14 + 0)) = (((uint)*(ushort *)((int)DAT_01b89154 + 0x1a) << 0x10));
    if ((0x1e < *(int *)(DAT_01bb6e44 + 0x104)) && ((DAT_01c0ba40 & 7) == 0)) {
      fx_SpawnParticle(((float *)(frame_c + 0)),(ushort *)((undefined4 *)(frame_14 + 0)),0x105);
    }
  }
  return;
}

#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(int, 0x1B89154)
#define _DAT_01b89154 GVAR(int, 0x1B89154)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(float, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01c0ba40
#undef _DAT_01c0ba40
#define DAT_01c0ba40 GVAR(uint8_t, 0x1C0BA40)
#define _DAT_01c0ba40 GVAR(int, 0x1C0BA40)
#undef DAT_00487a78
#undef _DAT_00487a78
#define DAT_00487a78 GVAR(float, 0x487A78)
#define _DAT_00487a78 GVAR(float, 0x487A78)
#undef DAT_00487abc
#undef _DAT_00487abc
#define DAT_00487abc GVAR(float, 0x487ABC)
#define _DAT_00487abc GVAR(float, 0x487ABC)
#undef DAT_00487bec
#undef _DAT_00487bec
#define DAT_00487bec GVAR(float, 0x487BEC)
#define _DAT_00487bec GVAR(float, 0x487BEC)
#undef DAT_00487c94
#undef _DAT_00487c94
#define DAT_00487c94 GVAR(float, 0x487C94)
#define _DAT_00487c94 GVAR(float, 0x487C94)
#undef DAT_00487c98
#undef _DAT_00487c98
#define DAT_00487c98 GVAR(float, 0x487C98)
#define _DAT_00487c98 GVAR(float, 0x487C98)
#undef DAT_00487c9c
#undef _DAT_00487c9c
#define DAT_00487c9c GVAR(float, 0x487C9C)
#define _DAT_00487c9c GVAR(float, 0x487C9C)
#undef DAT_00487ca0
#undef _DAT_00487ca0
#define DAT_00487ca0 GVAR(float, 0x487CA0)
#define _DAT_00487ca0 GVAR(float, 0x487CA0)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(int *, 0x1B89154)
#define _DAT_01b89154 GVAR(int *, 0x1B89154)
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
#define DAT_01c0ba40 GVAR(int, 0x1C0BA40)
#define _DAT_01c0ba40 GVAR(int, 0x1C0BA40)
/* 0x43D800 FUN_0043d800 */
void __cdecl fn_0043d800(void)

{
  uint8_t frame_8[6 + 12]; /* local_8, local_6, local_4: contiguous, as on the original stack */
  int *piVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  
  MOV4(DAT_01b89154[0xd], DAT_01b89154[0xc]);
  *(undefined4 *)(DAT_01bb6e44 + 0x164) = 1;
  FUN_00437830();
  FUN_004374c0();
  MOV4(piVar1, DAT_01b89154);
  lVar4 = FTOL((double)(int)*(short *)((int)DAT_01b89154 + 0x1a) -
                 (double)*(float *)(DAT_01bb6e44 + 0x70) * (double)_DAT_00487c94);
  *(short *)((int)piVar1 + 0x1a) = (short)lVar4;
  MOV4(iVar2, DAT_01bb6e44);
  if (_DAT_00487abc < *(float *)(DAT_01bb6e44 + 0x6c)) {
    lVar4 = FTOL((((double)*(float *)(DAT_01bb6e44 + 0x6c) -
                    (double)*(float *)(DAT_01bb6e44 + 0x70)) * (double)_DAT_00487c98) /
                   (double)*(float *)(DAT_01bb6e44 + 0x6c));
    *(int *)(iVar2 + 0x144) = (int)lVar4;
    MOV4(iVar2, DAT_01bb6e44);
    lVar4 = FTOL((((double)*(float *)(DAT_01bb6e44 + 0x6c) -
                    (double)*(float *)(DAT_01bb6e44 + 0x70)) * (double)_DAT_00487a78) /
                   (double)*(float *)(DAT_01bb6e44 + 0x6c));
    *(int *)(iVar2 + 0x14c) = (int)lVar4;
  }
  if ((*(int *)(DAT_01bb6e44 + 0x15c) == 0x11) && ((DAT_01b89154[4] & 0x800U) != 0)) {
    *(undefined4 *)(DAT_01bb6e44 + 0x104) = 0xffffffff;
    DAT_01b89154[4] = DAT_01b89154[4] & 0xfffff7ff;
  }
  if (*(int *)(DAT_01bb6e44 + 0x15c) != 0x11) {
    if (_DAT_00487c9c <= *(float *)(DAT_01bb6e44 + 0x40)) {
      if (_DAT_00487bec < *(float *)(DAT_01bb6e44 + 0x40)) {
        DAT_01b89154[4] = DAT_01b89154[4] & 0x7fffffff;
      }
    }
    else {
      DAT_01b89154[0x1f] = 0x10;
      FUN_0046b230(DAT_01b89154,1,1250.0,DAT_01bc0264,0x1e);
    }
  }
  FUN_00434780(64.0);
  if (*(int *)(DAT_01bb6e44 + 0x15c) != 0x11) {
    if ((*(float *)(DAT_01bb6e44 + 0x40) < _DAT_00487ca0) && ((_DAT_01c0ba40 & 7) == 0)) {
      fx_SpawnParticle(DAT_01b89154,(ushort *)&DAT_01d09718,0x105);
      uVar3 = FUN_0047d110();
      fx_SpawnParticle(DAT_01b89154,(ushort *)&DAT_01d09718,(uVar3 & 3) + 0xbc);
    }
    if (*(int *)(DAT_01bb6e44 + 0x15c) != 0x11) {
      return;
    }
  }
  if ((_DAT_01c0ba40 & 3) == 0) {
    uVar3 = rng_Next();
    (*(undefined2 *)(frame_8 + 4)) = 0;
    (*(ushort *)(frame_8 + 0)) = ((ushort)uVar3 & 0xfff) - 0x800;
    (*(short *)(frame_8 + 2)) = (short)(_DAT_01c0ba40 << 9);
    uVar3 = FUN_0047d110();
    fx_SpawnParticle(DAT_01b89154,((ushort *)(frame_8 + 0)),(uVar3 & 3) + 0x5e);
    uVar3 = rng_Next();
    (*(short *)(frame_8 + 2)) = (*(short *)(frame_8 + 2)) + ((ushort)uVar3 & 0x100) + 0x5528;
    uVar3 = FUN_0047d110();
    fx_SpawnParticle(DAT_01b89154,((ushort *)(frame_8 + 0)),(uVar3 & 3) + 0x5e);
    (*(short *)(frame_8 + 2)) = (*(short *)(frame_8 + 2)) + 0x5528;
    uVar3 = FUN_0047d110();
    fx_SpawnParticle(DAT_01b89154,((ushort *)(frame_8 + 0)),(uVar3 & 3) + 0x5e);
  }
  return;
}

#undef DAT_00487a78
#undef _DAT_00487a78
#define DAT_00487a78 GVAR(uint8_t, 0x487A78)
#define _DAT_00487a78 GVAR(int, 0x487A78)
#undef DAT_00487abc
#undef _DAT_00487abc
#define DAT_00487abc GVAR(uint8_t, 0x487ABC)
#define _DAT_00487abc GVAR(int, 0x487ABC)
#undef DAT_00487bec
#undef _DAT_00487bec
#define DAT_00487bec GVAR(uint8_t, 0x487BEC)
#define _DAT_00487bec GVAR(int, 0x487BEC)
#undef DAT_00487c94
#undef _DAT_00487c94
#define DAT_00487c94 GVAR(uint8_t, 0x487C94)
#define _DAT_00487c94 GVAR(int, 0x487C94)
#undef DAT_00487c98
#undef _DAT_00487c98
#define DAT_00487c98 GVAR(uint8_t, 0x487C98)
#define _DAT_00487c98 GVAR(int, 0x487C98)
#undef DAT_00487c9c
#undef _DAT_00487c9c
#define DAT_00487c9c GVAR(uint8_t, 0x487C9C)
#define _DAT_00487c9c GVAR(int, 0x487C9C)
#undef DAT_00487ca0
#undef _DAT_00487ca0
#define DAT_00487ca0 GVAR(uint8_t, 0x487CA0)
#define _DAT_00487ca0 GVAR(int, 0x487CA0)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(int, 0x1B89154)
#define _DAT_01b89154 GVAR(int, 0x1B89154)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(float, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01bc0264
#undef _DAT_01bc0264
#define DAT_01bc0264 GVAR(int, 0x1BC0264)
#define _DAT_01bc0264 GVAR(int, 0x1BC0264)
#undef DAT_01c0ba40
#undef _DAT_01c0ba40
#define DAT_01c0ba40 GVAR(uint8_t, 0x1C0BA40)
#define _DAT_01c0ba40 GVAR(int, 0x1C0BA40)
#undef DAT_00487ca4
#undef _DAT_00487ca4
#define DAT_00487ca4 GVAR(float, 0x487CA4)
#define _DAT_00487ca4 GVAR(float, 0x487CA4)
#undef DAT_01185f7c
#undef _DAT_01185f7c
#define DAT_01185f7c GVAR(int, 0x1185F7C)
#define _DAT_01185f7c GVAR(int, 0x1185F7C)
#undef DAT_01185f84
#undef _DAT_01185f84
#define DAT_01185f84 GVAR(int, 0x1185F84)
#define _DAT_01185f84 GVAR(int, 0x1185F84)
#undef DAT_01185f88
#undef _DAT_01185f88
#define DAT_01185f88 GVAR(int, 0x1185F88)
#define _DAT_01185f88 GVAR(int, 0x1185F88)
#undef DAT_01b358c0
#undef _DAT_01b358c0
#define DAT_01b358c0 GVAR(int, 0x1B358C0)
#define _DAT_01b358c0 GVAR(int, 0x1B358C0)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(float *, 0x1B89154)
#define _DAT_01b89154 GVAR(float *, 0x1B89154)
#undef DAT_01b89d84
#undef _DAT_01b89d84
#define DAT_01b89d84 GVAR(int, 0x1B89D84)
#define _DAT_01b89d84 GVAR(int, 0x1B89D84)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01bc0264
#undef _DAT_01bc0264
#define DAT_01bc0264 GVAR(int, 0x1BC0264)
#define _DAT_01bc0264 GVAR(int, 0x1BC0264)
#undef DAT_01bc027c
#undef _DAT_01bc027c
#define DAT_01bc027c GVAR(float, 0x1BC027C)
#define _DAT_01bc027c GVAR(float, 0x1BC027C)
#undef DAT_01bc8888
#undef _DAT_01bc8888
#define DAT_01bc8888 GVAR(int, 0x1BC8888)
#define _DAT_01bc8888 GVAR(int, 0x1BC8888)
#undef DAT_01c0adf0
#undef _DAT_01c0adf0
#define DAT_01c0adf0 GVAR(int, 0x1C0ADF0)
#define _DAT_01c0adf0 GVAR(int, 0x1C0ADF0)
#undef DAT_01c0ba40
#undef _DAT_01c0ba40
#define DAT_01c0ba40 GVAR(uint8_t, 0x1C0BA40)
#define _DAT_01c0ba40 GVAR(uint8_t, 0x1C0BA40)
/* 0x43DA80 FUN_0043da80 */
void __cdecl fn_0043da80(void)

{
  uint8_t frame_20[32 + 12]; /* local_20, local_18, local_14, local_10, local_c, local_8, local_4: contiguous, as on the original stack */
  float *pfVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  
  if (((uint)F2U(DAT_01b89154[4]) & 1) != 0) {
    *(undefined4 *)(DAT_01bb6e44 + 0x164) = 0;
  }
  FUN_00437830();
  FUN_004374c0();
  MOV4(iVar2, DAT_01bb6e44);
  lVar4 = FTOL((double)-*(int *)(DAT_01b358c0 + 0x124) * (double)*(float *)(DAT_01bb6e44 + 0x70)
                );
  *(short *)(iVar2 + 0x9c) = (short)lVar4;
  if (*(int *)(DAT_01bb6e44 + 0x164) == 2) {
    ang_TurnTowards(DAT_01b89154,(float *)&DAT_01b89dd0,(short *)(DAT_01b89154 + 6),
                    (short)*(undefined4 *)(DAT_01b358c0 + 0x110),(int)F2U(DAT_01b89154[0x11]));
  }
  else if (*(int *)(DAT_01bb6e44 + 0x164) == 0) {
    MOV4(*(undefined2 *)((int)DAT_01b89154 + 0x1a), *(undefined2 *)(DAT_01bb6e44 + 0x9e));
    FUN_004335a0();
  }
  FUN_00434780(384.0);
  if ((((int)(&DAT_01b8af04)[DAT_01bc0264 * 0x2c] < 1) ||
      ((int)(&DAT_01b8afb4)[DAT_01bc0264 * 0x2c] < 1)) &&
     (((int)(&DAT_01b8b064)[DAT_01bc0264 * 0x2c] < 1 ||
      ((int)(&DAT_01b8b114)[DAT_01bc0264 * 0x2c] < 1)))) {
    if (DAT_01b89154[0xd] == U2F(30000U)) {
      DAT_01b89154[0xc] = U2F(3000U);
      DAT_01b89154[0xd] = U2F(3000U);
      DAT_01b89154[4] = U2F((uint)F2U(DAT_01b89154[4]) | 0x4000001);
    }
    MOV4(_DAT_01185f88, DAT_01b89154[0xd]);
    DAT_01185f84 = 3000;
  }
  else {
    _DAT_01185f88 =
         FILD(((&DAT_01b8afb4)[DAT_01bc0264 * 0x2c] + (&DAT_01b8b114)[DAT_01bc0264 * 0x2c]));
    if (DAT_01c0adf0 == 1) {
      DAT_01185f7c = 1;
      DAT_01185f84 = 1000;
      MOV4(DAT_01b89d84, DAT_01bc0264);
    }
  }
  if ((DAT_01c0ba40 & 1) != 0) {
    MOV4((*(float *)(frame_20 + 20)), *DAT_01b89154);
    (*(float *)(frame_20 + 24)) = 30000.0;
    MOV4((*(float *)(frame_20 + 28)), DAT_01b89154[2]);
    map_QueryCell(((float *)(frame_20 + 20)),((float *)(frame_20 + 20)));
    MOV4(_DAT_01bc8888, (*(float *)(frame_20 + 24)));
    _DAT_01bc027c = (*(float *)(frame_20 + 24)) - DAT_01b89154[1];
    if (_DAT_01bc027c < _DAT_00487ca4) {
      uVar3 = rng_Next();
      (*(float *)(frame_20 + 12)) = 480.0;
      (*(float *)(frame_20 + 8)) = FILD((int)((uVar3 & 0x3ff) - 0x200));
      uVar3 = rng_Next();
      MOV4(pfVar1, DAT_01b89154);
      ((ushort *)(frame_20 + 0))[0] = 0xc000;
      (*(float *)(frame_20 + 16)) = FILD((int)((uVar3 & 0x3ff) - 0x200));
      ((ushort *)(frame_20 + 0))[1] = 0;
      ((ushort *)(frame_20 + 0))[2] = 0;
      vec_RotateXYZ(((float *)(frame_20 + 8)),
                    CONCAT22((short)((uint)DAT_01bb6e44 >> 0x10),
                             *(undefined2 *)(DAT_01bb6e44 + 0x9c)),
                    (uint16_t)(*(undefined2 *)(DAT_01bb6e44 + 0x9e)),
                    (uint16_t)(*(undefined2 *)(DAT_01bb6e44 + 0xa0)));
      (*(float *)(frame_20 + 8)) = *pfVar1 + (*(float *)(frame_20 + 8));
      (*(float *)(frame_20 + 12)) = pfVar1[1] + (*(float *)(frame_20 + 12));
      (*(float *)(frame_20 + 16)) = pfVar1[2] + (*(float *)(frame_20 + 16));
      uVar3 = rng_Next();
      (*(float *)(frame_20 + 8)) = FILD((int)((uVar3 & 7) - 4)) + (*(float *)(frame_20 + 8));
      uVar3 = rng_Next();
      (*(float *)(frame_20 + 12)) = FILD((int)((uVar3 & 0xf) - 8)) + (*(float *)(frame_20 + 12));
      uVar3 = rng_Next();
      (*(float *)(frame_20 + 16)) = FILD((int)((uVar3 & 7) - 4)) + (*(float *)(frame_20 + 16));
      uVar3 = FUN_0047d110();
      fx_SpawnParticle(((float *)(frame_20 + 8)),((ushort *)(frame_20 + 0)),(uVar3 & 3) + 0xf9);
    }
  }
  return;
}

#undef DAT_00487ca4
#undef _DAT_00487ca4
#define DAT_00487ca4 GVAR(uint8_t, 0x487CA4)
#define _DAT_00487ca4 GVAR(int, 0x487CA4)
#undef DAT_01185f7c
#undef _DAT_01185f7c
#define DAT_01185f7c GVAR(int, 0x1185F7C)
#define _DAT_01185f7c GVAR(int, 0x1185F7C)
#undef DAT_01185f84
#undef _DAT_01185f84
#define DAT_01185f84 GVAR(int, 0x1185F84)
#define _DAT_01185f84 GVAR(int, 0x1185F84)
#undef DAT_01185f88
#undef _DAT_01185f88
#define DAT_01185f88 GVAR(uint8_t, 0x1185F88)
#define _DAT_01185f88 GVAR(int, 0x1185F88)
#undef DAT_01b358c0
#undef _DAT_01b358c0
#define DAT_01b358c0 GVAR(int, 0x1B358C0)
#define _DAT_01b358c0 GVAR(int, 0x1B358C0)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(int, 0x1B89154)
#define _DAT_01b89154 GVAR(int, 0x1B89154)
#undef DAT_01b89d84
#undef _DAT_01b89d84
#define DAT_01b89d84 GVAR(int, 0x1B89D84)
#define _DAT_01b89d84 GVAR(int, 0x1B89D84)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(float, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01bc0264
#undef _DAT_01bc0264
#define DAT_01bc0264 GVAR(int, 0x1BC0264)
#define _DAT_01bc0264 GVAR(int, 0x1BC0264)
#undef DAT_01bc027c
#undef _DAT_01bc027c
#define DAT_01bc027c GVAR(uint8_t, 0x1BC027C)
#define _DAT_01bc027c GVAR(int, 0x1BC027C)
#undef DAT_01bc8888
#undef _DAT_01bc8888
#define DAT_01bc8888 GVAR(uint8_t, 0x1BC8888)
#define _DAT_01bc8888 GVAR(int, 0x1BC8888)
#undef DAT_01c0adf0
#undef _DAT_01c0adf0
#define DAT_01c0adf0 GVAR(int, 0x1C0ADF0)
#define _DAT_01c0adf0 GVAR(int, 0x1C0ADF0)
#undef DAT_01c0ba40
#undef _DAT_01c0ba40
#define DAT_01c0ba40 GVAR(uint8_t, 0x1C0BA40)
#define _DAT_01c0ba40 GVAR(int, 0x1C0BA40)
#undef DAT_00487b20
#undef _DAT_00487b20
#define DAT_00487b20 GVAR(float, 0x487B20)
#define _DAT_00487b20 GVAR(float, 0x487B20)
#undef DAT_00487c78
#undef _DAT_00487c78
#define DAT_00487c78 GVAR(float, 0x487C78)
#define _DAT_00487c78 GVAR(float, 0x487C78)
#undef DAT_00487c80
#undef _DAT_00487c80
#define DAT_00487c80 GVAR(float, 0x487C80)
#define _DAT_00487c80 GVAR(float, 0x487C80)
#undef DAT_00487cc0
#undef _DAT_00487cc0
#define DAT_00487cc0 GVAR(float, 0x487CC0)
#define _DAT_00487cc0 GVAR(float, 0x487CC0)
#undef DAT_00487cc4
#undef _DAT_00487cc4
#define DAT_00487cc4 GVAR(float, 0x487CC4)
#define _DAT_00487cc4 GVAR(float, 0x487CC4)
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
/* 0x43E1A0 FUN_0043e1a0 */
void __cdecl fn_0043e1a0(void)

{
  uint8_t frame_18[24 + 12]; /* local_18, local_14, local_10, local_c, local_8, local_4: contiguous, as on the original stack */
  uint8_t frame_20[6 + 12]; /* local_20, local_1e, local_1c: contiguous, as on the original stack */
  float fVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  double fVar6;
  longlong lVar7;
  undefined4 uVar8;
  
  FUN_00437830();
  FUN_004374c0();
  if (*(int *)(DAT_01bb6e44 + 0x15c) == 0x1b) {
    MOV4(iVar5, *(int *)(DAT_01bb6e44 + 0x10c));
    if (*(int *)(DAT_01bb6e44 + 0x104) < 0xbe) {
      if (iVar5 < 0x800) {
        *(int *)(DAT_01bb6e44 + 0x10c) = iVar5 + 0x19;
      }
      if (*(int *)(DAT_01bb6e44 + 0x104) == 0x50) {
        MOV4((*(float *)(frame_18 + 0)), *DAT_01b89154);
        (*(float *)(frame_18 + 4)) = 30000.0;
        MOV4((*(float *)(frame_18 + 8)), DAT_01b89154[2]);
        map_QueryCell(((float *)(frame_18 + 0)),((float *)(frame_18 + 0)));
        MOV4(_DAT_01bc8888, (*(float *)(frame_18 + 4)));
        _DAT_01bc027c = (*(float *)(frame_18 + 4)) - DAT_01b89154[1];
        MOV4((*(float *)(frame_18 + 12)), *DAT_01b89154);
        fVar6 = ((double)(*(float *)(frame_18 + 4)) - (double)DAT_01b89154[1]) - (double)_DAT_00487c80;
        (*(float *)(frame_18 + 16)) = DAT_01b89154[1] - _DAT_00487c78;
        fVar1 = FCAST(fVar6);
        MOV4((*(float *)(frame_18 + 20)), DAT_01b89154[2]);
        lVar7 = FTOL(fVar6 * (double)_DAT_00487cc0);
        iVar5 = (int)lVar7;
        fVar2 = _DAT_00487b20 - fVar1 * _DAT_00487cc4;
        if (iVar5 < 5) {
          iVar5 = 5;
        }
        uVar8 = 0;
        (*(undefined2 *)(frame_20 + 0)) = 0xc000;
        (*(undefined2 *)(frame_20 + 2)) = 0;
        (*(undefined2 *)(frame_20 + 4)) = 0;
        uVar3 = rng_Next();
        iVar4 = (uVar3 & 0xffff) % 0x32 + 0x28;
        uVar3 = rng_Next();
        FUN_00463ac0(((float *)(frame_18 + 12)),((undefined2 *)(frame_20 + 0)),0x6e,fVar1,iVar5,fVar2,0,(uVar3 & 0xffff) % 0x32 + 0x1e,
                     iVar4,uVar8);
      }
    }
    else {
      *(int *)(DAT_01bb6e44 + 0x10c) = iVar5 + -0x12;
    }
    *(short *)((int)DAT_01b89154 + 0x1a) =
         *(short *)((int)DAT_01b89154 + 0x1a) + *(short *)(DAT_01bb6e44 + 0x10c);
  }
  return;
}

#undef DAT_00487b20
#undef _DAT_00487b20
#define DAT_00487b20 GVAR(uint8_t, 0x487B20)
#define _DAT_00487b20 GVAR(int, 0x487B20)
#undef DAT_00487c78
#undef _DAT_00487c78
#define DAT_00487c78 GVAR(uint8_t, 0x487C78)
#define _DAT_00487c78 GVAR(int, 0x487C78)
#undef DAT_00487c80
#undef _DAT_00487c80
#define DAT_00487c80 GVAR(uint8_t, 0x487C80)
#define _DAT_00487c80 GVAR(int, 0x487C80)
#undef DAT_00487cc0
#undef _DAT_00487cc0
#define DAT_00487cc0 GVAR(uint8_t, 0x487CC0)
#define _DAT_00487cc0 GVAR(int, 0x487CC0)
#undef DAT_00487cc4
#undef _DAT_00487cc4
#define DAT_00487cc4 GVAR(uint8_t, 0x487CC4)
#define _DAT_00487cc4 GVAR(int, 0x487CC4)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(int, 0x1B89154)
#define _DAT_01b89154 GVAR(int, 0x1B89154)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(float, 0x1BB6E44)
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
#undef DAT_01c0ba40
#undef _DAT_01c0ba40
#define DAT_01c0ba40 GVAR(uint8_t, 0x1C0BA40)
#define _DAT_01c0ba40 GVAR(uint8_t, 0x1C0BA40)
/* 0x43E340 FUN_0043e340 */
void __cdecl fn_0043e340(void)

{
  uint8_t frame_c[12 + 12]; /* local_c, local_8, local_4: contiguous, as on the original stack */
  uint8_t frame_14[6 + 12]; /* local_14, local_12, local_10: contiguous, as on the original stack */
  float *pfVar1;
  uint uVar2;
  uint uVar3;
  
  if (((uint)F2U(DAT_01b89154[4]) & 1) != 0) {
    *(undefined4 *)(DAT_01bb6e44 + 0x164) = 0;
  }
  FUN_00437830();
  FUN_004374c0();
  if (*(int *)(DAT_01bb6e44 + 0x164) == 2) {
    ang_TurnTowards(DAT_01b89154,(float *)&DAT_01b89dd0,(short *)(DAT_01b89154 + 6),
                    (short)*(undefined4 *)(DAT_01b358c0 + 0x110),(int)F2U(DAT_01b89154[0x11]));
  }
  else if (*(int *)(DAT_01bb6e44 + 0x164) == 0) {
    FUN_004335a0();
    MOV4(*(undefined2 *)((int)DAT_01b89154 + 0x1a), *(undefined2 *)(DAT_01bb6e44 + 0x9e));
  }
  FUN_00434780(512.0);
  if ((DAT_01c0ba40 & 1) != 0) {
    uVar3 = 0;
    do {
      uVar2 = rng_Next();
      (*(float *)(frame_c + 0)) = FILD((int)((uVar2 & 0x7f) - 0x32d));
      if ((uVar3 & 1) != 0) {
        (*(float *)(frame_c + 0)) = -(*(float *)(frame_c + 0));
      }
      (*(float *)(frame_c + 4)) = 818.0;
      uVar2 = rng_Next();
      MOV4(pfVar1, DAT_01b89154);
      (*(float *)(frame_c + 8)) = FILD((int)((uVar2 & 0x7ff) - 0x400));
      vec_RotateXYZ(((float *)(frame_c + 0)),CONCAT22((short)((uint)DAT_01b89154 >> 0x10),
                                      *(undefined2 *)(DAT_01b89154 + 6)),
                    (uint16_t)(*(undefined2 *)((int)DAT_01b89154 + 0x1a)),
                    (uint16_t)(*(undefined2 *)(DAT_01b89154 + 7)));
      (*(float *)(frame_c + 0)) = *pfVar1 + (*(float *)(frame_c + 0));
      (*(float *)(frame_c + 4)) = pfVar1[1] + (*(float *)(frame_c + 4));
      (*(float *)(frame_c + 8)) = pfVar1[2] + (*(float *)(frame_c + 8));
      uVar2 = rng_Next();
      (*(ushort *)(frame_14 + 0)) = ((ushort)uVar2 & 0xfff) + 0xc000;
      (*(short *)(frame_14 + 2)) = *(short *)((int)DAT_01b89154 + 0x1a) + -0x8000;
      (*(undefined2 *)(frame_14 + 4)) = 0;
      uVar2 = FUN_0047d110();
      fx_SpawnParticle(((float *)(frame_c + 0)),((ushort *)(frame_14 + 0)),(uVar2 & 3) + 0x12);
      uVar3 = uVar3 + 1;
    } while ((int)uVar3 < 2);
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
#define DAT_01bb6e44 GVAR(float, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01c0ba40
#undef _DAT_01c0ba40
#define DAT_01c0ba40 GVAR(uint8_t, 0x1C0BA40)
#define _DAT_01c0ba40 GVAR(int, 0x1C0BA40)
#undef DAT_0049f148
#undef _DAT_0049f148
#define DAT_0049f148 GVAR(int, 0x49F148)
#define _DAT_0049f148 GVAR(int, 0x49F148)
#undef DAT_0049f14c
#undef _DAT_0049f14c
#define DAT_0049f14c GVAR(int, 0x49F14C)
#define _DAT_0049f14c GVAR(int, 0x49F14C)
#undef DAT_01185f7c
#undef _DAT_01185f7c
#define DAT_01185f7c GVAR(int, 0x1185F7C)
#define _DAT_01185f7c GVAR(int, 0x1185F7C)
#undef DAT_01185f84
#undef _DAT_01185f84
#define DAT_01185f84 GVAR(int, 0x1185F84)
#define _DAT_01185f84 GVAR(int, 0x1185F84)
#undef DAT_01185f88
#undef _DAT_01185f88
#define DAT_01185f88 GVAR(int, 0x1185F88)
#define _DAT_01185f88 GVAR(int, 0x1185F88)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(float *, 0x1B89154)
#define _DAT_01b89154 GVAR(float *, 0x1B89154)
#undef DAT_01b89d84
#undef _DAT_01b89d84
#define DAT_01b89d84 GVAR(int, 0x1B89D84)
#define _DAT_01b89d84 GVAR(int, 0x1B89D84)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01bc0264
#undef _DAT_01bc0264
#define DAT_01bc0264 GVAR(int, 0x1BC0264)
#define _DAT_01bc0264 GVAR(int, 0x1BC0264)
#undef DAT_01bc0278
#undef _DAT_01bc0278
#define DAT_01bc0278 GVAR(int, 0x1BC0278)
#define _DAT_01bc0278 GVAR(int, 0x1BC0278)
#undef DAT_01bc0700
#undef _DAT_01bc0700
#define DAT_01bc0700 GVAR(int, 0x1BC0700)
#define _DAT_01bc0700 GVAR(int, 0x1BC0700)
#undef DAT_01c0adf0
#undef _DAT_01c0adf0
#define DAT_01c0adf0 GVAR(int, 0x1C0ADF0)
#define _DAT_01c0adf0 GVAR(int, 0x1C0ADF0)
/* 0x43E4D0 FUN_0043e4d0 */
void __cdecl fn_0043e4d0(void)

{
  uint8_t frame_80[6 + 12]; /* local_80, local_7e, local_7c: contiguous, as on the original stack */
  uint8_t frame_94[16 + 12]; /* local_94, local_90, local_8c, local_88: contiguous, as on the original stack */
  int iVar1;
  short sVar2;
  float *pfVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  short sVar8;
  int iVar9;
  int iVar10;
  int local_78 [30];
  
  MOV4(iVar1, DAT_01bc0264);
  local_78[0] = 300;
  local_78[0x15] = 300;
  local_78[0x19] = 0x200;
  local_78[0x1a] = 0x180;
  local_78[0x1b] = 0x100;
  local_78[0x1c] = 0x80;
  local_78[0x1d] = 0x20;
  local_78[1] = 0xdc;
  local_78[2] = 0x96;
  local_78[3] = 0x7d;
  local_78[4] = 100;
  local_78[0x14] = 400;
  local_78[0x16] = 0xf0;
  local_78[0x17] = 0xb4;
  local_78[0x18] = 0x96;
  local_78[10] = 100;
  local_78[0xb] = 0x5a;
  local_78[0xc] = 0x50;
  local_78[0xd] = 0x46;
  local_78[0xe] = 0x3c;
  local_78[0xf] = 0x19;
  local_78[0x10] = 0x14;
  local_78[0x11] = 0x12;
  local_78[0x12] = 0xe;
  local_78[0x13] = 0xb;
  local_78[5] = 0x171;
  local_78[6] = 0x170;
  local_78[7] = 0x16f;
  local_78[8] = 0x16e;
  local_78[9] = 0x16a;
  *(undefined4 *)(DAT_01bb6e44 + 0x164) = 1;
  FUN_00437830();
  FUN_004374c0();
  _DAT_01185f88 = 0;
  iVar10 = 0;
  iVar9 = 4;
  piVar4 = (int *)((uint8_t *)&DAT_01b8b274 + DAT_01bc0264 * 0xb0);
  do {
    if (*piVar4 != 0) {
      _DAT_01185f88 = _DAT_01185f88 + *piVar4;
      iVar10 = iVar10 + 1;
    }
    piVar4 = piVar4 + 0x2c;
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
  if (iVar10 < *(int *)(DAT_01bb6e44 + 0x110)) {
    FUN_0045f860(2,local_78[iVar10 + 5]);
    MOV4(_DAT_01bc0278, DAT_01bc0264);
    MOV4(*(int *)(DAT_01bb6e44 + 0x110), iVar10);
  }
  MOV4(*(int *)(DAT_01bb6e44 + 0x14c), local_78[iVar10]);
  MOV4(iVar9, local_78[iVar10 + 0xf]);
  MOV4(*(int *)(DAT_01bb6e44 + 0x148), local_78[iVar10 + 0x14]);
  MOV4(*(int *)(DAT_01bb6e44 + 0x144), local_78[iVar10 + 10]);
  *(float *)(DAT_01bb6e44 + 0x60) = FILD(iVar9);
  if (DAT_01c0adf0 == 0) {
    DAT_01185f7c = 1;
    DAT_01185f84 = 8000;
    MOV4(DAT_01b89d84, DAT_01bc0264);
  }
  if (iVar10 == 0) {
    DAT_0049f148 = 0;
    DAT_0049f14c = 0;
    *(int *)(DAT_01bb6e44 + 0x10c) = *(int *)(DAT_01bb6e44 + 0x10c) + 8;
    MOV4(iVar1, *(int *)(DAT_01bb6e44 + 0x10c));
    if (iVar1 < 0x5dd) {
      *(short *)((int)DAT_01b89154 + 0x1a) =
           *(short *)((int)DAT_01b89154 + 0x1a) + *(short *)(DAT_01bb6e44 + 0x10c);
    }
    else {
      if ((iVar1 < 0x9c5) || ((&DAT_01b8b1c4)[DAT_01bc0264 * 0x2c] == 0)) {
        if ((iVar1 < 0x7d1) || ((&DAT_01b8b114)[DAT_01bc0264 * 0x2c] == 0)) {
          if ((iVar1 < 0x6d7) || ((&DAT_01b8b064)[DAT_01bc0264 * 0x2c] == 0)) {
            if ((&DAT_01b8afb4)[DAT_01bc0264 * 0x2c] != 0) {
              *(undefined4 *)((uint8_t *)&DAT_01b8affc + DAT_01bc0264 * 0xb0) = 0x10;
            }
          }
          else {
            *(undefined4 *)((uint8_t *)&DAT_01b8b0ac + DAT_01bc0264 * 0xb0) = 0x10;
          }
        }
        else {
          *(undefined4 *)((uint8_t *)&DAT_01b8b15c + DAT_01bc0264 * 0xb0) = 0x10;
        }
      }
      else {
        *(undefined4 *)((uint8_t *)&DAT_01b8b20c + DAT_01bc0264 * 0xb0) = 0x10;
      }
      *(short *)((int)DAT_01b89154 + 0x1a) = *(short *)((int)DAT_01b89154 + 0x1a) + 0x5dc;
      if (0xa8c < *(int *)(DAT_01bb6e44 + 0x10c)) {
        DAT_01b89154[0x1f] = U2F(15U);
        MOV4(iVar1, DAT_01bc0264);
        iVar9 = DAT_01bc0264 * 0xb0;
        (&DAT_01b8af4c)[DAT_01bc0264 * 0x2c] = 0x10;
        *(undefined4 *)((uint8_t *)&DAT_01b8b57c + iVar9) = 0x10;
        *(undefined4 *)((uint8_t *)&DAT_01b8b62c + iVar9) = 0x10;
        *(undefined4 *)((uint8_t *)&DAT_01b8b6dc + iVar9) = 0x10;
        *(undefined4 *)((uint8_t *)&DAT_01b8b78c + iVar9) = 0x10;
        FUN_0046b230((int *)DAT_01b89154,0x3c,1250.0,iVar1,3);
        snd_PlayAt(0x16b,DAT_01b89154);
        DAT_01185f7c = 0;
      }
    }
    goto LAB_0043ea0b;
  }
  MOV4(iVar9, local_78[iVar10 + 0x19]);
  (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_94 + 12)) + 0)) = (undefined2)iVar9;
  (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_94 + 12)) + 2)) = (short)((uint)iVar9 >> 0x10);
  MOV4(*(int *)(DAT_01bb6e44 + 0x10c), iVar9);
  *(short *)((int)DAT_01b89154 + 0x1a) =
       *(short *)((int)DAT_01b89154 + 0x1a) + *(short *)(DAT_01bb6e44 + 0x10c);
  vec_AnglesTo(DAT_01b89154,(float *)&DAT_01b89dd0,((ushort *)(frame_80 + 0)));
  iVar10 = -1;
  iVar9 = 50000;
  sVar8 = (*(short *)((int)DAT_01b89154 + 0x1a) - (*(short *)(frame_80 + 2))) + (&DAT_01b8aeea)[iVar1 * 0x58];
  local_78[5] = (int)sVar8;
  local_78[6] = (int)(short)(sVar8 + 0x4000);
  local_78[0] = (local_78[5] ^ local_78[5] >> 0x1f) - (local_78[5] >> 0x1f);
  local_78[7] = (int)(short)(sVar8 + -0x8000);
  local_78[1] = (local_78[6] ^ local_78[6] >> 0x1f) - (local_78[6] >> 0x1f);
  local_78[2] = (local_78[7] ^ local_78[7] >> 0x1f) - (local_78[7] >> 0x1f);
  local_78[8] = (int)(short)(sVar8 + -0x4000);
  iVar7 = 0;
  piVar4 = local_78;
  local_78[3] = (local_78[8] ^ local_78[8] >> 0x1f) - (local_78[8] >> 0x1f);
  piVar5 = (int *)((uint8_t *)&DAT_01b8b274 + DAT_01bc0264 * 0xb0);
  do {
    if ((*piVar4 < iVar9) && (*piVar5 != 0)) {
      MOV4(iVar9, *piVar4);
      iVar10 = iVar7;
    }
    iVar7 = iVar7 + 1;
    piVar5 = piVar5 + 0x2c;
    piVar4 = piVar4 + 1;
  } while (iVar7 < 4);
  if (iVar10 == -1) {
    iVar10 = -1;
LAB_0043e966:
    MOV4(DAT_01bc0700, iVar10);
  }
  else if (((DAT_01bc0700 == -1) || (local_78[iVar10] < 4000)) || (12000 < local_78[iVar10]))
  goto LAB_0043e966;
  if (DAT_01bc0700 != -1) {
    (*(float *)(frame_94 + 0)) = 0.0;
    (*(float *)(frame_94 + 8)) = 10000.0;
    vec_RotateY(((float *)(frame_94 + 0)),(&DAT_01b8aeea)[iVar1 * 0x58] - (short)local_78[DAT_01bc0700 + 5]);
    (*(float *)(frame_94 + 0)) = (*(float *)(frame_94 + 0)) + *DAT_01b89154;
    iVar9 = CONCAT22((*(uint16_t *)((uint8_t *)((undefined4 *)(frame_94 + 12)) + 2)),(undefined2)(*(undefined4 *)(frame_94 + 12))) + 0x80;
    MOV4((*(float *)(frame_94 + 4)), DAT_01b89154[1]);
    (*(float *)(frame_94 + 8)) = DAT_01b89154[2] + (*(float *)(frame_94 + 8));
    vec_AnglesTo(DAT_01b89154,((float *)(frame_94 + 0)),(undefined2 *)((undefined4 *)(frame_94 + 12)));
    MOV4(sVar8, (&DAT_01b8aeea)[iVar1 * 0x58]);
    uVar6 = (uint)(short)(sVar8 - (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_94 + 12)) + 2)));
    if ((int)((uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f)) < iVar9) {
      MOV4((&DAT_01b8aeea)[iVar1 * 0x58], (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_94 + 12)) + 2)));
    }
    else {
      sVar2 = (short)iVar9;
      if ((int)uVar6 < 0) {
        (&DAT_01b8aeea)[iVar1 * 0x58] = sVar2 + sVar8;
      }
      else {
        (&DAT_01b8aeea)[iVar1 * 0x58] = sVar8 - sVar2;
      }
    }
  }
LAB_0043ea0b:
  FUN_00434780(512.0);
  uVar6 = rng_Next();
  (*(float *)(frame_94 + 4)) = 480.0;
  (*(undefined4 *)(frame_94 + 12)) = (uVar6 & 0x1ff) - 0x100;
  (*(float *)(frame_94 + 0)) = FILD((int)(*(undefined4 *)(frame_94 + 12)));
  uVar6 = rng_Next();
  MOV4(pfVar3, DAT_01b89154);
  (*(undefined4 *)(frame_94 + 12)) = (uVar6 & 0x1ff) - 0x100;
  (*(ushort *)(frame_80 + 0)) = 0xc000;
  (*(float *)(frame_94 + 8)) = FILD((int)(*(undefined4 *)(frame_94 + 12)));
  (*(short *)(frame_80 + 2)) = 0;
  (*(undefined2 *)(frame_80 + 4)) = 0;
  vec_RotateXYZ(((float *)(frame_94 + 0)),
                CONCAT22((short)((uint)DAT_01bb6e44 >> 0x10),*(undefined2 *)(DAT_01bb6e44 + 0x9c)),
                (uint16_t)(*(undefined2 *)(DAT_01bb6e44 + 0x9e)),
                (uint16_t)(*(undefined2 *)(DAT_01bb6e44 + 0xa0)));
  (*(float *)(frame_94 + 0)) = *pfVar3 + (*(float *)(frame_94 + 0));
  (*(float *)(frame_94 + 4)) = pfVar3[1] + (*(float *)(frame_94 + 4));
  (*(float *)(frame_94 + 8)) = pfVar3[2] + (*(float *)(frame_94 + 8));
  uVar6 = FUN_0047d110();
  fx_SpawnParticle(((float *)(frame_94 + 0)),((ushort *)(frame_80 + 0)),(uVar6 & 3) + 0xed);
  return;
}

#undef DAT_0049f148
#undef _DAT_0049f148
#define DAT_0049f148 GVAR(int, 0x49F148)
#define _DAT_0049f148 GVAR(int, 0x49F148)
#undef DAT_0049f14c
#undef _DAT_0049f14c
#define DAT_0049f14c GVAR(int, 0x49F14C)
#define _DAT_0049f14c GVAR(int, 0x49F14C)
#undef DAT_01185f7c
#undef _DAT_01185f7c
#define DAT_01185f7c GVAR(int, 0x1185F7C)
#define _DAT_01185f7c GVAR(int, 0x1185F7C)
#undef DAT_01185f84
#undef _DAT_01185f84
#define DAT_01185f84 GVAR(int, 0x1185F84)
#define _DAT_01185f84 GVAR(int, 0x1185F84)
#undef DAT_01185f88
#undef _DAT_01185f88
#define DAT_01185f88 GVAR(uint8_t, 0x1185F88)
#define _DAT_01185f88 GVAR(int, 0x1185F88)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(int, 0x1B89154)
#define _DAT_01b89154 GVAR(int, 0x1B89154)
#undef DAT_01b89d84
#undef _DAT_01b89d84
#define DAT_01b89d84 GVAR(int, 0x1B89D84)
#define _DAT_01b89d84 GVAR(int, 0x1B89D84)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(float, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01bc0264
#undef _DAT_01bc0264
#define DAT_01bc0264 GVAR(int, 0x1BC0264)
#define _DAT_01bc0264 GVAR(int, 0x1BC0264)
#undef DAT_01bc0278
#undef _DAT_01bc0278
#define DAT_01bc0278 GVAR(uint8_t, 0x1BC0278)
#define _DAT_01bc0278 GVAR(int, 0x1BC0278)
#undef DAT_01bc0700
#undef _DAT_01bc0700
#define DAT_01bc0700 GVAR(int, 0x1BC0700)
#define _DAT_01bc0700 GVAR(int, 0x1BC0700)
#undef DAT_01c0adf0
#undef _DAT_01c0adf0
#define DAT_01c0adf0 GVAR(int, 0x1C0ADF0)
#define _DAT_01c0adf0 GVAR(int, 0x1C0ADF0)
#undef DAT_00487b84
#undef _DAT_00487b84
#define DAT_00487b84 GVAR(float, 0x487B84)
#define _DAT_00487b84 GVAR(float, 0x487B84)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(float *, 0x1B89154)
#define _DAT_01b89154 GVAR(float *, 0x1B89154)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(float *, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(float *, 0x1BB6E44)
#undef DAT_01bc0264
#undef _DAT_01bc0264
#define DAT_01bc0264 GVAR(int, 0x1BC0264)
#define _DAT_01bc0264 GVAR(int, 0x1BC0264)
#undef DAT_01bc02c8
#undef _DAT_01bc02c8
#define DAT_01bc02c8 GVAR(int, 0x1BC02C8)
#define _DAT_01bc02c8 GVAR(int, 0x1BC02C8)
#undef DAT_01c0ba40
#undef _DAT_01c0ba40
#define DAT_01c0ba40 GVAR(uint8_t, 0x1C0BA40)
#define _DAT_01c0ba40 GVAR(uint8_t, 0x1C0BA40)
/* 0x43EAF0 FUN_0043eaf0 */
void __cdecl fn_0043eaf0(void)

{
  uint8_t frame_c[12 + 12]; /* local_c, local_8, local_4: contiguous, as on the original stack */
  uint8_t frame_14[6 + 12]; /* local_14, local_10: contiguous, as on the original stack */
  uint8_t frame_1c[4 + 12]; /* local_1c, sStack_1a: contiguous, as on the original stack */
  byte bVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  MOV4(iVar3, DAT_01bc02c8);
  iVar4 = (DAT_01bc0264 - DAT_01bc02c8) + -2;
  *(short *)((int)DAT_01b89154 + 0x1a) =
       (short)iVar4 * 0x4000 + (&DAT_01b8aeea)[DAT_01bc02c8 * 0x58];
  (*(undefined4 *)(frame_c + 4)) = 0;
  MOV4((*(float *)(frame_c + 0)), *(float *)((uint8_t *)&DAT_004a22f0 + iVar4 * 4));
  MOV4((*(float *)(frame_c + 8)), *(float *)((uint8_t *)&DAT_004a2300 + iVar4 * 4));
  vec_RotateY(((float *)(frame_c + 0)),(&DAT_01b8aeea)[iVar3 * 0x58]);
  MOV4(*DAT_01bb6e44, (*(float *)(frame_c + 0)));
  MOV4(DAT_01bb6e44[2], (*(float *)(frame_c + 8)));
  MOV4(pfVar2, DAT_01b89154);
  if ((&DAT_01b8b114)[DAT_01bc0264 * 0x2c] == 0) {
    DAT_01b89154[4] = U2F((uint)F2U(DAT_01b89154[4]) & 0xfffffffe);
    DAT_01bb6e44[0x57] = 0.0;
    *(undefined2 *)(DAT_01b89154 + 6) = 0x4000;
    MOV4(iVar3, DAT_01bc0264);
    iVar4 = DAT_01bc0264 * 0xb0;
    bVar1 = DAT_01c0ba40 & 0xf;
    *(uint *)((uint8_t *)&DAT_01b8b3b0 + iVar4) = *(uint *)((uint8_t *)&DAT_01b8b3b0 + iVar4) | 2;
    if (bVar1 == 0) {
      (*(float *)(frame_c + 0)) = U2F((&DAT_01b8b3a0)[iVar3 * 0x2c]);
      MOV4((*(undefined4 *)(frame_c + 4)), (&DAT_01b8b3a4)[iVar3 * 0x2c]);
      (*(float *)(frame_c + 8)) = U2F((&DAT_01b8b3a8)[iVar3 * 0x2c]);
      MOV4((*(undefined4 *)(frame_14 + 0)), *(undefined4 *)((uint16_t *)&DAT_01b8b3b8 + iVar3 * 0x58));
      MOV4((*(undefined2 *)(frame_14 + 4)), *(undefined2 *)((uint8_t *)&DAT_01b8b3bc + iVar4));
      vec_MoveByAngles(((float *)(frame_c + 0)),(ushort *)((undefined4 *)(frame_14 + 0)),500.0);
      uVar5 = rng_Next();
      (*(undefined2 *)(frame_1c + 0)) = (undefined2)(uVar5 & 0x1f);
      (*(short *)(frame_1c + 2)) = 0;
      (*(float *)(frame_c + 0)) = FILD((uVar5 & 0x1f)) + (*(float *)(frame_c + 0));
      uVar5 = rng_Next();
      (*(undefined2 *)(frame_1c + 0)) = (undefined2)(uVar5 & 0x1f);
      (*(short *)(frame_1c + 2)) = 0;
      (*(float *)(frame_c + 8)) = FILD((uVar5 & 0x1f)) + (*(float *)(frame_c + 8));
      fx_SpawnParticle(((float *)(frame_c + 0)),(ushort *)&DAT_01d09718,0xc0);
    }
  }
  else {
    vec_AnglesTo(DAT_01b89154,(float *)&DAT_01b89dd0,((undefined2 *)(frame_1c + 0)));
    uVar5 = (uint)(short)(*(short *)((int)pfVar2 + 0x1a) - (*(short *)(frame_1c + 2)));
    uVar6 = (int)uVar5 >> 0x1f;
    if ((int)((uVar5 ^ uVar6) - uVar6) < 0) {
      MOV4(*(short *)((int)pfVar2 + 0x1a), (*(short *)(frame_1c + 2)));
    }
    uVar5 = (uint)(short)(*(short *)((int)pfVar2 + 0x1a) - (*(short *)(frame_1c + 2)));
    uVar6 = (int)uVar5 >> 0x1f;
    if ((int)((uVar5 ^ uVar6) - uVar6) < 18000) {
      ang_TurnTowards(DAT_01b89154,(float *)&DAT_01b89dd0,(short *)(DAT_01b89154 + 6),0x80,0);
    }
  }
  if ((((((uint)F2U(DAT_01b89154[4]) & 1) != 0) && (((uint)F2U(DAT_01b89154[4]) & 0x40000000) == 0)) &&
      (DAT_01bb6e44[0x10] < _DAT_00487b84)) && (DAT_01bb6e44[0x57] != U2F(7U))) {
    DAT_01bb6e44[0x57] = U2F(6U);
    DAT_01bb6e44[0x5e] = U2F(1U);
    DAT_01bb6e44[0x54] = U2F(60U);
    DAT_01bb6e44[0x41] = U2F(0xFFFFFFFFu);
    DAT_01b89154[4] = U2F((uint)F2U(DAT_01b89154[4]) | 0x40000000);
  }
  return;
}

#undef DAT_00487b84
#undef _DAT_00487b84
#define DAT_00487b84 GVAR(uint8_t, 0x487B84)
#define _DAT_00487b84 GVAR(int, 0x487B84)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(int, 0x1B89154)
#define _DAT_01b89154 GVAR(int, 0x1B89154)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(float, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01bc0264
#undef _DAT_01bc0264
#define DAT_01bc0264 GVAR(int, 0x1BC0264)
#define _DAT_01bc0264 GVAR(int, 0x1BC0264)
#undef DAT_01bc02c8
#undef _DAT_01bc02c8
#define DAT_01bc02c8 GVAR(int, 0x1BC02C8)
#define _DAT_01bc02c8 GVAR(int, 0x1BC02C8)
#undef DAT_01c0ba40
#undef _DAT_01c0ba40
#define DAT_01c0ba40 GVAR(uint8_t, 0x1C0BA40)
#define _DAT_01c0ba40 GVAR(int, 0x1C0BA40)
#undef DAT_00487a78
#undef _DAT_00487a78
#define DAT_00487a78 GVAR(float, 0x487A78)
#define _DAT_00487a78 GVAR(float, 0x487A78)
#undef DAT_005320c8
#undef _DAT_005320c8
#define DAT_005320c8 GVAR(int, 0x5320C8)
#define _DAT_005320c8 GVAR(int, 0x5320C8)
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
  
  _sprintf(&DAT_01d14420,((char *)0x4A2378),((char *)0x4A2388) + DAT_005320c8 * 6,
           ((char *)0x4A2388) + DAT_005320c8 * 6);
  res_LoadFile(&DAT_01d14420,1,0x1bb7a60);
  DAT_01c0a170 = DAT_01e4ad9c / 0x44;
  _sprintf(&DAT_01d14420,((char *)0x4A2368),((char *)0x4A2388) + DAT_005320c8 * 6,
           ((char *)0x4A2388) + DAT_005320c8 * 6);
  res_LoadFile(&DAT_01d14420,1,0x1b358e0);
  DAT_01c0a16c = DAT_01e4ad9c / 0x48;
  _sprintf(&DAT_01d14420,((char *)0x4A2358),((char *)0x4A2388) + DAT_005320c8 * 6,
           ((char *)0x4A2388) + DAT_005320c8 * 6);
  res_LoadFile(&DAT_01d14420,1,0x1bc3c60);
  DAT_01bc2c18 = DAT_01e4ad9c / 0x24;
  _sprintf(&DAT_01d14420,((char *)0x4A2348),((char *)0x4A2388) + DAT_005320c8 * 6,
           ((char *)0x4A2388) + DAT_005320c8 * 6);
  res_LoadFile(&DAT_01d14420,1,0x1bc88a0);
  _sprintf(&DAT_01d14420,((char *)0x4A2338),((char *)0x4A2388) + DAT_005320c8 * 6,
           ((char *)0x4A2388) + DAT_005320c8 * 6);
  res_LoadFile(&DAT_01d14420,1,0x1b33cc0);
  DAT_005465b8 = DAT_01e4ad9c / 0x1c;
  FUN_00455b90();
  _sprintf(&DAT_01d14420,((char *)0x4A2328),((char *)0x4A2388) + DAT_005320c8 * 6,
           ((char *)0x4A2388) + DAT_005320c8 * 6);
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
#undef DAT_005320c8
#undef _DAT_005320c8
#define DAT_005320c8 GVAR(int, 0x5320C8)
#define _DAT_005320c8 GVAR(int, 0x5320C8)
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
#undef DAT_01e4ad9c
#undef _DAT_01e4ad9c
#define DAT_01e4ad9c GVAR(uint32_t, 0x1E4AD9C)
#define _DAT_01e4ad9c GVAR(int, 0x1E4AD9C)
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
#undef DAT_00487abc
#undef _DAT_00487abc
#define DAT_00487abc GVAR(float, 0x487ABC)
#define _DAT_00487abc GVAR(float, 0x487ABC)
#undef DAT_00487ac0
#undef _DAT_00487ac0
#define DAT_00487ac0 GVAR(float, 0x487AC0)
#define _DAT_00487ac0 GVAR(float, 0x487AC0)
#undef DAT_00487ac4
#undef _DAT_00487ac4
#define DAT_00487ac4 GVAR(float, 0x487AC4)
#define _DAT_00487ac4 GVAR(float, 0x487AC4)
#undef DAT_00487ac8
#undef _DAT_00487ac8
#define DAT_00487ac8 GVAR(float, 0x487AC8)
#define _DAT_00487ac8 GVAR(float, 0x487AC8)
#undef DAT_004a2d70
#undef _DAT_004a2d70
#define DAT_004a2d70 GVAR(int, 0x4A2D70)
#define _DAT_004a2d70 GVAR(int, 0x4A2D70)
#undef DAT_01b358c4
#undef _DAT_01b358c4
#define DAT_01b358c4 GVAR(int, 0x1B358C4)
#define _DAT_01b358c4 GVAR(int, 0x1B358C4)
#undef DAT_01b89140
#undef _DAT_01b89140
#define DAT_01b89140 GVAR(int, 0x1B89140)
#define _DAT_01b89140 GVAR(int, 0x1B89140)
#undef DAT_01b89148
#undef _DAT_01b89148
#define DAT_01b89148 GVAR(int, 0x1B89148)
#define _DAT_01b89148 GVAR(int, 0x1B89148)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(int, 0x1B89154)
#define _DAT_01b89154 GVAR(int, 0x1B89154)
#undef DAT_01bb6e38
#undef _DAT_01bb6e38
#define DAT_01bb6e38 GVAR(int16_t, 0x1BB6E38)
#define _DAT_01bb6e38 GVAR(int16_t, 0x1BB6E38)
#undef DAT_01bb6e3a
#undef _DAT_01bb6e3a
#define DAT_01bb6e3a GVAR(int16_t, 0x1BB6E3A)
#define _DAT_01bb6e3a GVAR(int16_t, 0x1BB6E3A)
#undef DAT_01bb6e3c
#undef _DAT_01bb6e3c
#define DAT_01bb6e3c GVAR(int16_t, 0x1BB6E3C)
#define _DAT_01bb6e3c GVAR(int16_t, 0x1BB6E3C)
#undef DAT_01bb6e48
#undef _DAT_01bb6e48
#define DAT_01bb6e48 GVAR(int, 0x1BB6E48)
#define _DAT_01bb6e48 GVAR(int, 0x1BB6E48)
#undef DAT_01bc02a4
#undef _DAT_01bc02a4
#define DAT_01bc02a4 GVAR(int, 0x1BC02A4)
#define _DAT_01bc02a4 GVAR(int, 0x1BC02A4)
#undef DAT_01bc02b0
#undef _DAT_01bc02b0
#define DAT_01bc02b0 GVAR(int, 0x1BC02B0)
#define _DAT_01bc02b0 GVAR(int, 0x1BC02B0)
#undef DAT_01bc02c0
#undef _DAT_01bc02c0
#define DAT_01bc02c0 GVAR(int, 0x1BC02C0)
#define _DAT_01bc02c0 GVAR(int, 0x1BC02C0)
#undef DAT_01bc1bc0
#undef _DAT_01bc1bc0
#define DAT_01bc1bc0 GVAR(int, 0x1BC1BC0)
#define _DAT_01bc1bc0 GVAR(int, 0x1BC1BC0)
#undef DAT_01bc1bd0
#undef _DAT_01bc1bd0
#define DAT_01bc1bd0 GVAR(float, 0x1BC1BD0)
#define _DAT_01bc1bd0 GVAR(float, 0x1BC1BD0)
#undef DAT_01bc1bd4
#undef _DAT_01bc1bd4
#define DAT_01bc1bd4 GVAR(int, 0x1BC1BD4)
#define _DAT_01bc1bd4 GVAR(int, 0x1BC1BD4)
#undef DAT_01bc1bd8
#undef _DAT_01bc1bd8
#define DAT_01bc1bd8 GVAR(int, 0x1BC1BD8)
#define _DAT_01bc1bd8 GVAR(int, 0x1BC1BD8)
#undef DAT_01bc8884
#undef _DAT_01bc8884
#define DAT_01bc8884 GVAR(int, 0x1BC8884)
#define _DAT_01bc8884 GVAR(int, 0x1BC8884)
#undef DAT_01c08cdc
#undef _DAT_01c08cdc
#define DAT_01c08cdc GVAR(float, 0x1C08CDC)
#define _DAT_01c08cdc GVAR(float, 0x1C08CDC)
#undef DAT_01c08ce4
#undef _DAT_01c08ce4
#define DAT_01c08ce4 GVAR(int, 0x1C08CE4)
#define _DAT_01c08ce4 GVAR(int, 0x1C08CE4)
#undef DAT_01c08cf0
#undef _DAT_01c08cf0
#define DAT_01c08cf0 GVAR(float, 0x1C08CF0)
#define _DAT_01c08cf0 GVAR(float, 0x1C08CF0)
#undef DAT_01c09124
#undef _DAT_01c09124
#define DAT_01c09124 GVAR(int, 0x1C09124)
#define _DAT_01c09124 GVAR(int, 0x1C09124)
/* 0x42FAE0 FUN_0042fae0 */
void __cdecl fn_0042fae0(int param_1,int param_2,int param_3,int param_4)

{
  uint8_t frame_c[12 + 12]; /* local_c, local_8, local_4: contiguous, as on the original stack */
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  int iVar4;
  undefined4 uVar5;
  float fVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  
  pfVar2 = (float *)(&DAT_01b8ae2c)[param_1 * 0x2c];
  pfVar1 = (float *)((uint32_t *)&DAT_01b8ae20 + param_1 * 0x2c);
  MOV4((&DAT_01b8ae88)[param_1 * 0x2c], param_2);
  iVar8 = param_2 + -5;
  iVar9 = iVar8 * 0x208;
  MOV4(fVar3, *(float *)((uint8_t *)&DAT_0048dd3c + iVar9));
  if (param_3 != 0) {
    MOV4(iVar4, (&DAT_01b8ae2c)[param_4 * 0x2c]);
    if (DAT_01bc1bd0 == _DAT_00487abc) {
      *pfVar1 = U2F((&DAT_01b8ae20)[param_4 * 0x2c]);
      MOV4((&DAT_01b8ae24)[param_1 * 0x2c], (&DAT_01b8ae24)[param_4 * 0x2c]);
      MOV4((&DAT_01b8ae28)[param_1 * 0x2c], (&DAT_01b8ae28)[param_4 * 0x2c]);
      (&DAT_01b8ae38)[param_1 * 0x58] = 0;
      MOV4((&DAT_01b8ae3a)[param_1 * 0x58], (&DAT_01b8ae3a)[param_4 * 0x58]);
      (&DAT_01b8ae3c)[param_1 * 0x58] = 0;
    }
    else {
      MOV4(*pfVar1, DAT_01bc1bd0);
      MOV4((&DAT_01b8ae24)[param_1 * 0x2c], DAT_01bc1bd4);
      MOV4((&DAT_01b8ae28)[param_1 * 0x2c], DAT_01bc1bd8);
      MOV4((&DAT_01b8ae38)[param_1 * 0x58], DAT_01bb6e38);
      MOV4((&DAT_01b8ae3a)[param_1 * 0x58], DAT_01bb6e3a);
      MOV4((&DAT_01b8ae3c)[param_1 * 0x58], DAT_01bb6e3c);
    }
    if (DAT_01c08cdc == _DAT_00487abc) {
      MOV4(pfVar2[0x12], *(float *)(iVar4 + 0x48));
      MOV4(pfVar2[0x14], *(float *)(iVar4 + 0x50));
      MOV4(pfVar2[0x15], *(float *)(iVar4 + 0x54));
      MOV4(fVar6, *(float *)(iVar4 + 0x5c));
    }
    else {
      MOV4(pfVar2[0x12], DAT_01c08cdc);
      MOV4(pfVar2[0x14], DAT_01c08ce4);
      MOV4(pfVar2[0x15], DAT_01b89140);
      MOV4(fVar6, DAT_01b89148);
    }
    MOV4(pfVar2[0x17], fVar6);
    if (DAT_01c08cf0 == _DAT_00487abc) {
      FUN_0042fa00((int)pfVar1,(int)pfVar2,param_2);
    }
    else {
      MOV4(pfVar2[0x13], DAT_01c08cf0);
      MOV4(pfVar2[0x13], DAT_01c08cf0);
    }
    if (param_3 == 1) {
      MOV4((&DAT_01b8ae30)[param_1 * 0x2c], DAT_01b358c4);
    }
    else if (param_3 == 2) {
      (&DAT_01b8ae30)[param_1 * 0x2c] = 0;
    }
    (&DAT_01b8ae60)[param_1 * 0x2c] = 0;
    (&DAT_01b8aebc)[param_1 * 0x2c] = 0;
    if (param_3 == 1) {
      MOV4((&DAT_01b8aea0)[param_1 * 0x2c], DAT_01bc1bc0);
      MOV4((&DAT_01b8aea4)[param_1 * 0x2c], DAT_01bc02c0);
      MOV4((&DAT_01b8aea8)[param_1 * 0x2c], DAT_01bb6e48);
      MOV4(pfVar2[0x40], DAT_01c09124);
    }
    else {
      pfVar2[0x40] = U2F(0xFFFFFFFFu);
    }
    (&DAT_01b8ae78)[param_1 * 0x2c] = 0xffffffff;
    if (((param_3 == 1) && (DAT_01bc8884 != 0)) &&
       (uVar7 = rng_Next(), (int)((uVar7 & 0xffff) % 100) < DAT_01bc02b0)) {
      uVar7 = rng_Next();
      (&DAT_01b8ae78)[param_1 * 0x2c] =
           (&DAT_01bc02e0)[(int)((longlong)(ulonglong)(uVar7 & 0xffff) % (longlong)DAT_01bc8884)];
    }
    pfVar2[0x25] = U2F(0xFFFFFFFFu);
    if (param_3 == 1) {
      MOV4(pfVar2[0x31], DAT_01bc02a4);
    }
    else {
      pfVar2[0x31] = U2F(0xFFFFFFFFu);
    }
    MOV4(fVar6, pfVar2[0x31]);
    if (F2U(fVar6) != 0xFFFFFFFFu) {
      pfVar2[0x24] = U2F(&DAT_01bc88a0 +
                            ((int)*(short *)((uint8_t *)&DAT_01bc88a4 + (int)F2U(fVar6) * 4) +
                            (int)*(short *)((uint8_t *)&DAT_01bc88a6 + (int)F2U(fVar6) * 4)) * 2);
    }
  }
  MOV4(uVar5, *(undefined4 *)((uint8_t *)&DAT_0048dc5c + iVar9));
  (&DAT_01b8ae8c)[param_1 * 0x2c] = 0;
  MOV4((&DAT_01b8ae40)[param_1 * 0x2c], uVar5);
  MOV4((&DAT_01b8ae44)[param_1 * 0x2c], uVar5);
  MOV4((&DAT_01b8ae54)[param_1 * 0x2c], *(undefined4 *)((uint8_t *)&DAT_0048dd1c + iVar9));
  MOV4((&DAT_01b8ae50)[param_1 * 0x2c], *(undefined4 *)((uint8_t *)&DAT_0048dd1c + iVar9));
  MOV4(pfVar2[0x49], *(float *)((uint8_t *)&DAT_0048dd1c + iVar9));
  MOV4((&DAT_01b8ae5c)[param_1 * 0x2c], *(undefined4 *)((uint8_t *)&DAT_0048dd38 + iVar9));
  (&DAT_01b8ae90)[param_1 * 0x2c] = (uint)(byte)(&DAT_0048de1c)[iVar9];
  (&DAT_01b8ae94)[param_1 * 0x2c] = (uint)(byte)(&DAT_0048de20)[iVar9];
  MOV4((&DAT_01b8ae48)[param_1 * 0x2c], *(undefined4 *)((uint8_t *)&DAT_0048dc64 + iVar9));
  MOV4((&DAT_01b8ae7c)[param_1 * 0x2c], *(undefined4 *)((uint8_t *)&DAT_0048de24 + iVar9));
  MOV4((&DAT_01b8ae80)[param_1 * 0x2c], *(undefined4 *)((uint8_t *)&DAT_0048de28 + iVar9));
  MOV4((&DAT_01b8ae6c)[param_1 * 0x2c], *(undefined4 *)((uint8_t *)&DAT_0048de38 + iVar9));
  MOV4(pfVar2[0x18], *(float *)((uint8_t *)&DAT_0048dd44 + iVar9));
  pfVar2[0x1a] = FILD(*(int *)((uint8_t *)&DAT_0048dd80 + iVar9));
  if (*(int *)((uint8_t *)&DAT_0048dd48 + iVar9) != 0) {
    uVar7 = rng_Next();
    pfVar2[0x18] = pfVar2[0x18] -
                   FILD((int)((longlong)(ulonglong)(uVar7 & 0xffff) %
                               (longlong)*(int *)((uint8_t *)&DAT_0048dd48 + iVar9))) * _DAT_00487ac0;
  }
  MOV4(pfVar2[0x1b], *(float *)((uint8_t *)&DAT_0048dd54 + iVar9));
  if (*(int *)((uint8_t *)&DAT_0048dd48 + iVar9) != 0) {
    uVar7 = rng_Next();
    pfVar2[0x1b] = pfVar2[0x1b] -
                   FILD((int)((longlong)(ulonglong)(uVar7 & 0xffff) %
                               (longlong)*(int *)((uint8_t *)&DAT_0048dd48 + iVar9))) * _DAT_00487ac0;
  }
  MOV4(pfVar2[0x1e], *(float *)((uint8_t *)&DAT_0048dd4c + iVar9));
  MOV4(pfVar2[0x20], *(float *)((uint8_t *)&DAT_0048dd74 + iVar9));
  pfVar2[0x32] = 0.0;
  pfVar2[0x33] = 0.0;
  pfVar2[0x34] = 0.0;
  pfVar2[0x1d] = 0.0;
  MOV4((&DAT_01b8ae64)[param_1 * 0x2c], *(undefined4 *)((uint8_t *)&DAT_0048dd5c + iVar9));
  if (*(int *)((uint8_t *)&DAT_0048dd60 + iVar9) != 0) {
    uVar7 = rng_Next();
    (&DAT_01b8ae64)[param_1 * 0x2c] =
         (&DAT_01b8ae64)[param_1 * 0x2c] +
         (int)((longlong)(ulonglong)(uVar7 & 0xffff) % (longlong)*(int *)((uint8_t *)&DAT_0048dd60 + iVar9));
  }
  MOV4(pfVar2[0x35], *(float *)((uint8_t *)&DAT_0048dd64 + iVar9));
  pfVar2[0x1f] = *(float *)((uint8_t *)&DAT_0048dd68 + iVar9) * _DAT_00487ac4;
  (&DAT_01b8ae9c)[param_1 * 0x2c] = 0;
  (&DAT_01b8aeb8)[param_1 * 0x2c] = 0;
  (&DAT_01b8ae98)[param_1 * 0x2c] = 0;
  (&DAT_01b8ae34)[param_1 * 0x2c] = 2;
  MOV4((&DAT_01b8ae68)[param_1 * 0x2c], *(undefined4 *)((uint8_t *)&DAT_0048de18 + iVar9));
  MOV4((&DAT_01b8ae74)[param_1 * 0x2c], *(undefined4 *)((uint8_t *)&DAT_0048de2c + iVar9));
  MOV4(pfVar2[0x6d], *(float *)((uint8_t *)&DAT_0048de3c + iVar9));
  if (*(int *)((uint8_t *)&DAT_0048de40 + iVar9) != 0) {
    uVar7 = rng_Next();
    pfVar2[0x6d] = U2F((int)F2U(pfVar2[0x6d]) +
                          (int)((longlong)(ulonglong)(uVar7 & 0xffff) %
                               (longlong)*(int *)((uint8_t *)&DAT_0048de40 + iVar9)));
  }
  if (DAT_004a2d70 == 0) {
    pfVar2[0x6d] = 0.0;
  }
  else if (DAT_004a2d70 == 1) {
    pfVar2[0x6d] = U2F((int)F2U(pfVar2[0x6d]) >> 1);
  }
  uVar7 = rng_Next();
  pfVar2[0x6e] = FILD(((uVar7 & 0xffff) % 0x9c4));
  if (param_3 == 2) {
    MOV4((&DAT_01b8ae84)[param_1 * 0x2c], *(undefined4 *)((uint8_t *)&DAT_0048de30 + iVar9));
  }
  else {
    (&DAT_01b8ae84)[param_1 * 0x2c] = 0;
  }
  MOV4((&DAT_01b8ae70)[param_1 * 0x2c], *(undefined4 *)((uint8_t *)&DAT_0048de34 + iVar9));
  uVar7 = *(uint *)((uint8_t *)&DAT_0048de44 + iVar9) | (&DAT_01b8ae30)[param_1 * 0x2c] & 0x2c6;
  (&DAT_01b8ae30)[param_1 * 0x2c] = uVar7 | 0xc0011;
  if (param_3 != 0) {
    (&DAT_01b8ae30)[param_1 * 0x2c] = uVar7 | 0x2c0011;
  }
  pfVar2[0x12] = fVar3 + pfVar2[0x12];
  pfVar2[0x14] = fVar3 + pfVar2[0x14];
  pfVar2[0x15] = pfVar2[0x15] - fVar3;
  pfVar2[0x17] = pfVar2[0x17] - fVar3;
  FUN_0042fa00((int)pfVar1,(int)pfVar2,param_2);
  MOV4(pfVar2[9], *pfVar1);
  pfVar2[10] = U2F((&DAT_01b8ae24)[param_1 * 0x2c]);
  pfVar2[0xb] = U2F((&DAT_01b8ae28)[param_1 * 0x2c]);
  MOV4(*(undefined2 *)(pfVar2 + 0x2b), (&DAT_01b8ae38)[param_1 * 0x58]);
  MOV4(*(undefined2 *)((int)pfVar2 + 0xae), (&DAT_01b8ae3a)[param_1 * 0x58]);
  MOV4(*(undefined2 *)(pfVar2 + 0x2c), (&DAT_01b8ae3c)[param_1 * 0x58]);
  uVar7 = rng_Next();
  pfVar2[0xc] = FILD(((uVar7 & 0xffff) % 0x578)) - _DAT_00487ac8;
  pfVar2[0xd] = 0.0;
  uVar7 = rng_Next();
  pfVar2[0xe] = FILD(((uVar7 & 0xffff) % 0x578)) - _DAT_00487ac8;
  *pfVar2 = 0.0;
  pfVar2[2] = 0.0;
  if ((*(byte *)((uint32_t *)&DAT_01b8ae30 + param_1 * 0x2c) & 4) == 0) {
    pfVar2[1] = 0.0;
  }
  else {
    MOV4((*(float *)(frame_c + 0)), *pfVar1);
    MOV4((*(undefined4 *)(frame_c + 8)), (&DAT_01b8ae28)[param_1 * 0x2c]);
    (*(float *)(frame_c + 4)) = 30000.0;
    map_QueryCell(((float *)(frame_c + 0)),((float *)(frame_c + 0)));
    pfVar2[1] = (*(float *)(frame_c + 4)) - U2F((&DAT_01b8ae24)[param_1 * 0x2c]);
  }
  pfVar2[0x10] = 1e+10;
  MOV4(pfVar2[0x27], *(float *)((uint16_t *)&DAT_01b8ae38 + param_1 * 0x58));
  MOV4(*(undefined2 *)(pfVar2 + 0x28), (&DAT_01b8ae3c)[param_1 * 0x58]);
  *(undefined2 *)(pfVar2 + 0x29) = 0;
  *(undefined2 *)((int)pfVar2 + 0xa6) = 0;
  *(undefined2 *)(pfVar2 + 0x2a) = 0;
  MOV4(pfVar2[6], *pfVar1);
  pfVar2[7] = U2F((&DAT_01b8ae24)[param_1 * 0x2c]);
  pfVar2[8] = U2F((&DAT_01b8ae28)[param_1 * 0x2c]);
  pfVar2[0x1c] = 0.0;
  pfVar2[0x1d] = 0.0;
  pfVar2[0x6a] = 0.0;
  pfVar2[0x5e] = 0.0;
  pfVar2[0x3c] = 0.0;
  pfVar2[0x62] = 0.0;
  pfVar2[100] = 0.0;
  pfVar2[99] = 0.0;
  pfVar2[0x66] = 0.0;
  *(undefined2 *)(pfVar2 + 0x6f) = 0;
  *(undefined2 *)((int)pfVar2 + 0x1be) = 0;
  *(undefined2 *)(pfVar2 + 0x70) = 0;
  *(undefined2 *)((int)pfVar2 + 0x1c2) = 0;
  pfVar2[0x36] = U2F(0xFFFFFFFFu);
  pfVar2[0x67] = 0.0;
  pfVar2[0x68] = 0.0;
  pfVar2[0x26] = U2F(0xFFFFFFFFu);
  if (-1 < (int)F2U(pfVar2[0x40])) {
    FUN_0042f830(pfVar1,pfVar2);
  }
  pfVar2[0x57] = 0.0;
  if (param_3 != 0) {
    *(uint *)(DAT_01b89154 + 0x10) = *(uint *)(DAT_01b89154 + 0x10) | 0x80000000;
  }
  pfVar2[0x42] = U2F(0xFFFFFFFFu);
  pfVar2[0x58] = 0.0;
  pfVar2[0x41] = 0.0;
  pfVar2[0x4a] = 0.0;
  pfVar2[0x54] = 0.0;
  pfVar2[0x4d] = 0.0;
  pfVar2[0x4b] = 0.0;
  pfVar2[0x55] = 0.0;
  pfVar2[0x56] = 0.0;
  pfVar2[0x4c] = 0.0;
  pfVar2[0x5a] = 0.0;
  pfVar2[0x5d] = 0.0;
  pfVar2[0x5b] = 0.0;
  MOV4(pfVar2[3], *pfVar1);
  pfVar2[4] = U2F((&DAT_01b8ae24)[param_1 * 0x2c]);
  fVar3 = U2F((&DAT_01b8ae28)[param_1 * 0x2c]);
  pfVar2[0x43] = 0.0;
  pfVar2[0x44] = 0.0;
  MOV4(pfVar2[5], fVar3);
  pfVar2[0x45] = 0.0;
  pfVar2[0x46] = 0.0;
  pfVar2[0x47] = 0.0;
  pfVar2[0x4f] = 0.0;
  pfVar2[0x50] = 0.0;
  pfVar2[0x51] = 0.0;
  pfVar2[0x52] = 0.0;
  pfVar2[0x53] = 0.0;
  pfVar2[0x48] = 0.0;
  pfVar2[0x6b] = U2F(0xFFFFFFFFu);
  pfVar2[0x6c] = 0.0;
  pfVar2[0x38] = U2F(0xFFFFFFFFu);
  pfVar2[0x39] = U2F(0xFFFFFFFFu);
  pfVar2[0x37] = U2F(100U);
  obj_SetAnimation((int)pfVar1,(&DAT_01b8ae48)[param_1 * 0x2c]);
  if ((((iVar8 == 0x14) || (iVar8 == 0x15)) ||
      ((iVar8 == 0x16 || ((iVar8 == 0x18 || (iVar8 == 0x1e)))))) ||
     ((iVar8 == 0x29 || (iVar8 == 0x2b)))) {
    (&DAT_01b8ae34)[param_1 * 0x2c] = (&DAT_01b8ae34)[param_1 * 0x2c] & 0xfffffffd;
  }
  if (((((iVar8 == 3) || (iVar8 == 0x10)) || (iVar8 == 0x17)) ||
      ((iVar8 == 0x25 || (iVar8 == 0x26)))) || ((iVar8 == 0x28 || (iVar8 == 0x2b)))) {
    (&DAT_01b8ae30)[param_1 * 0x2c] = (&DAT_01b8ae30)[param_1 * 0x2c] & 0xfffffffb;
  }
  MOV4(pfVar2[0x5c], *(float *)((uint8_t *)&DAT_0048de4c + iVar9));
  if (((&DAT_01b8ae30)[param_1 * 0x2c] & 4) == 0) {
    (&DAT_01b8ae30)[param_1 * 0x2c] = (&DAT_01b8ae30)[param_1 * 0x2c] & 0xfff7ffff;
  }
  MOV4((&DAT_01b8ae58)[param_1 * 0x2c], (&DAT_01b8ae54)[param_1 * 0x2c]);
  MOV4(pfVar2[0x2d], *(float *)((uint16_t *)&DAT_01b8ae38 + param_1 * 0x58));
  MOV4(*(undefined2 *)(pfVar2 + 0x2e), (&DAT_01b8ae3c)[param_1 * 0x58]);
  return;
}

#undef DAT_00487abc
#undef _DAT_00487abc
#define DAT_00487abc GVAR(uint8_t, 0x487ABC)
#define _DAT_00487abc GVAR(int, 0x487ABC)
#undef DAT_00487ac0
#undef _DAT_00487ac0
#define DAT_00487ac0 GVAR(uint8_t, 0x487AC0)
#define _DAT_00487ac0 GVAR(int, 0x487AC0)
#undef DAT_00487ac4
#undef _DAT_00487ac4
#define DAT_00487ac4 GVAR(uint8_t, 0x487AC4)
#define _DAT_00487ac4 GVAR(int, 0x487AC4)
#undef DAT_00487ac8
#undef _DAT_00487ac8
#define DAT_00487ac8 GVAR(uint8_t, 0x487AC8)
#define _DAT_00487ac8 GVAR(int, 0x487AC8)
#undef DAT_004a2d70
#undef _DAT_004a2d70
#define DAT_004a2d70 GVAR(int, 0x4A2D70)
#define _DAT_004a2d70 GVAR(int, 0x4A2D70)
#undef DAT_01b358c4
#undef _DAT_01b358c4
#define DAT_01b358c4 GVAR(int, 0x1B358C4)
#define _DAT_01b358c4 GVAR(int, 0x1B358C4)
#undef DAT_01b89140
#undef _DAT_01b89140
#define DAT_01b89140 GVAR(float, 0x1B89140)
#define _DAT_01b89140 GVAR(int, 0x1B89140)
#undef DAT_01b89148
#undef _DAT_01b89148
#define DAT_01b89148 GVAR(float, 0x1B89148)
#define _DAT_01b89148 GVAR(int, 0x1B89148)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(int, 0x1B89154)
#define _DAT_01b89154 GVAR(int, 0x1B89154)
#undef DAT_01bb6e38
#undef _DAT_01bb6e38
#define DAT_01bb6e38 GVAR(int16_t, 0x1BB6E38)
#define _DAT_01bb6e38 GVAR(int, 0x1BB6E38)
#undef DAT_01bb6e3a
#undef _DAT_01bb6e3a
#define DAT_01bb6e3a GVAR(int16_t, 0x1BB6E3A)
#define _DAT_01bb6e3a GVAR(int, 0x1BB6E3A)
#undef DAT_01bb6e3c
#undef _DAT_01bb6e3c
#define DAT_01bb6e3c GVAR(int16_t, 0x1BB6E3C)
#define _DAT_01bb6e3c GVAR(int, 0x1BB6E3C)
#undef DAT_01bb6e48
#undef _DAT_01bb6e48
#define DAT_01bb6e48 GVAR(int, 0x1BB6E48)
#define _DAT_01bb6e48 GVAR(int, 0x1BB6E48)
#undef DAT_01bc02a4
#undef _DAT_01bc02a4
#define DAT_01bc02a4 GVAR(float, 0x1BC02A4)
#define _DAT_01bc02a4 GVAR(int, 0x1BC02A4)
#undef DAT_01bc02b0
#undef _DAT_01bc02b0
#define DAT_01bc02b0 GVAR(int, 0x1BC02B0)
#define _DAT_01bc02b0 GVAR(int, 0x1BC02B0)
#undef DAT_01bc02c0
#undef _DAT_01bc02c0
#define DAT_01bc02c0 GVAR(int, 0x1BC02C0)
#define _DAT_01bc02c0 GVAR(int, 0x1BC02C0)
#undef DAT_01bc1bc0
#undef _DAT_01bc1bc0
#define DAT_01bc1bc0 GVAR(int, 0x1BC1BC0)
#define _DAT_01bc1bc0 GVAR(int, 0x1BC1BC0)
#undef DAT_01bc1bd0
#undef _DAT_01bc1bd0
#define DAT_01bc1bd0 GVAR(float, 0x1BC1BD0)
#define _DAT_01bc1bd0 GVAR(int, 0x1BC1BD0)
#undef DAT_01bc1bd4
#undef _DAT_01bc1bd4
#define DAT_01bc1bd4 GVAR(int, 0x1BC1BD4)
#define _DAT_01bc1bd4 GVAR(int, 0x1BC1BD4)
#undef DAT_01bc1bd8
#undef _DAT_01bc1bd8
#define DAT_01bc1bd8 GVAR(int, 0x1BC1BD8)
#define _DAT_01bc1bd8 GVAR(int, 0x1BC1BD8)
#undef DAT_01bc8884
#undef _DAT_01bc8884
#define DAT_01bc8884 GVAR(int, 0x1BC8884)
#define _DAT_01bc8884 GVAR(int, 0x1BC8884)
#undef DAT_01c08cdc
#undef _DAT_01c08cdc
#define DAT_01c08cdc GVAR(float, 0x1C08CDC)
#define _DAT_01c08cdc GVAR(int, 0x1C08CDC)
#undef DAT_01c08ce4
#undef _DAT_01c08ce4
#define DAT_01c08ce4 GVAR(float, 0x1C08CE4)
#define _DAT_01c08ce4 GVAR(int, 0x1C08CE4)
#undef DAT_01c08cf0
#undef _DAT_01c08cf0
#define DAT_01c08cf0 GVAR(float, 0x1C08CF0)
#define _DAT_01c08cf0 GVAR(int, 0x1C08CF0)
#undef DAT_01c09124
#undef _DAT_01c09124
#define DAT_01c09124 GVAR(float, 0x1C09124)
#define _DAT_01c09124 GVAR(int, 0x1C09124)
#undef DAT_01186540
#undef _DAT_01186540
#define DAT_01186540 GVAR(int, 0x1186540)
#define _DAT_01186540 GVAR(int, 0x1186540)
#undef DAT_01186ba8
#undef _DAT_01186ba8
#define DAT_01186ba8 GVAR(int, 0x1186BA8)
#define _DAT_01186ba8 GVAR(int, 0x1186BA8)
#undef DAT_01186bac
#undef _DAT_01186bac
#define DAT_01186bac GVAR(int16_t, 0x1186BAC)
#define _DAT_01186bac GVAR(int16_t, 0x1186BAC)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01bc0264
#undef _DAT_01bc0264
#define DAT_01bc0264 GVAR(int, 0x1BC0264)
#define _DAT_01bc0264 GVAR(int, 0x1BC0264)
/* 0x432DC0 FUN_00432dc0 */
void __cdecl fn_00432dc0(float *param_1,uint *param_2,int param_3)

{
  uint8_t frame_c[12 + 12]; /* local_c, local_8, local_4: contiguous, as on the original stack */
  uint8_t frame_1c[6 + 12]; /* local_1c, local_18: contiguous, as on the original stack */
  int iVar1;
  ulonglong uVar2;
  ushort uVar3;
  uint uVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  short sVar8;
  short local_14;
  short sStack_12;
  undefined2 local_10;
  undefined2 uStack_e;
  
  local_14 = (short)*param_2;
  iVar7 = param_3 * 0x1c;
  MOV4(sStack_12, *(short *)((int)param_2 + 2));
  local_10 = (undefined2)param_2[1];
  MOV4((*(float *)(frame_c + 0)), *(float *)((uint8_t *)&DAT_00494458 + iVar7));
  MOV4((*(float *)(frame_c + 4)), *(float *)((uint8_t *)&DAT_0049445c + iVar7));
  MOV4((*(float *)(frame_c + 8)), *(float *)((uint8_t *)&DAT_00494460 + iVar7));
  if ((*(int *)(DAT_01bb6e44 + 0x100) == -1) || ((*(byte *)(DAT_01bb6e44 + 0x1a0) & 0x40) == 0)) {
    vec_RotateXYZ(((float *)(frame_c + 0)),*param_2,*(uint *)((int)param_2 + 2),CONCAT22(uStack_e,local_10));
    (*(float *)(frame_c + 0)) = *param_1 + (*(float *)(frame_c + 0));
    (*(float *)(frame_c + 4)) = param_1[1] + (*(float *)(frame_c + 4));
    (*(float *)(frame_c + 8)) = param_1[2] + (*(float *)(frame_c + 8));
  }
  else {
    vec_RotateXYZ(((float *)(frame_c + 0)),(uint16_t)(local_14),
                  (uint16_t)(sStack_12),
                  CONCAT22((short)((uint)param_2 >> 0x10),local_10));
    MOV4(iVar1, *(int *)(DAT_01bb6e44 + 0x100));
    vec_RotateXYZ(((float *)(frame_c + 0)),(uint16_t)((&DAT_01b8ae38)[iVar1 * 0x58]),
                  CONCAT22((short)((uint)(iVar1 * 5) >> 0x10),(&DAT_01b8ae3a)[iVar1 * 0x58]),
                  (uint16_t)((&DAT_01b8ae3c)[iVar1 * 0x58]));
    (*(float *)(frame_c + 0)) = *param_1 + (*(float *)(frame_c + 0));
    (*(float *)(frame_c + 4)) = param_1[1] + (*(float *)(frame_c + 4));
    (*(float *)(frame_c + 8)) = param_1[2] + (*(float *)(frame_c + 8));
    local_14 = (short)*(undefined4 *)(DAT_01bb6e44 + 0xa4);
    sStack_12 = (short)((uint)*(undefined4 *)(DAT_01bb6e44 + 0xa4) >> 0x10);
    MOV4(local_10, *(undefined2 *)(DAT_01bb6e44 + 0xa8));
  }
  vec_AnglesTo(((float *)(frame_c + 0)),(float *)&DAT_01b89de0,(undefined2 *)((undefined4 *)(frame_1c + 0)));
  sVar8 = *(short *)((uint8_t *)&DAT_00494468 + iVar7) + local_14;
  sVar6 = *(short *)((uint8_t *)&DAT_0049446a + iVar7) + sStack_12;
  MOV4(uVar3, *(ushort *)((uint8_t *)&DAT_00494464 + iVar7));
  (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_1c + 0)) + 0)) = (ushort)(*(undefined4 *)(frame_1c + 0)) - sVar8;
  (*(int16_t *)((uint8_t *)((undefined4 *)(frame_1c + 0)) + 2)) = (*(int16_t *)((uint8_t *)((undefined4 *)(frame_1c + 0)) + 2)) - sVar6;
  if ((short)(ushort)(*(undefined4 *)(frame_1c + 0)) < 0) {
    if ((int)(short)(ushort)(*(undefined4 *)(frame_1c + 0)) < -(int)(short)uVar3) {
      uVar3 = -uVar3;
LAB_00432f66:
      MOV4((*(uint16_t *)((uint8_t *)((undefined4 *)(frame_1c + 0)) + 0)), uVar3);
    }
  }
  else if ((short)uVar3 < (short)(ushort)(*(undefined4 *)(frame_1c + 0))) goto LAB_00432f66;
  MOV4(sVar5, *(short *)((uint8_t *)&DAT_00494466 + iVar7));
  if ((*(int16_t *)((uint8_t *)((undefined4 *)(frame_1c + 0)) + 2)) < 0) {
    if (-(int)sVar5 <= (int)(*(int16_t *)((uint8_t *)((undefined4 *)(frame_1c + 0)) + 2))) goto LAB_00432f91;
    sVar5 = -sVar5;
  }
  else if ((*(int16_t *)((uint8_t *)((undefined4 *)(frame_1c + 0)) + 2)) <= sVar5) goto LAB_00432f91;
  MOV4((*(int16_t *)((uint8_t *)((undefined4 *)(frame_1c + 0)) + 2)), sVar5);
LAB_00432f91:
  MOV4(sVar5, *(short *)((uint8_t *)&DAT_0049446c + iVar7));
  if (0 < sVar5) {
    uVar4 = rng_Next();
    uVar2 = (longlong)(ulonglong)(uVar4 & 0xffff) % (longlong)(int)sVar5;
    sVar5 = (short)uVar2;
    if ((uVar2 & 1) == 0) {
      (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_1c + 0)) + 0)) = (ushort)(*(undefined4 *)(frame_1c + 0)) - sVar5;
    }
    else {
      (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_1c + 0)) + 0)) = (ushort)(*(undefined4 *)(frame_1c + 0)) + sVar5;
    }
  }
  MOV4(sVar5, *(short *)((uint8_t *)&DAT_0049446e + iVar7));
  if (0 < sVar5) {
    uVar4 = rng_Next();
    uVar2 = (longlong)(ulonglong)(uVar4 & 0xffff) % (longlong)(int)sVar5;
    sVar5 = (short)uVar2;
    if ((uVar2 & 1) == 0) {
      (*(int16_t *)((uint8_t *)((undefined4 *)(frame_1c + 0)) + 2)) = (*(int16_t *)((uint8_t *)((undefined4 *)(frame_1c + 0)) + 2)) - sVar5;
    }
    else {
      (*(int16_t *)((uint8_t *)((undefined4 *)(frame_1c + 0)) + 2)) = (*(int16_t *)((uint8_t *)((undefined4 *)(frame_1c + 0)) + 2)) + sVar5;
    }
  }
  (*(undefined4 *)(frame_1c + 0)) = CONCAT22((*(int16_t *)((uint8_t *)((undefined4 *)(frame_1c + 0)) + 2)) + sVar6,(ushort)(*(undefined4 *)(frame_1c + 0)) + sVar8);
  MOV4(DAT_01186540, *(undefined4 *)(DAT_01bb6e44 + 0x198));
  MOV4(_DAT_01186ba8, (*(undefined4 *)(frame_1c + 0)));
  MOV4(_DAT_01186bac, (*(undefined2 *)(frame_1c + 4)));
  fx_Spawn(((float *)(frame_c + 0)),(ushort *)((undefined4 *)(frame_1c + 0)),(int)*(short *)((uint8_t *)&DAT_00494470 + iVar7),DAT_01bc0264,0);
  FUN_0046b230((int *)((float *)(frame_c + 0)),1,160.0,DAT_01bc0264,5);
  MOV4(sVar6, *(short *)((uint8_t *)&DAT_00494472 + iVar7));
  if (sVar6 == 0) {
    FUN_0041e890();
    return;
  }
  if (sVar6 == 1) {
    FUN_0041e8d0();
    return;
  }
  if (sVar6 == 2) {
    FUN_0041e8f0();
  }
  return;
}

#undef DAT_01186540
#undef _DAT_01186540
#define DAT_01186540 GVAR(int, 0x1186540)
#define _DAT_01186540 GVAR(int, 0x1186540)
#undef DAT_01186ba8
#undef _DAT_01186ba8
#define DAT_01186ba8 GVAR(uint8_t, 0x1186BA8)
#define _DAT_01186ba8 GVAR(int, 0x1186BA8)
#undef DAT_01186bac
#undef _DAT_01186bac
#define DAT_01186bac GVAR(uint8_t, 0x1186BAC)
#define _DAT_01186bac GVAR(int, 0x1186BAC)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(float, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01bc0264
#undef _DAT_01bc0264
#define DAT_01bc0264 GVAR(int, 0x1BC0264)
#define _DAT_01bc0264 GVAR(int, 0x1BC0264)
#undef DAT_01e1a380
#undef _DAT_01e1a380
#define DAT_01e1a380 GVAR(int, 0x1E1A380)
#define _DAT_01e1a380 GVAR(int, 0x1E1A380)
/* 0x433090 FUN_00433090 */
uint __cdecl fn_00433090(float *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  MOV4(fVar1, *param_1);
  fVar2 = param_1[2] + param_2;
  uVar5 = 0;
  iVar3 = math_RoundToInt(fVar2);
  iVar4 = math_RoundToInt(fVar1);
  if (*(byte *)((iVar4 >> 9) + DAT_01e1a380 + (iVar3 >> 1 & 0xff00U)) >> 4 == 0) {
    uVar5 = 2;
  }
  fVar1 = fVar1 + param_2;
  iVar3 = math_RoundToInt(fVar2);
  iVar4 = math_RoundToInt(fVar1);
  if (*(byte *)((iVar4 >> 9) + DAT_01e1a380 + (iVar3 >> 1 & 0xff00U)) >> 4 == 0) {
    uVar5 = uVar5 | 4;
  }
  iVar3 = math_RoundToInt(fVar2 - param_2);
  iVar4 = math_RoundToInt(fVar1);
  if (*(byte *)((iVar4 >> 9) + DAT_01e1a380 + (iVar3 >> 1 & 0xff00U)) >> 4 == 0) {
    uVar5 = uVar5 | 8;
  }
  fVar2 = (fVar2 - param_2) - param_2;
  iVar3 = math_RoundToInt(fVar2);
  iVar4 = math_RoundToInt(fVar1);
  if (*(byte *)((iVar4 >> 9) + DAT_01e1a380 + (iVar3 >> 1 & 0xff00U)) >> 4 == 0) {
    uVar5 = uVar5 | 0x10;
  }
  iVar3 = math_RoundToInt(fVar2);
  iVar4 = math_RoundToInt(fVar1 - param_2);
  if (*(byte *)((iVar4 >> 9) + DAT_01e1a380 + (iVar3 >> 1 & 0xff00U)) >> 4 == 0) {
    uVar5 = uVar5 | 0x20;
  }
  fVar1 = (fVar1 - param_2) - param_2;
  iVar3 = math_RoundToInt(fVar2);
  iVar4 = math_RoundToInt(fVar1);
  if (*(byte *)((iVar4 >> 9) + DAT_01e1a380 + (iVar3 >> 1 & 0xff00U)) >> 4 == 0) {
    uVar5 = uVar5 | 0x40;
  }
  iVar3 = math_RoundToInt(fVar2 + param_2);
  iVar4 = math_RoundToInt(fVar1);
  if (*(byte *)((iVar4 >> 9) + DAT_01e1a380 + (iVar3 >> 1 & 0xff00U)) >> 4 == 0) {
    uVar5 = uVar5 | 0x80;
  }
  iVar3 = math_RoundToInt(fVar2 + param_2 + param_2);
  iVar4 = math_RoundToInt(fVar1);
  if (*(byte *)((iVar4 >> 9) + DAT_01e1a380 + (iVar3 >> 1 & 0xff00U)) >> 4 == 0) {
    uVar5 = uVar5 | 1;
  }
  return uVar5;
}

#undef DAT_01e1a380
#undef _DAT_01e1a380
#define DAT_01e1a380 GVAR(int, 0x1E1A380)
#define _DAT_01e1a380 GVAR(int, 0x1E1A380)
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
/* 0x4335A0 FUN_004335a0 */
void __cdecl fn_004335a0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  
  MOV4(iVar2, DAT_01bb6e44);
  lVar6 = FTOL((double)*(int *)(DAT_01bb6e44 + 0xcc) * (double)*(float *)(DAT_01b358c0 + 0x128)
                 * (double)*(float *)(DAT_01bb6e44 + 0x70));
  MOV4(iVar4, *(int *)(iVar2 + 0xd0));
  iVar5 = (int)(short)(*(short *)(DAT_01b89154 + 0x1c) - (short)lVar6);
  if (iVar5 < 0) {
    if (iVar4 < 0) {
      *(int *)(iVar2 + 0xd0) = *(int *)(iVar2 + 0xd4) + iVar4;
    }
    else {
      MOV4(iVar1, *(int *)(iVar2 + 0xd4));
      iVar3 = (iVar4 / iVar1 + 1) * (iVar4 >> 1);
      if (-iVar3 == iVar5 || -iVar5 < iVar3) {
        *(int *)(iVar2 + 0xd0) = iVar4 - iVar1;
        if (*(int *)(DAT_01bb6e44 + 0xd0) < 0) {
          *(undefined4 *)(DAT_01bb6e44 + 0xd0) = 0;
        }
      }
      else {
        *(int *)(iVar2 + 0xd0) = iVar1 + iVar4;
      }
    }
    iVar4 = -*(int *)(DAT_01b89154 + 0x44);
    if (SBORROW4(*(int *)(DAT_01bb6e44 + 0xd0),iVar4) !=
        *(int *)(DAT_01bb6e44 + 0xd0) + *(int *)(DAT_01b89154 + 0x44) < 0) {
      MOV4(*(int *)(DAT_01bb6e44 + 0xd0), iVar4);
    }
    if (*(int *)(DAT_01b89154 + 0x44) < *(int *)(DAT_01bb6e44 + 0xd0)) {
      MOV4(*(int *)(DAT_01bb6e44 + 0xd0), *(int *)(DAT_01b89154 + 0x44));
    }
    MOV4(iVar4, *(int *)(DAT_01bb6e44 + 0xd0));
    if (iVar4 == -iVar5 || SBORROW4(iVar4,-iVar5) != iVar4 + iVar5 < 0) goto LAB_0043375d;
    goto LAB_00433742;
  }
  if (iVar4 < 0) {
    MOV4(iVar1, *(int *)(iVar2 + 0xd4));
    if ((1 - iVar4 / iVar1) * (-iVar4 >> 1) < iVar5) goto LAB_004336e7;
    *(int *)(iVar2 + 0xd0) = iVar1 + iVar4;
    if (-1 < *(int *)(DAT_01bb6e44 + 0xd0)) {
      *(undefined4 *)(DAT_01bb6e44 + 0xd0) = 0;
    }
  }
  else {
    MOV4(iVar1, *(int *)(iVar2 + 0xd4));
LAB_004336e7:
    *(int *)(iVar2 + 0xd0) = iVar4 - iVar1;
  }
  iVar4 = -*(int *)(DAT_01b89154 + 0x44);
  if (SBORROW4(*(int *)(DAT_01bb6e44 + 0xd0),iVar4) !=
      *(int *)(DAT_01bb6e44 + 0xd0) + *(int *)(DAT_01b89154 + 0x44) < 0) {
    MOV4(*(int *)(DAT_01bb6e44 + 0xd0), iVar4);
  }
  if (*(int *)(DAT_01b89154 + 0x44) < *(int *)(DAT_01bb6e44 + 0xd0)) {
    MOV4(*(int *)(DAT_01bb6e44 + 0xd0), *(int *)(DAT_01b89154 + 0x44));
  }
  if (-iVar5 == *(int *)(DAT_01bb6e44 + 0xd0) || -*(int *)(DAT_01bb6e44 + 0xd0) < iVar5) {
LAB_0043375d:
    *(short *)(DAT_01b89154 + 0x1c) =
         *(short *)(DAT_01b89154 + 0x1c) + *(short *)(DAT_01bb6e44 + 0xd0);
    return;
  }
LAB_00433742:
  *(short *)(DAT_01b89154 + 0x1c) = (short)lVar6;
  *(undefined4 *)(DAT_01bb6e44 + 0xd0) = 0;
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
#define DAT_01bb6e44 GVAR(float, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_00487abc
#undef _DAT_00487abc
#define DAT_00487abc GVAR(float, 0x487ABC)
#define _DAT_00487abc GVAR(float, 0x487ABC)
#undef DAT_00487af0
#undef _DAT_00487af0
#define DAT_00487af0 GVAR(float, 0x487AF0)
#define _DAT_00487af0 GVAR(float, 0x487AF0)
#undef DAT_00487b18
#undef _DAT_00487b18
#define DAT_00487b18 GVAR(float, 0x487B18)
#define _DAT_00487b18 GVAR(float, 0x487B18)
#undef DAT_00487b20
#undef _DAT_00487b20
#define DAT_00487b20 GVAR(float, 0x487B20)
#define _DAT_00487b20 GVAR(float, 0x487B20)
#undef DAT_00487b94
#undef _DAT_00487b94
#define DAT_00487b94 GVAR(float, 0x487B94)
#define _DAT_00487b94 GVAR(float, 0x487B94)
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
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01bc0284
#undef _DAT_01bc0284
#define DAT_01bc0284 GVAR(int, 0x1BC0284)
#define _DAT_01bc0284 GVAR(int, 0x1BC0284)
#undef DAT_01bc02f0
#undef _DAT_01bc02f0
#define DAT_01bc02f0 GVAR(float, 0x1BC02F0)
#define _DAT_01bc02f0 GVAR(float, 0x1BC02F0)
#undef DAT_01bc02f4
#undef _DAT_01bc02f4
#define DAT_01bc02f4 GVAR(int, 0x1BC02F4)
#define _DAT_01bc02f4 GVAR(int, 0x1BC02F4)
#undef DAT_01bc02f8
#undef _DAT_01bc02f8
#define DAT_01bc02f8 GVAR(float, 0x1BC02F8)
#define _DAT_01bc02f8 GVAR(float, 0x1BC02F8)
#undef DAT_01e1a380
#undef _DAT_01e1a380
#define DAT_01e1a380 GVAR(int, 0x1E1A380)
#define _DAT_01e1a380 GVAR(int, 0x1E1A380)
/* 0x43A150 FUN_0043a150 */
void __cdecl fn_0043a150_body(short *param_1)

{
  uint8_t frame_ec[236 + 12]; /* local_ec, local_e8, local_e4, local_e0, local_de: contiguous, as on the original stack */
  uint8_t frame_104[18 + 12]; /* local_104, local_100, local_fc, local_f8, local_f6: contiguous, as on the original stack */
  float *pfVar1;
  short sVar2;
  short *psVar3;
  uint uVar4;
  uint uVar5;
  short *psVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  double fVar12;
  longlong lVar13;
  float local_f0;
  
  int stale_action = *(int *)(g_43a150_entry + 0);
  MOV4(local_f0, *(float *)(g_43a150_entry + 0x14));  /* unset in the original unless case 14 sets it */
  short nomatch[7];
  { int k_; for (k_ = 0; k_ < 248; k_++) frame_ec[k_] = g_43a150_entry[0x18 + k_];
    for (k_ = 0; k_ < 7; k_++) nomatch[k_] = ((short *)(g_43a150_entry + 0x104))[k_]; }
  psVar6 = ((short *)(frame_ec + 14));
  MOV4(sVar2, *(short *)(DAT_01bb6e44 + 0x16c));
  iVar7 = 0;
  *(undefined4 *)(DAT_01bb6e44 + 0x194) = 0;
  iVar9 = 0;
  do {
    if (*param_1 == -1) {
      iVar7 = 2000;
    }
    else if (param_1[2] == (short)(sVar2 + 0x80)) {
      param_1 = param_1 + 7;
    }
    else {
      iVar9 = iVar9 + *param_1;
      psVar6[-1] = (short)iVar9;
      MOV4(*psVar6, param_1[1]);
      MOV4(psVar6[1], param_1[2]);
      MOV4(psVar6[2], param_1[3]);
      MOV4(psVar6[3], param_1[4]);
      psVar3 = param_1 + 6;
      MOV4(psVar6[4], param_1[5]);
      param_1 = param_1 + 7;
      MOV4(psVar6[5], *psVar3);
      psVar6 = psVar6 + 7;
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 < 0x10);
  if (iVar9 == 0) {
    return;
  }
  psVar6 = ((short *)(frame_ec + 12));
  uVar4 = rng_Next();
  iVar7 = 0;
  do {
    if ((int)((longlong)(ulonglong)(uVar4 & 0xffff) % (longlong)iVar9) < (int)*psVar6) {
      (*(undefined4 *)(frame_104 + 0)) = ((int)psVar6[2]);
      iVar7 = 2000;
    }
    else {
      psVar6 = psVar6 + 7;
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 < 0x10);
  if (iVar7 == 0x10) {  /* no match: as the original, see fixes_b14.py */
    (*(undefined4 *)(frame_104 + 0)) = stale_action;
    psVar6 = nomatch;
  }
  if (((uint)(*(undefined4 *)(frame_104 + 0)) & 0x80) != 0) {
    (*(undefined4 *)(frame_104 + 0)) = (((uint)(*(undefined4 *)(frame_104 + 0)) & 0xffffff7f));
    MOV4(*(float *)(DAT_01bb6e44 + 0x16c), (*(undefined4 *)(frame_104 + 0)));
    *(undefined4 *)(DAT_01bb6e44 + 300) = 0x32;
  }
  MOV4(sVar2, psVar6[3]);
  MOV4(*(float *)(DAT_01bb6e44 + 0x168), (*(undefined4 *)(frame_104 + 0)));
  *(int *)(DAT_01bb6e44 + 0x174) = (int)sVar2;
  switch((*(undefined4 *)(frame_104 + 0))) {
  case 0x0:
    *(undefined4 *)(DAT_01bb6e44 + 0x15c) = 0;
    *(undefined4 *)(DAT_01bb6e44 + 0x104) = 0xffffffff;
    return;
  case 1:
    if (*(int *)(DAT_01bb6e44 + 0x15c) != 1) {
      *(undefined4 *)(DAT_01bb6e44 + 0x15c) = 1;
      *(undefined4 *)(DAT_01bb6e44 + 0x104) = 0xffffffff;
      return;
    }
    break;
  case 2:
  case 12:
    FUN_004399a0((int)(*(undefined4 *)(frame_104 + 0)),(int)psVar6[4],(int)psVar6[5],(int)psVar6[6]);
    return;
  case 3:
    MOV4(sVar2, psVar6[4]);
    *(undefined4 *)(DAT_01bb6e44 + 0x15c) = 6;
    if (sVar2 == -1) {
      (**(code **)(DAT_01b358c0 + 8))();
      if (*(int *)(DAT_01bb6e44 + 0x178) == -1) {
        *(undefined4 *)(DAT_01bb6e44 + 0x178) = 0;
      }
    }
    else {
      *(int *)(DAT_01bb6e44 + 0x178) = (int)sVar2;
    }
    *(undefined4 *)(DAT_01bb6e44 + 0x150) = 0x3c;
    *(undefined4 *)(DAT_01bb6e44 + 0x104) = 0xffffffff;
    return;
  case 4:
    MOV4(sVar2, psVar6[4]);
    *(undefined4 *)(DAT_01bb6e44 + 0x15c) = 9;
    *(int *)(DAT_01bb6e44 + 0x178) = (int)sVar2;
    *(undefined4 *)(DAT_01bb6e44 + 0x150) = 0x3c;
    *(undefined4 *)(DAT_01bb6e44 + 0x104) = 0xffffffff;
    return;
  case 5:
    MOV4(sVar2, psVar6[4]);
    *(undefined4 *)(DAT_01bb6e44 + 0x15c) = 0xc;
    *(int *)(DAT_01bb6e44 + 0x178) = (int)sVar2;
    *(undefined4 *)(DAT_01bb6e44 + 0x104) = 0xffffffff;
    return;
  case 6:
    *(int *)(DAT_01bb6e44 + 0x150) = (int)psVar6[4];
    *(undefined4 *)(DAT_01bb6e44 + 0x15c) = 0xe;
    *(undefined4 *)(DAT_01bb6e44 + 0x104) = 0xffffffff;
    if ((*(int *)(DAT_01b358c0 + 0x140) != 0) && (*(int *)(DAT_01bb6e44 + 0x154) == 0)) {
      vec_AnglesTo(DAT_01b89154,(float *)&DAT_01b89dd0,((ushort *)(frame_104 + 12)));
      uVar4 = (uint)(short)(*(short *)((int)DAT_01b89154 + 0x1a) - (short)(*(uint *)(frame_104 + 14)));
      uVar5 = (int)uVar4 >> 0x1f;
      iVar7 = (uVar4 ^ uVar5) - uVar5;
      if (*(int *)(DAT_01b358c0 + 0x140) != 0) {
        if (*(int *)(DAT_01b358c0 + 0x140) < iVar7) {
          *(short *)(DAT_01bb6e44 + 0xbe) = (short)(*(uint *)(frame_104 + 14));
        }
        else {
          MOV4(*(short *)(DAT_01bb6e44 + 0xbe), *(short *)((int)DAT_01b89154 + 0x1a));
        }
      }
      if ((iVar7 < *(int *)(DAT_01b358c0 + 0x140)) && (*(int *)(DAT_01bb6e44 + 0x158) == 0)) {
        *(undefined4 *)(DAT_01bb6e44 + 0x154) = 1;
        return;
      }
    }
    break;
  case 7:
    uVar4 = rng_Next();
    MOV4(sVar2, psVar6[4]);
    MOV4((*(undefined4 *)(frame_104 + 0)), DAT_01b89154[6]);
    *(uint16_t *)(frame_104 + 4) = *(uint16_t *)(DAT_01b89154 + 7);
    uVar5 = rng_Next();
    MOV4(iVar7, DAT_01bb6e44);
    MOV4(pfVar1, DAT_01b89154);
    *(uint16_t *)(frame_104 + 2) = (uint16_t)(*(uint16_t *)(frame_104 + 2) + ((ushort)uVar5 & 0x1fff) + 0x7000);
    MOV4(*(float *)(DAT_01bb6e44 + 0xc), *DAT_01b89154);
    MOV4(*(float *)(iVar7 + 0x10), pfVar1[1]);
    MOV4(*(float *)(iVar7 + 0x14), pfVar1[2]);
    vec_MoveByAngles((float *)(DAT_01bb6e44 + 0xc),(ushort *)((undefined4 *)(frame_104 + 0)),
                     FILD((int)((uVar4 & 0xff) + (int)sVar2)));
    FUN_00434370((float *)(DAT_01bb6e44 + 0xc),U2F(DAT_01b33ca0));
    pfVar1 = (float *)(DAT_01bb6e44 + 0xc);
    iVar7 = math_RoundToInt(*(float *)(DAT_01bb6e44 + 0x14));
    iVar9 = math_RoundToInt(*pfVar1);
    if (*(byte *)((iVar9 >> 9) + DAT_01e1a380 + (iVar7 >> 1 & 0xff00U)) >> 4 == 0) {
      *(undefined4 *)(DAT_01bb6e44 + 0x15c) = 0;
      *(undefined4 *)(DAT_01bb6e44 + 0x104) = 0xffffffff;
      return;
    }
    *(undefined4 *)(DAT_01bb6e44 + 0x15c) = 3;
    *(undefined4 *)(DAT_01bb6e44 + 0x104) = 0xffffffff;
    return;
  case 8:
    FUN_00439c70(FILD((int)psVar6[4]),(int)psVar6[5],(int)psVar6[6]);
    return;
  case 9:
    FUN_00439f20();
    return;
  case 10:
    *(undefined4 *)(DAT_01bb6e44 + 0x15c) = 0x11;
    *(undefined4 *)(DAT_01bb6e44 + 0x104) = 0xffffffff;
    return;
  case 11:
    DAT_01b89154[4] = U2F((uint)F2U(DAT_01b89154[4]) & 0xfffff7ff);
    return;
  case 13:
    *(undefined4 *)(DAT_01bb6e44 + 0x15c) = 0x15;
    *(undefined4 *)(DAT_01bb6e44 + 0x104) = 0xffffffff;
    return;
  case 14:
    uVar4 = rng_Next();
    iVar7 = (int)((longlong)(ulonglong)(uVar4 & 0xffff) % (longlong)(psVar6[6] + 1));
    MOV4(sVar2, psVar6[5]);
    iVar9 = (int)psVar6[4];
    (*(float *)(frame_104 + 0)) = FILD(iVar9);
    if (_DAT_00487abc < *(float *)(DAT_01b358c0 + 0x130)) {
      local_f0 = FILD(iVar9) * _DAT_00487b20 *
                 (FILD(iVar9) / *(float *)(DAT_01b358c0 + 0x130) - _DAT_00487af0);
    }
    iVar8 = 0;
    (*(ushort *)(frame_104 + 12)) = 0;
    (*(uint *)(frame_104 + 14)) = (uint)*(ushort *)((int)DAT_01b89154 + 0x1a);
    MOV4(DAT_01bc02f0, *DAT_01b89154);
    MOV4(_DAT_01bc02f4, DAT_01b89154[1]);
    MOV4(DAT_01bc02f8, DAT_01b89154[2]);
    vec_MoveByAngles(&DAT_01bc02f0,((ushort *)(frame_104 + 12)),local_f0);
    MOV4(local_f0, (*(undefined4 *)(frame_104 + 0)));
    if ((_DAT_00487b18 < *(float *)(DAT_01bb6e44 + 0x54)) ||
       (_DAT_00487b18 < *(float *)(DAT_01bb6e44 + 0x5c))) {
      if (_DAT_00487abc < *(float *)(DAT_01b358c0 + 0x130)) {
        (*(float *)(frame_104 + 0)) = (*(float *)(frame_104 + 0)) * _DAT_00487b20 *
                    ((*(float *)(frame_104 + 0)) / *(float *)(DAT_01b358c0 + 0x130) - _DAT_00487af0);
      }
      (*(ushort *)(frame_104 + 12)) = 0;
      (*(uint *)(frame_104 + 14)) = (uint)*(ushort *)((int)DAT_01b89154 + 0x1a);
      MOV4(DAT_01bc02f0, *DAT_01b89154);
      MOV4(_DAT_01bc02f4, DAT_01b89154[1]);
      MOV4(DAT_01bc02f8, DAT_01b89154[2]);
      vec_MoveByAngles(&DAT_01bc02f0,((ushort *)(frame_104 + 12)),(*(float *)(frame_104 + 0)));
      if ((((*(float *)(DAT_01bb6e44 + 0x48) <= DAT_01bc02f0) &&
           (DAT_01bc02f0 <= *(float *)(DAT_01bb6e44 + 0x54))) &&
          (*(float *)(DAT_01bb6e44 + 0x50) <= DAT_01bc02f8)) &&
         (DAT_01bc02f8 <= *(float *)(DAT_01bb6e44 + 0x5c))) goto LAB_0043a839;
    }
    else {
LAB_0043a839:
      MOV4((*(undefined4 *)(frame_104 + 0)), *DAT_01b89154);
      MOV4((*(float *)(frame_104 + 4)), DAT_01b89154[1]);
      MOV4((*(float *)(frame_104 + 8)), DAT_01b89154[2]);
      MOV4((*(float *)(frame_ec + 0)), DAT_01bc02f0);
      MOV4((*(float *)(frame_ec + 8)), DAT_01bc02f8);
      MOV4((*(float *)(frame_ec + 4)), (*(float *)(frame_104 + 4)));
      vec_AnglesTo((float *)((undefined4 *)(frame_104 + 0)),((float *)(frame_ec + 0)),((ushort *)(frame_104 + 12)));
      fVar12 = vec_DistXZ((float *)((undefined4 *)(frame_104 + 0)),((float *)(frame_ec + 0)));
      lVar13 = FTOL(fVar12 * (double)_DAT_00487b94);
      iVar10 = (int)lVar13;
      if (0x18 < iVar10) {
        iVar10 = 0x18;
      }
      if (-1 < iVar10) {
        bVar11 = iVar10 == 0;
        do {
          if (bVar11) {
            MOV4((*(undefined4 *)(frame_104 + 0)), DAT_01bc02f0);
            MOV4((*(float *)(frame_104 + 8)), DAT_01bc02f8);
          }
          else {
            vec_MoveByAngles((float *)((undefined4 *)(frame_104 + 0)),((ushort *)(frame_104 + 12)),384.0);
          }
          uVar4 = FUN_00433090((float *)((undefined4 *)(frame_104 + 0)),U2F(DAT_01b33ca0));
          if (uVar4 != 0) goto LAB_0043a9a7;
          iVar8 = iVar8 + 1;
          bVar11 = iVar8 == iVar10;
        } while (iVar8 <= iVar10);
      }
      iVar8 = FUN_004338d0(0);
      if (iVar8 < 0x7d1) {
        *(undefined4 *)(DAT_01bb6e44 + 0x15c) = 0x14;
        DAT_01b89154[4] = U2F((uint)F2U(DAT_01b89154[4]) & 0xfffffffb);
        *(undefined4 *)(DAT_01bb6e44 + 0x104) = 0xffffffff;
        if ((DAT_01bc0284 == 0x29) && (_DAT_00487abc < *(float *)(DAT_01bb6e44 + 0x70))) {
          *(undefined4 *)(DAT_01bb6e44 + 0x104) = 0xfffffffe;
        }
        *(float *)(DAT_01bb6e44 + 0x70) = FILD((iVar9 + iVar7));
        *(float *)(DAT_01bb6e44 + 0x74) = FILD(((int)sVar2 - (iVar7 >> 2)));
        return;
      }
    }
LAB_0043a9a7:
    *(undefined4 *)(DAT_01bb6e44 + 0x16c) = 0xe;
    *(undefined4 *)(DAT_01bb6e44 + 300) = 0x32;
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
#undef DAT_00487b18
#undef _DAT_00487b18
#define DAT_00487b18 GVAR(uint8_t, 0x487B18)
#define _DAT_00487b18 GVAR(int, 0x487B18)
#undef DAT_00487b20
#undef _DAT_00487b20
#define DAT_00487b20 GVAR(uint8_t, 0x487B20)
#define _DAT_00487b20 GVAR(int, 0x487B20)
#undef DAT_00487b94
#undef _DAT_00487b94
#define DAT_00487b94 GVAR(uint8_t, 0x487B94)
#define _DAT_00487b94 GVAR(int, 0x487B94)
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
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(float, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01bc0284
#undef _DAT_01bc0284
#define DAT_01bc0284 GVAR(float, 0x1BC0284)
#define _DAT_01bc0284 GVAR(int, 0x1BC0284)
#undef DAT_01bc02f0
#undef _DAT_01bc02f0
#define DAT_01bc02f0 GVAR(int, 0x1BC02F0)
#define _DAT_01bc02f0 GVAR(int, 0x1BC02F0)
#undef DAT_01bc02f4
#undef _DAT_01bc02f4
#define DAT_01bc02f4 GVAR(uint8_t, 0x1BC02F4)
#define _DAT_01bc02f4 GVAR(int, 0x1BC02F4)
#undef DAT_01bc02f8
#undef _DAT_01bc02f8
#define DAT_01bc02f8 GVAR(float, 0x1BC02F8)
#define _DAT_01bc02f8 GVAR(int, 0x1BC02F8)
#undef DAT_01e1a380
#undef _DAT_01e1a380
#define DAT_01e1a380 GVAR(int, 0x1E1A380)
#define _DAT_01e1a380 GVAR(int, 0x1E1A380)
#undef DAT_00487aa8
#undef _DAT_00487aa8
#define DAT_00487aa8 GVAR(float, 0x487AA8)
#define _DAT_00487aa8 GVAR(float, 0x487AA8)
#undef DAT_00487ab8
#undef _DAT_00487ab8
#define DAT_00487ab8 GVAR(float, 0x487AB8)
#define _DAT_00487ab8 GVAR(float, 0x487AB8)
#undef DAT_00487ad8
#undef _DAT_00487ad8
#define DAT_00487ad8 GVAR(float, 0x487AD8)
#define _DAT_00487ad8 GVAR(float, 0x487AD8)
#undef DAT_00487af0
#undef _DAT_00487af0
#define DAT_00487af0 GVAR(float, 0x487AF0)
#define _DAT_00487af0 GVAR(float, 0x487AF0)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(float *, 0x1B89154)
#define _DAT_01b89154 GVAR(float *, 0x1B89154)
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
#undef DAT_01bc027c
#undef _DAT_01bc027c
#define DAT_01bc027c GVAR(float, 0x1BC027C)
#define _DAT_01bc027c GVAR(float, 0x1BC027C)
#undef DAT_01bc8888
#undef _DAT_01bc8888
#define DAT_01bc8888 GVAR(float, 0x1BC8888)
#define _DAT_01bc8888 GVAR(float, 0x1BC8888)
#undef DAT_01c0ba40
#undef _DAT_01c0ba40
#define DAT_01c0ba40 GVAR(int, 0x1C0BA40)
#define _DAT_01c0ba40 GVAR(int, 0x1C0BA40)
/* 0x43AA10 FUN_0043aa10 */
void __cdecl fn_0043aa10(void)

{
  uint8_t frame_c[12 + 12]; /* local_c, local_8, local_4: contiguous, as on the original stack */
  uint uVar1;
  longlong lVar2;
  
  MOV4((*(float *)(frame_c + 4)), _DAT_00487aa8);
  MOV4(*(undefined4 *)(DAT_01bb6e44 + 0xc), DAT_01b89dd0);
  MOV4(*(undefined4 *)(DAT_01bb6e44 + 0x14), DAT_01b89dd8);
  MOV4((*(float *)(frame_c + 0)), *DAT_01b89154);
  MOV4((*(float *)(frame_c + 8)), DAT_01b89154[2]);
  map_QueryCell(((float *)(frame_c + 0)),((float *)(frame_c + 0)));
  MOV4(_DAT_01bc8888, (*(float *)(frame_c + 4)));
  _DAT_01bc027c = (*(float *)(frame_c + 4)) - DAT_01b89154[1];
  *(float *)(DAT_01bb6e44 + 0x4c) = (*(float *)(frame_c + 4)) - _DAT_00487ad8;
  *(float *)(DAT_01bb6e44 + 0x58) = _DAT_01bc8888 - _DAT_00487ab8;
  if (DAT_01b89154[1] <= *(float *)(DAT_01bb6e44 + 0x58)) {
    if (_DAT_01bc027c < *(float *)(DAT_01bb6e44 + 0x4c)) {
      MOV4(*(undefined4 *)(DAT_01bb6e44 + 0x10), *(undefined4 *)(DAT_01bb6e44 + 0x4c));
    }
  }
  else {
    MOV4(DAT_01b89154[1], *(float *)(DAT_01bb6e44 + 0x58));
    MOV4(*(undefined4 *)(DAT_01bb6e44 + 0x10), *(undefined4 *)(DAT_01bb6e44 + 0x58));
  }
  if ((_DAT_01c0ba40 + DAT_01bc0264 * -0x20 & 0x3fU) == 0) {
    lVar2 = FTOL(((double)*(float *)(DAT_01bb6e44 + 0x58) - (double)_DAT_00487af0) -
                   (double)*(float *)(DAT_01bb6e44 + 0x4c));
    if (0 < (int)lVar2) {
      uVar1 = rng_Next();
      *(float *)(DAT_01bb6e44 + 0x10) =
           FILD((int)((longlong)(ulonglong)(uVar1 & 0xffff) % (longlong)(int)lVar2)) +
           *(float *)(DAT_01bb6e44 + 0x4c);
    }
  }
  return;
}

#undef DAT_00487aa8
#undef _DAT_00487aa8
#define DAT_00487aa8 GVAR(uint8_t, 0x487AA8)
#define _DAT_00487aa8 GVAR(int, 0x487AA8)
#undef DAT_00487ab8
#undef _DAT_00487ab8
#define DAT_00487ab8 GVAR(uint8_t, 0x487AB8)
#define _DAT_00487ab8 GVAR(int, 0x487AB8)
#undef DAT_00487ad8
#undef _DAT_00487ad8
#define DAT_00487ad8 GVAR(uint8_t, 0x487AD8)
#define _DAT_00487ad8 GVAR(int, 0x487AD8)
#undef DAT_00487af0
#undef _DAT_00487af0
#define DAT_00487af0 GVAR(uint8_t, 0x487AF0)
#define _DAT_00487af0 GVAR(int, 0x487AF0)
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
#define DAT_01b89dd8 GVAR(float, 0x1B89DD8)
#define _DAT_01b89dd8 GVAR(int, 0x1B89DD8)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(float, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01bc0264
#undef _DAT_01bc0264
#define DAT_01bc0264 GVAR(int, 0x1BC0264)
#define _DAT_01bc0264 GVAR(int, 0x1BC0264)
#undef DAT_01bc027c
#undef _DAT_01bc027c
#define DAT_01bc027c GVAR(uint8_t, 0x1BC027C)
#define _DAT_01bc027c GVAR(int, 0x1BC027C)
#undef DAT_01bc8888
#undef _DAT_01bc8888
#define DAT_01bc8888 GVAR(uint8_t, 0x1BC8888)
#define _DAT_01bc8888 GVAR(int, 0x1BC8888)
#undef DAT_01c0ba40
#undef _DAT_01c0ba40
#define DAT_01c0ba40 GVAR(uint8_t, 0x1C0BA40)
#define _DAT_01c0ba40 GVAR(int, 0x1C0BA40)
#undef DAT_00487abc
#undef _DAT_00487abc
#define DAT_00487abc GVAR(float, 0x487ABC)
#define _DAT_00487abc GVAR(float, 0x487ABC)
#undef DAT_00487af0
#undef _DAT_00487af0
#define DAT_00487af0 GVAR(float, 0x487AF0)
#define _DAT_00487af0 GVAR(float, 0x487AF0)
#undef DAT_00487b18
#undef _DAT_00487b18
#define DAT_00487b18 GVAR(float, 0x487B18)
#define _DAT_00487b18 GVAR(float, 0x487B18)
#undef DAT_00487b20
#undef _DAT_00487b20
#define DAT_00487b20 GVAR(float, 0x487B20)
#define _DAT_00487b20 GVAR(float, 0x487B20)
#undef DAT_00487b84
#undef _DAT_00487b84
#define DAT_00487b84 GVAR(float, 0x487B84)
#define _DAT_00487b84 GVAR(float, 0x487B84)
#undef DAT_00487b94
#undef _DAT_00487b94
#define DAT_00487b94 GVAR(float, 0x487B94)
#define _DAT_00487b94 GVAR(float, 0x487B94)
#undef DAT_00487be8
#undef _DAT_00487be8
#define DAT_00487be8 GVAR(float, 0x487BE8)
#define _DAT_00487be8 GVAR(float, 0x487BE8)
#undef DAT_00487bec
#undef _DAT_00487bec
#define DAT_00487bec GVAR(float, 0x487BEC)
#define _DAT_00487bec GVAR(float, 0x487BEC)
#undef DAT_00487bf0
#undef _DAT_00487bf0
#define DAT_00487bf0 GVAR(float, 0x487BF0)
#define _DAT_00487bf0 GVAR(float, 0x487BF0)
#undef DAT_00487bf4
#undef _DAT_00487bf4
#define DAT_00487bf4 GVAR(float, 0x487BF4)
#define _DAT_00487bf4 GVAR(float, 0x487BF4)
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
#undef DAT_01bc0284
#undef _DAT_01bc0284
#define DAT_01bc0284 GVAR(int, 0x1BC0284)
#define _DAT_01bc0284 GVAR(int, 0x1BC0284)
#undef DAT_01bc02f0
#undef _DAT_01bc02f0
#define DAT_01bc02f0 GVAR(float, 0x1BC02F0)
#define _DAT_01bc02f0 GVAR(float, 0x1BC02F0)
#undef DAT_01bc02f4
#undef _DAT_01bc02f4
#define DAT_01bc02f4 GVAR(int, 0x1BC02F4)
#define _DAT_01bc02f4 GVAR(int, 0x1BC02F4)
#undef DAT_01bc02f8
#undef _DAT_01bc02f8
#define DAT_01bc02f8 GVAR(float, 0x1BC02F8)
#define _DAT_01bc02f8 GVAR(float, 0x1BC02F8)
/* 0x43AB40 FUN_0043ab40 */
void __cdecl fn_0043ab40(void)

{
  uint8_t frame_18[24 + 12]; /* local_18, local_14, local_10, local_c, local_8, local_4: contiguous, as on the original stack */
  uint8_t frame_20[6 + 12]; /* local_20, local_1e: contiguous, as on the original stack */
  float fVar1;
  float *pfVar2;
  uint uVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  double fVar11;
  longlong lVar12;
  int local_2c;
  float local_24;
  
  MOV4(pfVar2, DAT_01b89154);
  if (*(int *)(DAT_01bb6e44 + 0x15c) != 0) {
    return;
  }
  uVar7 = 0;
  local_2c = 0;
  vec_AnglesTo(DAT_01b89154,&DAT_01b89dd0,((ushort *)(frame_20 + 0)));
  sVar4 = (short)(*(uint *)(frame_20 + 2));
  uVar3 = (uint)(short)(*(short *)((int)pfVar2 + 0x1a) - sVar4);
  uVar5 = (int)uVar3 >> 0x1f;
  if ((int)((uVar3 ^ uVar5) - uVar5) < 0) {
    MOV4(*(short *)((int)pfVar2 + 0x1a), sVar4);
  }
  uVar3 = (uint)(short)(*(short *)((int)pfVar2 + 0x1a) - sVar4);
  uVar5 = (int)uVar3 >> 0x1f;
  if ((999 < (int)((uVar3 ^ uVar5) - uVar5)) || (_DAT_00487be8 < *(float *)(DAT_01bb6e44 + 0x40))) {
    iVar6 = 100;
  }
  else if (*(float *)(DAT_01bb6e44 + 0x40) <= _DAT_00487bec) {
    if (*(float *)(DAT_01bb6e44 + 0x40) <= _DAT_00487bf0) {
      if (*(float *)(DAT_01bb6e44 + 0x40) <= _DAT_00487bf4) {
        if (*(float *)(DAT_01bb6e44 + 0x40) <= _DAT_00487b84) {
          local_2c = 0x14;
          uVar7 = 0x55;
          iVar6 = 10;
        }
        else {
          local_2c = 0x1e;
          uVar7 = 0x2d;
          iVar6 = 0x19;
        }
      }
      else {
        local_2c = 0x19;
        uVar7 = 0x37;
        iVar6 = 0x14;
      }
    }
    else {
      iVar6 = 10;
      uVar7 = 0x50;
      local_2c = 10;
    }
  }
  else {
    uVar7 = 0x32;
    local_2c = 0;
    iVar6 = 0x32;
  }
  uVar3 = rng_Next();
  rng_Next();
  fVar1 = FILD((int)(0x2a - (uVar3 & 0xf)));
  local_24 = fVar1;
  if ((_DAT_00487b18 < *(float *)(DAT_01bb6e44 + 0x54)) ||
     (_DAT_00487b18 < *(float *)(DAT_01bb6e44 + 0x5c))) {
    if (_DAT_00487abc < *(float *)(DAT_01b358c0 + 0x130)) {
      local_24 = fVar1 * _DAT_00487b20 * (fVar1 / *(float *)(DAT_01b358c0 + 0x130) - _DAT_00487af0);
    }
    (*(ushort *)(frame_20 + 0)) = 0;
    (*(uint *)(frame_20 + 2)) = (uint)*(ushort *)((int)DAT_01b89154 + 0x1a);
    MOV4(DAT_01bc02f0, *DAT_01b89154);
    MOV4(_DAT_01bc02f4, DAT_01b89154[1]);
    MOV4(DAT_01bc02f8, DAT_01b89154[2]);
    vec_MoveByAngles(&DAT_01bc02f0,((ushort *)(frame_20 + 0)),local_24);
    if ((((DAT_01bc02f0 < *(float *)(DAT_01bb6e44 + 0x48)) ||
         (*(float *)(DAT_01bb6e44 + 0x54) < DAT_01bc02f0)) ||
        (DAT_01bc02f8 < *(float *)(DAT_01bb6e44 + 0x50))) ||
       (*(float *)(DAT_01bb6e44 + 0x5c) < DAT_01bc02f8)) {
LAB_0043b114:
      uVar7 = 0;
      goto LAB_0043ae5d;
    }
  }
  MOV4((*(float *)(frame_18 + 0)), *DAT_01b89154);
  MOV4((*(float *)(frame_18 + 4)), DAT_01b89154[1]);
  MOV4((*(float *)(frame_18 + 8)), DAT_01b89154[2]);
  MOV4((*(float *)(frame_18 + 12)), DAT_01b89dd0);
  MOV4((*(float *)(frame_18 + 20)), DAT_01b89dd8);
  MOV4((*(float *)(frame_18 + 16)), (*(float *)(frame_18 + 4)));
  vec_AnglesTo(((float *)(frame_18 + 0)),((float *)(frame_18 + 12)),((ushort *)(frame_20 + 0)));
  fVar11 = vec_DistXZ(((float *)(frame_18 + 0)),((float *)(frame_18 + 12)));
  lVar12 = FTOL(fVar11 * (double)_DAT_00487b94);
  iVar9 = (int)lVar12;
  if (0x18 < iVar9) {
    iVar9 = 0x18;
  }
  iVar8 = 0;
  if (-1 < iVar9) {
    bVar10 = iVar9 == 0;
    do {
      if (bVar10) {
        MOV4((*(float *)(frame_18 + 0)), DAT_01b89dd0);
        MOV4((*(float *)(frame_18 + 8)), DAT_01b89dd8);
      }
      else {
        vec_MoveByAngles(((float *)(frame_18 + 0)),((ushort *)(frame_20 + 0)),384.0);
      }
      uVar3 = FUN_00433090(((float *)(frame_18 + 0)),U2F(DAT_01b33ca0));
      if (uVar3 != 0) goto LAB_0043b114;
      iVar8 = iVar8 + 1;
      bVar10 = iVar8 == iVar9;
    } while (iVar8 <= iVar9);
  }
LAB_0043ae5d:
  iVar6 = iVar6 + local_2c + uVar7;
  if (iVar6 != 0) {
    uVar3 = rng_Next();
    uVar3 = (uint)((ulonglong)(uVar3 & 0xffff) % (ulonglong)(longlong)iVar6);
    if (uVar3 < uVar7) {
      if (_DAT_00487abc < *(float *)(DAT_01b358c0 + 0x130)) {
        local_24 = fVar1 * _DAT_00487b20 *
                   (fVar1 / *(float *)(DAT_01b358c0 + 0x130) - _DAT_00487af0);
      }
      (*(ushort *)(frame_20 + 0)) = 0;
      (*(uint *)(frame_20 + 2)) = (uint)*(ushort *)((int)DAT_01b89154 + 0x1a);
      MOV4(DAT_01bc02f0, *DAT_01b89154);
      MOV4(_DAT_01bc02f4, DAT_01b89154[1]);
      MOV4(DAT_01bc02f8, DAT_01b89154[2]);
      vec_MoveByAngles(&DAT_01bc02f0,((ushort *)(frame_20 + 0)),local_24);
      iVar6 = FUN_00439610(fVar1);
      if (((iVar6 != 0) && (iVar6 = FUN_00439720(&DAT_01bc02f0), iVar6 != 0)) &&
         (iVar6 = FUN_004338d0(0), iVar6 < 0x7d1)) {
        *(undefined4 *)(DAT_01bb6e44 + 0x15c) = 0x14;
        DAT_01b89154[4] = U2F((uint)F2U(DAT_01b89154[4]) & 0xfffffffb);
        *(undefined4 *)(DAT_01bb6e44 + 0x104) = 0xffffffff;
        if ((DAT_01bc0284 == 0x29) && (_DAT_00487abc < *(float *)(DAT_01bb6e44 + 0x70))) {
          *(undefined4 *)(DAT_01bb6e44 + 0x104) = 0xfffffffe;
        }
        MOV4(*(float *)(DAT_01bb6e44 + 0x70), fVar1);
        *(undefined4 *)(DAT_01bb6e44 + 0x74) = 0xc1a00000;
        return;
      }
      *(undefined4 *)(DAT_01bb6e44 + 0x16c) = 0xe;
      *(undefined4 *)(DAT_01bb6e44 + 300) = 0x32;
      return;
    }
    if (uVar3 < local_2c + uVar7) {
      *(undefined4 *)(DAT_01bb6e44 + 0x15c) = 6;
      *(undefined4 *)(DAT_01bb6e44 + 0x178) = 0;
      *(undefined4 *)(DAT_01bb6e44 + 0x150) = 0x3c;
      *(undefined4 *)(DAT_01bb6e44 + 0x104) = 0xffffffff;
      return;
    }
    *(undefined4 *)(DAT_01bb6e44 + 0x150) = 10;
    *(undefined4 *)(DAT_01bb6e44 + 0x15c) = 0xe;
    *(undefined4 *)(DAT_01bb6e44 + 0x104) = 0xffffffff;
    if ((*(int *)(DAT_01b358c0 + 0x140) != 0) && (*(int *)(DAT_01bb6e44 + 0x154) == 0)) {
      vec_AnglesTo(DAT_01b89154,&DAT_01b89dd0,((ushort *)(frame_20 + 0)));
      uVar3 = (uint)(short)(*(short *)((int)DAT_01b89154 + 0x1a) - (short)(*(uint *)(frame_20 + 2)));
      uVar5 = (int)uVar3 >> 0x1f;
      iVar6 = (uVar3 ^ uVar5) - uVar5;
      if (*(int *)(DAT_01b358c0 + 0x140) != 0) {
        if (*(int *)(DAT_01b358c0 + 0x140) < iVar6) {
          *(short *)(DAT_01bb6e44 + 0xbe) = (short)(*(uint *)(frame_20 + 2));
        }
        else {
          MOV4(*(short *)(DAT_01bb6e44 + 0xbe), *(short *)((int)DAT_01b89154 + 0x1a));
        }
      }
      if ((iVar6 < *(int *)(DAT_01b358c0 + 0x140)) && (*(int *)(DAT_01bb6e44 + 0x158) == 0)) {
        *(undefined4 *)(DAT_01bb6e44 + 0x154) = 1;
      }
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
#undef DAT_00487b18
#undef _DAT_00487b18
#define DAT_00487b18 GVAR(uint8_t, 0x487B18)
#define _DAT_00487b18 GVAR(int, 0x487B18)
#undef DAT_00487b20
#undef _DAT_00487b20
#define DAT_00487b20 GVAR(uint8_t, 0x487B20)
#define _DAT_00487b20 GVAR(int, 0x487B20)
#undef DAT_00487b84
#undef _DAT_00487b84
#define DAT_00487b84 GVAR(uint8_t, 0x487B84)
#define _DAT_00487b84 GVAR(int, 0x487B84)
#undef DAT_00487b94
#undef _DAT_00487b94
#define DAT_00487b94 GVAR(uint8_t, 0x487B94)
#define _DAT_00487b94 GVAR(int, 0x487B94)
#undef DAT_00487be8
#undef _DAT_00487be8
#define DAT_00487be8 GVAR(uint8_t, 0x487BE8)
#define _DAT_00487be8 GVAR(int, 0x487BE8)
#undef DAT_00487bec
#undef _DAT_00487bec
#define DAT_00487bec GVAR(uint8_t, 0x487BEC)
#define _DAT_00487bec GVAR(int, 0x487BEC)
#undef DAT_00487bf0
#undef _DAT_00487bf0
#define DAT_00487bf0 GVAR(uint8_t, 0x487BF0)
#define _DAT_00487bf0 GVAR(int, 0x487BF0)
#undef DAT_00487bf4
#undef _DAT_00487bf4
#define DAT_00487bf4 GVAR(uint8_t, 0x487BF4)
#define _DAT_00487bf4 GVAR(int, 0x487BF4)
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
#define DAT_01b89dd0 GVAR(float, 0x1B89DD0)
#define _DAT_01b89dd0 GVAR(int, 0x1B89DD0)
#undef DAT_01b89dd8
#undef _DAT_01b89dd8
#define DAT_01b89dd8 GVAR(float, 0x1B89DD8)
#define _DAT_01b89dd8 GVAR(int, 0x1B89DD8)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(float, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01bc0284
#undef _DAT_01bc0284
#define DAT_01bc0284 GVAR(float, 0x1BC0284)
#define _DAT_01bc0284 GVAR(int, 0x1BC0284)
#undef DAT_01bc02f0
#undef _DAT_01bc02f0
#define DAT_01bc02f0 GVAR(int, 0x1BC02F0)
#define _DAT_01bc02f0 GVAR(int, 0x1BC02F0)
#undef DAT_01bc02f4
#undef _DAT_01bc02f4
#define DAT_01bc02f4 GVAR(uint8_t, 0x1BC02F4)
#define _DAT_01bc02f4 GVAR(int, 0x1BC02F4)
#undef DAT_01bc02f8
#undef _DAT_01bc02f8
#define DAT_01bc02f8 GVAR(float, 0x1BC02F8)
#define _DAT_01bc02f8 GVAR(int, 0x1BC02F8)
#undef DAT_00487b94
#undef _DAT_00487b94
#define DAT_00487b94 GVAR(float, 0x487B94)
#define _DAT_00487b94 GVAR(float, 0x487B94)
#undef DAT_01b33ca0
#undef _DAT_01b33ca0
#define DAT_01b33ca0 GVAR(int, 0x1B33CA0)
#define _DAT_01b33ca0 GVAR(int, 0x1B33CA0)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(float *, 0x1B89154)
#define _DAT_01b89154 GVAR(float *, 0x1B89154)
/* 0x439720 FUN_00439720 */
undefined4 __cdecl fn_00439720(float *param_1)

{
  uint8_t frame_20[32 + 12]; /* local_20, local_18, local_14, local_10, local_c, local_8, local_4: contiguous, as on the original stack */
  uint uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  double fVar5;
  longlong lVar6;
  
  MOV4((*(float *)(frame_20 + 8)), *DAT_01b89154);
  MOV4((*(float *)(frame_20 + 20)), *param_1);
  MOV4((*(float *)(frame_20 + 12)), DAT_01b89154[1]);
  MOV4((*(float *)(frame_20 + 16)), DAT_01b89154[2]);
  MOV4((*(float *)(frame_20 + 28)), param_1[2]);
  MOV4((*(float *)(frame_20 + 24)), (*(float *)(frame_20 + 12)));
  vec_AnglesTo(((float *)(frame_20 + 8)),((float *)(frame_20 + 20)),((ushort *)(frame_20 + 0)));
  fVar5 = vec_DistXZ(((float *)(frame_20 + 8)),((float *)(frame_20 + 20)));
  lVar6 = FTOL(fVar5 * (double)_DAT_00487b94);
  iVar3 = (int)lVar6;
  if (0x18 < iVar3) {
    iVar3 = 0x18;
  }
  iVar2 = 0;
  if (-1 < iVar3) {
    bVar4 = iVar3 == 0;
    while( true ) {
      if (bVar4) {
        MOV4((*(float *)(frame_20 + 8)), *param_1);
        MOV4((*(float *)(frame_20 + 16)), param_1[2]);
      }
      else {
        vec_MoveByAngles(((float *)(frame_20 + 8)),((ushort *)(frame_20 + 0)),384.0);
      }
      uVar1 = FUN_00433090(((float *)(frame_20 + 8)),U2F(DAT_01b33ca0));
      if (uVar1 != 0) break;
      iVar2 = iVar2 + 1;
      bVar4 = iVar2 == iVar3;
      if (iVar3 < iVar2) {
        return 1;
      }
    }
    return 0;
  }
  return 1;
}

#undef DAT_00487b94
#undef _DAT_00487b94
#define DAT_00487b94 GVAR(uint8_t, 0x487B94)
#define _DAT_00487b94 GVAR(int, 0x487B94)
#undef DAT_01b33ca0
#undef _DAT_01b33ca0
#define DAT_01b33ca0 GVAR(float, 0x1B33CA0)
#define _DAT_01b33ca0 GVAR(int, 0x1B33CA0)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(int, 0x1B89154)
#define _DAT_01b89154 GVAR(int, 0x1B89154)
#undef DAT_00487b18
#undef _DAT_00487b18
#define DAT_00487b18 GVAR(float, 0x487B18)
#define _DAT_00487b18 GVAR(float, 0x487B18)
#undef DAT_01b33ca0
#undef _DAT_01b33ca0
#define DAT_01b33ca0 GVAR(int, 0x1B33CA0)
#define _DAT_01b33ca0 GVAR(int, 0x1B33CA0)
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
#undef DAT_01e1a380
#undef _DAT_01e1a380
#define DAT_01e1a380 GVAR(int, 0x1E1A380)
#define _DAT_01e1a380 GVAR(int, 0x1E1A380)
/* 0x4399A0 FUN_004399a0 */
void __cdecl fn_004399a0(int param_1,int param_2,int param_3,int param_4)

{
  uint8_t frame_14[20 + 12]; /* local_14, local_c, local_8, local_4: contiguous, as on the original stack */
  float *pfVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  
  if (param_3 < 0) {
    param_3 = 0;
  }
  if (param_4 == 0) {
    uVar2 = rng_Next();
    *(int *)(DAT_01bb6e44 + 0x128) =
         (int)((longlong)(ulonglong)(uVar2 & 0xffff) % (longlong)(param_3 + 1)) + param_2;
    fVar5 = U2F((uint)F2U(DAT_01b89154[4]) & 0xffffdfff);
  }
  else {
    uVar2 = rng_Next();
    iVar3 = (int)((longlong)(ulonglong)(uVar2 & 0xffff) % (longlong)(param_3 + 1)) + param_2;
    *(float *)(DAT_01bb6e44 + 0x44) = FILD((iVar3 * iVar3));
    MOV4(*(int *)(DAT_01bb6e44 + 0x128), param_4);
    fVar5 = U2F((uint)F2U(DAT_01b89154[4]) | 0x2000);
  }
  MOV4(DAT_01b89154[4], fVar5);
  if (param_1 == 0xc) {
    *(float *)(DAT_01bb6e44 + 0xc) = *(float *)(DAT_01bb6e44 + 0x30) + DAT_01b89dd0;
    MOV4(*(undefined4 *)(DAT_01bb6e44 + 0x10), DAT_01b89dd4);
    *(float *)(DAT_01bb6e44 + 0x14) = *(float *)(DAT_01bb6e44 + 0x38) + DAT_01b89dd8;
    pfVar1 = (float *)(DAT_01bb6e44 + 0xc);
    iVar3 = math_RoundToInt(*(float *)(DAT_01bb6e44 + 0x14));
    iVar4 = math_RoundToInt(*pfVar1);
    if (*(byte *)((iVar4 >> 9) + DAT_01e1a380 + (iVar3 >> 1 & 0xff00U)) >> 4 != 0) {
      vec_AnglesTo(DAT_01b89154,(float *)(DAT_01bb6e44 + 0xc),((ushort *)(frame_14 + 0)));
      MOV4((*(float *)(frame_14 + 8)), *DAT_01b89154);
      MOV4((*(float *)(frame_14 + 12)), DAT_01b89154[1]);
      MOV4((*(float *)(frame_14 + 16)), DAT_01b89154[2]);
      vec_MoveByAngles(((float *)(frame_14 + 8)),((ushort *)(frame_14 + 0)),512.0);
      pfVar1 = (float *)(DAT_01bb6e44 + 0xc);
      iVar3 = math_RoundToInt(*(float *)(DAT_01bb6e44 + 0x14));
      iVar4 = math_RoundToInt(*pfVar1);
      if (*(byte *)((iVar4 >> 9) + DAT_01e1a380 + (iVar3 >> 1 & 0xff00U)) >> 4 != 0)
      goto LAB_00439b33;
    }
    param_1 = 2;
  }
LAB_00439b33:
  MOV4(iVar3, DAT_01bb6e44);
  if (param_1 == 2) {
    MOV4(*(float *)(DAT_01bb6e44 + 0xc), DAT_01b89dd0);
    MOV4(*(undefined4 *)(iVar3 + 0x10), DAT_01b89dd4);
    MOV4(*(float *)(iVar3 + 0x14), DAT_01b89dd8);
  }
  FUN_00434370((float *)(DAT_01bb6e44 + 0xc),U2F(DAT_01b33ca0));
  *(undefined4 *)(DAT_01bb6e44 + 0x15c) = 2;
  if ((_DAT_00487b18 < *(float *)(DAT_01bb6e44 + 0x54)) ||
     (_DAT_00487b18 < *(float *)(DAT_01bb6e44 + 0x5c))) {
    MOV4((*(float *)(frame_14 + 8)), *DAT_01b89154);
    MOV4((*(float *)(frame_14 + 12)), DAT_01b89154[1]);
    MOV4((*(float *)(frame_14 + 16)), DAT_01b89154[2]);
    vec_MoveByAngles(((float *)(frame_14 + 8)),(ushort *)(DAT_01b89154 + 6),128.0);
    if (((*(float *)(frame_14 + 8)) < *(float *)(DAT_01bb6e44 + 0x48)) ||
       (((*(float *)(DAT_01bb6e44 + 0x54) < (*(float *)(frame_14 + 8)) || ((*(float *)(frame_14 + 16)) < *(float *)(DAT_01bb6e44 + 0x50)))
        || (*(float *)(DAT_01bb6e44 + 0x5c) < (*(float *)(frame_14 + 16)))))) {
      *(undefined4 *)(DAT_01bb6e44 + 0x15c) = 0;
    }
  }
  *(undefined4 *)(DAT_01bb6e44 + 0x104) = 0xffffffff;
  if (param_1 == 2) {
    *(undefined4 *)(DAT_01bb6e44 + 0x160) = 0;
    return;
  }
  if (param_1 == 0xc) {
    *(undefined4 *)(DAT_01bb6e44 + 0x160) = 1;
  }
  return;
}

#undef DAT_00487b18
#undef _DAT_00487b18
#define DAT_00487b18 GVAR(uint8_t, 0x487B18)
#define _DAT_00487b18 GVAR(int, 0x487B18)
#undef DAT_01b33ca0
#undef _DAT_01b33ca0
#define DAT_01b33ca0 GVAR(float, 0x1B33CA0)
#define _DAT_01b33ca0 GVAR(int, 0x1B33CA0)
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
#define DAT_01b89dd8 GVAR(float, 0x1B89DD8)
#define _DAT_01b89dd8 GVAR(int, 0x1B89DD8)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(float, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01e1a380
#undef _DAT_01e1a380
#define DAT_01e1a380 GVAR(int, 0x1E1A380)
#define _DAT_01e1a380 GVAR(int, 0x1E1A380)
#undef DAT_00487b18
#undef _DAT_00487b18
#define DAT_00487b18 GVAR(float, 0x487B18)
#define _DAT_00487b18 GVAR(float, 0x487B18)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(float *, 0x1B89154)
#define _DAT_01b89154 GVAR(float *, 0x1B89154)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
/* 0x439C70 FUN_00439c70 */
void __cdecl fn_00439c70(float param_1,int param_2,int param_3)

{
  uint8_t frame_c[12 + 12]; /* local_c, local_8, local_4: contiguous, as on the original stack */
  uint8_t frame_14[6 + 12]; /* local_14, local_12, local_10: contiguous, as on the original stack */
  int iVar1;
  uint uVar2;
  short sVar3;
  longlong lVar4;
  
  MOV4((*(float *)(frame_c + 0)), *DAT_01b89154);
  MOV4((*(float *)(frame_c + 4)), DAT_01b89154[1]);
  MOV4((*(float *)(frame_c + 8)), DAT_01b89154[2]);
  (*(ushort *)(frame_14 + 0)) = 0;
  (*(undefined2 *)(frame_14 + 4)) = 0;
  uVar2 = rng_Next();
  uVar2 = (int)((longlong)(ulonglong)(uVar2 & 0xffff) % (longlong)(param_3 + 1)) + param_2;
  sVar3 = (short)uVar2;
  if ((uVar2 & 1) != 0) {
    sVar3 = -sVar3;
  }
  vec_AnglesTo(DAT_01b89154,(float *)&DAT_01b89de0,((ushort *)(frame_14 + 0)));
  (*(short *)(frame_14 + 2)) = (*(short *)(frame_14 + 2)) + sVar3;
  uVar2 = rng_Next();
  lVar4 = FTOL((double)param_1);
  vec_MoveByAngles(((float *)(frame_c + 0)),((ushort *)(frame_14 + 0)),
                   FILD((int)((longlong)(ulonglong)(uVar2 & 0xffff) % (longlong)((int)lVar4 + 1)))
                   + param_1);
  MOV4(iVar1, DAT_01bb6e44);
  MOV4(*(float *)(DAT_01bb6e44 + 0xc), (*(float *)(frame_c + 0)));
  MOV4(*(float *)(iVar1 + 0x10), (*(float *)(frame_c + 4)));
  MOV4(*(float *)(iVar1 + 0x14), (*(float *)(frame_c + 8)));
  *(undefined4 *)(DAT_01bb6e44 + 0x168) = 8;
  *(undefined4 *)(DAT_01bb6e44 + 0x15c) = 2;
  *(undefined4 *)(DAT_01bb6e44 + 0x70) = 0;
  *(undefined4 *)(DAT_01bb6e44 + 0x160) = 3;
  *(undefined4 *)(DAT_01bb6e44 + 0x104) = 0xffffffff;
  *(undefined4 *)(DAT_01bb6e44 + 0x128) = 0;
  if ((_DAT_00487b18 < *(float *)(DAT_01bb6e44 + 0x54)) ||
     (_DAT_00487b18 < *(float *)(DAT_01bb6e44 + 0x5c))) {
    MOV4((*(float *)(frame_c + 0)), *DAT_01b89154);
    MOV4((*(float *)(frame_c + 4)), DAT_01b89154[1]);
    MOV4((*(float *)(frame_c + 8)), DAT_01b89154[2]);
    vec_MoveByAngles(((float *)(frame_c + 0)),(ushort *)(DAT_01b89154 + 6),128.0);
    if (((*(float *)(frame_c + 0)) < *(float *)(DAT_01bb6e44 + 0x48)) ||
       (((*(float *)(DAT_01bb6e44 + 0x54) < (*(float *)(frame_c + 0)) || ((*(float *)(frame_c + 8)) < *(float *)(DAT_01bb6e44 + 0x50)))
        || (*(float *)(DAT_01bb6e44 + 0x5c) < (*(float *)(frame_c + 8)))))) {
      *(undefined4 *)(DAT_01bb6e44 + 0x15c) = 0;
    }
  }
  return;
}

#undef DAT_00487b18
#undef _DAT_00487b18
#define DAT_00487b18 GVAR(uint8_t, 0x487B18)
#define _DAT_00487b18 GVAR(int, 0x487B18)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(int, 0x1B89154)
#define _DAT_01b89154 GVAR(int, 0x1B89154)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(float, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_00487a8c
#undef _DAT_00487a8c
#define DAT_00487a8c GVAR(float, 0x487A8C)
#define _DAT_00487a8c GVAR(float, 0x487A8C)
#undef DAT_00487be0
#undef _DAT_00487be0
#define DAT_00487be0 GVAR(float, 0x487BE0)
#define _DAT_00487be0 GVAR(float, 0x487BE0)
#undef DAT_00487be4
#undef _DAT_00487be4
#define DAT_00487be4 GVAR(float, 0x487BE4)
#define _DAT_00487be4 GVAR(float, 0x487BE4)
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
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01e1a380
#undef _DAT_01e1a380
#define DAT_01e1a380 GVAR(int, 0x1E1A380)
#define _DAT_01e1a380 GVAR(int, 0x1E1A380)
/* 0x439F20 FUN_00439f20 */
void __cdecl fn_00439f20(void)

{
  uint8_t frame_8[4 + 12]; /* local_8, local_6: contiguous, as on the original stack */
  float *pfVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  float local_10;
  
  MOV4(iVar3, DAT_01bb6e44);
  MOV4(pfVar1, DAT_01b89154);
  MOV4(*(float *)(DAT_01bb6e44 + 0xc), *DAT_01b89154);
  MOV4(*(float *)(iVar3 + 0x10), pfVar1[1]);
  MOV4(*(float *)(iVar3 + 0x14), pfVar1[2]);
  vec_AnglesTo(DAT_01b89154,(float *)((uint32_t *)&DAT_01b8ae20 + *(int *)(DAT_01bb6e44 + 0x108) * 0x2c),
               ((ushort *)(frame_8 + 0)));
  uVar2 = rng_Next();
  (*(short *)(frame_8 + 2)) = (*(short *)(frame_8 + 2)) + (-0x4001 - ((ushort)uVar2 & 0x7fff));
  uVar2 = (uint)(short)((*(short *)(frame_8 + 2)) - *(short *)((int)DAT_01b89154 + 0x1a));
  iVar3 = (uVar2 ^ (int)uVar2 >> 0x1f) - ((int)uVar2 >> 0x1f);
  if (iVar3 < 0x55f1) {
    if (iVar3 < 12000) {
      local_10 = 105.0;
      *(undefined4 *)(DAT_01bb6e44 + 0x15c) = 2;
    }
    else {
      uVar4 = rng_Next();
      local_10 = FILD((uVar4 & 0x3f)) - _DAT_00487be0;
      if (local_10 <= _DAT_00487be4) {
        if ((int)uVar2 < 0) {
          *(undefined4 *)(DAT_01bb6e44 + 0x15c) = 4;
        }
        else {
          *(undefined4 *)(DAT_01bb6e44 + 0x15c) = 5;
        }
      }
      else {
        *(undefined4 *)(DAT_01bb6e44 + 0x15c) = 2;
      }
    }
  }
  else if (iVar3 < 0x6d61) {
    local_10 = 75.0;
    if (iVar3 < 0x5dc1) {
      local_10 = 60.0;
    }
    *(undefined4 *)(DAT_01bb6e44 + 0x15c) = 3;
  }
  else {
    local_10 = 100.0;
    *(undefined4 *)(DAT_01bb6e44 + 0x15c) = 3;
  }
  uVar2 = rng_Next();
  vec_MoveByAngles((float *)(DAT_01bb6e44 + 0xc),((ushort *)(frame_8 + 0)),
                   (FILD((uVar2 & 0x1f)) + local_10) * *(float *)(DAT_01b358c0 + 0xf8) *
                   _DAT_00487a8c);
  FUN_00434370((float *)(DAT_01bb6e44 + 0xc),U2F(DAT_01b33ca0));
  pfVar1 = (float *)(DAT_01bb6e44 + 0xc);
  iVar3 = math_RoundToInt(*(float *)(DAT_01bb6e44 + 0x14));
  iVar5 = math_RoundToInt(*pfVar1);
  if (*(byte *)((iVar5 >> 9) + DAT_01e1a380 + (iVar3 >> 1 & 0xff00U)) >> 4 != 0) {
    rng_Next();
    *(undefined4 *)(DAT_01bb6e44 + 0x160) = 3;
    *(undefined4 *)(DAT_01bb6e44 + 0x128) = 0;
    *(undefined4 *)(DAT_01bb6e44 + 0x70) = 0;
  }
  *(undefined4 *)(DAT_01bb6e44 + 0x104) = 0xffffffff;
  return;
}

#undef DAT_00487a8c
#undef _DAT_00487a8c
#define DAT_00487a8c GVAR(uint8_t, 0x487A8C)
#define _DAT_00487a8c GVAR(int, 0x487A8C)
#undef DAT_00487be0
#undef _DAT_00487be0
#define DAT_00487be0 GVAR(uint8_t, 0x487BE0)
#define _DAT_00487be0 GVAR(int, 0x487BE0)
#undef DAT_00487be4
#undef _DAT_00487be4
#define DAT_00487be4 GVAR(uint8_t, 0x487BE4)
#define _DAT_00487be4 GVAR(int, 0x487BE4)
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
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(float, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01e1a380
#undef _DAT_01e1a380
#define DAT_01e1a380 GVAR(int, 0x1E1A380)
#define _DAT_01e1a380 GVAR(int, 0x1E1A380)
#undef DAT_004880f4
#undef _DAT_004880f4
#define DAT_004880f4 GVAR(float, 0x4880F4)
#define _DAT_004880f4 GVAR(float, 0x4880F4)
#undef DAT_004880f8
#undef _DAT_004880f8
#define DAT_004880f8 GVAR(float, 0x4880F8)
#define _DAT_004880f8 GVAR(float, 0x4880F8)
#undef DAT_004880fc
#undef _DAT_004880fc
#define DAT_004880fc GVAR(float, 0x4880FC)
#define _DAT_004880fc GVAR(float, 0x4880FC)
#undef DAT_01b358cc
#undef _DAT_01b358cc
#define DAT_01b358cc GVAR(ushort *, 0x1B358CC)
#define _DAT_01b358cc GVAR(ushort *, 0x1B358CC)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(float *, 0x1B89154)
#define _DAT_01b89154 GVAR(float *, 0x1B89154)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01bc0260
#undef _DAT_01bc0260
#define DAT_01bc0260 GVAR(int, 0x1BC0260)
#define _DAT_01bc0260 GVAR(int, 0x1BC0260)
/* 0x46F9F0 FUN_0046f9f0 */
void __cdecl fn_0046f9f0(int param_1)

{
  uint8_t frame_24[24 + 12]; /* local_24, local_20, local_1c, local_18, local_14, local_10: contiguous, as on the original stack */
  ushort *puVar1;
  ushort uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  uint uVar7;
  int iVar8;
  longlong lVar9;
  float local_4;
  
  MOV4(iVar8, DAT_01bb6e44);
  lVar9 = FTOL((double)*(float *)(DAT_01bb6e44 + 0x70));
  *(int *)(iVar8 + 0xdc) = (int)lVar9;
  if (*(float *)(DAT_01bb6e44 + 0x78) <= _DAT_004880f4) {
    DAT_01b358cc = DAT_01b358cc + param_1 + 3;
  }
  else {
    MOV4((*(float *)(frame_24 + 0)), *DAT_01b89154);
    MOV4((*(float *)(frame_24 + 4)), DAT_01b89154[1]);
    MOV4((*(float *)(frame_24 + 8)), DAT_01b89154[2]);
    MOV4(uVar2, *DAT_01b358cc);
    puVar1 = DAT_01b358cc + 1;
    (*(float *)(frame_24 + 20)) = FILD(((uint)DAT_01b358cc[2] << 1));
    if (param_1 == 0) {
      iVar8 = 0;
      DAT_01b358cc = DAT_01b358cc + 3;
    }
    else {
      iVar8 = (short)DAT_01b358cc[3] + -5;
      DAT_01b358cc = DAT_01b358cc + 4;
    }
    MOV4((*(float *)(frame_24 + 12)), (*(float *)(frame_24 + 0)));
    MOV4(fVar3, _DAT_004880f4);
    if ((*(byte *)(DAT_01bb6e44 + 0x19c) & 1) != 0) {
      fVar3 = FILD(((uint)uVar2 << 1)) - (*(float *)(frame_24 + 0));
      (*(float *)(frame_24 + 12)) = FILD(((uint)uVar2 << 1));
      fVar3 = fVar3 * fVar3;
    }
    MOV4((*(float *)(frame_24 + 16)), (*(float *)(frame_24 + 4)));
    MOV4(fVar5, _DAT_004880f4);
    if ((*(byte *)(DAT_01bb6e44 + 0x19c) & 2) != 0) {
      fVar5 = FILD((int)(short)*puVar1) - (*(float *)(frame_24 + 4));
      (*(float *)(frame_24 + 16)) = FILD((int)(short)*puVar1);
      fVar5 = fVar5 * fVar5;
    }
    if ((*(byte *)(DAT_01bb6e44 + 0x19c) & 4) == 0) {
      local_4 = 0.0;
      MOV4((*(float *)(frame_24 + 20)), (*(float *)(frame_24 + 8)));
    }
    else {
      local_4 = ((*(float *)(frame_24 + 20)) - (*(float *)(frame_24 + 8))) * ((*(float *)(frame_24 + 20)) - (*(float *)(frame_24 + 8)));
    }
    fVar4 = *(float *)(DAT_01bb6e44 + 0x70) * _DAT_004880fc *
            (*(float *)(DAT_01bb6e44 + 0x70) / *(float *)(DAT_01bb6e44 + 0x78) - _DAT_004880f8);
    if (fVar4 * fVar4 <= fVar3 + fVar5 + local_4) {
      if ((*(float *)(DAT_01bb6e44 + 0x70) < *(float *)(DAT_01bb6e44 + 0x60)) &&
         (*(float *)(DAT_01bb6e44 + 0x70) =
               *(float *)(DAT_01bb6e44 + 0x78) + *(float *)(DAT_01bb6e44 + 0x70),
         *(float *)(DAT_01bb6e44 + 0x60) < *(float *)(DAT_01bb6e44 + 0x70))) {
        MOV4(*(undefined4 *)(DAT_01bb6e44 + 0x70), *(undefined4 *)(DAT_01bb6e44 + 0x60));
      }
    }
    else {
      *(float *)(DAT_01bb6e44 + 0x70) =
           *(float *)(DAT_01bb6e44 + 0x70) - *(float *)(DAT_01bb6e44 + 0x78);
      if (*(float *)(DAT_01bb6e44 + 0x70) < _DAT_004880f4) {
        *(undefined4 *)(DAT_01bb6e44 + 0x70) = 0x3f800000;
      }
    }
    uVar7 = FUN_0046f840(((float *)(frame_24 + 0)),((float *)(frame_24 + 12)),(ushort *)(DAT_01bb6e44 + 0x9c),
                         *(float *)(DAT_01bb6e44 + 0x70),DAT_01b89154[0x11],
                         *(uint *)(DAT_01bb6e44 + 0x19c));
    if (uVar7 == 0) {
      *(undefined4 *)(DAT_01bb6e44 + 0x70) = 0;
      if (param_1 != 0) {
        DAT_01bc0260 = 1;
        DAT_01b358cc = DAT_01b358cc + iVar8;
      }
    }
    else if (param_1 == 0) {
      DAT_01b358cc = DAT_01b358cc + -4;
    }
    MOV4(pfVar6, DAT_01b89154);
    MOV4(*DAT_01b89154, (*(float *)(frame_24 + 0)));
    MOV4(pfVar6[1], (*(float *)(frame_24 + 4)));
    MOV4(pfVar6[2], (*(float *)(frame_24 + 8)));
  }
  if (param_1 == 0) {
    DAT_01bc0260 = 1;
  }
  return;
}

#undef DAT_004880f4
#undef _DAT_004880f4
#define DAT_004880f4 GVAR(uint8_t, 0x4880F4)
#define _DAT_004880f4 GVAR(int, 0x4880F4)
#undef DAT_004880f8
#undef _DAT_004880f8
#define DAT_004880f8 GVAR(uint8_t, 0x4880F8)
#define _DAT_004880f8 GVAR(int, 0x4880F8)
#undef DAT_004880fc
#undef _DAT_004880fc
#define DAT_004880fc GVAR(uint8_t, 0x4880FC)
#define _DAT_004880fc GVAR(int, 0x4880FC)
#undef DAT_01b358cc
#undef _DAT_01b358cc
#define DAT_01b358cc GVAR(int, 0x1B358CC)
#define _DAT_01b358cc GVAR(int, 0x1B358CC)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(int, 0x1B89154)
#define _DAT_01b89154 GVAR(int, 0x1B89154)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(float, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01bc0260
#undef _DAT_01bc0260
#define DAT_01bc0260 GVAR(int, 0x1BC0260)
#define _DAT_01bc0260 GVAR(int, 0x1BC0260)
#undef DAT_004880f4
#undef _DAT_004880f4
#define DAT_004880f4 GVAR(float, 0x4880F4)
#define _DAT_004880f4 GVAR(float, 0x4880F4)
#undef DAT_01b358cc
#undef _DAT_01b358cc
#define DAT_01b358cc GVAR(ushort *, 0x1B358CC)
#define _DAT_01b358cc GVAR(ushort *, 0x1B358CC)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(float *, 0x1B89154)
#define _DAT_01b89154 GVAR(float *, 0x1B89154)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01bc0260
#undef _DAT_01bc0260
#define DAT_01bc0260 GVAR(int, 0x1BC0260)
#define _DAT_01bc0260 GVAR(int, 0x1BC0260)
/* 0x46FC70 FUN_0046fc70 */
void __cdecl fn_0046fc70(int param_1)

{
  uint8_t frame_18[24 + 12]; /* local_18, local_14, local_10, local_c, local_8, local_4: contiguous, as on the original stack */
  float *pfVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  
  MOV4(iVar3, DAT_01bb6e44);
  lVar4 = FTOL((double)*(float *)(DAT_01bb6e44 + 0x70));
  *(int *)(iVar3 + 0xdc) = (int)lVar4;
  if (*(float *)(DAT_01bb6e44 + 0x78) == _DAT_004880f4) {
    DAT_01b358cc = DAT_01b358cc + param_1 + 3;
  }
  else {
    MOV4((*(float *)(frame_18 + 0)), *DAT_01b89154);
    MOV4((*(float *)(frame_18 + 4)), DAT_01b89154[1]);
    MOV4((*(float *)(frame_18 + 8)), DAT_01b89154[2]);
    (*(float *)(frame_18 + 12)) = FILD(((uint)*DAT_01b358cc << 1));
    (*(float *)(frame_18 + 16)) = FILD((int)(short)DAT_01b358cc[1]);
    (*(float *)(frame_18 + 20)) = FILD(((uint)DAT_01b358cc[2] << 1));
    if (param_1 == 0) {
      iVar3 = 0;
      DAT_01b358cc = DAT_01b358cc + 3;
    }
    else {
      iVar3 = (short)DAT_01b358cc[3] + -5;
      DAT_01b358cc = DAT_01b358cc + 4;
    }
    if ((*(byte *)(DAT_01bb6e44 + 0x19c) & 1) == 0) {
      MOV4((*(float *)(frame_18 + 12)), (*(float *)(frame_18 + 0)));
    }
    if ((*(byte *)(DAT_01bb6e44 + 0x19c) & 2) == 0) {
      MOV4((*(float *)(frame_18 + 16)), (*(float *)(frame_18 + 4)));
    }
    if ((*(byte *)(DAT_01bb6e44 + 0x19c) & 4) == 0) {
      MOV4((*(float *)(frame_18 + 20)), (*(float *)(frame_18 + 8)));
    }
    if (*(float *)(DAT_01bb6e44 + 0x70) < *(float *)(DAT_01bb6e44 + 0x60)) {
      *(float *)(DAT_01bb6e44 + 0x70) =
           *(float *)(DAT_01bb6e44 + 0x78) + *(float *)(DAT_01bb6e44 + 0x70);
      if (*(float *)(DAT_01bb6e44 + 0x60) < *(float *)(DAT_01bb6e44 + 0x70)) {
        MOV4(*(undefined4 *)(DAT_01bb6e44 + 0x70), *(undefined4 *)(DAT_01bb6e44 + 0x60));
      }
    }
    uVar2 = FUN_0046f840(((float *)(frame_18 + 0)),((float *)(frame_18 + 12)),(ushort *)(DAT_01bb6e44 + 0x9c),
                         *(float *)(DAT_01bb6e44 + 0x70),DAT_01b89154[0x11],
                         *(uint *)(DAT_01bb6e44 + 0x19c));
    MOV4(pfVar1, DAT_01b89154);
    if (uVar2 == 0) {
      if (param_1 != 0) {
        DAT_01bc0260 = 1;
        DAT_01b358cc = DAT_01b358cc + iVar3;
      }
    }
    else if (param_1 == 0) {
      DAT_01b358cc = DAT_01b358cc + -4;
    }
    MOV4(*DAT_01b89154, (*(float *)(frame_18 + 0)));
    MOV4(pfVar1[1], (*(float *)(frame_18 + 4)));
    MOV4(pfVar1[2], (*(float *)(frame_18 + 8)));
  }
  if (param_1 == 0) {
    DAT_01bc0260 = 1;
  }
  return;
}

#undef DAT_004880f4
#undef _DAT_004880f4
#define DAT_004880f4 GVAR(uint8_t, 0x4880F4)
#define _DAT_004880f4 GVAR(int, 0x4880F4)
#undef DAT_01b358cc
#undef _DAT_01b358cc
#define DAT_01b358cc GVAR(int, 0x1B358CC)
#define _DAT_01b358cc GVAR(int, 0x1B358CC)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(int, 0x1B89154)
#define _DAT_01b89154 GVAR(int, 0x1B89154)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(float, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01bc0260
#undef _DAT_01bc0260
#define DAT_01bc0260 GVAR(int, 0x1BC0260)
#define _DAT_01bc0260 GVAR(int, 0x1BC0260)
#undef DAT_01b358cc
#undef _DAT_01b358cc
#define DAT_01b358cc GVAR(ushort *, 0x1B358CC)
#define _DAT_01b358cc GVAR(ushort *, 0x1B358CC)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(float *, 0x1B89154)
#define _DAT_01b89154 GVAR(float *, 0x1B89154)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01bc0260
#undef _DAT_01bc0260
#define DAT_01bc0260 GVAR(int, 0x1BC0260)
#define _DAT_01bc0260 GVAR(int, 0x1BC0260)
/* 0x474B40 FUN_00474b40 */
undefined4 __cdecl fn_00474b40(int param_1)

{
  float fVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 local_c;
  
  local_c = 0;
  fVar1 = *(float *)((uint8_t *)&DAT_0048dd3c + ((int)F2U(DAT_01b89154[0x1a]) + -5) * 0x208);
  if (*(ushort **)(DAT_01bb6e44 + 0x94) == DAT_01b358cc + -1) {
    if ((*DAT_01b89154 == *(float *)(DAT_01bb6e44 + 0xc)) &&
       (DAT_01b89154[2] == *(float *)(DAT_01bb6e44 + 0x14))) {
      if (param_1 == 0) {
        DAT_01b358cc = DAT_01b358cc + 3;
        local_c = 1;
      }
      else {
        DAT_01b358cc = DAT_01b358cc + 4;
        local_c = 1;
      }
    }
    else {
      if (*(int *)(DAT_01bb6e44 + 0x15c) == 0) {
        *(undefined4 *)(DAT_01bb6e44 + 0x15c) = 2;
        *(undefined4 *)(DAT_01bb6e44 + 0x160) = 2;
        *(undefined4 *)(DAT_01bb6e44 + 0x104) = 0;
      }
      DAT_01b358cc = DAT_01b358cc + -1;
    }
  }
  else {
    *(undefined4 *)(DAT_01bb6e44 + 0x104) = 0;
    *(undefined4 *)(DAT_01bb6e44 + 0x160) = 2;
    if (param_1 == 0) {
      *(float *)(DAT_01bb6e44 + 0xc) = FILD(((uint)*DAT_01b358cc << 1));
      DAT_01b358cc = DAT_01b358cc + 1;
      *(float *)(DAT_01bb6e44 + 0x10) = FILD((int)(short)*DAT_01b358cc);
      DAT_01b358cc = DAT_01b358cc + 1;
      *(float *)(DAT_01bb6e44 + 0x14) = FILD(((uint)*DAT_01b358cc << 1));
      DAT_01b358cc = DAT_01b358cc + -3;
    }
    else {
      MOV4(uVar2, *DAT_01b358cc);
      MOV4(uVar3, DAT_01b358cc[1]);
      puVar5 = DAT_01b358cc + 2;
      MOV4(uVar4, DAT_01b358cc[3]);
      DAT_01b358cc = DAT_01b358cc + 4;
      iVar7 = (uint)*puVar5 * 2 + (uint)uVar2 * -2 + 1;
      if (iVar7 < 1) {
        *(float *)(DAT_01bb6e44 + 0xc) = FILD(((uint)*puVar5 * 2));
      }
      else {
        uVar6 = rng_Next();
        *(float *)(DAT_01bb6e44 + 0xc) =
             FILD((int)((int)((longlong)(ulonglong)(uVar6 & 0xffff) % (longlong)iVar7) +
                         (uint)uVar2 * 2));
      }
      iVar7 = (uint)uVar4 * 2 + (uint)uVar3 * -2 + 1;
      if (iVar7 < 1) {
        *(float *)(DAT_01bb6e44 + 0x14) = FILD(((uint)uVar4 * 2));
      }
      else {
        uVar6 = rng_Next();
        *(float *)(DAT_01bb6e44 + 0x14) =
             FILD((int)((int)((longlong)(ulonglong)(uVar6 & 0xffff) % (longlong)iVar7) +
                         (uint)uVar3 * 2));
      }
      MOV4(*(float *)(DAT_01bb6e44 + 0x10), DAT_01b89154[1]);
      DAT_01b358cc = DAT_01b358cc + -5;
    }
    if (((uint)F2U(DAT_01b89154[4]) & 0x80000) != 0) {
      FUN_00434370((float *)(DAT_01bb6e44 + 0xc),fVar1);
    }
    iVar7 = FUN_00434690(DAT_01b89154,(float *)(DAT_01bb6e44 + 0xc));
    MOV4(*(int *)(DAT_01bb6e44 + 0x15c), iVar7);
  }
  DAT_01bc0260 = 1;
  return local_c;
}

#undef DAT_01b358cc
#undef _DAT_01b358cc
#define DAT_01b358cc GVAR(int, 0x1B358CC)
#define _DAT_01b358cc GVAR(int, 0x1B358CC)
#undef DAT_01b89154
#undef _DAT_01b89154
#define DAT_01b89154 GVAR(int, 0x1B89154)
#define _DAT_01b89154 GVAR(int, 0x1B89154)
#undef DAT_01bb6e44
#undef _DAT_01bb6e44
#define DAT_01bb6e44 GVAR(float, 0x1BB6E44)
#define _DAT_01bb6e44 GVAR(int, 0x1BB6E44)
#undef DAT_01bc0260
#undef _DAT_01bc0260
#define DAT_01bc0260 GVAR(int, 0x1BC0260)
#define _DAT_01bc0260 GVAR(int, 0x1BC0260)
#undef DAT_01bb6e4c
#undef _DAT_01bb6e4c
#define DAT_01bb6e4c GVAR(int, 0x1BB6E4C)
#define _DAT_01bb6e4c GVAR(int, 0x1BB6E4C)
#undef DAT_01bc0264
#undef _DAT_01bc0264
#define DAT_01bc0264 GVAR(int, 0x1BC0264)
#define _DAT_01bc0264 GVAR(int, 0x1BC0264)
#undef DAT_01bc1bc8
#undef _DAT_01bc1bc8
#define DAT_01bc1bc8 GVAR(int, 0x1BC1BC8)
#define _DAT_01bc1bc8 GVAR(int, 0x1BC1BC8)
/* 0x476FD0 FUN_00476fd0 */
undefined4 __cdecl fn_00476fd0(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  if ((undefined4 *)(&DAT_01b8ae2c)[param_2 * 0x2c] == &DAT_01b48940) {
    if (0x1ff < DAT_01bb6e4c) {
      return 0;
    }
    DAT_01bb6e4c = DAT_01bb6e4c + 1;
    (&DAT_01b8ae2c)[param_2 * 0x2c] = (uint32_t *)&DAT_01b48940 + DAT_01bb6e4c * 0x81;
  }
  if (0x1ff < DAT_01bb6e4c) {
    return 0;
  }
  if (DAT_01bc1bc8 <= param_2) {
    DAT_01bc1bc8 = param_2 + 1;
  }
  puVar1 = (undefined4 *)(&DAT_01b8ae2c)[param_2 * 0x2c];
  FUN_0042f9e0((uint32_t *)&DAT_01b8ae20 + param_2 * 0x2c);
  MOV4((&DAT_01b8ae2c)[param_2 * 0x2c], puVar1);
  FUN_0042f9f0(puVar1);
  FUN_0042fae0(param_2,param_1 + 5,param_3,DAT_01bc0264);
  return 1;
}

#undef DAT_01bb6e4c
#undef _DAT_01bb6e4c
#define DAT_01bb6e4c GVAR(int, 0x1BB6E4C)
#define _DAT_01bb6e4c GVAR(int, 0x1BB6E4C)
#undef DAT_01bc0264
#undef _DAT_01bc0264
#define DAT_01bc0264 GVAR(int, 0x1BC0264)
#define _DAT_01bc0264 GVAR(int, 0x1BC0264)
#undef DAT_01bc1bc8
#undef _DAT_01bc1bc8
#define DAT_01bc1bc8 GVAR(int, 0x1BC1BC8)
#define _DAT_01bc1bc8 GVAR(int, 0x1BC1BC8)
#undef DAT_01b2f478
#undef _DAT_01b2f478
#define DAT_01b2f478 GVAR(int, 0x1B2F478)
#define _DAT_01b2f478 GVAR(int, 0x1B2F478)
#undef DAT_01d16324
#undef _DAT_01d16324
#define DAT_01d16324 GVAR(undefined4 *, 0x1D16324)
#define _DAT_01d16324 GVAR(undefined4 *, 0x1D16324)
#undef DAT_01d16328
#undef _DAT_01d16328
#define DAT_01d16328 GVAR(undefined4 *, 0x1D16328)
#define _DAT_01d16328 GVAR(undefined4 *, 0x1D16328)
#undef DAT_01d44920
#undef _DAT_01d44920
#define DAT_01d44920 GVAR(int, 0x1D44920)
#define _DAT_01d44920 GVAR(int, 0x1D44920)
#undef DAT_01d44964
#undef _DAT_01d44964
#define DAT_01d44964 GVAR(int, 0x1D44964)
#define _DAT_01d44964 GVAR(int, 0x1D44964)
#undef DAT_01dac98c
#undef _DAT_01dac98c
#define DAT_01dac98c GVAR(int, 0x1DAC98C)
#define _DAT_01dac98c GVAR(int, 0x1DAC98C)
#undef DAT_01dbce10
#undef _DAT_01dbce10
#define DAT_01dbce10 GVAR(char *, 0x1DBCE10)
#define _DAT_01dbce10 GVAR(char *, 0x1DBCE10)
#undef DAT_01dbceac
#undef _DAT_01dbceac
#define DAT_01dbceac GVAR(undefined4 *, 0x1DBCEAC)
#define _DAT_01dbceac GVAR(undefined4 *, 0x1DBCEAC)
#undef DAT_01e1a37c
#undef _DAT_01e1a37c
#define DAT_01e1a37c GVAR(int, 0x1E1A37C)
#define _DAT_01e1a37c GVAR(int, 0x1E1A37C)
/* 0x40E0C0 FUN_0040e0c0 */
void __cdecl fn_0040e0c0(void)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined **ppuVar4;
  
  DAT_01dbce10 = (char *)mem_Alloc(0x10000);
  DAT_01dbceac = mem_Alloc(0x10000);
  DAT_01d16324 = mem_Alloc(0x10000);
  DAT_01d16328 = mem_Alloc(0x10000);
  MOV4(iVar1, DAT_01e1a37c);
  iVar2 = 0;
  do {
    *(undefined1 *)(iVar2 + (int)DAT_01dbceac) = 0x40;
    *(byte *)(iVar2 + (int)DAT_01d16328) =
         (((byte)((uint)iVar2 >> 8) & 3) + 8) * '\x04' + ((byte)iVar2 & 3);
    *(char *)(iVar2 + (int)DAT_01d16324) =
         (char)((ulonglong)
                ((longlong)
                 (int)((uint)*(byte *)(iVar2 + DAT_01d44920) + (uint)*(byte *)(iVar2 + DAT_01d44964)
                      + (uint)*(byte *)(iVar2 + DAT_01dac98c)) * 0x55555556) >> 0x20);
    if (*(byte *)(iVar2 + iVar1) + 7 < (uint)*(byte *)(iVar2 + (int)DAT_01dbceac)) {
      *(undefined1 *)(iVar2 + (int)DAT_01d16324) = 0;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x10000);
  iVar1 = 0;
  MOV4(pcVar3, DAT_01dbce10);
  do {
    *pcVar3 = ((byte)iVar1 & 0xf) + (char)((uint)iVar1 >> 8) * '\x10';
    pcVar3 = pcVar3 + 1;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x10000);
  if (DAT_01b2f478 != 0) {
    ppuVar4 = &GVAR(uint8_t *, 0x49D0A0);
    for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + -1) {
      *ppuVar4 = ((void *)0x410040);
      ppuVar4 = ppuVar4 + 1;
    }
  }
  return;
}

#undef DAT_01b2f478
#undef _DAT_01b2f478
#define DAT_01b2f478 GVAR(int, 0x1B2F478)
#define _DAT_01b2f478 GVAR(int, 0x1B2F478)
#undef DAT_01d16324
#undef _DAT_01d16324
#define DAT_01d16324 GVAR(int, 0x1D16324)
#define _DAT_01d16324 GVAR(int, 0x1D16324)
#undef DAT_01d16328
#undef _DAT_01d16328
#define DAT_01d16328 GVAR(int, 0x1D16328)
#define _DAT_01d16328 GVAR(int, 0x1D16328)
#undef DAT_01d44920
#undef _DAT_01d44920
#define DAT_01d44920 GVAR(int, 0x1D44920)
#define _DAT_01d44920 GVAR(int, 0x1D44920)
#undef DAT_01d44964
#undef _DAT_01d44964
#define DAT_01d44964 GVAR(int, 0x1D44964)
#define _DAT_01d44964 GVAR(int, 0x1D44964)
#undef DAT_01dac98c
#undef _DAT_01dac98c
#define DAT_01dac98c GVAR(int, 0x1DAC98C)
#define _DAT_01dac98c GVAR(int, 0x1DAC98C)
#undef DAT_01dbce10
#undef _DAT_01dbce10
#define DAT_01dbce10 GVAR(int, 0x1DBCE10)
#define _DAT_01dbce10 GVAR(int, 0x1DBCE10)
#undef DAT_01dbceac
#undef _DAT_01dbceac
#define DAT_01dbceac GVAR(int, 0x1DBCEAC)
#define _DAT_01dbceac GVAR(int, 0x1DBCEAC)
#undef DAT_01e1a37c
#undef _DAT_01e1a37c
#define DAT_01e1a37c GVAR(int, 0x1E1A37C)
#define _DAT_01e1a37c GVAR(int, 0x1E1A37C)
#undef DAT_00487640
#undef _DAT_00487640
#define DAT_00487640 GVAR(float, 0x487640)
#define _DAT_00487640 GVAR(float, 0x487640)
#undef DAT_01e1a37c
#undef _DAT_01e1a37c
#define DAT_01e1a37c GVAR(int, 0x1E1A37C)
#define _DAT_01e1a37c GVAR(int, 0x1E1A37C)
/* 0x40E8F0 FUN_0040e8f0 */
double __cdecl fn_0040e8f0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = math_RoundToInt(U2F(*param_1));
  iVar2 = math_RoundToInt(U2F(param_1[2]));
  return (double)*(byte *)(DAT_01e1a37c + (uint)(uint3)(iVar2 >> 9) * 0x100 + (iVar1 >> 9)) *
         (double)_DAT_00487640;
}

#undef DAT_00487640
#undef _DAT_00487640
#define DAT_00487640 GVAR(uint8_t, 0x487640)
#define _DAT_00487640 GVAR(int, 0x487640)
#undef DAT_01e1a37c
#undef _DAT_01e1a37c
#define DAT_01e1a37c GVAR(int, 0x1E1A37C)
#define _DAT_01e1a37c GVAR(int, 0x1E1A37C)
#undef DAT_00487660
#undef _DAT_00487660
#define DAT_00487660 GVAR(float, 0x487660)
#define _DAT_00487660 GVAR(float, 0x487660)
#undef DAT_01dbcd70
#undef _DAT_01dbcd70
#define DAT_01dbcd70 GVAR(int, 0x1DBCD70)
#define _DAT_01dbcd70 GVAR(int, 0x1DBCD70)
#undef DAT_01dbcd74
#undef _DAT_01dbcd74
#define DAT_01dbcd74 GVAR(float, 0x1DBCD74)
#define _DAT_01dbcd74 GVAR(float, 0x1DBCD74)
#undef DAT_01dbcd78
#undef _DAT_01dbcd78
#define DAT_01dbcd78 GVAR(int, 0x1DBCD78)
#define _DAT_01dbcd78 GVAR(int, 0x1DBCD78)
#undef DAT_01dbce0c
#undef _DAT_01dbce0c
#define DAT_01dbce0c GVAR(int, 0x1DBCE0C)
#define _DAT_01dbce0c GVAR(int, 0x1DBCE0C)
/* 0x40EA40 FUN_0040ea40 */
void __cdecl fn_0040ea40(void)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  float *pfVar4;
  float *pfVar5;
  byte bVar6;
  int iVar7;
  undefined2 *puVar8;
  int iVar9;
  longlong lVar10;
  int local_4;
  
  iVar9 = 0;
  iVar7 = 0;
  do {
    uVar3 = FUN_0047d110();
    (&DAT_01d16340)[iVar9] = ((byte)uVar3 & 1) * '~';
    uVar3 = FUN_0047d110();
    MOV4(iVar2, DAT_01dbce0c);
    (&DAT_01dac9a0)[iVar9] = (byte)uVar3 & 0x7e;
    iVar9 = iVar9 + 1;
    *(undefined1 *)(iVar2 + iVar7) = 0;
    *(undefined1 *)(DAT_01dbce0c + 1 + iVar7) = 0;
    *(undefined1 *)(DAT_01dbce0c + 2 + iVar7) = 0;
    iVar7 = iVar7 + 3;
  } while (iVar7 < 0x30000);
  bVar6 = 0;
  puVar8 = &DAT_01dbc9a0;
  do {
    _DAT_01dbcd74 = 63.0;
    _DAT_01dbcd70 = 0;
    _DAT_01dbcd78 = 0;
    vec_RotateZ((float *)&DAT_01dbcd70,(ushort)bVar6 << 8);
    lVar10 = FTOL((double)_DAT_01dbcd74);
    *puVar8 = (short)lVar10;
    puVar8 = puVar8 + 1;
    bVar6 = bVar6 + 1;
  } while ((int)puVar8 < 0x1dbcba0);
  local_4 = 0;
  pfVar4 = (float *)&DAT_01dbcc60;
  do {
    fVar1 = FILD(local_4);
    pfVar5 = pfVar4 + 1;
    local_4 = local_4 + 1;
    *pfVar4 = fVar1 * _DAT_00487660;
    pfVar4 = pfVar5;
  } while ((int)pfVar5 < 0x1dbcd60);
  return;
}

#undef DAT_00487660
#undef _DAT_00487660
#define DAT_00487660 GVAR(uint8_t, 0x487660)
#define _DAT_00487660 GVAR(int, 0x487660)
#undef DAT_01dbcd70
#undef _DAT_01dbcd70
#define DAT_01dbcd70 GVAR(uint8_t, 0x1DBCD70)
#define _DAT_01dbcd70 GVAR(int, 0x1DBCD70)
#undef DAT_01dbcd74
#undef _DAT_01dbcd74
#define DAT_01dbcd74 GVAR(uint8_t, 0x1DBCD74)
#define _DAT_01dbcd74 GVAR(int, 0x1DBCD74)
#undef DAT_01dbcd78
#undef _DAT_01dbcd78
#define DAT_01dbcd78 GVAR(uint8_t, 0x1DBCD78)
#define _DAT_01dbcd78 GVAR(int, 0x1DBCD78)
#undef DAT_01dbce0c
#undef _DAT_01dbce0c
#define DAT_01dbce0c GVAR(int, 0x1DBCE0C)
#define _DAT_01dbce0c GVAR(int, 0x1DBCE0C)
#undef DAT_00487648
#undef _DAT_00487648
#define DAT_00487648 GVAR(float, 0x487648)
#define _DAT_00487648 GVAR(float, 0x487648)
#undef DAT_0048766c
#undef _DAT_0048766c
#define DAT_0048766c GVAR(float, 0x48766C)
#define _DAT_0048766c GVAR(float, 0x48766C)
#undef DAT_00487670
#undef _DAT_00487670
#define DAT_00487670 GVAR(float, 0x487670)
#define _DAT_00487670 GVAR(float, 0x487670)
#undef DAT_00487674
#undef _DAT_00487674
#define DAT_00487674 GVAR(float, 0x487674)
#define _DAT_00487674 GVAR(float, 0x487674)
#undef DAT_00487678
#undef _DAT_00487678
#define DAT_00487678 GVAR(double, 0x487678)
#define _DAT_00487678 GVAR(double, 0x487678)
#undef DAT_00487680
#undef _DAT_00487680
#define DAT_00487680 GVAR(double, 0x487680)
#define _DAT_00487680 GVAR(double, 0x487680)
#undef DAT_00487688
#undef _DAT_00487688
#define DAT_00487688 GVAR(float, 0x487688)
#define _DAT_00487688 GVAR(float, 0x487688)
#undef DAT_0048768c
#undef _DAT_0048768c
#define DAT_0048768c GVAR(float, 0x48768C)
#define _DAT_0048768c GVAR(float, 0x48768C)
#undef DAT_00531fd4
#undef _DAT_00531fd4
#define DAT_00531fd4 GVAR(int, 0x531FD4)
#define _DAT_00531fd4 GVAR(int, 0x531FD4)
#undef DAT_00531fd8
#undef _DAT_00531fd8
#define DAT_00531fd8 GVAR(float, 0x531FD8)
#define _DAT_00531fd8 GVAR(float, 0x531FD8)
#undef DAT_00531fdc
#undef _DAT_00531fdc
#define DAT_00531fdc GVAR(float, 0x531FDC)
#define _DAT_00531fdc GVAR(float, 0x531FDC)
#undef DAT_00531fe0
#undef _DAT_00531fe0
#define DAT_00531fe0 GVAR(float, 0x531FE0)
#define _DAT_00531fe0 GVAR(float, 0x531FE0)
#undef DAT_00531ffc
#undef _DAT_00531ffc
#define DAT_00531ffc GVAR(int, 0x531FFC)
#define _DAT_00531ffc GVAR(int, 0x531FFC)
#undef DAT_01c0a5f0
#undef _DAT_01c0a5f0
#define DAT_01c0a5f0 GVAR(uint8_t, 0x1C0A5F0)
#define _DAT_01c0a5f0 GVAR(uint8_t, 0x1C0A5F0)
#undef DAT_01d1632c
#undef _DAT_01d1632c
#define DAT_01d1632c GVAR(int, 0x1D1632C)
#define _DAT_01d1632c GVAR(int, 0x1D1632C)
#undef DAT_01d44928
#undef _DAT_01d44928
#define DAT_01d44928 GVAR(float, 0x1D44928)
#define _DAT_01d44928 GVAR(float, 0x1D44928)
#undef DAT_01d4495c
#undef _DAT_01d4495c
#define DAT_01d4495c GVAR(float, 0x1D4495C)
#define _DAT_01d4495c GVAR(float, 0x1D4495C)
#undef DAT_01dbcba4
#undef _DAT_01dbcba4
#define DAT_01dbcba4 GVAR(int, 0x1DBCBA4)
#define _DAT_01dbcba4 GVAR(int, 0x1DBCBA4)
/* 0x40EFE0 FUN_0040efe0 */
void __cdecl fn_0040efe0(void)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  int *piVar4;
  
  for (piVar4 = (int *)(&PTR_DAT_0049c7b8)[DAT_00531ffc]; *piVar4 != 0;
      piVar4 = (int *)((int)piVar4 + 9)) {
    puVar3 = (undefined1 *)(*piVar4 + piVar4[1]);
    MOV4(uVar2, *puVar3);
    piVar4[1] = piVar4[1] + 1;
    if (puVar3[1] == -1) {
      piVar4[1] = 0;
    }
    MOV4((&DAT_01e37860)[*(byte *)(piVar4 + 2)], uVar2);
  }
  _DAT_01d4495c = _DAT_01d4495c - _DAT_0048766c;
  if (_DAT_00487670 <= _DAT_01d4495c) {
    _DAT_01d4495c = _DAT_01d4495c - _DAT_00487670;
  }
  _DAT_00531fd8 = _DAT_00531fd8 - _DAT_00487674;
  puVar1 = (uint32_t *)&DAT_01dbcc60 + DAT_01dbcba4;
  DAT_01dbcba4 = DAT_01dbcba4 + 2 & 0x3f;
  DAT_00531fd4 = DAT_00531fd4 + 1;
  MOV4(_DAT_01d44928, *puVar1);
  if (_DAT_00487678 < _DAT_00531fd8) {
    _DAT_00531fd8 = _DAT_00531fd8 - _DAT_00487680;
  }
  DAT_01d1632c = DAT_01d1632c + 1 & 0xff;
  if (((byte)DAT_01c0a5f0 & 8) != 0) {
    _DAT_00531fdc = _DAT_00531fdc - _DAT_00487688;
    _DAT_00531fe0 = _DAT_00531fe0 - _DAT_0048768c;
  }
  if (_DAT_00487648 <= _DAT_00531fdc) {
    _DAT_00531fdc = _DAT_00531fdc - _DAT_00487648;
  }
  if (_DAT_00487648 <= _DAT_00531fe0) {
    _DAT_00531fe0 = _DAT_00531fe0 - _DAT_00487648;
  }
  return;
}

#undef DAT_00487648
#undef _DAT_00487648
#define DAT_00487648 GVAR(uint8_t, 0x487648)
#define _DAT_00487648 GVAR(int, 0x487648)
#undef DAT_0048766c
#undef _DAT_0048766c
#define DAT_0048766c GVAR(uint8_t, 0x48766C)
#define _DAT_0048766c GVAR(int, 0x48766C)
#undef DAT_00487670
#undef _DAT_00487670
#define DAT_00487670 GVAR(uint8_t, 0x487670)
#define _DAT_00487670 GVAR(int, 0x487670)
#undef DAT_00487674
#undef _DAT_00487674
#define DAT_00487674 GVAR(uint8_t, 0x487674)
#define _DAT_00487674 GVAR(int, 0x487674)
#undef DAT_00487678
#undef _DAT_00487678
#define DAT_00487678 GVAR(uint8_t, 0x487678)
#define _DAT_00487678 GVAR(int, 0x487678)
#undef DAT_00487680
#undef _DAT_00487680
#define DAT_00487680 GVAR(uint8_t, 0x487680)
#define _DAT_00487680 GVAR(int, 0x487680)
#undef DAT_00487688
#undef _DAT_00487688
#define DAT_00487688 GVAR(uint8_t, 0x487688)
#define _DAT_00487688 GVAR(int, 0x487688)
#undef DAT_0048768c
#undef _DAT_0048768c
#define DAT_0048768c GVAR(uint8_t, 0x48768C)
#define _DAT_0048768c GVAR(int, 0x48768C)
#undef DAT_00531fd4
#undef _DAT_00531fd4
#define DAT_00531fd4 GVAR(int, 0x531FD4)
#define _DAT_00531fd4 GVAR(int, 0x531FD4)
#undef DAT_00531fd8
#undef _DAT_00531fd8
#define DAT_00531fd8 GVAR(uint8_t, 0x531FD8)
#define _DAT_00531fd8 GVAR(int, 0x531FD8)
#undef DAT_00531fdc
#undef _DAT_00531fdc
#define DAT_00531fdc GVAR(uint8_t, 0x531FDC)
#define _DAT_00531fdc GVAR(int, 0x531FDC)
#undef DAT_00531fe0
#undef _DAT_00531fe0
#define DAT_00531fe0 GVAR(uint8_t, 0x531FE0)
#define _DAT_00531fe0 GVAR(int, 0x531FE0)
#undef DAT_00531ffc
#undef _DAT_00531ffc
#define DAT_00531ffc GVAR(int, 0x531FFC)
#define _DAT_00531ffc GVAR(int, 0x531FFC)
#undef DAT_01c0a5f0
#undef _DAT_01c0a5f0
#define DAT_01c0a5f0 GVAR(uint8_t, 0x1C0A5F0)
#define _DAT_01c0a5f0 GVAR(int, 0x1C0A5F0)
#undef DAT_01d1632c
#undef _DAT_01d1632c
#define DAT_01d1632c GVAR(uint32_t, 0x1D1632C)
#define _DAT_01d1632c GVAR(int, 0x1D1632C)
#undef DAT_01d44928
#undef _DAT_01d44928
#define DAT_01d44928 GVAR(uint8_t, 0x1D44928)
#define _DAT_01d44928 GVAR(int, 0x1D44928)
#undef DAT_01d4495c
#undef _DAT_01d4495c
#define DAT_01d4495c GVAR(uint8_t, 0x1D4495C)
#define _DAT_01d4495c GVAR(int, 0x1D4495C)
#undef DAT_01dbcba4
#undef _DAT_01dbcba4
#define DAT_01dbcba4 GVAR(uint32_t, 0x1DBCBA4)
#define _DAT_01dbcba4 GVAR(int, 0x1DBCBA4)
#undef DAT_004876a8
#undef _DAT_004876a8
#define DAT_004876a8 GVAR(float, 0x4876A8)
#define _DAT_004876a8 GVAR(float, 0x4876A8)
#undef DAT_004876ac
#undef _DAT_004876ac
#define DAT_004876ac GVAR(float, 0x4876AC)
#define _DAT_004876ac GVAR(float, 0x4876AC)
#undef DAT_004876b0
#undef _DAT_004876b0
#define DAT_004876b0 GVAR(float, 0x4876B0)
#define _DAT_004876b0 GVAR(float, 0x4876B0)
#undef DAT_0049c568
#undef _DAT_0049c568
#define DAT_0049c568 GVAR(int, 0x49C568)
#define _DAT_0049c568 GVAR(int, 0x49C568)
#undef DAT_0049c56c
#undef _DAT_0049c56c
#define DAT_0049c56c GVAR(int, 0x49C56C)
#define _DAT_0049c56c GVAR(int, 0x49C56C)
#undef DAT_00531fe4
#undef _DAT_00531fe4
#define DAT_00531fe4 GVAR(int, 0x531FE4)
#define _DAT_00531fe4 GVAR(int, 0x531FE4)
#undef DAT_00531fe8
#undef _DAT_00531fe8
#define DAT_00531fe8 GVAR(int, 0x531FE8)
#define _DAT_00531fe8 GVAR(int, 0x531FE8)
#undef DAT_00532120
#undef _DAT_00532120
#define DAT_00532120 GVAR(int, 0x532120)
#define _DAT_00532120 GVAR(int, 0x532120)
#undef DAT_020a9c40
#undef _DAT_020a9c40
#define DAT_020a9c40 GVAR(float, 0x20A9C40)
#define _DAT_020a9c40 GVAR(float, 0x20A9C40)
#undef DAT_020a9c48
#undef _DAT_020a9c48
#define DAT_020a9c48 GVAR(float, 0x20A9C48)
#define _DAT_020a9c48 GVAR(float, 0x20A9C48)
/* 0x40F280 FUN_0040f280 */
void __cdecl fn_0040f280(void)

{
  uint uVar1;
  uint uVar2;
  float local_8;
  float local_4;
  
  if ((DAT_00531fe8 == 0) &&
     (local_8 = DAT_020a9c40 - _DAT_004876a8, local_8 < DAT_020a9c40 - _DAT_004876ac)) {
    do {
      local_4 = DAT_020a9c48 - _DAT_004876a8;
      if (local_4 < DAT_020a9c48 - _DAT_004876ac) {
        do {
          FUN_0040e670(local_8,local_4,7);
          local_4 = local_4 - _DAT_004876b0;
        } while (local_4 < DAT_020a9c48 - _DAT_004876ac);
      }
      local_8 = local_8 - _DAT_004876b0;
    } while (local_8 < DAT_020a9c40 - _DAT_004876ac);
  }
  if (DAT_00531fe8 != -1) {
    DAT_00531fe8 = DAT_00531fe8 + -1;
  }
  if ((DAT_0049c56c == 0) || (DAT_0049c56c = DAT_0049c56c + -1, DAT_0049c56c == 0)) {
    if (DAT_00531fe4 != 0) {
      DAT_00532120 = 0x43600000;
      uVar1 = FUN_0047d110();
      uVar2 = FUN_0047d110();
      DAT_00531fe8 = (uVar1 & 1) + 1 + (uVar2 & 3);
      if ((DAT_0049c568 != 0) && (DAT_0049c568 = DAT_0049c568 + -1, DAT_0049c568 != 0)) {
        uVar1 = FUN_0047d110();
        DAT_0049c56c = (uVar1 & 0x1f) + 3;
        return;
      }
      DAT_00531fe4 = 0;
      uVar1 = FUN_0047d110();
      DAT_0049c56c = (uVar1 & 0x3f) + 0x1f;
      return;
    }
    snd_PlayAt(0x3b,&DAT_020a9c40);
    uVar1 = FUN_0047d110();
    DAT_0049c56c = (uVar1 & 0x1ff) + 0x100;
    uVar1 = FUN_0047d110();
    DAT_00531fe4 = 1;
    DAT_0049c568 = (uVar1 & 3) + 1;
  }
  return;
}

#undef DAT_004876a8
#undef _DAT_004876a8
#define DAT_004876a8 GVAR(uint8_t, 0x4876A8)
#define _DAT_004876a8 GVAR(int, 0x4876A8)
#undef DAT_004876ac
#undef _DAT_004876ac
#define DAT_004876ac GVAR(uint8_t, 0x4876AC)
#define _DAT_004876ac GVAR(int, 0x4876AC)
#undef DAT_004876b0
#undef _DAT_004876b0
#define DAT_004876b0 GVAR(uint8_t, 0x4876B0)
#define _DAT_004876b0 GVAR(int, 0x4876B0)
#undef DAT_0049c568
#undef _DAT_0049c568
#define DAT_0049c568 GVAR(int, 0x49C568)
#define _DAT_0049c568 GVAR(int, 0x49C568)
#undef DAT_0049c56c
#undef _DAT_0049c56c
#define DAT_0049c56c GVAR(int, 0x49C56C)
#define _DAT_0049c56c GVAR(int, 0x49C56C)
#undef DAT_00531fe4
#undef _DAT_00531fe4
#define DAT_00531fe4 GVAR(int, 0x531FE4)
#define _DAT_00531fe4 GVAR(int, 0x531FE4)
#undef DAT_00531fe8
#undef _DAT_00531fe8
#define DAT_00531fe8 GVAR(int, 0x531FE8)
#define _DAT_00531fe8 GVAR(int, 0x531FE8)
#undef DAT_00532120
#undef _DAT_00532120
#define DAT_00532120 GVAR(int, 0x532120)
#define _DAT_00532120 GVAR(int, 0x532120)
#undef DAT_020a9c40
#undef _DAT_020a9c40
#define DAT_020a9c40 GVAR(float, 0x20A9C40)
#define _DAT_020a9c40 GVAR(int, 0x20A9C40)
#undef DAT_020a9c48
#undef _DAT_020a9c48
#define DAT_020a9c48 GVAR(float, 0x20A9C48)
#define _DAT_020a9c48 GVAR(int, 0x20A9C48)
#undef DAT_005320a0
#undef _DAT_005320a0
#define DAT_005320a0 GVAR(int, 0x5320A0)
#define _DAT_005320a0 GVAR(int, 0x5320A0)
#undef DAT_00532154
#undef _DAT_00532154
#define DAT_00532154 GVAR(int, 0x532154)
#define _DAT_00532154 GVAR(int, 0x532154)
/* 0x421310 FUN_00421310 */
void __cdecl fn_00421310(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  
  MOV4(uVar2, GVAR(uint16_t, 0x1F69BF2));
  MOV4(iVar1, DAT_00532154);
  puVar3 = &DAT_01c6ea84;
  do {
    puVar3[-1] = 0;
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[5] = 0;
    puVar3[6] = 0;
    puVar3[7] = 0;
    puVar3[8] = 0;
    puVar3[9] = 0;
    puVar3[10] = 0;
    *(undefined2 *)((int)puVar3 + 0x32) = 0;
    *(undefined2 *)(puVar3 + 0xd) = 0;
    *(undefined2 *)((int)puVar3 + 0x36) = 0;
    puVar3[0x1c] = 0;
    puVar3[0x1d] = 0;
    puVar3[0x1e] = 0;
    puVar3[0x21] = 0;
    puVar3[0xe] = 0;
    puVar3[0xf] = 0;
    puVar3[0x10] = 0;
    puVar3[0x27] = 0;
    puVar3[0x28] = 0;
    puVar3[0x29] = 0;
    puVar3[0x2c] = 0;
    puVar3[0x2d] = 0;
    puVar3[0x2e] = 0;
    puVar3[0x2f] = 0;
    puVar3[0x30] = 0;
    puVar3[0x31] = 0;
    puVar3[0x32] = 0;
    *(undefined2 *)((int)puVar3 + 0x1f2) = 0;
    *(undefined1 *)((int)puVar3 + 0x1f9) = 0;
    puVar3[0x33] = 0;
    puVar3[0x34] = 0;
    puVar3[0x35] = 0;
    puVar3[0x36] = 0;
    puVar3[0x37] = 0;
    puVar3[0x3a] = 0;
    puVar3[0x3b] = 0;
    puVar3[0x3c] = 0;
    puVar3[0x3d] = 0;
    puVar3[0x40] = 0;
    *(undefined1 *)((int)puVar3 + 0x1fa) = 0;
    *(undefined1 *)((int)puVar3 + 0x1fb) = 0;
    *(undefined1 *)(puVar3 + 0x7f) = 0;
    *(undefined1 *)((int)puVar3 + 0x1fd) = 0;
    *(undefined1 *)((int)puVar3 + 0x1fe) = 0;
    *(undefined1 *)((int)puVar3 + 0x1ff) = 0;
    *(undefined1 *)(puVar3 + 0x80) = 0;
    *(undefined1 *)((int)puVar3 + 0x201) = 0;
    *(undefined1 *)((int)puVar3 + 0x202) = 0;
    *(undefined1 *)((int)puVar3 + 0x203) = 0;
    *(undefined1 *)(puVar3 + 0x81) = 0;
    *(undefined1 *)((int)puVar3 + 0x205) = 0;
    puVar3[0x1b] = 0;
    puVar3[0x15] = 0;
    puVar3[0x16] = 0;
    puVar3[0x17] = 0;
    puVar3[0x18] = 0;
    puVar3[0x1a] = 0;
    *(undefined2 *)(puVar3 + 0xb) = 0;
    *(undefined2 *)(puVar3 + 0xc) = 0;
    *(short *)((int)puVar3 + 0x2e) = (short)uVar2;
    puVar3[0x3e] = 0;
    *(undefined2 *)((int)puVar3 + 0x146) = 0;
    *(undefined2 *)(puVar3 + 0x51) = 0;
    puVar3[0x3f] = 0;
    *(undefined2 *)(puVar3 + 0x7a) = 0;
    *(undefined2 *)((int)puVar3 + 0x1ea) = 0;
    *(undefined2 *)(puVar3 + 0x7b) = 0;
    *(undefined2 *)((int)puVar3 + 0x1ee) = 0;
    puVar3[0x44] = 0;
    *(undefined1 *)(puVar3 + 0x7e) = 0;
    puVar4 = puVar3 + 0x66;
    iVar5 = 0x28;
    do {
      *(undefined2 *)(puVar4 + -0x14) = 0;
      *(undefined2 *)puVar4 = 0;
      puVar4 = (undefined4 *)((int)puVar4 + 2);
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    *(undefined2 *)(puVar3 + 0x52) = 1;
    if (iVar1 == 0) {
      if (DAT_005320a0 == 0) {
        puVar3[0x39] = 0;
        puVar3[0x4f] = 0;
        puVar3[0x3e] = 0;
        *(undefined2 *)(puVar3 + 0x51) = 0;
        puVar3[0x50] = 30000;
      }
      else {
        puVar3[0x3e] = 0;
        *(undefined2 *)(puVar3 + 0x51) = 0;
      }
    }
    puVar3 = (undefined4 *)((int)puVar3 + 0x20e);
  } while ((int)puVar3 < 0x1c70b64);
  DAT_005320a0 = 0;
  return;
}

#undef DAT_005320a0
#undef _DAT_005320a0
#define DAT_005320a0 GVAR(int, 0x5320A0)
#define _DAT_005320a0 GVAR(int, 0x5320A0)
#undef DAT_00532154
#undef _DAT_00532154
#define DAT_00532154 GVAR(int, 0x532154)
#define _DAT_00532154 GVAR(int, 0x532154)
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
#undef DAT_00487908
#undef _DAT_00487908
#define DAT_00487908 GVAR(float, 0x487908)
#define _DAT_00487908 GVAR(float, 0x487908)
#undef DAT_00487990
#undef _DAT_00487990
#define DAT_00487990 GVAR(float, 0x487990)
#define _DAT_00487990 GVAR(float, 0x487990)
#undef DAT_004879a4
#undef _DAT_004879a4
#define DAT_004879a4 GVAR(float, 0x4879A4)
#define _DAT_004879a4 GVAR(float, 0x4879A4)
#undef DAT_00536a70
#undef _DAT_00536a70
#define DAT_00536a70 GVAR(int, 0x536A70)
#define _DAT_00536a70 GVAR(int, 0x536A70)
#undef DAT_005465ac
#undef _DAT_005465ac
#define DAT_005465ac GVAR(uint8_t, 0x5465AC)
#define _DAT_005465ac GVAR(uint8_t, 0x5465AC)
#undef DAT_011a9bc0
#undef _DAT_011a9bc0
#define DAT_011a9bc0 GVAR(int, 0x11A9BC0)
#define _DAT_011a9bc0 GVAR(int, 0x11A9BC0)
#undef DAT_01bc888c
#undef _DAT_01bc888c
#define DAT_01bc888c GVAR(int, 0x1BC888C)
#define _DAT_01bc888c GVAR(int, 0x1BC888C)
#undef DAT_01c2bf20
#undef _DAT_01c2bf20
#define DAT_01c2bf20 GVAR(int, 0x1C2BF20)
#define _DAT_01c2bf20 GVAR(int, 0x1C2BF20)
/* 0x41D1D0 FUN_0041d1d0 */
void __cdecl fn_0041d1d0(int param_1)

{
  uint8_t frame_18[24 + 12]; /* local_18, local_14, local_10, local_c, local_8, local_4: contiguous, as on the original stack */
  uint8_t frame_20[6 + 12]; /* local_20, local_1c: contiguous, as on the original stack */
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  float fVar7;
  int local_34;
  undefined4 *local_30;
  int local_2c;
  int local_28;
  
  local_2c = 0;
  do {
    bVar5 = false;
    if ((DAT_01bc888c != 0) && (local_28 = 0, 0 < DAT_01bc888c)) {
      local_30 = &DAT_01bc07a0;
      bVar5 = false;
      do {
        pfVar3 = (float *)*local_30;
        if (pfVar3[0xd] != 0.0) {
          DAT_011a9bc0 = 0;
          iVar6 = param_1 * 0x20e;
          pfVar1 = pfVar3 + 6;
          MOV4((*(float *)(frame_18 + 0)), *(float *)((int)&DAT_01c6ea80 + iVar6));
          MOV4((*(float *)(frame_18 + 4)), *(float *)((int)&DAT_01c6ea84 + iVar6));
          pfVar2 = (float *)((int)&DAT_01c6ea80 + iVar6);
          MOV4((*(undefined4 *)(frame_18 + 8)), *(undefined4 *)((int)&DAT_01c6ea88 + iVar6));
          local_34 = FUN_0041a880(pfVar3,(short *)pfVar1,*(short *)(pfVar3 + 9),((float *)(frame_18 + 0)),75.0,
                                  5625.0);
          if (local_34 == 0) {
            (*(float *)(frame_18 + 4)) = *(float *)((int)&DAT_01c6ea84 + iVar6) - _DAT_00487990;
            MOV4((*(float *)(frame_18 + 0)), *pfVar2);
            MOV4((*(undefined4 *)(frame_18 + 8)), *(undefined4 *)((int)&DAT_01c6ea88 + iVar6));
            local_34 = FUN_0041a880(pfVar3,(short *)pfVar1,*(short *)(pfVar3 + 9),((float *)(frame_18 + 0)),75.0,
                                    5625.0);
          }
          if (local_34 == 0) {
            (*(float *)(frame_18 + 4)) = *(float *)((int)&DAT_01c6ea84 + iVar6) - _DAT_004879a4;
            MOV4((*(float *)(frame_18 + 0)), *pfVar2);
            MOV4((*(undefined4 *)(frame_18 + 8)), *(undefined4 *)((int)&DAT_01c6ea88 + iVar6));
            local_34 = FUN_0041a880(pfVar3,(short *)pfVar1,*(short *)(pfVar3 + 9),((float *)(frame_18 + 0)),75.0,
                                    5625.0);
          }
          MOV4((*(float *)(frame_18 + 0)), *pfVar2);
          MOV4((*(float *)(frame_18 + 4)), *(float *)((int)&DAT_01c6ea84 + iVar6));
          MOV4((*(undefined4 *)(frame_18 + 8)), *(undefined4 *)((int)&DAT_01c6ea88 + iVar6));
          if (DAT_011a9bc0 == 6) {
            if (((uint)F2U(pfVar3[0x27]) & 1) == 0) {
              DAT_011a9bc0 = 0;
              if (DAT_00536a70 != 0) {
                DAT_01c2bf20 = 200;
                _sprintf(&DAT_01d14840,((char *)0x4A0E7C));
              }
              local_34 = 0;
            }
            else if (DAT_00536a70 != 0) {
              DAT_01c2bf20 = 200;
              _sprintf(&DAT_01d14840,((char *)0x4A0EB8));
            }
          }
          if (DAT_011a9bc0 == 7) {
            if (((uint)F2U(pfVar3[0x27]) & 2) == 0) {
              DAT_011a9bc0 = 0;
              if (DAT_00536a70 != 0) {
                DAT_01c2bf20 = 200;
                _sprintf(&DAT_01d14840,((char *)0x4A0E60));
              }
              local_34 = 0;
            }
            else if (DAT_00536a70 != 0) {
              DAT_01c2bf20 = 200;
              _sprintf(&DAT_01d14840,((char *)0x4A0E70));
            }
          }
          if (DAT_011a9bc0 == 8) {
            if (((uint)F2U(pfVar3[0x27]) & 4) == 0) {
              DAT_011a9bc0 = 0;
              if (DAT_00536a70 != 0) {
                DAT_01c2bf20 = 200;
                _sprintf(&DAT_01d14840,((char *)0x4A0E44));
              }
              local_34 = 0;
            }
            else if (DAT_00536a70 != 0) {
              DAT_01c2bf20 = 200;
              _sprintf(&DAT_01d14840,((char *)0x4A0E54));
            }
          }
          if (DAT_011a9bc0 == 9) {
            if (((uint)F2U(pfVar3[0x27]) & 8) == 0) {
              DAT_011a9bc0 = 0;
              if (DAT_00536a70 != 0) {
                DAT_01c2bf20 = 200;
                _sprintf(&DAT_01d14840,((char *)0x4A0E28));
              }
              local_34 = 0;
            }
            else if (DAT_00536a70 != 0) {
              DAT_01c2bf20 = 200;
              _sprintf(&DAT_01d14840,((char *)0x4A0E38));
            }
          }
          if (local_34 != 0) {
            if (((DAT_011a9bc0 == 4) && ((&DAT_01c6ec76)[param_1 * 0x107] != 0)) &&
               (*(int *)((int)&DAT_01c6eb68 + iVar6) != 0)) {
              *(undefined4 *)((int)&DAT_01c6eb50 + iVar6) = 0;
              MOV4((*(float *)(frame_18 + 12)), *pfVar2);
              (*(float *)(frame_18 + 16)) = *(float *)((int)&DAT_01c6ea84 + iVar6) - _DAT_0048780c;
              MOV4((*(undefined4 *)(frame_18 + 20)), *(undefined4 *)((int)&DAT_01c6ea88 + iVar6));
              FUN_0046b230((int *)((float *)(frame_18 + 12)),2,75.0,0x10,200);
              if (DAT_00536a70 != 0) {
                DAT_01c2bf20 = 200;
                _sprintf(&DAT_01d14840,((char *)0x4A0E9C));
              }
              FUN_0041e940(0x28,pfVar2,(int)((uint16_t *)&DAT_01c6eab0 + param_1 * 0x107));
              FUN_00452240(pfVar2,(short *)&DAT_01d09718,0x80,0.0);
            }
            if (((DAT_011a9bc0 != 3) && (DAT_011a9bc0 != 5)) && (DAT_011a9bc0 != 2)) {
              if (DAT_005465ac == '\0') {
                vec_AnglesTo((float *)&DAT_01d13fd0,pfVar3,((ushort *)(frame_20 + 0)));
                ((ushort *)(frame_20 + 0))[0] = 0;
                (*(undefined2 *)(frame_20 + 4)) = 0;
                vec_MoveByAngles(pfVar2,((ushort *)(frame_20 + 0)),-1.0);
                if (*(float *)((int)&DAT_01c6eac0 + iVar6) <= _DAT_00487828) {
                  if (*(float *)((int)&DAT_01c6eac0 + iVar6) < _DAT_00487828) {
                    vec_MoveByAngles(pfVar2,(uint16_t *)&DAT_01c6eab0 + param_1 * 0x107,1.0);
                    *(float *)((int)&DAT_01c6eac0 + iVar6) =
                         *(float *)((int)&DAT_01c6eac0 + iVar6) - _DAT_00487908;
                    if (*(int *)((int)&DAT_01c6eb48 + iVar6) < 0) {
                      *(int *)((int)&DAT_01c6eb48 + iVar6) =
                           *(int *)((int)&DAT_01c6eb48 + iVar6) + 1;
                    }
                    goto LAB_0041d69c;
                  }
                }
                else {
                  vec_MoveByAngles(pfVar2,(uint16_t *)&DAT_01c6eab0 + param_1 * 0x107,-1.0);
                  *(float *)((int)&DAT_01c6eac0 + iVar6) =
                       *(float *)((int)&DAT_01c6eac0 + iVar6) - _DAT_004877f8;
                  MOV4(iVar4, *(int *)((int)&DAT_01c6eb48 + iVar6));
                  if (iVar4 < 0) {
                    *(int *)((int)&DAT_01c6eb48 + iVar6) = iVar4 + 1;
                    if (0 < iVar4 + 1) {
                      MOV4(*(int *)((int)&DAT_01c6eb48 + iVar6), iVar4);
                    }
                  }
                  else {
LAB_0041d69c:
                    if (0 < *(int *)((int)&DAT_01c6eb48 + iVar6)) {
                      *(int *)((int)&DAT_01c6eb48 + iVar6) =
                           *(int *)((int)&DAT_01c6eb48 + iVar6) + -1;
                    }
                  }
                }
              }
              else {
                if (*(float *)((int)&DAT_01c6eac0 + iVar6) <= _DAT_00487828) {
                  if (*(float *)((int)&DAT_01c6eac0 + iVar6) < _DAT_00487828) {
                    fVar7 = 1.0;
                    goto LAB_0041d6f6;
                  }
                }
                else {
                  fVar7 = -1.0;
LAB_0041d6f6:
                  vec_MoveByAngles(pfVar2,(uint16_t *)&DAT_01c6eab0 + param_1 * 0x107,fVar7);
                  *(undefined4 *)((int)&DAT_01c6eac0 + iVar6) = 0;
                  *(undefined4 *)((int)&DAT_01c6eb48 + iVar6) = 0;
                }
                vec_AnglesTo(pfVar2,pfVar3,((ushort *)(frame_20 + 0)));
                vec_AnglesTo((float *)&DAT_01d13fd0,pfVar3,((ushort *)(frame_20 + 0)));
                ((ushort *)(frame_20 + 0))[0] = 0;
                (*(undefined2 *)(frame_20 + 4)) = 0;
                vec_MoveByAngles(pfVar2,((ushort *)(frame_20 + 0)),-1.0);
              }
              bVar5 = true;
              if (DAT_00536a70 != 0) {
                _sprintf(&DAT_01d14420,((char *)0x4A0EA8),local_2c);
                DAT_01c2bf20 = 200;
                _sprintf(&DAT_01d14840,&DAT_01d14420);
              }
            }
          }
        }
        local_28 = local_28 + 1;
        local_30 = local_30 + 1;
      } while (local_28 < DAT_01bc888c);
    }
    if (!bVar5) {
      return;
    }
    local_2c = local_2c + 1;
    if (0x33 < local_2c) {
      if (bVar5) {
        *(undefined4 *)((int)&DAT_01c6eb50 + param_1 * 0x20e) = 0;
        FUN_0046b230((int *)((int)&DAT_01c6ea80 + param_1 * 0x20e),2,75.0,0x10,200);
      }
      return;
    }
  } while( true );
}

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
#undef DAT_00487908
#undef _DAT_00487908
#define DAT_00487908 GVAR(uint8_t, 0x487908)
#define _DAT_00487908 GVAR(int, 0x487908)
#undef DAT_00487990
#undef _DAT_00487990
#define DAT_00487990 GVAR(uint8_t, 0x487990)
#define _DAT_00487990 GVAR(int, 0x487990)
#undef DAT_004879a4
#undef _DAT_004879a4
#define DAT_004879a4 GVAR(uint8_t, 0x4879A4)
#define _DAT_004879a4 GVAR(int, 0x4879A4)
#undef DAT_00536a70
#undef _DAT_00536a70
#define DAT_00536a70 GVAR(int, 0x536A70)
#define _DAT_00536a70 GVAR(int, 0x536A70)
#undef DAT_005465ac
#undef _DAT_005465ac
#define DAT_005465ac GVAR(char, 0x5465AC)
#define _DAT_005465ac GVAR(int, 0x5465AC)
#undef DAT_011a9bc0
#undef _DAT_011a9bc0
#define DAT_011a9bc0 GVAR(int, 0x11A9BC0)
#define _DAT_011a9bc0 GVAR(int, 0x11A9BC0)
#undef DAT_01bc888c
#undef _DAT_01bc888c
#define DAT_01bc888c GVAR(int, 0x1BC888C)
#define _DAT_01bc888c GVAR(int, 0x1BC888C)
#undef DAT_01c2bf20
#undef _DAT_01c2bf20
#define DAT_01c2bf20 GVAR(int, 0x1C2BF20)
#define _DAT_01c2bf20 GVAR(int, 0x1C2BF20)
#undef DAT_004876b0
#undef _DAT_004876b0
#define DAT_004876b0 GVAR(float, 0x4876B0)
#define _DAT_004876b0 GVAR(float, 0x4876B0)
#undef DAT_00487738
#undef _DAT_00487738
#define DAT_00487738 GVAR(float, 0x487738)
#define _DAT_00487738 GVAR(float, 0x487738)
#undef DAT_01d16324
#undef _DAT_01d16324
#define DAT_01d16324 GVAR(int, 0x1D16324)
#define _DAT_01d16324 GVAR(int, 0x1D16324)
#undef DAT_01d16328
#undef _DAT_01d16328
#define DAT_01d16328 GVAR(int, 0x1D16328)
#define _DAT_01d16328 GVAR(int, 0x1D16328)
#undef DAT_01d27388
#undef _DAT_01d27388
#define DAT_01d27388 GVAR(byte *, 0x1D27388)
#define _DAT_01d27388 GVAR(byte *, 0x1D27388)
#undef DAT_01d2738c
#undef _DAT_01d2738c
#define DAT_01d2738c GVAR(byte *, 0x1D2738C)
#define _DAT_01d2738c GVAR(byte *, 0x1D2738C)
#undef DAT_01d27390
#undef _DAT_01d27390
#define DAT_01d27390 GVAR(byte *, 0x1D27390)
#define _DAT_01d27390 GVAR(byte *, 0x1D27390)
#undef DAT_01d27394
#undef _DAT_01d27394
#define DAT_01d27394 GVAR(byte *, 0x1D27394)
#define _DAT_01d27394 GVAR(byte *, 0x1D27394)
#undef DAT_01d27398
#undef _DAT_01d27398
#define DAT_01d27398 GVAR(byte *, 0x1D27398)
#define _DAT_01d27398 GVAR(byte *, 0x1D27398)
#undef DAT_01d2739c
#undef _DAT_01d2739c
#define DAT_01d2739c GVAR(byte *, 0x1D2739C)
#define _DAT_01d2739c GVAR(byte *, 0x1D2739C)
#undef DAT_01d273a0
#undef _DAT_01d273a0
#define DAT_01d273a0 GVAR(byte *, 0x1D273A0)
#define _DAT_01d273a0 GVAR(byte *, 0x1D273A0)
#undef DAT_01d273a4
#undef _DAT_01d273a4
#define DAT_01d273a4 GVAR(int, 0x1D273A4)
#define _DAT_01d273a4 GVAR(int, 0x1D273A4)
#undef DAT_01d273a8
#undef _DAT_01d273a8
#define DAT_01d273a8 GVAR(int, 0x1D273A8)
#define _DAT_01d273a8 GVAR(int, 0x1D273A8)
#undef DAT_01d273ac
#undef _DAT_01d273ac
#define DAT_01d273ac GVAR(byte *, 0x1D273AC)
#define _DAT_01d273ac GVAR(byte *, 0x1D273AC)
#undef DAT_01d273b0
#undef _DAT_01d273b0
#define DAT_01d273b0 GVAR(byte *, 0x1D273B0)
#define _DAT_01d273b0 GVAR(byte *, 0x1D273B0)
#undef DAT_01d273b4
#undef _DAT_01d273b4
#define DAT_01d273b4 GVAR(int, 0x1D273B4)
#define _DAT_01d273b4 GVAR(int, 0x1D273B4)
#undef DAT_01d273b8
#undef _DAT_01d273b8
#define DAT_01d273b8 GVAR(int, 0x1D273B8)
#define _DAT_01d273b8 GVAR(int, 0x1D273B8)
#undef DAT_01d273bc
#undef _DAT_01d273bc
#define DAT_01d273bc GVAR(int, 0x1D273BC)
#define _DAT_01d273bc GVAR(int, 0x1D273BC)
#undef DAT_01d273e8
#undef _DAT_01d273e8
#define DAT_01d273e8 GVAR(int, 0x1D273E8)
#define _DAT_01d273e8 GVAR(int, 0x1D273E8)
#undef DAT_01d273ec
#undef _DAT_01d273ec
#define DAT_01d273ec GVAR(int, 0x1D273EC)
#define _DAT_01d273ec GVAR(int, 0x1D273EC)
#undef DAT_01d273f0
#undef _DAT_01d273f0
#define DAT_01d273f0 GVAR(int, 0x1D273F0)
#define _DAT_01d273f0 GVAR(int, 0x1D273F0)
#undef DAT_01d273f4
#undef _DAT_01d273f4
#define DAT_01d273f4 GVAR(float, 0x1D273F4)
#define _DAT_01d273f4 GVAR(float, 0x1D273F4)
#undef DAT_01d273f8
#undef _DAT_01d273f8
#define DAT_01d273f8 GVAR(int, 0x1D273F8)
#define _DAT_01d273f8 GVAR(int, 0x1D273F8)
#undef DAT_01d273fc
#undef _DAT_01d273fc
#define DAT_01d273fc GVAR(float, 0x1D273FC)
#define _DAT_01d273fc GVAR(float, 0x1D273FC)
#undef DAT_01d27400
#undef _DAT_01d27400
#define DAT_01d27400 GVAR(float, 0x1D27400)
#define _DAT_01d27400 GVAR(float, 0x1D27400)
#undef DAT_01d27404
#undef _DAT_01d27404
#define DAT_01d27404 GVAR(float, 0x1D27404)
#define _DAT_01d27404 GVAR(float, 0x1D27404)
#undef DAT_01d27410
#undef _DAT_01d27410
#define DAT_01d27410 GVAR(int, 0x1D27410)
#define _DAT_01d27410 GVAR(int, 0x1D27410)
#undef DAT_01d27424
#undef _DAT_01d27424
#define DAT_01d27424 GVAR(int, 0x1D27424)
#define _DAT_01d27424 GVAR(int, 0x1D27424)
#undef DAT_01d27428
#undef _DAT_01d27428
#define DAT_01d27428 GVAR(int, 0x1D27428)
#define _DAT_01d27428 GVAR(int, 0x1D27428)
#undef DAT_01d27430
#undef _DAT_01d27430
#define DAT_01d27430 GVAR(float, 0x1D27430)
#define _DAT_01d27430 GVAR(float, 0x1D27430)
#undef DAT_01d27434
#undef _DAT_01d27434
#define DAT_01d27434 GVAR(int, 0x1D27434)
#define _DAT_01d27434 GVAR(int, 0x1D27434)
#undef DAT_01d27438
#undef _DAT_01d27438
#define DAT_01d27438 GVAR(int, 0x1D27438)
#define _DAT_01d27438 GVAR(int, 0x1D27438)
#undef DAT_01d2743c
#undef _DAT_01d2743c
#define DAT_01d2743c GVAR(int, 0x1D2743C)
#define _DAT_01d2743c GVAR(int, 0x1D2743C)
#undef DAT_01d27440
#undef _DAT_01d27440
#define DAT_01d27440 GVAR(int16_t, 0x1D27440)
#define _DAT_01d27440 GVAR(int16_t, 0x1D27440)
#undef DAT_01d44920
#undef _DAT_01d44920
#define DAT_01d44920 GVAR(int, 0x1D44920)
#define _DAT_01d44920 GVAR(int, 0x1D44920)
#undef DAT_01d44924
#undef _DAT_01d44924
#define DAT_01d44924 GVAR(int, 0x1D44924)
#define _DAT_01d44924 GVAR(int, 0x1D44924)
#undef DAT_01d4492c
#undef _DAT_01d4492c
#define DAT_01d4492c GVAR(int, 0x1D4492C)
#define _DAT_01d4492c GVAR(int, 0x1D4492C)
#undef DAT_01d44960
#undef _DAT_01d44960
#define DAT_01d44960 GVAR(int, 0x1D44960)
#define _DAT_01d44960 GVAR(int, 0x1D44960)
#undef DAT_01d44964
#undef _DAT_01d44964
#define DAT_01d44964 GVAR(int, 0x1D44964)
#define _DAT_01d44964 GVAR(int, 0x1D44964)
#undef DAT_01dac98c
#undef _DAT_01dac98c
#define DAT_01dac98c GVAR(int, 0x1DAC98C)
#define _DAT_01dac98c GVAR(int, 0x1DAC98C)
#undef DAT_01dbcbb0
#undef _DAT_01dbcbb0
#define DAT_01dbcbb0 GVAR(int, 0x1DBCBB0)
#define _DAT_01dbcbb0 GVAR(int, 0x1DBCBB0)
#undef DAT_01dbcc4c
#undef _DAT_01dbcc4c
#define DAT_01dbcc4c GVAR(int, 0x1DBCC4C)
#define _DAT_01dbcc4c GVAR(int, 0x1DBCC4C)
#undef DAT_01dbce0c
#undef _DAT_01dbce0c
#define DAT_01dbce0c GVAR(int, 0x1DBCE0C)
#define _DAT_01dbce0c GVAR(int, 0x1DBCE0C)
#undef DAT_01dbce10
#undef _DAT_01dbce10
#define DAT_01dbce10 GVAR(int, 0x1DBCE10)
#define _DAT_01dbce10 GVAR(int, 0x1DBCE10)
#undef DAT_01dbceac
#undef _DAT_01dbceac
#define DAT_01dbceac GVAR(int, 0x1DBCEAC)
#define _DAT_01dbceac GVAR(int, 0x1DBCEAC)
#undef DAT_01e1a37c
#undef _DAT_01e1a37c
#define DAT_01e1a37c GVAR(int, 0x1E1A37C)
#define _DAT_01e1a37c GVAR(int, 0x1E1A37C)
#undef DAT_01e1a380
#undef _DAT_01e1a380
#define DAT_01e1a380 GVAR(int, 0x1E1A380)
#define _DAT_01e1a380 GVAR(int, 0x1E1A380)
#undef DAT_020a9c38
#undef _DAT_020a9c38
#define DAT_020a9c38 GVAR(float, 0x20A9C38)
#define _DAT_020a9c38 GVAR(float, 0x20A9C38)
#undef DAT_020a9c44
#undef _DAT_020a9c44
#define DAT_020a9c44 GVAR(float, 0x20A9C44)
#define _DAT_020a9c44 GVAR(float, 0x20A9C44)
#undef DAT_020a9c4c
#undef _DAT_020a9c4c
#define DAT_020a9c4c GVAR(float, 0x20A9C4C)
#define _DAT_020a9c4c GVAR(float, 0x20A9C4C)
/* 0x414C70 FUN_00414c70 */
void __cdecl fn_00414c70(float param_1)

{
  int iVar1;
  float fVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar4 = DAT_01d273e8 * 0x40 + DAT_01d273ec;
  iVar1 = iVar4 * 0x68;
  iVar5 = DAT_01d27424 * 0x100 + DAT_01d27428;
  DAT_01d27388 = (byte *)(DAT_01e1a37c + iVar5);
  DAT_01d2738c = (byte *)(DAT_01d44964 + iVar5);
  DAT_01d27390 = (byte *)(DAT_01dac98c + iVar5);
  DAT_01d27394 = (byte *)(DAT_01d44920 + iVar5);
  DAT_01d27398 = (uint8_t *)&DAT_01dac9a0 + iVar5;
  DAT_01d2739c = (uint8_t *)&DAT_01d16340 + iVar5;
  DAT_01d273a0 = (byte *)(DAT_01d4492c + iVar5);
  DAT_01d273b0 = (byte *)(DAT_01d44924 + iVar5);
  _DAT_01d273a4 = DAT_01d16324 + iVar5;
  _DAT_01d273a8 = DAT_01dbceac + iVar5;
  DAT_01d273ac = (byte *)(DAT_01dbce0c + iVar5 * 3);
  MOV4((&DAT_01d449e1)[iVar1], *(undefined1 *)(DAT_01dbcc4c + iVar5));
  MOV4((&DAT_01d449e3)[iVar1], *(undefined1 *)(DAT_01d27424 * 0x100 + DAT_01d27428 + DAT_01d44960));
  MOV4((&DAT_01d449e2)[iVar1], *(undefined1 *)(DAT_01d27424 * 0x100 + DAT_01d27428 + DAT_01d16328));
  MOV4((&DAT_01d449e0)[iVar1], *(undefined1 *)(DAT_01d27424 * 0x100 + DAT_01d27428 + DAT_01dbce10));
  MOV4((&DAT_01d449e4)[iVar1], *(undefined1 *)(DAT_01d27424 * 0x100 + DAT_01d27428 + DAT_01dbcbb0));
  MOV4((&DAT_01d449e7)[iVar1], *(undefined1 *)(DAT_01d27424 * 0x100 + DAT_01d27428 + DAT_01e1a380));
  MOV4(DAT_01d273f0, DAT_01d273b8);
  MOV4(DAT_01d273f8, DAT_01d273bc);
  DAT_01d273f4 = FILD(((uint)*DAT_01d27388 << 5)) - DAT_020a9c44;
  mat3_TransformVec((float *)&DAT_01d273c0,(float *)&DAT_01d273f0,(float *)&DAT_01d273fc);
  iVar5 = math_RoundToInt(DAT_01d27404);
  *(float *)((uint8_t *)&DAT_01d44998 + iVar1) = U2F((&DAT_01fe9c3c)[iVar5]) * _DAT_01d273fc + DAT_020a9c4c;
  iVar5 = math_RoundToInt(DAT_01d27404);
  *(float *)((uint8_t *)&DAT_01d4499c + iVar1) = U2F((&DAT_01fe9c3c)[iVar5]) * _DAT_01d27400 + DAT_020a9c38;
  fVar2 = DAT_01d27404 * _DAT_00487738;
  MOV4((&DAT_01d449cc)[iVar4 * 0x1a], param_1);
  MOV4(*(float *)((uint8_t *)&DAT_01d449a0 + iVar1), fVar2);
  MOV4(bVar3, *DAT_01d27398);
  if (bVar3 < *DAT_01d2739c) {
    bVar3 = bVar3 + 2;
  }
  else {
    if (bVar3 <= *DAT_01d2739c) goto LAB_00414ea0;
    bVar3 = bVar3 - 2;
  }
  MOV4(*DAT_01d27398, bVar3);
LAB_00414ea0:
  if (*DAT_01d27398 == *DAT_01d2739c) {
    *DAT_01d2739c = *DAT_01d2739c ^ 0x7e;
  }
  DAT_01d27440 = (&DAT_01dbc9a0)[*DAT_01d27398] + 0x40;
  *(undefined4 *)((uint8_t *)&DAT_01d449b8 + iVar1) = 0;
  iVar4 = math_RoundToInt(DAT_01d27404);
  uVar6 = 0xff000000;
  if (iVar4 < 0x16e0) {
    _DAT_01d27430 = 0x3f800000;
    iVar4 = 0;
    *(undefined4 *)((uint8_t *)&DAT_01d449c4 + iVar1) = 0xff000000;
  }
  if (iVar4 < 0x2001) {
    if (0 < iVar4) {
      iVar4 = math_RoundToInt(DAT_01d27404);
      MOV4(uVar6, *(undefined4 *)((uint8_t *)&DAT_01dfd6bc + iVar4 * 4));
    }
    MOV4(*(undefined4 *)((uint8_t *)&DAT_01d449c4 + iVar1), uVar6);
  }
  else {
    *(undefined4 *)((uint8_t *)&DAT_01d449c4 + iVar1) = 0;
    _DAT_01d27430 = 0;
  }
  iVar4 = math_RoundToInt(U2F(DAT_01d27410));
  MOV4(_DAT_01d27430, (&DAT_01e1a3a0)[iVar4]);
  FUN_00415200((float *)((uint8_t *)&DAT_01d44980 + iVar1),param_1);
  if ((_DAT_004876b0 < DAT_01d27404) && (*DAT_01d27388 <= *DAT_01d273a0)) {
    DAT_01d27434 = (uint)*DAT_01d2738c + (uint)*DAT_01d273ac;
    DAT_01d27438 = (uint)*DAT_01d27390 + (uint)DAT_01d273ac[1];
    DAT_01d2743c = (uint)*DAT_01d27394 + (uint)DAT_01d273ac[2];
    if (0xff < DAT_01d27438) {
      DAT_01d27438 = 0xff;
    }
    if (0xff < DAT_01d2743c) {
      DAT_01d2743c = 0xff;
    }
    if (0xff < DAT_01d27434) {
      DAT_01d27434 = 0xff;
    }
    *(uint *)((uint8_t *)&DAT_01d449b8 + iVar1) =
         ((*DAT_01d273ac & 0xfffffffe) << 8 | DAT_01d273ac[1] & 0xfffffffe) << 7 |
         (uint)(DAT_01d273ac[2] >> 1);
    *(uint *)((uint8_t *)&DAT_01d449c0 + iVar1) =
         (uint)CONCAT21(CONCAT11(*DAT_01d273ac,DAT_01d273ac[1]),DAT_01d273ac[2]);
    if (*DAT_01d273b0 != 0) {
      DAT_01d27434 = DAT_01d27434 - *DAT_01d273b0;
      DAT_01d27438 = DAT_01d27438 - *DAT_01d273b0;
      DAT_01d2743c = DAT_01d2743c - *DAT_01d273b0;
      if ((int)DAT_01d27434 < 0) {
        DAT_01d27434 = 0;
      }
      if ((int)DAT_01d27438 < 0) {
        DAT_01d27438 = 0;
      }
      if ((int)DAT_01d2743c < 0) {
        DAT_01d2743c = 0;
      }
      *DAT_01d273b0 = *DAT_01d273b0 - 0x10;
    }
    if (*DAT_01d273ac != 0) {
      *DAT_01d273ac = *DAT_01d273ac - 0x10;
    }
    if (DAT_01d273ac[1] != 0) {
      DAT_01d273ac[1] = DAT_01d273ac[1] - 0x10;
    }
    if (DAT_01d273ac[2] != 0) {
      DAT_01d273ac[2] = DAT_01d273ac[2] - 0x10;
    }
    if (DAT_01d273b4 != 0) {
      DAT_01d27434 = (uint)*DAT_01d27398 + (uint)*DAT_01d2738c + -0x20 + (uint)*DAT_01d273ac;
      DAT_01d27438 = (uint)*DAT_01d27398 + (uint)*DAT_01d27390 + -0x20 + (uint)DAT_01d273ac[1];
      DAT_01d2743c = (uint)*DAT_01d27398 + (uint)*DAT_01d27394 + -0x20 + (uint)DAT_01d273ac[2];
      if (0xff < (int)DAT_01d27438) {
        DAT_01d27438 = 0xff;
      }
      if (0xff < (int)DAT_01d2743c) {
        DAT_01d2743c = 0xff;
      }
      if (0xff < (int)DAT_01d27434) {
        DAT_01d27434 = 0xff;
      }
      if ((int)DAT_01d27434 < 0) {
        DAT_01d27434 = 0;
      }
      if ((int)DAT_01d27438 < 0) {
        DAT_01d27438 = 0;
      }
      if ((int)DAT_01d2743c < 0) {
        DAT_01d2743c = 0;
      }
    }
    *(uint *)((uint8_t *)&DAT_01d449b0 + iVar1) =
         ((DAT_01d27434 & 0xff) << 8 | DAT_01d27438 & 0xff) << 8 | DAT_01d2743c & 0xff;
  }
  return;
}

#undef DAT_004876b0
#undef _DAT_004876b0
#define DAT_004876b0 GVAR(uint8_t, 0x4876B0)
#define _DAT_004876b0 GVAR(int, 0x4876B0)
#undef DAT_00487738
#undef _DAT_00487738
#define DAT_00487738 GVAR(uint8_t, 0x487738)
#define _DAT_00487738 GVAR(int, 0x487738)
#undef DAT_01d16324
#undef _DAT_01d16324
#define DAT_01d16324 GVAR(int, 0x1D16324)
#define _DAT_01d16324 GVAR(int, 0x1D16324)
#undef DAT_01d16328
#undef _DAT_01d16328
#define DAT_01d16328 GVAR(int, 0x1D16328)
#define _DAT_01d16328 GVAR(int, 0x1D16328)
#undef DAT_01d27388
#undef _DAT_01d27388
#define DAT_01d27388 GVAR(int, 0x1D27388)
#define _DAT_01d27388 GVAR(int, 0x1D27388)
#undef DAT_01d2738c
#undef _DAT_01d2738c
#define DAT_01d2738c GVAR(int, 0x1D2738C)
#define _DAT_01d2738c GVAR(int, 0x1D2738C)
#undef DAT_01d27390
#undef _DAT_01d27390
#define DAT_01d27390 GVAR(int, 0x1D27390)
#define _DAT_01d27390 GVAR(int, 0x1D27390)
#undef DAT_01d27394
#undef _DAT_01d27394
#define DAT_01d27394 GVAR(int, 0x1D27394)
#define _DAT_01d27394 GVAR(int, 0x1D27394)
#undef DAT_01d27398
#undef _DAT_01d27398
#define DAT_01d27398 GVAR(int, 0x1D27398)
#define _DAT_01d27398 GVAR(int, 0x1D27398)
#undef DAT_01d2739c
#undef _DAT_01d2739c
#define DAT_01d2739c GVAR(int, 0x1D2739C)
#define _DAT_01d2739c GVAR(int, 0x1D2739C)
#undef DAT_01d273a0
#undef _DAT_01d273a0
#define DAT_01d273a0 GVAR(int, 0x1D273A0)
#define _DAT_01d273a0 GVAR(int, 0x1D273A0)
#undef DAT_01d273a4
#undef _DAT_01d273a4
#define DAT_01d273a4 GVAR(uint8_t, 0x1D273A4)
#define _DAT_01d273a4 GVAR(int, 0x1D273A4)
#undef DAT_01d273a8
#undef _DAT_01d273a8
#define DAT_01d273a8 GVAR(uint8_t, 0x1D273A8)
#define _DAT_01d273a8 GVAR(int, 0x1D273A8)
#undef DAT_01d273ac
#undef _DAT_01d273ac
#define DAT_01d273ac GVAR(int, 0x1D273AC)
#define _DAT_01d273ac GVAR(int, 0x1D273AC)
#undef DAT_01d273b0
#undef _DAT_01d273b0
#define DAT_01d273b0 GVAR(int, 0x1D273B0)
#define _DAT_01d273b0 GVAR(int, 0x1D273B0)
#undef DAT_01d273b4
#undef _DAT_01d273b4
#define DAT_01d273b4 GVAR(int, 0x1D273B4)
#define _DAT_01d273b4 GVAR(int, 0x1D273B4)
#undef DAT_01d273b8
#undef _DAT_01d273b8
#define DAT_01d273b8 GVAR(float, 0x1D273B8)
#define _DAT_01d273b8 GVAR(int, 0x1D273B8)
#undef DAT_01d273bc
#undef _DAT_01d273bc
#define DAT_01d273bc GVAR(float, 0x1D273BC)
#define _DAT_01d273bc GVAR(int, 0x1D273BC)
#undef DAT_01d273e8
#undef _DAT_01d273e8
#define DAT_01d273e8 GVAR(int, 0x1D273E8)
#define _DAT_01d273e8 GVAR(int, 0x1D273E8)
#undef DAT_01d273ec
#undef _DAT_01d273ec
#define DAT_01d273ec GVAR(int, 0x1D273EC)
#define _DAT_01d273ec GVAR(int, 0x1D273EC)
#undef DAT_01d273f0
#undef _DAT_01d273f0
#define DAT_01d273f0 GVAR(int, 0x1D273F0)
#define _DAT_01d273f0 GVAR(int, 0x1D273F0)
#undef DAT_01d273f4
#undef _DAT_01d273f4
#define DAT_01d273f4 GVAR(float, 0x1D273F4)
#define _DAT_01d273f4 GVAR(int, 0x1D273F4)
#undef DAT_01d273f8
#undef _DAT_01d273f8
#define DAT_01d273f8 GVAR(float, 0x1D273F8)
#define _DAT_01d273f8 GVAR(int, 0x1D273F8)
#undef DAT_01d273fc
#undef _DAT_01d273fc
#define DAT_01d273fc GVAR(uint8_t, 0x1D273FC)
#define _DAT_01d273fc GVAR(int, 0x1D273FC)
#undef DAT_01d27400
#undef _DAT_01d27400
#define DAT_01d27400 GVAR(uint8_t, 0x1D27400)
#define _DAT_01d27400 GVAR(int, 0x1D27400)
#undef DAT_01d27404
#undef _DAT_01d27404
#define DAT_01d27404 GVAR(float, 0x1D27404)
#define _DAT_01d27404 GVAR(int, 0x1D27404)
#undef DAT_01d27410
#undef _DAT_01d27410
#define DAT_01d27410 GVAR(float, 0x1D27410)
#define _DAT_01d27410 GVAR(int, 0x1D27410)
#undef DAT_01d27424
#undef _DAT_01d27424
#define DAT_01d27424 GVAR(int, 0x1D27424)
#define _DAT_01d27424 GVAR(int, 0x1D27424)
#undef DAT_01d27428
#undef _DAT_01d27428
#define DAT_01d27428 GVAR(int, 0x1D27428)
#define _DAT_01d27428 GVAR(int, 0x1D27428)
#undef DAT_01d27430
#undef _DAT_01d27430
#define DAT_01d27430 GVAR(uint8_t, 0x1D27430)
#define _DAT_01d27430 GVAR(int, 0x1D27430)
#undef DAT_01d27434
#undef _DAT_01d27434
#define DAT_01d27434 GVAR(uint32_t, 0x1D27434)
#define _DAT_01d27434 GVAR(int, 0x1D27434)
#undef DAT_01d27438
#undef _DAT_01d27438
#define DAT_01d27438 GVAR(uint32_t, 0x1D27438)
#define _DAT_01d27438 GVAR(int, 0x1D27438)
#undef DAT_01d2743c
#undef _DAT_01d2743c
#define DAT_01d2743c GVAR(uint32_t, 0x1D2743C)
#define _DAT_01d2743c GVAR(int, 0x1D2743C)
#undef DAT_01d27440
#undef _DAT_01d27440
#define DAT_01d27440 GVAR(int16_t, 0x1D27440)
#define _DAT_01d27440 GVAR(int, 0x1D27440)
#undef DAT_01d44920
#undef _DAT_01d44920
#define DAT_01d44920 GVAR(int, 0x1D44920)
#define _DAT_01d44920 GVAR(int, 0x1D44920)
#undef DAT_01d44924
#undef _DAT_01d44924
#define DAT_01d44924 GVAR(int, 0x1D44924)
#define _DAT_01d44924 GVAR(int, 0x1D44924)
#undef DAT_01d4492c
#undef _DAT_01d4492c
#define DAT_01d4492c GVAR(int, 0x1D4492C)
#define _DAT_01d4492c GVAR(int, 0x1D4492C)
#undef DAT_01d44960
#undef _DAT_01d44960
#define DAT_01d44960 GVAR(int, 0x1D44960)
#define _DAT_01d44960 GVAR(int, 0x1D44960)
#undef DAT_01d44964
#undef _DAT_01d44964
#define DAT_01d44964 GVAR(int, 0x1D44964)
#define _DAT_01d44964 GVAR(int, 0x1D44964)
#undef DAT_01dac98c
#undef _DAT_01dac98c
#define DAT_01dac98c GVAR(int, 0x1DAC98C)
#define _DAT_01dac98c GVAR(int, 0x1DAC98C)
#undef DAT_01dbcbb0
#undef _DAT_01dbcbb0
#define DAT_01dbcbb0 GVAR(int, 0x1DBCBB0)
#define _DAT_01dbcbb0 GVAR(int, 0x1DBCBB0)
#undef DAT_01dbcc4c
#undef _DAT_01dbcc4c
#define DAT_01dbcc4c GVAR(int, 0x1DBCC4C)
#define _DAT_01dbcc4c GVAR(int, 0x1DBCC4C)
#undef DAT_01dbce0c
#undef _DAT_01dbce0c
#define DAT_01dbce0c GVAR(int, 0x1DBCE0C)
#define _DAT_01dbce0c GVAR(int, 0x1DBCE0C)
#undef DAT_01dbce10
#undef _DAT_01dbce10
#define DAT_01dbce10 GVAR(int, 0x1DBCE10)
#define _DAT_01dbce10 GVAR(int, 0x1DBCE10)
#undef DAT_01dbceac
#undef _DAT_01dbceac
#define DAT_01dbceac GVAR(int, 0x1DBCEAC)
#define _DAT_01dbceac GVAR(int, 0x1DBCEAC)
#undef DAT_01e1a37c
#undef _DAT_01e1a37c
#define DAT_01e1a37c GVAR(int, 0x1E1A37C)
#define _DAT_01e1a37c GVAR(int, 0x1E1A37C)
#undef DAT_01e1a380
#undef _DAT_01e1a380
#define DAT_01e1a380 GVAR(int, 0x1E1A380)
#define _DAT_01e1a380 GVAR(int, 0x1E1A380)
#undef DAT_020a9c38
#undef _DAT_020a9c38
#define DAT_020a9c38 GVAR(float, 0x20A9C38)
#define _DAT_020a9c38 GVAR(int, 0x20A9C38)
#undef DAT_020a9c44
#undef _DAT_020a9c44
#define DAT_020a9c44 GVAR(float, 0x20A9C44)
#define _DAT_020a9c44 GVAR(int, 0x20A9C44)
#undef DAT_020a9c4c
#undef _DAT_020a9c4c
#define DAT_020a9c4c GVAR(float, 0x20A9C4C)
#define _DAT_020a9c4c GVAR(int, 0x20A9C4C)
#undef DAT_0049b834
#undef _DAT_0049b834
#define DAT_0049b834 GVAR(int, 0x49B834)
#define _DAT_0049b834 GVAR(int, 0x49B834)
#undef DAT_0049e158
#undef _DAT_0049e158
#define DAT_0049e158 GVAR(int, 0x49E158)
#define _DAT_0049e158 GVAR(int, 0x49E158)
#undef DAT_004a2d70
#undef _DAT_004a2d70
#define DAT_004a2d70 GVAR(int, 0x4A2D70)
#define _DAT_004a2d70 GVAR(int, 0x4A2D70)
#undef DAT_00532090
#undef _DAT_00532090
#define DAT_00532090 GVAR(int, 0x532090)
#define _DAT_00532090 GVAR(int, 0x532090)
#undef DAT_005320c8
#undef _DAT_005320c8
#define DAT_005320c8 GVAR(int, 0x5320C8)
#define _DAT_005320c8 GVAR(int, 0x5320C8)
#undef DAT_00532128
#undef _DAT_00532128
#define DAT_00532128 GVAR(int, 0x532128)
#define _DAT_00532128 GVAR(int, 0x532128)
#undef DAT_0053212c
#undef _DAT_0053212c
#define DAT_0053212c GVAR(int, 0x53212C)
#define _DAT_0053212c GVAR(int, 0x53212C)
#undef DAT_00532154
#undef _DAT_00532154
#define DAT_00532154 GVAR(int, 0x532154)
#define _DAT_00532154 GVAR(int, 0x532154)
#undef DAT_00532158
#undef _DAT_00532158
#define DAT_00532158 GVAR(int, 0x532158)
#define _DAT_00532158 GVAR(int, 0x532158)
#undef DAT_005465ac
#undef _DAT_005465ac
#define DAT_005465ac GVAR(uint8_t, 0x5465AC)
#define _DAT_005465ac GVAR(uint8_t, 0x5465AC)
#undef DAT_01185f98
#undef _DAT_01185f98
#define DAT_01185f98 GVAR(int, 0x1185F98)
#define _DAT_01185f98 GVAR(int, 0x1185F98)
#undef DAT_01b31630
#undef _DAT_01b31630
#define DAT_01b31630 GVAR(int, 0x1B31630)
#define _DAT_01b31630 GVAR(int, 0x1B31630)
#undef DAT_01c2bf0c
#undef _DAT_01c2bf0c
#define DAT_01c2bf0c GVAR(int, 0x1C2BF0C)
#define _DAT_01c2bf0c GVAR(int, 0x1C2BF0C)
#undef DAT_01c6eb68
#undef _DAT_01c6eb68
#define DAT_01c6eb68 GVAR(int, 0x1C6EB68)
#define _DAT_01c6eb68 GVAR(int, 0x1C6EB68)
#undef DAT_01c6eb88
#undef _DAT_01c6eb88
#define DAT_01c6eb88 GVAR(int, 0x1C6EB88)
#define _DAT_01c6eb88 GVAR(int, 0x1C6EB88)
#undef DAT_01c6ec7c
#undef _DAT_01c6ec7c
#define DAT_01c6ec7c GVAR(uint8_t, 0x1C6EC7C)
#define _DAT_01c6ec7c GVAR(uint8_t, 0x1C6EC7C)
#undef DAT_01c6ed76
#undef _DAT_01c6ed76
#define DAT_01c6ed76 GVAR(int, 0x1C6ED76)
#define _DAT_01c6ed76 GVAR(int, 0x1C6ED76)
#undef DAT_01c6ed96
#undef _DAT_01c6ed96
#define DAT_01c6ed96 GVAR(int, 0x1C6ED96)
#define _DAT_01c6ed96 GVAR(int, 0x1C6ED96)
#undef DAT_01c6ee8a
#undef _DAT_01c6ee8a
#define DAT_01c6ee8a GVAR(uint8_t, 0x1C6EE8A)
#define _DAT_01c6ee8a GVAR(uint8_t, 0x1C6EE8A)
#undef DAT_01d161e8
#undef _DAT_01d161e8
#define DAT_01d161e8 GVAR(int, 0x1D161E8)
#define _DAT_01d161e8 GVAR(int, 0x1D161E8)
/* 0x4654D0 game_RestartScreen */
/* [guess] "1 PLAYER RESTART", name entry alphabet */

void __cdecl game_RestartScreen_dc(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;
  
  DAT_01185f98 = DAT_01185f98 + 1;
  if (4 < DAT_01185f98) {
    DAT_01185f98 = 0;
  }
  uVar7 = 0;
  if (0 < DAT_0049e158) {
    do {
      iVar8 = uVar7 * 0x20e;
      if (*(int *)((int)&DAT_01c6eb68 + iVar8) != 0) {
        if ((*(int *)((int)&DAT_01c6eaec + iVar8) == 0) &&
           (*(int *)((int)&DAT_01c6eb50 + iVar8) == 0)) {
          if ((int)(short)(&DAT_01c6ec76)[uVar7 * 0x107] != (&DAT_01b8ae54)[uVar7 * 0x2c]) {
            if ((int)(&DAT_01b8ae54)[uVar7 * 0x2c] < (int)(short)(&DAT_01c6ec76)[uVar7 * 0x107]) {
              FUN_0045e910(uVar7);
            }
            uVar3 = FUN_0047d110();
            ff_TriggerEffect(6,7000,uVar3);
          }
          MOV4((&DAT_01c6ec76)[uVar7 * 0x107], *(undefined2 *)((uint32_t *)&DAT_01b8ae54 + uVar7 * 0x2c));
        }
        if (((short)(&DAT_01c6ec76)[uVar7 * 0x107] < 1) &&
           (*(int *)((int)&DAT_01c6eb4c + iVar8) == 0)) {
          *(undefined4 *)((int)&DAT_01c6eb4c + iVar8) = 100;
          *(undefined4 *)((int)&DAT_01c6eac0 + iVar8) = 0;
          *(undefined4 *)((int)&DAT_01c6ead4 + iVar8) = 0;
          FUN_0045e8c0(uVar7);
          FUN_0045e910(uVar7);
          ff_TriggerEffect(2,10000,0);
          FUN_0046b690(uVar7);
        }
      }
      if ((DAT_005320c8 == 0x15) && (DAT_00532154 != 0)) {
        *(undefined4 *)((int)&DAT_01c6eb4c + iVar8) = 1;
        *(undefined4 *)((int)&DAT_01c6eb88 + iVar8) = 0xffffffff;
        DAT_01b31630 = 0;
      }
      if (*(int *)((int)&DAT_01c6eb4c + iVar8) != 0) {
        *(int *)((int)&DAT_01c6eb4c + iVar8) = *(int *)((int)&DAT_01c6eb4c + iVar8) + -1;
        *(undefined4 *)((int)&DAT_01c6eb6c + iVar8) = 10;
        MOV4(iVar6, DAT_004a2d70);
        if (*(int *)((int)&DAT_01c6eb4c + iVar8) == 0) {
          *(undefined4 *)((int)&DAT_01c6ead4 + iVar8) = 0;
          *(undefined4 *)((int)&DAT_01c6eb44 + iVar8) = 0;
          *(undefined4 *)((int)&DAT_01c6eb48 + iVar8) = 0;
          *(undefined4 *)((int)&DAT_01c6eac0 + iVar8) = 0;
          (&DAT_01c6ec76)[uVar7 * 0x107] = 100;
          *(undefined4 *)((int)&DAT_01c6eb6c + iVar8) = 0x32;
          *(undefined4 *)((int)&DAT_01c6eb50 + iVar8) = 400;
          if (1 < iVar6) {
            *(undefined4 *)((int)&DAT_01c6eb7c + iVar8) = 0;
            (&DAT_01c6ebc8)[uVar7 * 0x107] = 0;
          }
          *(undefined4 *)((int)&DAT_01c6eb70 + iVar8) = 0x58;
          *(undefined4 *)((int)&DAT_01c6eb08 + iVar8) = 0;
          *(undefined4 *)((int)&DAT_01c6eb04 + iVar8) = 0;
          (&DAT_01c6eab6)[uVar7 * 0x107] = 0;
          (&DAT_01c6eab8)[uVar7 * 0x107] = 0;
          (&DAT_01c6eaba)[uVar7 * 0x107] = 0;
          *(undefined4 *)((int)&DAT_01c6eaf4 + iVar8) = 0;
          *(undefined4 *)((int)&DAT_01c6eaf8 + iVar8) = 0;
          *(undefined4 *)((int)&DAT_01c6eafc + iVar8) = 0;
          *(undefined4 *)((int)&DAT_01c6eaf0 + iVar8) = 0;
          *(undefined4 *)((int)&DAT_01c6ead8 + iVar8) = 0;
          *(undefined4 *)((int)&DAT_01c6eadc + iVar8) = 0;
          *(undefined4 *)((int)&DAT_01c6eae0 + iVar8) = 0;
          *(undefined4 *)((int)&DAT_01c6eae4 + iVar8) = 0;
          *(undefined4 *)((int)&DAT_01c6eaa4 + iVar8) = 0;
          *(undefined4 *)((int)&DAT_01c6eaa8 + iVar8) = 0;
          *(undefined4 *)((int)&DAT_01c6eaac + iVar8) = 0;
          *(undefined4 *)((int)&DAT_01c6eaec + iVar8) = 0;
          *(undefined4 *)((int)&DAT_01c6eb60 + iVar8) = 0;
          uVar3 = FUN_0047d110();
          ff_TriggerEffect(7,10000,uVar3);
          if ((-1 < *(int *)((int)&DAT_01c6eb88 + iVar8)) && (DAT_0049b834 == 0)) {
            *(int *)((int)&DAT_01c6eb88 + iVar8) = *(int *)((int)&DAT_01c6eb88 + iVar8) + -1;
          }
          (&DAT_01c6ebca)[uVar7 * 0x107] = 0;
          puVar4 = (uint16_t *)&DAT_01c6ec1c + uVar7 * 0x107;
          iVar6 = 0x28;
          do {
            puVar4[-0x28] = 0;
            *puVar4 = 0;
            (&DAT_01c6ec6c)[uVar7 * 0x107] = 0;
            (&DAT_01c6ec6e)[uVar7 * 0x107] = 0;
            puVar4 = puVar4 + 1;
            (&DAT_01c6ec70)[uVar7 * 0x107] = 0;
            iVar6 = iVar6 + -1;
            (&DAT_01c6ec72)[uVar7 * 0x107] = 0;
          } while (iVar6 != 0);
          bVar9 = DAT_00532090 == 0;
          (&DAT_01c6ebcc)[uVar7 * 0x107] = 1;
          if (bVar9) {
            if (DAT_005465ac == '\0') {
              if (DAT_01d161e8 != 0) {
                DAT_01d161e8 = DAT_01d161e8 + -1;
              }
              if (-1 < *(int *)((int)&DAT_01c6eb88 + iVar8)) {
                iVar6 = 0;
                if ((DAT_01c6eb68 != 0) && (-1 < DAT_01c6eb88)) {
                  iVar6 = 1;
                }
                if ((DAT_01c6ed76 != 0) && (-1 < DAT_01c6ed96)) {
                  iVar6 = iVar6 + 1;
                }
                if (iVar6 == 1) {
                  dbg_DrawText();
                }
                if (iVar6 == 2) {
                  dbg_DrawText();
                }
                FUN_00465140(uVar7);
              }
              if (2 < *(int *)((int)&DAT_01c6ebbc + iVar8)) {
                _sprintf(&DAT_01d14420,((char *)0x4CC570),*(int *)((int)&DAT_01c6ebbc + iVar8),
                         (uint)(byte)(&DAT_01c6ec7c)[iVar8]);
                hud_ShowMessage(&DAT_01d14420);
              }
              if ((*(int *)((int)&DAT_01c6eb88 + iVar8) < 0) &&
                 (*(undefined4 *)((int)&DAT_01c6eaec + iVar8) = 0,
                 *(int *)((int)&DAT_01c6eb88 + iVar8) < 0)) {
                if ((&DAT_01c6ec7c)[iVar8] == '\0') {
                  if (*(int *)((int)&DAT_01c6eb68 + iVar8) != 0) {
                    iVar6 = FUN_00419f00(*(uint *)((int)&DAT_01c6ebc0 + iVar8));
                    if (iVar6 != 0) {
                      (&DAT_01c6ec7c)[iVar8] = 1;
                      (&DAT_01c6ec7b)[iVar8] = 0;
                      (&DAT_01c6ec78)[iVar8] = 0x41;
                      (&DAT_01c6ec79)[iVar8] = 0x41;
                      ((char *)0x4C45D8)[0x1b] = '\x1d';
                      ((char *)0x4C45D8)[0x1c] = '\x1e';
                      (&DAT_01c6ec7a)[iVar8] = 0x41;
                    }
                  }
                  goto LAB_004658c3;
                }
LAB_004658cf:
                MOV4(iVar6, DAT_01185f98);
                if (*(int *)((int)&DAT_01c6ebbc + iVar8) < 3) {
                  *(undefined4 *)((int)&DAT_01c6eb6c + iVar8) = 0;
                  *(undefined4 *)((int)&DAT_01c6eb5c + iVar8) = 0;
                  if (iVar6 == 0) {
                    if (((&DAT_01c6ec81)[iVar8] != '\0') || ((&DAT_01c6ec7e)[iVar8] != '\0')) {
                      iVar6 = 0;
                      do {
                        if ((&DAT_01c6ec78)[*(int *)((int)&DAT_01c6ebbc + iVar8) + iVar8] ==
                            ((char *)0x4C45D8)[iVar6]) goto LAB_0046592b;
                        iVar6 = iVar6 + 1;
                      } while (iVar6 < 0x20);
                      iVar6 = 0;
LAB_0046592b:
                      iVar5 = iVar6 + -1;
                      if (iVar5 < 0) {
                        iVar5 = iVar6 + 0x1c;
                      }
                      (&DAT_01c6ec78)[*(int *)((int)&DAT_01c6ebbc + iVar8) + iVar8] =
                           ((char *)0x4C45D8)[iVar5];
                    }
                    if (((&DAT_01c6ec80)[iVar8] != '\0') || ((&DAT_01c6ec7f)[iVar8] != '\0')) {
                      iVar6 = 0;
                      do {
                        if ((&DAT_01c6ec78)[*(int *)((int)&DAT_01c6ebbc + iVar8) + iVar8] ==
                            ((char *)0x4C45D8)[iVar6]) goto LAB_0046596f;
                        iVar6 = iVar6 + 1;
                      } while (iVar6 < 0x20);
                      iVar6 = 0;
LAB_0046596f:
                      iVar5 = iVar6 + 1;
                      if (0x1c < iVar5) {
                        iVar5 = iVar6 + -0x1c;
                      }
                      (&DAT_01c6ec78)[*(int *)((int)&DAT_01c6ebbc + iVar8) + iVar8] =
                           ((char *)0x4C45D8)[iVar5];
                    }
                  }
                  if ((&DAT_01c6ec82)[iVar8] == '\0') {
LAB_004659a2:
                    if (*(int *)((int)&DAT_01c6eb64 + iVar8) != 0) {
                      MOV4(iVar6, *(int *)((int)&DAT_01c6ebbc + iVar8));
                      iVar5 = 0;
                      do {
                        if ((&DAT_01c6ec78)[iVar8 + iVar6] ==
                            ((char *)0x4C45D8)[iVar5]) goto LAB_004659cd;
                        iVar5 = iVar5 + 1;
                      } while (iVar5 < 0x20);
                      iVar5 = 0;
LAB_004659cd:
                      if ((iVar5 == 0x1b) && (0 < iVar6)) {
                        (&DAT_01c6ec78)[iVar8 + iVar6] = 0x20;
                        *(int *)((int)&DAT_01c6ebbc + iVar8) =
                             *(int *)((int)&DAT_01c6ebbc + iVar8) + -1;
                        *(undefined4 *)((int)&DAT_01c6eb64 + iVar8) = 0;
                      }
                      if (iVar5 == 0x1c) {
                        if (*(int *)((int)&DAT_01c6ebbc + iVar8) == 0) {
                          (&DAT_01c6ec78)[iVar8] = 0x4e;
                          (&DAT_01c6ec79)[iVar8] = 0x4f;
                          (&DAT_01c6ec7a)[iVar8] = 0x4e;
                        }
                        if (*(int *)((int)&DAT_01c6ebbc + iVar8) == 1) {
                          (&DAT_01c6ec79)[iVar8] = 0x20;
                          (&DAT_01c6ec7a)[iVar8] = 0x20;
                        }
                        if (*(int *)((int)&DAT_01c6ebbc + iVar8) == 2) {
                          (&DAT_01c6ec7a)[iVar8] = 0x20;
                        }
                        *(undefined4 *)((int)&DAT_01c6ebbc + iVar8) = 3;
                        *(undefined4 *)((int)&DAT_01c6eb64 + iVar8) = 0;
                      }
                      if (iVar5 < 0x1b) {
                        *(int *)((int)&DAT_01c6ebbc + iVar8) =
                             *(int *)((int)&DAT_01c6ebbc + iVar8) + 1;
                        *(undefined4 *)((int)&DAT_01c6eb64 + iVar8) = 0;
                      }
                    }
                  }
                  else {
                    if (*(int *)((int)&DAT_01c6eb64 + iVar8) == 0) {
                      *(undefined4 *)((int)&DAT_01c6eb64 + iVar8) = 1;
                    }
                    if ((&DAT_01c6ec82)[iVar8] == '\0') goto LAB_004659a2;
                  }
                  *(undefined4 *)((int)&DAT_01c6eb4c + iVar8) = 1;
                  *(undefined4 *)((int)&DAT_01c6eb6c + iVar8) = 0;
                  goto LAB_00465a72;
                }
LAB_00465a7b:
                (&DAT_01c6ec7c)[iVar8] = 0;
                *(undefined4 *)((int)&DAT_01c6eb68 + iVar8) = 0;
                *(undefined4 *)((int)&DAT_01c6ebbc + iVar8) = 0;
                FUN_00419f10(*(uint *)((int)&DAT_01c6ebc0 + iVar8),
                             (undefined2 *)((uint8_t *)&DAT_01c6ec78 + iVar8));
              }
              else {
LAB_004658c3:
                if ((&DAT_01c6ec7c)[iVar8] != '\0') goto LAB_004658cf;
LAB_00465a72:
                if (2 < *(int *)((int)&DAT_01c6ebbc + iVar8)) goto LAB_00465a7b;
              }
              if ((*(int *)((int)&DAT_01c6eb88 + iVar8) < 0) && ((&DAT_01c6ec7c)[iVar8] == '\0')) {
                FUN_00465140(uVar7);
                *(undefined4 *)((int)&DAT_01c6eb88 + iVar8) = 0;
                *(undefined4 *)((int)&DAT_01c6eb68 + iVar8) = 0;
                *(undefined4 *)((int)&DAT_01c6eb4c + iVar8) = 0;
                if ((DAT_01c6eb68 == 0) &&
                   (((DAT_01c6ed76 == 0 && (DAT_01c6ec7c == '\0')) && (DAT_01c6ee8a == '\0')))) {
                  FUN_00461e80();
                  DAT_00532128 = 0;
                  DAT_0053212c = 0;
                }
              }
            }
            else {
              MOV4(uVar1, (&DAT_01d16264)[DAT_01c2bf0c * 3]);
              MOV4(uVar2, (&DAT_01d16268)[DAT_01c2bf0c * 3]);
              MOV4(*(undefined4 *)((int)&DAT_01c6ea80 + iVar8), (&DAT_01d16260)[DAT_01c2bf0c * 3]);
              MOV4(*(undefined4 *)((int)&DAT_01c6ea84 + iVar8), uVar1);
              MOV4(*(undefined4 *)((int)&DAT_01c6ea88 + iVar8), uVar2);
            }
          }
          else {
            DAT_00532154 = 1;
            DAT_00532158 = 0xffffffff;
          }
          (&DAT_01c6ec89)[iVar8] = 1;
          DAT_01c2bf0c = DAT_01c2bf0c + 1 & 0xf;
        }
      }
      uVar7 = uVar7 + 1;
    } while ((int)uVar7 < DAT_0049e158);
  }
  return;
}

#undef DAT_0049b834
#undef _DAT_0049b834
#define DAT_0049b834 GVAR(int, 0x49B834)
#define _DAT_0049b834 GVAR(int, 0x49B834)
#undef DAT_0049e158
#undef _DAT_0049e158
#define DAT_0049e158 GVAR(int, 0x49E158)
#define _DAT_0049e158 GVAR(int, 0x49E158)
#undef DAT_004a2d70
#undef _DAT_004a2d70
#define DAT_004a2d70 GVAR(int, 0x4A2D70)
#define _DAT_004a2d70 GVAR(int, 0x4A2D70)
#undef DAT_00532090
#undef _DAT_00532090
#define DAT_00532090 GVAR(int, 0x532090)
#define _DAT_00532090 GVAR(int, 0x532090)
#undef DAT_005320c8
#undef _DAT_005320c8
#define DAT_005320c8 GVAR(int, 0x5320C8)
#define _DAT_005320c8 GVAR(int, 0x5320C8)
#undef DAT_00532128
#undef _DAT_00532128
#define DAT_00532128 GVAR(int, 0x532128)
#define _DAT_00532128 GVAR(int, 0x532128)
#undef DAT_0053212c
#undef _DAT_0053212c
#define DAT_0053212c GVAR(int, 0x53212C)
#define _DAT_0053212c GVAR(int, 0x53212C)
#undef DAT_00532154
#undef _DAT_00532154
#define DAT_00532154 GVAR(int, 0x532154)
#define _DAT_00532154 GVAR(int, 0x532154)
#undef DAT_00532158
#undef _DAT_00532158
#define DAT_00532158 GVAR(int, 0x532158)
#define _DAT_00532158 GVAR(int, 0x532158)
#undef DAT_005465ac
#undef _DAT_005465ac
#define DAT_005465ac GVAR(char, 0x5465AC)
#define _DAT_005465ac GVAR(int, 0x5465AC)
#undef DAT_01185f98
#undef _DAT_01185f98
#define DAT_01185f98 GVAR(int, 0x1185F98)
#define _DAT_01185f98 GVAR(int, 0x1185F98)
#undef DAT_01b31630
#undef _DAT_01b31630
#define DAT_01b31630 GVAR(int, 0x1B31630)
#define _DAT_01b31630 GVAR(int, 0x1B31630)
#undef DAT_01c2bf0c
#undef _DAT_01c2bf0c
#define DAT_01c2bf0c GVAR(int, 0x1C2BF0C)
#define _DAT_01c2bf0c GVAR(int, 0x1C2BF0C)
#undef DAT_01c6eb68
#undef _DAT_01c6eb68
#define DAT_01c6eb68 GVAR(int, 0x1C6EB68)
#define _DAT_01c6eb68 GVAR(int, 0x1C6EB68)
#undef DAT_01c6eb88
#undef _DAT_01c6eb88
#define DAT_01c6eb88 GVAR(int, 0x1C6EB88)
#define _DAT_01c6eb88 GVAR(int, 0x1C6EB88)
#undef DAT_01c6ec7c
#undef _DAT_01c6ec7c
#define DAT_01c6ec7c GVAR(char, 0x1C6EC7C)
#define _DAT_01c6ec7c GVAR(int, 0x1C6EC7C)
#undef DAT_01c6ed76
#undef _DAT_01c6ed76
#define DAT_01c6ed76 GVAR(int, 0x1C6ED76)
#define _DAT_01c6ed76 GVAR(int, 0x1C6ED76)
#undef DAT_01c6ed96
#undef _DAT_01c6ed96
#define DAT_01c6ed96 GVAR(int, 0x1C6ED96)
#define _DAT_01c6ed96 GVAR(int, 0x1C6ED96)
#undef DAT_01c6ee8a
#undef _DAT_01c6ee8a
#define DAT_01c6ee8a GVAR(char, 0x1C6EE8A)
#define _DAT_01c6ee8a GVAR(int, 0x1C6EE8A)
#undef DAT_01d161e8
#undef _DAT_01d161e8
#define DAT_01d161e8 GVAR(int, 0x1D161E8)
#define _DAT_01d161e8 GVAR(int, 0x1D161E8)
#undef DAT_00488000
#undef _DAT_00488000
#define DAT_00488000 GVAR(float, 0x488000)
#define _DAT_00488000 GVAR(float, 0x488000)
#undef DAT_00488064
#undef _DAT_00488064
#define DAT_00488064 GVAR(float, 0x488064)
#define _DAT_00488064 GVAR(float, 0x488064)
#undef DAT_00488068
#undef _DAT_00488068
#define DAT_00488068 GVAR(float, 0x488068)
#define _DAT_00488068 GVAR(float, 0x488068)
#undef DAT_0048806c
#undef _DAT_0048806c
#define DAT_0048806c GVAR(float, 0x48806C)
#define _DAT_0048806c GVAR(float, 0x48806C)
#undef DAT_00488070
#undef _DAT_00488070
#define DAT_00488070 GVAR(double, 0x488070)
#define _DAT_00488070 GVAR(double, 0x488070)
#undef DAT_00488078
#undef _DAT_00488078
#define DAT_00488078 GVAR(double, 0x488078)
#define _DAT_00488078 GVAR(double, 0x488078)
#undef DAT_004b3d24
#undef _DAT_004b3d24
#define DAT_004b3d24 GVAR(uint8_t, 0x4B3D24)
#define _DAT_004b3d24 GVAR(uint8_t, 0x4B3D24)
#undef DAT_004b3d28
#undef _DAT_004b3d28
#define DAT_004b3d28 GVAR(uint8_t, 0x4B3D28)
#define _DAT_004b3d28 GVAR(uint8_t, 0x4B3D28)
#undef DAT_01185f28
#undef _DAT_01185f28
#define DAT_01185f28 GVAR(uint8_t, 0x1185F28)
#define _DAT_01185f28 GVAR(uint8_t, 0x1185F28)
#undef DAT_011ae650
#undef _DAT_011ae650
#define DAT_011ae650 GVAR(int, 0x11AE650)
#define _DAT_011ae650 GVAR(int, 0x11AE650)
/* 0x46A9D0 FUN_0046a9d0 */
void __cdecl fn_0046a9d0(void)

{
  uint8_t frame_38[56 + 12]; /* auStack_38, fStack_30, uStack_2c, uStack_28, fStack_24, fStack_20, uStack_1c, fStack_18, uStack_14, uStack_10, fStack_c, uStack_8, uStack_4: contiguous, as on the original stack */
  byte bVar1;
  byte bVar2;
  uint uVar3;
  float *pfVar4;
  int *piVar5;
  int iVar6;
  bool bVar7;
  longlong lVar8;
  float *pfVar9;
  uint uVar10;
  int local_44;
  
  pfVar4 = (float *)&DAT_01186578;
  iVar6 = 0x20;
  do {
    if ((pfVar4[-6] != 0.0) && (pfVar4[-4] != 0.0)) {
      lVar8 = FTOL(((double)_DAT_00488064 - (double)*pfVar4) *
                     ((double)(int)F2U(pfVar4[-6]) / (double)(int)F2U(pfVar4[-5])) * (double)_DAT_00488000)
      ;
      uVar3 = (uint)lVar8;
      if (*pfVar4 < _DAT_00488064) {
        FUN_0044dfc0(pfVar4 + -3,(short *)&DAT_01d09718,0x321,pfVar4[1] * _DAT_00488068 * *pfVar4,
                     (uVar3 << 8 | uVar3) << 8 | uVar3);
      }
    }
    pfVar4 = (float *)((int)pfVar4 + 0x32);
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  piVar5 = &DAT_01186c42;
  local_44 = 0x100;
  do {
    MOV4(iVar6, *piVar5);
    if (((iVar6 != 0) && ((short)piVar5[0x1b] == 0)) && ((char)piVar5[0x1d] != '\a')) {
      uVar3 = 0xff;
      if (((piVar5[0xf] & 0x1000U) != 0) && (iVar6 < 0x10)) {
        uVar3 = iVar6 << 4;
      }
      if ((piVar5[0xf] & 0x50U) != 0) {
        *(short *)(piVar5 + 0x18) = *(short *)((int)piVar5 + 0x6a) << 2;
      }
      switch((char)piVar5[0x1d]) {
      case '\x01':
        if ((((piVar5[0xf] & 0x20020000U) != 0) && (*piVar5 < 0x118)) && (((byte)*piVar5 & 0xf) < 8)
           ) {
          iVar6 = 0x26;
          uVar10 = 0xff;
          DAT_004b3d24 = 0x32;
          MOV4((*(float *)(frame_38 + 20)), *(float *)((int)piVar5 + -0x82));
          DAT_004b3d28 = 200;
          DAT_01185f28 = 0;
          (*(float *)(frame_38 + 24)) = *(float *)((int)piVar5 + -0x7e) - _DAT_0048806c;
          MOV4((*(undefined4 *)(frame_38 + 28)), *(undefined4 *)((int)piVar5 + -0x7a));
          uVar3 = FUN_0047d110();
          FUN_00460fb0(((float *)(frame_38 + 20)),(ushort)uVar3,uVar10,iVar6);
        }
        pfVar4 = (float *)((int)piVar5 + -0x82);
        bVar7 = (piVar5[0xf] & 0x200000U) != 0;
        if (bVar7) {
          MOV4((*(float *)(frame_38 + 32)), *pfVar4);
          MOV4((*(undefined4 *)(frame_38 + 36)), *(undefined4 *)((int)piVar5 + -0x7e));
          MOV4((*(undefined4 *)(frame_38 + 40)), *(undefined4 *)((int)piVar5 + -0x7a));
          vec_MoveByAngles(((float *)(frame_38 + 32)),(ushort *)((int)piVar5 + -10),28.0);
          MOV4(iVar6, piVar5[0xc]);
          pfVar9 = ((float *)(frame_38 + 32));
        }
        else {
          MOV4(iVar6, piVar5[0xc]);
          pfVar9 = pfVar4;
        }
        FUN_0044d3f0(pfVar9,(short *)((int)piVar5 + -10),iVar6,1.0,(uint)!bVar7,0);
        if ((*(byte *)(piVar5 + 0xf) & 4) != 0) {
          MOV4((*(float *)(frame_38 + 8)), *pfVar4);
          MOV4((*(undefined4 *)(frame_38 + 12)), *(undefined4 *)((int)piVar5 + -0x7e));
          MOV4((*(undefined4 *)(frame_38 + 16)), *(undefined4 *)((int)piVar5 + -0x7a));
          vec_AnglesTo(((float *)(frame_38 + 8)),(float *)((int)piVar5 + -0x76),((ushort *)(frame_38 + 0)));
          vec_MoveByAngles(((float *)(frame_38 + 8)),((ushort *)(frame_38 + 0)),FILD(piVar5[0x12]));
          FUN_0044dfc0(((float *)(frame_38 + 8)),(short *)((ushort *)(frame_38 + 0)),piVar5[0xc],0.7,
                       (*(byte *)((int)piVar5 + 0x6f) & 0xfffffffe |
                       (*(byte *)((int)piVar5 + 0x6e) & 0xfffffffe) << 8) << 7 |
                       (uint)(*(byte *)(piVar5 + 0x1c) >> 1));
          vec_MoveByAngles(((float *)(frame_38 + 8)),((ushort *)(frame_38 + 0)),FILD(piVar5[0x12]) * _DAT_00488070);
          FUN_0044dfc0(((float *)(frame_38 + 8)),(short *)((ushort *)(frame_38 + 0)),piVar5[0xc],0.6,
                       (*(byte *)((int)piVar5 + 0x6f) & 0xfffffffc |
                       (*(byte *)((int)piVar5 + 0x6e) & 0xfffffffc) << 8) << 6 |
                       (uint)(*(byte *)(piVar5 + 0x1c) >> 2));
          vec_MoveByAngles(((float *)(frame_38 + 8)),((ushort *)(frame_38 + 0)),FILD(piVar5[0x12]) * _DAT_00488078);
          FUN_0044dfc0(((float *)(frame_38 + 8)),(short *)((ushort *)(frame_38 + 0)),piVar5[0xc],0.45,
                       (*(byte *)((int)piVar5 + 0x6f) & 0xfffffff8 |
                       (*(byte *)((int)piVar5 + 0x6e) & 0xfffffff8) << 8) << 5 |
                       (uint)(*(byte *)(piVar5 + 0x1c) >> 3));
        }
        break;
      case '\x02':
        FUN_0044dfc0((float *)((int)piVar5 + -0x82),(short *)((int)piVar5 + -10),piVar5[0xc],1.0,
                     (uint)CONCAT21(CONCAT11(*(undefined1 *)((int)piVar5 + 0x6e),
                                             *(undefined1 *)((int)piVar5 + 0x6f)),(char)piVar5[0x1c]
                                   ));
        break;
      case '\x03':
        MOV4(DAT_004b3d24, *(undefined1 *)((int)piVar5 + 0x6e));
        MOV4(DAT_004b3d28, *(undefined1 *)((int)piVar5 + 0x6f));
        DAT_01185f28 = (undefined1)piVar5[0x1c];
        if (*(short **)((int)piVar5 + 0x62) == (short *)0x0) {
          MOV4(iVar6, piVar5[0xc]);
        }
        else {
          iVar6 = (int)**(short **)((int)piVar5 + 0x62);
        }
        FUN_00460fb0((float *)((int)piVar5 + -0x82),*(ushort *)((int)piVar5 + -6),uVar3,iVar6);
        break;
      case '\x04':
        MOV4(DAT_004b3d28, *(undefined1 *)((int)piVar5 + 0x6f));
        MOV4(DAT_004b3d24, *(undefined1 *)((int)piVar5 + 0x6e));
        DAT_01185f28 = (undefined1)piVar5[0x1c];
        _DAT_011ae650 = 2;
        if (*(short **)((int)piVar5 + 0x62) == (short *)0x0) {
          MOV4(iVar6, piVar5[0xc]);
        }
        else {
          iVar6 = (int)**(short **)((int)piVar5 + 0x62);
        }
        FUN_00460fb0((float *)((int)piVar5 + -0x82),*(ushort *)((int)piVar5 + -6),uVar3,iVar6);
        _DAT_011ae650 = 1;
        break;
      case '\x06':
        FUN_0044dfc0((float *)((int)piVar5 + -0x82),(short *)((int)piVar5 + -10),piVar5[0xc],0.4,
                     (uint)CONCAT21(CONCAT11(*(undefined1 *)((int)piVar5 + 0x6e),
                                             *(undefined1 *)((int)piVar5 + 0x6f)),(char)piVar5[0x1c]
                                   ));
        break;
      case '\b':
        FUN_0044dfc0((float *)((int)piVar5 + -0x82),(short *)((int)piVar5 + -10),piVar5[0xc],0.2,
                     (uint)CONCAT21(CONCAT11(*(undefined1 *)((int)piVar5 + 0x6e),
                                             *(undefined1 *)((int)piVar5 + 0x6f)),(char)piVar5[0x1c]
                                   ));
      }
      if (piVar5[0xd] != 0) {
        MOV4(DAT_004b3d28, *(undefined1 *)((int)piVar5 + 0x72));
        MOV4(DAT_004b3d24, *(undefined1 *)((int)piVar5 + 0x71));
        MOV4(DAT_01185f28, *(undefined1 *)((int)piVar5 + 0x73));
        _DAT_011ae650 = 1;
        FUN_00460fb0((float *)((int)piVar5 + -0x82),*(ushort *)((int)piVar5 + -6),0xff,piVar5[0xd]);
      }
      if ((*(byte *)(piVar5 + 0xf) & 1) == 0) {
        bVar1 = 0x50 < *(byte *)((int)piVar5 + 0x6e);
        if (0x50 < *(byte *)((int)piVar5 + 0x6f)) {
          bVar1 = bVar1 | 2;
        }
        if (0x50 < *(byte *)(piVar5 + 0x1c)) {
          bVar1 = bVar1 | 4;
        }
        FUN_0040e740(*(float *)((int)piVar5 + -0x82),*(float *)((int)piVar5 + -0x7a),
                     *(float *)((int)piVar5 + -0x7e),bVar1);
      }
      if ((piVar5[0xf] & 0x40000U) != 0) {
        MOV4((*(float *)(frame_38 + 44)), *(float *)((int)piVar5 + -0x82));
        MOV4((*(undefined4 *)(frame_38 + 48)), *(undefined4 *)((int)piVar5 + -0x7e));
        MOV4((*(undefined4 *)(frame_38 + 52)), *(undefined4 *)((int)piVar5 + -0x7a));
        FUN_0046e970(((float *)(frame_38 + 44)),(ushort *)((int)piVar5 + -10),5000.0,0);
      }
      if (((*(byte *)(piVar5 + 0xf) & 0x20) != 0) && (*(int *)((int)piVar5 + -0x66) != -0x39e3c000))
      {
        FUN_0046b030((float *)((int)piVar5 + -0x82),(float *)((int)piVar5 + -0x6a),
                     (uint)CONCAT21(CONCAT11(*(byte *)((int)piVar5 + 0x6e),
                                             *(byte *)((int)piVar5 + 0x6f)),*(byte *)(piVar5 + 0x1c)
                                   ),
                     (*(byte *)((int)piVar5 + 0x6f) & 0xe0 |
                     (*(byte *)((int)piVar5 + 0x6e) & 0xe0) << 8) << 8 |
                     (uint)*(byte *)(piVar5 + 0x1c),0);
        pfVar4 = (float *)((int)piVar5 + -0x5e);
        bVar1 = 0xe0;
        iVar6 = 0;
        do {
          if (pfVar4[1] == -10000.0) break;
          iVar6 = iVar6 + 1;
          bVar2 = bVar1 - 0x20;
          FUN_0046b030(pfVar4 + -3,pfVar4,
                       (uint)CONCAT21(CONCAT11(*(byte *)((int)piVar5 + 0x6e) & bVar1,
                                               *(byte *)((int)piVar5 + 0x6f) & bVar1),
                                      *(byte *)(piVar5 + 0x1c) & bVar1),
                       (uint)CONCAT21(CONCAT11(*(byte *)((int)piVar5 + 0x6e) & bVar2,
                                               *(byte *)((int)piVar5 + 0x6f) & bVar2),
                                      *(byte *)(piVar5 + 0x1c) & bVar2),iVar6);
          bVar1 = bVar1 - 0x20;
          pfVar4 = pfVar4 + 3;
        } while (iVar6 < 7);
      }
    }
    piVar5 = piVar5 + 0x46;
    local_44 = local_44 + -1;
    if (local_44 == 0) {
      FUN_00460c30();
      return;
    }
  } while( true );
}

#undef DAT_00488000
#undef _DAT_00488000
#define DAT_00488000 GVAR(uint8_t, 0x488000)
#define _DAT_00488000 GVAR(int, 0x488000)
#undef DAT_00488064
#undef _DAT_00488064
#define DAT_00488064 GVAR(uint8_t, 0x488064)
#define _DAT_00488064 GVAR(int, 0x488064)
#undef DAT_00488068
#undef _DAT_00488068
#define DAT_00488068 GVAR(uint8_t, 0x488068)
#define _DAT_00488068 GVAR(int, 0x488068)
#undef DAT_0048806c
#undef _DAT_0048806c
#define DAT_0048806c GVAR(uint8_t, 0x48806C)
#define _DAT_0048806c GVAR(int, 0x48806C)
#undef DAT_00488070
#undef _DAT_00488070
#define DAT_00488070 GVAR(uint8_t, 0x488070)
#define _DAT_00488070 GVAR(int, 0x488070)
#undef DAT_00488078
#undef _DAT_00488078
#define DAT_00488078 GVAR(uint8_t, 0x488078)
#define _DAT_00488078 GVAR(int, 0x488078)
#undef DAT_004b3d24
#undef _DAT_004b3d24
#define DAT_004b3d24 GVAR(uint8_t, 0x4B3D24)
#define _DAT_004b3d24 GVAR(int, 0x4B3D24)
#undef DAT_004b3d28
#undef _DAT_004b3d28
#define DAT_004b3d28 GVAR(uint8_t, 0x4B3D28)
#define _DAT_004b3d28 GVAR(int, 0x4B3D28)
#undef DAT_01185f28
#undef _DAT_01185f28
#define DAT_01185f28 GVAR(uint8_t, 0x1185F28)
#define _DAT_01185f28 GVAR(int, 0x1185F28)
#undef DAT_011ae650
#undef _DAT_011ae650
#define DAT_011ae650 GVAR(uint8_t, 0x11AE650)
#define _DAT_011ae650 GVAR(int, 0x11AE650)
#undef DAT_00488048
#undef _DAT_00488048
#define DAT_00488048 GVAR(float, 0x488048)
#define _DAT_00488048 GVAR(float, 0x488048)
#undef DAT_0048805c
#undef _DAT_0048805c
#define DAT_0048805c GVAR(float, 0x48805C)
#define _DAT_0048805c GVAR(float, 0x48805C)
#undef DAT_004880b8
#undef _DAT_004880b8
#define DAT_004880b8 GVAR(double, 0x4880B8)
#define _DAT_004880b8 GVAR(double, 0x4880B8)
#undef DAT_004880c0
#undef _DAT_004880c0
#define DAT_004880c0 GVAR(double, 0x4880C0)
#define _DAT_004880c0 GVAR(double, 0x4880C0)
#undef DAT_004880c8
#undef _DAT_004880c8
#define DAT_004880c8 GVAR(double, 0x4880C8)
#define _DAT_004880c8 GVAR(double, 0x4880C8)
#undef DAT_004880d0
#undef _DAT_004880d0
#define DAT_004880d0 GVAR(float, 0x4880D0)
#define _DAT_004880d0 GVAR(float, 0x4880D0)
#undef DAT_004880d8
#undef _DAT_004880d8
#define DAT_004880d8 GVAR(double, 0x4880D8)
#define _DAT_004880d8 GVAR(double, 0x4880D8)
#undef DAT_004880e0
#undef _DAT_004880e0
#define DAT_004880e0 GVAR(float, 0x4880E0)
#define _DAT_004880e0 GVAR(float, 0x4880E0)
#undef DAT_004b3d2c
#undef _DAT_004b3d2c
#define DAT_004b3d2c GVAR(float, 0x4B3D2C)
#define _DAT_004b3d2c GVAR(float, 0x4B3D2C)
#undef DAT_0054656c
#undef _DAT_0054656c
#define DAT_0054656c GVAR(int, 0x54656C)
#define _DAT_0054656c GVAR(int, 0x54656C)
#undef DAT_005465ac
#undef _DAT_005465ac
#define DAT_005465ac GVAR(uint8_t, 0x5465AC)
#define _DAT_005465ac GVAR(uint8_t, 0x5465AC)
#undef DAT_012978b8
#undef _DAT_012978b8
#define DAT_012978b8 GVAR(int, 0x12978B8)
#define _DAT_012978b8 GVAR(int, 0x12978B8)
#undef DAT_020a9c40
#undef _DAT_020a9c40
#define DAT_020a9c40 GVAR(float, 0x20A9C40)
#define _DAT_020a9c40 GVAR(float, 0x20A9C40)
#undef DAT_020a9c44
#undef _DAT_020a9c44
#define DAT_020a9c44 GVAR(float, 0x20A9C44)
#define _DAT_020a9c44 GVAR(float, 0x20A9C44)
#undef DAT_020a9c48
#undef _DAT_020a9c48
#define DAT_020a9c48 GVAR(float, 0x20A9C48)
#define _DAT_020a9c48 GVAR(float, 0x20A9C48)
/* 0x46E970 FUN_0046e970 */
void __cdecl fn_0046e970(float *param_1,ushort *param_2,float param_3,int param_4)

{
  uint8_t frame_30[48 + 12]; /* local_30, local_2c, local_28, local_24, local_20, local_1c, local_18, local_14, local_10, local_c, local_8, local_4: contiguous, as on the original stack */
  uint uVar1;
  uint uVar2;
  int iVar3;
  float *pfVar4;
  
  uVar1 = FUN_0047d110();
  (*(float *)(frame_30 + 36)) = 0.0;
  (*(float *)(frame_30 + 40)) = 0.0;
  (*(float *)(frame_30 + 44)) = 0.0;
  vec_MoveByAngles(((float *)(frame_30 + 36)),param_2,128.0);
  uVar1 = ((uVar1 & 0x1f) + 0xe0) * 0x10000 | 0x3200;
  while( true ) {
    uVar2 = FUN_0047d110();
    uVar2 = ((uVar2 & 0xf) + 100) * 0x10000 | 0xa00;
    if ((DAT_005465ac == '\0') || (param_4 == DAT_0054656c)) {
      FUN_0046e6a0(param_1,param_2,128.0,uVar2,uVar1);
    }
    param_3 = param_3 - _DAT_00488048;
    if (param_3 <= _DAT_0048805c) break;
    MOV4((*(float *)(frame_30 + 20)), param_1[2]);
    MOV4((*(float *)(frame_30 + 16)), param_1[1]);
    MOV4((*(float *)(frame_30 + 12)), *param_1);
    *param_1 = (*(float *)(frame_30 + 36)) + *param_1;
    param_1[1] = (*(float *)(frame_30 + 40)) + param_1[1];
    param_1[2] = (*(float *)(frame_30 + 44)) + param_1[2];
    iVar3 = map_QueryCell(((float *)(frame_30 + 12)),((float *)(frame_30 + 12)));
    if ((iVar3 != 0) || (iVar3 = FUN_0046e880(param_1), uVar1 = uVar2, iVar3 != 0)) {
      (*(float *)(frame_30 + 12)) = (*(float *)(frame_30 + 36)) + (*(float *)(frame_30 + 12));
      (*(float *)(frame_30 + 20)) = (*(float *)(frame_30 + 44)) + (*(float *)(frame_30 + 20));
      (*(float *)(frame_30 + 16)) = (*(float *)(frame_30 + 40)) + param_1[1];
      FUN_00460bf0();
      if ((ABS((*(float *)(frame_30 + 12)) - DAT_020a9c40) <= _DAT_004880b8) &&
         ((ABS((*(float *)(frame_30 + 16)) - DAT_020a9c44) <= _DAT_004880b8 &&
          (ABS((*(float *)(frame_30 + 20)) - DAT_020a9c48) <= _DAT_004880b8)))) {
        if (DAT_005465ac == '\0') {
          cam_WorldToView(((float *)(frame_30 + 12)),((float *)(frame_30 + 24)));
          uVar1 = FUN_0047d110();
          pfVar4 = ((float *)(frame_30 + 24));
          _DAT_004b3d2c = (FILD((uVar1 & 7)) - _DAT_004880c0) * _DAT_004880c8;
        }
        else {
          cam_WorldToView(((float *)(frame_30 + 12)),((float *)(frame_30 + 24)));
          (*(float *)(frame_30 + 4)) = (*(float *)(frame_30 + 4)) - _DAT_004880d0;
          MOV4((*(float *)(frame_30 + 0)), _DAT_0048805c);
          MOV4((*(float *)(frame_30 + 8)), _DAT_0048805c);
          vec_RotateZ(((float *)(frame_30 + 0)),(ushort)(DAT_012978b8 << 10));
          (*(float *)(frame_30 + 0)) = (*(float *)(frame_30 + 0)) + (*(float *)(frame_30 + 24));
          (*(float *)(frame_30 + 4)) = (*(float *)(frame_30 + 4)) + (*(float *)(frame_30 + 28));
          (*(float *)(frame_30 + 8)) = (*(float *)(frame_30 + 8)) + (*(float *)(frame_30 + 32));
          uVar1 = FUN_0047d110();
          _DAT_004b3d2c = (FILD((uVar1 & 7)) - _DAT_004880c0) * _DAT_004880d8;
          FUN_00460c50(((float *)(frame_30 + 0)),(short)DAT_012978b8 * -0x10,0xd2,0x1cd);
          uVar1 = FUN_0047d110();
          _DAT_004b3d2c = (FILD((uVar1 & 7)) - _DAT_004880c0) * _DAT_004880d8;
          MOV4((*(float *)(frame_30 + 4)), _DAT_004880d0);
          MOV4((*(float *)(frame_30 + 0)), _DAT_004880e0);
          MOV4((*(float *)(frame_30 + 8)), _DAT_0048805c);
          vec_RotateZ(((float *)(frame_30 + 0)),(ushort)(DAT_012978b8 << 10));
          (*(float *)(frame_30 + 0)) = (*(float *)(frame_30 + 0)) + (*(float *)(frame_30 + 24));
          (*(float *)(frame_30 + 4)) = (*(float *)(frame_30 + 4)) + (*(float *)(frame_30 + 28));
          (*(float *)(frame_30 + 8)) = (*(float *)(frame_30 + 8)) + (*(float *)(frame_30 + 32));
          FUN_00460c50(((float *)(frame_30 + 0)),(short)DAT_012978b8 * -0x10,0xd2,0x1cd);
          uVar1 = FUN_0047d110();
          (*(float *)(frame_30 + 4)) = 3.0;
          (*(float *)(frame_30 + 0)) = 3.0;
          (*(float *)(frame_30 + 8)) = 0.0;
          _DAT_004b3d2c = (FILD((uVar1 & 7)) - _DAT_004880c0) * _DAT_004880d8;
          vec_RotateZ(((float *)(frame_30 + 0)),(ushort)(DAT_012978b8 << 10));
          (*(float *)(frame_30 + 0)) = (*(float *)(frame_30 + 0)) + (*(float *)(frame_30 + 24));
          (*(float *)(frame_30 + 4)) = (*(float *)(frame_30 + 4)) + (*(float *)(frame_30 + 28));
          pfVar4 = ((float *)(frame_30 + 0));
          (*(float *)(frame_30 + 8)) = (*(float *)(frame_30 + 8)) + (*(float *)(frame_30 + 32));
        }
        FUN_00460c50(pfVar4,(short)DAT_012978b8 * -0x10,0xd2,0x1cd);
        _DAT_004b3d2c = 1.0;
        FUN_00460c30();
      }
      return;
    }
  }
  return;
}

#undef DAT_00488048
#undef _DAT_00488048
#define DAT_00488048 GVAR(uint8_t, 0x488048)
#define _DAT_00488048 GVAR(int, 0x488048)
#undef DAT_0048805c
#undef _DAT_0048805c
#define DAT_0048805c GVAR(uint8_t, 0x48805C)
#define _DAT_0048805c GVAR(int, 0x48805C)
#undef DAT_004880b8
#undef _DAT_004880b8
#define DAT_004880b8 GVAR(uint8_t, 0x4880B8)
#define _DAT_004880b8 GVAR(int, 0x4880B8)
#undef DAT_004880c0
#undef _DAT_004880c0
#define DAT_004880c0 GVAR(uint8_t, 0x4880C0)
#define _DAT_004880c0 GVAR(int, 0x4880C0)
#undef DAT_004880c8
#undef _DAT_004880c8
#define DAT_004880c8 GVAR(uint8_t, 0x4880C8)
#define _DAT_004880c8 GVAR(int, 0x4880C8)
#undef DAT_004880d0
#undef _DAT_004880d0
#define DAT_004880d0 GVAR(uint8_t, 0x4880D0)
#define _DAT_004880d0 GVAR(int, 0x4880D0)
#undef DAT_004880d8
#undef _DAT_004880d8
#define DAT_004880d8 GVAR(uint8_t, 0x4880D8)
#define _DAT_004880d8 GVAR(int, 0x4880D8)
#undef DAT_004880e0
#undef _DAT_004880e0
#define DAT_004880e0 GVAR(uint8_t, 0x4880E0)
#define _DAT_004880e0 GVAR(int, 0x4880E0)
#undef DAT_004b3d2c
#undef _DAT_004b3d2c
#define DAT_004b3d2c GVAR(uint8_t, 0x4B3D2C)
#define _DAT_004b3d2c GVAR(int, 0x4B3D2C)
#undef DAT_0054656c
#undef _DAT_0054656c
#define DAT_0054656c GVAR(int, 0x54656C)
#define _DAT_0054656c GVAR(int, 0x54656C)
#undef DAT_005465ac
#undef _DAT_005465ac
#define DAT_005465ac GVAR(char, 0x5465AC)
#define _DAT_005465ac GVAR(int, 0x5465AC)
#undef DAT_012978b8
#undef _DAT_012978b8
#define DAT_012978b8 GVAR(int, 0x12978B8)
#define _DAT_012978b8 GVAR(int, 0x12978B8)
#undef DAT_020a9c40
#undef _DAT_020a9c40
#define DAT_020a9c40 GVAR(float, 0x20A9C40)
#define _DAT_020a9c40 GVAR(int, 0x20A9C40)
#undef DAT_020a9c44
#undef _DAT_020a9c44
#define DAT_020a9c44 GVAR(float, 0x20A9C44)
#define _DAT_020a9c44 GVAR(int, 0x20A9C44)
#undef DAT_020a9c48
#undef _DAT_020a9c48
#define DAT_020a9c48 GVAR(float, 0x20A9C48)
#define _DAT_020a9c48 GVAR(int, 0x20A9C48)
#undef DAT_0049b834
#undef _DAT_0049b834
#define DAT_0049b834 GVAR(int, 0x49B834)
#define _DAT_0049b834 GVAR(int, 0x49B834)
#undef DAT_0049d4e4
#undef _DAT_0049d4e4
#define DAT_0049d4e4 GVAR(int, 0x49D4E4)
#define _DAT_0049d4e4 GVAR(int, 0x49D4E4)
#undef DAT_0049e158
#undef _DAT_0049e158
#define DAT_0049e158 GVAR(int, 0x49E158)
#define _DAT_0049e158 GVAR(int, 0x49E158)
#undef DAT_0049ff80
#undef _DAT_0049ff80
#define DAT_0049ff80 GVAR(uint8_t, 0x49FF80)
#define _DAT_0049ff80 GVAR(uint8_t, 0x49FF80)
#undef DAT_004a2d34
#undef _DAT_004a2d34
#define DAT_004a2d34 GVAR(int, 0x4A2D34)
#define _DAT_004a2d34 GVAR(int, 0x4A2D34)
#undef DAT_00531a44
#undef _DAT_00531a44
#define DAT_00531a44 GVAR(int, 0x531A44)
#define _DAT_00531a44 GVAR(int, 0x531A44)
#undef DAT_005320c8
#undef _DAT_005320c8
#define DAT_005320c8 GVAR(int, 0x5320C8)
#define _DAT_005320c8 GVAR(int, 0x5320C8)
#undef DAT_00536a38
#undef _DAT_00536a38
#define DAT_00536a38 GVAR(uint8_t, 0x536A38)
#define _DAT_00536a38 GVAR(uint8_t, 0x536A38)
#undef DAT_005465ac
#undef _DAT_005465ac
#define DAT_005465ac GVAR(uint8_t, 0x5465AC)
#define _DAT_005465ac GVAR(uint8_t, 0x5465AC)
#undef DAT_01b31630
#undef _DAT_01b31630
#define DAT_01b31630 GVAR(int, 0x1B31630)
#define _DAT_01b31630 GVAR(int, 0x1B31630)
/* 0x424B40 game_StartArcade */
/* [sure] resets player state, level = start level (0x4A2D34); in timedemo mode starts demo playback
   (g_demoMode = 2) */

void __cdecl game_StartArcade_dc(void)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = &DAT_01d160a1;
  for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  *(undefined1 *)puVar3 = 0;
  MOV4(cVar1, GVAR(uint8_t, 0x536AB0));
  puVar3 = &DAT_01c6c661;
  for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  *(undefined1 *)puVar3 = 0;
  DAT_0049ff80 = 1;
  puVar3 = &DAT_01d09681;
  for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  *(undefined1 *)puVar3 = 0;
  puVar3 = &DAT_01c6e9c4;
  for (iVar2 = 0x1d; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  MOV4(DAT_005320c8, DAT_004a2d34);
  MOV4(DAT_01b31630, DAT_0049d4e4);
  DAT_0049b834 = 0;
  DAT_00536a38 = 0;
  DAT_005465ac = 0;
  DAT_0049e158 = 2;
  if (cVar1 == '\x02') {
    DAT_0049b834 = 2;
    _DAT_00531a44 = 0;
    demo_LoadRec();
  }
  return;
}

#undef DAT_0049b834
#undef _DAT_0049b834
#define DAT_0049b834 GVAR(int, 0x49B834)
#define _DAT_0049b834 GVAR(int, 0x49B834)
#undef DAT_0049d4e4
#undef _DAT_0049d4e4
#define DAT_0049d4e4 GVAR(int, 0x49D4E4)
#define _DAT_0049d4e4 GVAR(int, 0x49D4E4)
#undef DAT_0049e158
#undef _DAT_0049e158
#define DAT_0049e158 GVAR(int, 0x49E158)
#define _DAT_0049e158 GVAR(int, 0x49E158)
#undef DAT_0049ff80
#undef _DAT_0049ff80
#define DAT_0049ff80 GVAR(uint8_t, 0x49FF80)
#define _DAT_0049ff80 GVAR(int, 0x49FF80)
#undef DAT_004a2d34
#undef _DAT_004a2d34
#define DAT_004a2d34 GVAR(int, 0x4A2D34)
#define _DAT_004a2d34 GVAR(int, 0x4A2D34)
#undef DAT_00531a44
#undef _DAT_00531a44
#define DAT_00531a44 GVAR(uint8_t, 0x531A44)
#define _DAT_00531a44 GVAR(int, 0x531A44)
#undef DAT_005320c8
#undef _DAT_005320c8
#define DAT_005320c8 GVAR(int, 0x5320C8)
#define _DAT_005320c8 GVAR(int, 0x5320C8)
#undef DAT_00536a38
#undef _DAT_00536a38
#define DAT_00536a38 GVAR(uint8_t, 0x536A38)
#define _DAT_00536a38 GVAR(int, 0x536A38)
#undef DAT_005465ac
#undef _DAT_005465ac
#define DAT_005465ac GVAR(char, 0x5465AC)
#define _DAT_005465ac GVAR(int, 0x5465AC)
#undef DAT_01b31630
#undef _DAT_01b31630
#define DAT_01b31630 GVAR(int, 0x1B31630)
#define _DAT_01b31630 GVAR(int, 0x1B31630)
#undef DAT_0049b834
#undef _DAT_0049b834
#define DAT_0049b834 GVAR(int, 0x49B834)
#define _DAT_0049b834 GVAR(int, 0x49B834)
#undef DAT_0049d4e4
#undef _DAT_0049d4e4
#define DAT_0049d4e4 GVAR(int, 0x49D4E4)
#define _DAT_0049d4e4 GVAR(int, 0x49D4E4)
#undef DAT_0049e158
#undef _DAT_0049e158
#define DAT_0049e158 GVAR(int, 0x49E158)
#define _DAT_0049e158 GVAR(int, 0x49E158)
#undef DAT_0049ff80
#undef _DAT_0049ff80
#define DAT_0049ff80 GVAR(uint8_t, 0x49FF80)
#define _DAT_0049ff80 GVAR(uint8_t, 0x49FF80)
#undef DAT_00531a44
#undef _DAT_00531a44
#define DAT_00531a44 GVAR(int, 0x531A44)
#define _DAT_00531a44 GVAR(int, 0x531A44)
#undef DAT_005320c8
#undef _DAT_005320c8
#define DAT_005320c8 GVAR(int, 0x5320C8)
#define _DAT_005320c8 GVAR(int, 0x5320C8)
#undef DAT_00536a38
#undef _DAT_00536a38
#define DAT_00536a38 GVAR(uint8_t, 0x536A38)
#define _DAT_00536a38 GVAR(uint8_t, 0x536A38)
#undef DAT_00536a74
#undef _DAT_00536a74
#define DAT_00536a74 GVAR(int, 0x536A74)
#define _DAT_00536a74 GVAR(int, 0x536A74)
#undef DAT_005465ac
#undef _DAT_005465ac
#define DAT_005465ac GVAR(uint8_t, 0x5465AC)
#define _DAT_005465ac GVAR(uint8_t, 0x5465AC)
#undef DAT_01b31630
#undef _DAT_01b31630
#define DAT_01b31630 GVAR(int, 0x1B31630)
#define _DAT_01b31630 GVAR(int, 0x1B31630)
/* 0x424BE0 demo_StartRecording */
/* [likely] sets g_demoMode = 1 and level from 0x536A74 */

void __cdecl demo_StartRecording_dc(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_01d160a1;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_0049e158 = 2;
  puVar2 = &DAT_01c6c661;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  puVar2 = &DAT_01d09681;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  puVar2 = &DAT_01c6e9c4;
  for (iVar1 = 0x1d; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  MOV4(DAT_01b31630, DAT_0049d4e4);
  MOV4(DAT_005320c8, DAT_00536a74);
  DAT_00536a38 = 0;
  DAT_0049ff80 = 1;
  DAT_005465ac = 0;
  DAT_0049b834 = 1;
  _DAT_00531a44 = 0;
  return;
}

#undef DAT_0049b834
#undef _DAT_0049b834
#define DAT_0049b834 GVAR(int, 0x49B834)
#define _DAT_0049b834 GVAR(int, 0x49B834)
#undef DAT_0049d4e4
#undef _DAT_0049d4e4
#define DAT_0049d4e4 GVAR(int, 0x49D4E4)
#define _DAT_0049d4e4 GVAR(int, 0x49D4E4)
#undef DAT_0049e158
#undef _DAT_0049e158
#define DAT_0049e158 GVAR(int, 0x49E158)
#define _DAT_0049e158 GVAR(int, 0x49E158)
#undef DAT_0049ff80
#undef _DAT_0049ff80
#define DAT_0049ff80 GVAR(uint8_t, 0x49FF80)
#define _DAT_0049ff80 GVAR(int, 0x49FF80)
#undef DAT_00531a44
#undef _DAT_00531a44
#define DAT_00531a44 GVAR(uint8_t, 0x531A44)
#define _DAT_00531a44 GVAR(int, 0x531A44)
#undef DAT_005320c8
#undef _DAT_005320c8
#define DAT_005320c8 GVAR(int, 0x5320C8)
#define _DAT_005320c8 GVAR(int, 0x5320C8)
#undef DAT_00536a38
#undef _DAT_00536a38
#define DAT_00536a38 GVAR(uint8_t, 0x536A38)
#define _DAT_00536a38 GVAR(int, 0x536A38)
#undef DAT_00536a74
#undef _DAT_00536a74
#define DAT_00536a74 GVAR(int, 0x536A74)
#define _DAT_00536a74 GVAR(int, 0x536A74)
#undef DAT_005465ac
#undef _DAT_005465ac
#define DAT_005465ac GVAR(char, 0x5465AC)
#define _DAT_005465ac GVAR(int, 0x5465AC)
#undef DAT_01b31630
#undef _DAT_01b31630
#define DAT_01b31630 GVAR(int, 0x1B31630)
#define _DAT_01b31630 GVAR(int, 0x1B31630)
#undef DAT_0049b834
#undef _DAT_0049b834
#define DAT_0049b834 GVAR(int, 0x49B834)
#define _DAT_0049b834 GVAR(int, 0x49B834)
#undef DAT_0049d4e4
#undef _DAT_0049d4e4
#define DAT_0049d4e4 GVAR(int, 0x49D4E4)
#define _DAT_0049d4e4 GVAR(int, 0x49D4E4)
#undef DAT_0049e158
#undef _DAT_0049e158
#define DAT_0049e158 GVAR(int, 0x49E158)
#define _DAT_0049e158 GVAR(int, 0x49E158)
#undef DAT_0049ff80
#undef _DAT_0049ff80
#define DAT_0049ff80 GVAR(uint8_t, 0x49FF80)
#define _DAT_0049ff80 GVAR(uint8_t, 0x49FF80)
#undef DAT_00531a44
#undef _DAT_00531a44
#define DAT_00531a44 GVAR(int, 0x531A44)
#define _DAT_00531a44 GVAR(int, 0x531A44)
#undef DAT_005320c8
#undef _DAT_005320c8
#define DAT_005320c8 GVAR(int, 0x5320C8)
#define _DAT_005320c8 GVAR(int, 0x5320C8)
#undef DAT_00536a38
#undef _DAT_00536a38
#define DAT_00536a38 GVAR(uint8_t, 0x536A38)
#define _DAT_00536a38 GVAR(uint8_t, 0x536A38)
#undef DAT_005465ac
#undef _DAT_005465ac
#define DAT_005465ac GVAR(uint8_t, 0x5465AC)
#define _DAT_005465ac GVAR(uint8_t, 0x5465AC)
#undef DAT_01b31630
#undef _DAT_01b31630
#define DAT_01b31630 GVAR(int, 0x1B31630)
#define _DAT_01b31630 GVAR(int, 0x1B31630)
/* 0x424C60 demo_StartPlayback */
/* [likely] sets g_demoMode = 2 (attract-mode demo) */

void __cdecl demo_StartPlayback_dc(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_01d160a1;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_005320c8 = 0x1e;
  puVar2 = &DAT_01c6c661;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_0049ff80 = 1;
  puVar2 = &DAT_01d09681;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  puVar2 = &DAT_01c6e9c4;
  for (iVar1 = 0x1d; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  MOV4(DAT_01b31630, DAT_0049d4e4);
  DAT_00536a38 = 0;
  DAT_005465ac = 0;
  DAT_0049e158 = 2;
  DAT_0049b834 = 2;
  _DAT_00531a44 = 0;
  return;
}

#undef DAT_0049b834
#undef _DAT_0049b834
#define DAT_0049b834 GVAR(int, 0x49B834)
#define _DAT_0049b834 GVAR(int, 0x49B834)
#undef DAT_0049d4e4
#undef _DAT_0049d4e4
#define DAT_0049d4e4 GVAR(int, 0x49D4E4)
#define _DAT_0049d4e4 GVAR(int, 0x49D4E4)
#undef DAT_0049e158
#undef _DAT_0049e158
#define DAT_0049e158 GVAR(int, 0x49E158)
#define _DAT_0049e158 GVAR(int, 0x49E158)
#undef DAT_0049ff80
#undef _DAT_0049ff80
#define DAT_0049ff80 GVAR(uint8_t, 0x49FF80)
#define _DAT_0049ff80 GVAR(int, 0x49FF80)
#undef DAT_00531a44
#undef _DAT_00531a44
#define DAT_00531a44 GVAR(uint8_t, 0x531A44)
#define _DAT_00531a44 GVAR(int, 0x531A44)
#undef DAT_005320c8
#undef _DAT_005320c8
#define DAT_005320c8 GVAR(int, 0x5320C8)
#define _DAT_005320c8 GVAR(int, 0x5320C8)
#undef DAT_00536a38
#undef _DAT_00536a38
#define DAT_00536a38 GVAR(uint8_t, 0x536A38)
#define _DAT_00536a38 GVAR(int, 0x536A38)
#undef DAT_005465ac
#undef _DAT_005465ac
#define DAT_005465ac GVAR(char, 0x5465AC)
#define _DAT_005465ac GVAR(int, 0x5465AC)
#undef DAT_01b31630
#undef _DAT_01b31630
#define DAT_01b31630 GVAR(int, 0x1B31630)
#define _DAT_01b31630 GVAR(int, 0x1B31630)
#undef DAT_004a2d70
#undef _DAT_004a2d70
#define DAT_004a2d70 GVAR(int, 0x4A2D70)
#define _DAT_004a2d70 GVAR(int, 0x4A2D70)
#undef DAT_0053202c
#undef _DAT_0053202c
#define DAT_0053202c GVAR(int, 0x53202C)
#define _DAT_0053202c GVAR(int, 0x53202C)
#undef DAT_00532060
#undef _DAT_00532060
#define DAT_00532060 GVAR(int, 0x532060)
#define _DAT_00532060 GVAR(int, 0x532060)
#undef DAT_005320c8
#undef _DAT_005320c8
#define DAT_005320c8 GVAR(int, 0x5320C8)
#define _DAT_005320c8 GVAR(int, 0x5320C8)
#undef DAT_01b31630
#undef _DAT_01b31630
#define DAT_01b31630 GVAR(int, 0x1B31630)
#define _DAT_01b31630 GVAR(int, 0x1B31630)
#undef DAT_01c6c64c
#undef _DAT_01c6c64c
#define DAT_01c6c64c GVAR(int, 0x1C6C64C)
#define _DAT_01c6c64c GVAR(int, 0x1C6C64C)
#undef DAT_01c6eb68
#undef _DAT_01c6eb68
#define DAT_01c6eb68 GVAR(int, 0x1C6EB68)
#define _DAT_01c6eb68 GVAR(int, 0x1C6EB68)
#undef DAT_01c6eb88
#undef _DAT_01c6eb88
#define DAT_01c6eb88 GVAR(int, 0x1C6EB88)
#define _DAT_01c6eb88 GVAR(int, 0x1C6EB88)
#undef DAT_01c6ebc0
#undef _DAT_01c6ebc0
#define DAT_01c6ebc0 GVAR(int, 0x1C6EBC0)
#define _DAT_01c6ebc0 GVAR(int, 0x1C6EBC0)
#undef DAT_01c6ebc4
#undef _DAT_01c6ebc4
#define DAT_01c6ebc4 GVAR(int, 0x1C6EBC4)
#define _DAT_01c6ebc4 GVAR(int, 0x1C6EBC4)
#undef DAT_01c6ed76
#undef _DAT_01c6ed76
#define DAT_01c6ed76 GVAR(int, 0x1C6ED76)
#define _DAT_01c6ed76 GVAR(int, 0x1C6ED76)
#undef DAT_01c6ed96
#undef _DAT_01c6ed96
#define DAT_01c6ed96 GVAR(int, 0x1C6ED96)
#define _DAT_01c6ed96 GVAR(int, 0x1C6ED96)
#undef DAT_01c6edce
#undef _DAT_01c6edce
#define DAT_01c6edce GVAR(int, 0x1C6EDCE)
#define _DAT_01c6edce GVAR(int, 0x1C6EDCE)
#undef DAT_01c6edd2
#undef _DAT_01c6edd2
#define DAT_01c6edd2 GVAR(int, 0x1C6EDD2)
#define _DAT_01c6edd2 GVAR(int, 0x1C6EDD2)
#undef DAT_01c73420
#undef _DAT_01c73420
#define DAT_01c73420 GVAR(int, 0x1C73420)
#define _DAT_01c73420 GVAR(int, 0x1C73420)
/* 0x42ADE0 fe_SelectLevel */
/* [guess] steps a 1-10 selection with left/right */

void __cdecl fe_SelectLevel_dc(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  
  MOV4(uVar1, DAT_01b31630);
  if (((DAT_01c73420 & 1) != 0) && (0 < DAT_01c6c64c)) {
    DAT_01c6c64c = DAT_01c6c64c + -1;
  }
  if (((DAT_01c73420 & 2) != 0) && (DAT_01c6c64c < 0xb)) {
    DAT_01c6c64c = DAT_01c6c64c + 1;
  }
  if (DAT_01c6c64c == 0xb) {
    DAT_01c6c64c = 1;
  }
  if (DAT_01c6c64c == 0) {
    DAT_01c6c64c = 10;
  }
  uVar6 = DAT_01c73420 & 0x10;
  if ((uVar6 != 0) && (DAT_01c6c64c == 9)) {
    MOV4(DAT_00532060, DAT_01c6c64c);
  }
  if ((uVar6 != 0) && (DAT_01c6c64c == 10)) {
    MOV4(DAT_00532060, DAT_01c6c64c);
  }
  if ((DAT_01c73420 & 0x40) != 0) {
    DAT_01c6c64c = 10;
  }
  if ((uVar6 != 0) && (DAT_01c6c64c < 9)) {
    iVar4 = DAT_01c6c64c * 0x2c;
    MOV4(DAT_0053202c, DAT_01c6c64c);
    MOV4(DAT_00532060, DAT_01c6c64c);
    MOV4(*(undefined4 *)(iVar4 + 0x49d678), DAT_005320c8);
    MOV4(uVar2, DAT_01c6eb68);
    MOV4(*(undefined4 *)(iVar4 + 0x49d67c), uVar1);
    MOV4(uVar3, DAT_01c6ed76);
    MOV4(*(undefined4 *)(iVar4 + 0x49d66c), uVar2);
    MOV4(uVar1, DAT_004a2d70);
    MOV4(*(undefined4 *)(iVar4 + 0x49d670), uVar3);
    MOV4(uVar2, DAT_01c6eb88);
    MOV4(*(undefined4 *)(iVar4 + 0x49d674), uVar1);
    MOV4(uVar3, DAT_01c6ed96);
    MOV4(*(undefined4 *)(iVar4 + 0x49d690), uVar2);
    MOV4(uVar1, DAT_01c6ebc0);
    MOV4(*(undefined4 *)(iVar4 + 0x49d694), uVar3);
    MOV4(uVar2, DAT_01c6edce);
    MOV4(*(undefined4 *)(iVar4 + 0x49d680), uVar1);
    MOV4(uVar1, DAT_01c6ebc4);
    MOV4(*(undefined4 *)(iVar4 + 0x49d684), uVar2);
    MOV4(uVar2, DAT_01c6edd2);
    MOV4(*(undefined4 *)(iVar4 + 0x49d688), uVar1);
    MOV4(*(undefined4 *)(iVar4 + 0x49d68c), uVar2);
    piVar5 = (int *)_fopen(((char *)0x4A131C),&DAT_0049b98c);
    _fwrite((char *)&DAT_0049d8e0,100,8,piVar5);
    _fclose((int)piVar5);
    piVar5 = (int *)_fopen(((char *)0x4A1308),&DAT_0049b98c);
    _fwrite((char *)&DAT_0049d698,8,0x2c,piVar5);
    _fclose((int)piVar5);
    DAT_01c6c64c = 9;
  }
  return;
}

#undef DAT_004a2d70
#undef _DAT_004a2d70
#define DAT_004a2d70 GVAR(int, 0x4A2D70)
#define _DAT_004a2d70 GVAR(int, 0x4A2D70)
#undef DAT_0053202c
#undef _DAT_0053202c
#define DAT_0053202c GVAR(int, 0x53202C)
#define _DAT_0053202c GVAR(int, 0x53202C)
#undef DAT_00532060
#undef _DAT_00532060
#define DAT_00532060 GVAR(int, 0x532060)
#define _DAT_00532060 GVAR(int, 0x532060)
#undef DAT_005320c8
#undef _DAT_005320c8
#define DAT_005320c8 GVAR(int, 0x5320C8)
#define _DAT_005320c8 GVAR(int, 0x5320C8)
#undef DAT_01b31630
#undef _DAT_01b31630
#define DAT_01b31630 GVAR(int, 0x1B31630)
#define _DAT_01b31630 GVAR(int, 0x1B31630)
#undef DAT_01c6c64c
#undef _DAT_01c6c64c
#define DAT_01c6c64c GVAR(int, 0x1C6C64C)
#define _DAT_01c6c64c GVAR(int, 0x1C6C64C)
#undef DAT_01c6eb68
#undef _DAT_01c6eb68
#define DAT_01c6eb68 GVAR(int, 0x1C6EB68)
#define _DAT_01c6eb68 GVAR(int, 0x1C6EB68)
#undef DAT_01c6eb88
#undef _DAT_01c6eb88
#define DAT_01c6eb88 GVAR(int, 0x1C6EB88)
#define _DAT_01c6eb88 GVAR(int, 0x1C6EB88)
#undef DAT_01c6ebc0
#undef _DAT_01c6ebc0
#define DAT_01c6ebc0 GVAR(int, 0x1C6EBC0)
#define _DAT_01c6ebc0 GVAR(int, 0x1C6EBC0)
#undef DAT_01c6ebc4
#undef _DAT_01c6ebc4
#define DAT_01c6ebc4 GVAR(int, 0x1C6EBC4)
#define _DAT_01c6ebc4 GVAR(int, 0x1C6EBC4)
#undef DAT_01c6ed76
#undef _DAT_01c6ed76
#define DAT_01c6ed76 GVAR(int, 0x1C6ED76)
#define _DAT_01c6ed76 GVAR(int, 0x1C6ED76)
#undef DAT_01c6ed96
#undef _DAT_01c6ed96
#define DAT_01c6ed96 GVAR(int, 0x1C6ED96)
#define _DAT_01c6ed96 GVAR(int, 0x1C6ED96)
#undef DAT_01c6edce
#undef _DAT_01c6edce
#define DAT_01c6edce GVAR(int, 0x1C6EDCE)
#define _DAT_01c6edce GVAR(int, 0x1C6EDCE)
#undef DAT_01c6edd2
#undef _DAT_01c6edd2
#define DAT_01c6edd2 GVAR(int, 0x1C6EDD2)
#define _DAT_01c6edd2 GVAR(int, 0x1C6EDD2)
#undef DAT_01c73420
#undef _DAT_01c73420
#define DAT_01c73420 GVAR(uint32_t, 0x1C73420)
#define _DAT_01c73420 GVAR(int, 0x1C73420)
#undef DAT_0049d518
#undef _DAT_0049d518
#define DAT_0049d518 GVAR(int, 0x49D518)
#define _DAT_0049d518 GVAR(int, 0x49D518)
#undef DAT_0049d51c
#undef _DAT_0049d51c
#define DAT_0049d51c GVAR(int, 0x49D51C)
#define _DAT_0049d51c GVAR(int, 0x49D51C)
#undef DAT_01c2bf14
#undef _DAT_01c2bf14
#define DAT_01c2bf14 GVAR(int, 0x1C2BF14)
#define _DAT_01c2bf14 GVAR(int, 0x1C2BF14)
#undef DAT_01c2bf1c
#undef _DAT_01c2bf1c
#define DAT_01c2bf1c GVAR(int, 0x1C2BF1C)
#define _DAT_01c2bf1c GVAR(int, 0x1C2BF1C)
#undef DAT_01c6c5a0
#undef _DAT_01c6c5a0
#define DAT_01c6c5a0 GVAR(int, 0x1C6C5A0)
#define _DAT_01c6c5a0 GVAR(int, 0x1C6C5A0)
/* 0x424600 FUN_00424600 */
void __cdecl fn_00424600(int param_1,int param_2,byte *param_3,byte param_4)

{
  byte bVar1;
  byte *pbVar2;
  short sVar3;
  
  if ((param_4 & 1) != 0) {
    sVar3 = 0;
    for (pbVar2 = param_3; *pbVar2 != 0; pbVar2 = pbVar2 + 1) {
      sVar3 = sVar3 + *(short *)((uint8_t *)&DAT_0049f280 + (uint)*pbVar2 * 2);
    }
    param_1 = param_1 - ((int)sVar3 >> 1);
  }
  MOV4(bVar1, *param_3);
  MOV4(DAT_01c6c5a0, DAT_01c2bf14);
  while (bVar1 != 0) {
    MOV4(sVar3, *(short *)((uint8_t *)&DAT_0049f4c0 + (uint)bVar1 * 2));
    if (sVar3 != -1) {
      FUN_00424550(param_1 + DAT_0049d518,param_2 + DAT_0049d51c,(int)sVar3);
      if ((param_4 & 4) == 0) {
        if ((param_4 & 2) == 0) {
          MOV4(DAT_01c6c5a0, DAT_01c2bf14);
        }
        else {
          MOV4(DAT_01c6c5a0, DAT_01c2bf1c);
        }
        FUN_004244b0(param_1,param_2,(int)sVar3);
      }
    }
    pbVar2 = param_3 + 1;
    param_1 = param_1 + *(short *)((uint8_t *)&DAT_0049f280 + (uint)*param_3 * 2);
    param_3 = param_3 + 1;
    MOV4(bVar1, *pbVar2);
  }
  return;
}

#undef DAT_0049d518
#undef _DAT_0049d518
#define DAT_0049d518 GVAR(int, 0x49D518)
#define _DAT_0049d518 GVAR(int, 0x49D518)
#undef DAT_0049d51c
#undef _DAT_0049d51c
#define DAT_0049d51c GVAR(int, 0x49D51C)
#define _DAT_0049d51c GVAR(int, 0x49D51C)
#undef DAT_01c2bf14
#undef _DAT_01c2bf14
#define DAT_01c2bf14 GVAR(int, 0x1C2BF14)
#define _DAT_01c2bf14 GVAR(int, 0x1C2BF14)
#undef DAT_01c2bf1c
#undef _DAT_01c2bf1c
#define DAT_01c2bf1c GVAR(int, 0x1C2BF1C)
#define _DAT_01c2bf1c GVAR(int, 0x1C2BF1C)
#undef DAT_01c6c5a0
#undef _DAT_01c6c5a0
#define DAT_01c6c5a0 GVAR(int, 0x1C6C5A0)
#define _DAT_01c6c5a0 GVAR(int, 0x1C6C5A0)
#undef DAT_004877f0
#undef _DAT_004877f0
#define DAT_004877f0 GVAR(double, 0x4877F0)
#define _DAT_004877f0 GVAR(double, 0x4877F0)
#undef DAT_00487828
#undef _DAT_00487828
#define DAT_00487828 GVAR(float, 0x487828)
#define _DAT_00487828 GVAR(float, 0x487828)
#undef DAT_00487870
#undef _DAT_00487870
#define DAT_00487870 GVAR(float, 0x487870)
#define _DAT_00487870 GVAR(float, 0x487870)
#undef DAT_00487874
#undef _DAT_00487874
#define DAT_00487874 GVAR(float, 0x487874)
#define _DAT_00487874 GVAR(float, 0x487874)
#undef DAT_0049b750
#undef _DAT_0049b750
#define DAT_0049b750 GVAR(int, 0x49B750)
#define _DAT_0049b750 GVAR(int, 0x49B750)
#undef DAT_0049b7b8
#undef _DAT_0049b7b8
#define DAT_0049b7b8 GVAR(float, 0x49B7B8)
#define _DAT_0049b7b8 GVAR(float, 0x49B7B8)
#undef DAT_0049b7bc
#undef _DAT_0049b7bc
#define DAT_0049b7bc GVAR(float, 0x49B7BC)
#define _DAT_0049b7bc GVAR(float, 0x49B7BC)
#undef DAT_00536a80
#undef _DAT_00536a80
#define DAT_00536a80 GVAR(ushort *, 0x536A80)
#define _DAT_00536a80 GVAR(ushort *, 0x536A80)
#undef DAT_012978bc
#undef _DAT_012978bc
#define DAT_012978bc GVAR(int, 0x12978BC)
#define _DAT_012978bc GVAR(int, 0x12978BC)
#undef DAT_01b31624
#undef _DAT_01b31624
#define DAT_01b31624 GVAR(undefined2 *, 0x1B31624)
#define _DAT_01b31624 GVAR(undefined2 *, 0x1B31624)
/* 0x424EC0 FUN_00424ec0 */
void __cdecl fn_00424ec0(void)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  ushort *puVar6;
  ushort *puVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  undefined4 *puVar10;
  longlong lVar11;
  undefined4 *local_14;
  int local_10;
  ushort *local_c;
  float local_8;
  
  FUN_00424d90();
  FUN_0040a460();
  lVar11 = FTOL((double)DAT_0049b7b8);
  MOV4(iVar4, DAT_012978bc);
  iVar2 = DAT_012978bc >> 1;
  if (DAT_0049b750 == 0x10) {
    if ((DAT_0049b7b8 == _DAT_00487874) && (DAT_0049b7bc == _DAT_00487870)) {
      iVar2 = 0x1e0;
      MOV4(puVar7, DAT_00536a80);
      MOV4(puVar9, DAT_01b31624);
      do {
        iVar3 = 0xa0;
        puVar6 = puVar7;
        puVar8 = puVar9;
        do {
          MOV4(*puVar8, (&DAT_01ee5cc0)[*puVar6]);
          MOV4(puVar8[1], (&DAT_01ee5cc0)[puVar6[1]]);
          MOV4(puVar8[2], (&DAT_01ee5cc0)[puVar6[2]]);
          MOV4(puVar8[3], (&DAT_01ee5cc0)[puVar6[3]]);
          puVar8 = puVar8 + 4;
          puVar6 = puVar6 + 4;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
        puVar9 = (undefined2 *)((int)puVar9 + iVar4);
        puVar7 = puVar7 + 0x280;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      FUN_0040a530();
      return;
    }
    fVar1 = _DAT_00487870 / DAT_0049b7bc;
    local_14 = (undefined4 *)DAT_01b31624;
    MOV4(local_c, DAT_00536a80);
    local_8 = 0.0;
    local_10 = 0;
    if (_DAT_00487828 < DAT_0049b7bc) {
      do {
        piVar5 = &DAT_01c70b80;
        iVar4 = (int)lVar11;
        puVar7 = local_c;
        puVar10 = local_14;
        do {
          MOV4(*(undefined2 *)puVar10, (&DAT_01ee5cc0)[*puVar7]);
          puVar7 = (ushort *)((int)puVar7 + *piVar5);
          puVar10 = (undefined4 *)((int)puVar10 + 2);
          piVar5 = piVar5 + 1;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
        local_8 = local_8 + fVar1;
        local_14 = (undefined4 *)((int)local_14 + iVar2 * 2);
        if (_DAT_004877f0 <= local_8) {
          do {
            local_8 = local_8 - _DAT_004877f0;
            local_c = local_c + 0x280;
          } while (_DAT_004877f0 <= local_8);
        }
        local_10 = local_10 + 1;
      } while (FILD(local_10) < DAT_0049b7bc);
      FUN_0040a530();
      return;
    }
  }
  else if (DAT_0049b750 == 0x20) {
    fVar1 = _DAT_00487870 / DAT_0049b7bc;
    MOV4(local_c, DAT_00536a80);
    local_14 = (undefined4 *)DAT_01b31624;
    local_8 = 0.0;
    local_10 = 0;
    if (_DAT_00487828 < DAT_0049b7bc) {
      do {
        piVar5 = &DAT_01c70b80;
        iVar4 = (int)lVar11;
        puVar7 = local_c;
        puVar10 = local_14;
        do {
          MOV4(*puVar10, (&DAT_01c2c5a0)[*puVar7]);
          puVar7 = (ushort *)((int)puVar7 + *piVar5);
          puVar10 = puVar10 + 1;
          piVar5 = piVar5 + 1;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
        local_8 = local_8 + fVar1;
        local_14 = (undefined4 *)((int)local_14 + iVar2 * 2);
        if (_DAT_004877f0 <= local_8) {
          do {
            local_8 = local_8 - _DAT_004877f0;
            local_c = local_c + 0x280;
          } while (_DAT_004877f0 <= local_8);
        }
        local_10 = local_10 + 1;
      } while (FILD(local_10) < DAT_0049b7bc);
    }
  }
  FUN_0040a530();
  return;
}

#undef DAT_004877f0
#undef _DAT_004877f0
#define DAT_004877f0 GVAR(uint8_t, 0x4877F0)
#define _DAT_004877f0 GVAR(int, 0x4877F0)
#undef DAT_00487828
#undef _DAT_00487828
#define DAT_00487828 GVAR(uint8_t, 0x487828)
#define _DAT_00487828 GVAR(int, 0x487828)
#undef DAT_00487870
#undef _DAT_00487870
#define DAT_00487870 GVAR(uint8_t, 0x487870)
#define _DAT_00487870 GVAR(int, 0x487870)
#undef DAT_00487874
#undef _DAT_00487874
#define DAT_00487874 GVAR(uint8_t, 0x487874)
#define _DAT_00487874 GVAR(int, 0x487874)
#undef DAT_0049b750
#undef _DAT_0049b750
#define DAT_0049b750 GVAR(int, 0x49B750)
#define _DAT_0049b750 GVAR(int, 0x49B750)
#undef DAT_0049b7b8
#undef _DAT_0049b7b8
#define DAT_0049b7b8 GVAR(float, 0x49B7B8)
#define _DAT_0049b7b8 GVAR(int, 0x49B7B8)
#undef DAT_0049b7bc
#undef _DAT_0049b7bc
#define DAT_0049b7bc GVAR(float, 0x49B7BC)
#define _DAT_0049b7bc GVAR(int, 0x49B7BC)
#undef DAT_00536a80
#undef _DAT_00536a80
#define DAT_00536a80 GVAR(int, 0x536A80)
#define _DAT_00536a80 GVAR(int, 0x536A80)
#undef DAT_012978bc
#undef _DAT_012978bc
#define DAT_012978bc GVAR(int, 0x12978BC)
#define _DAT_012978bc GVAR(int, 0x12978BC)
#undef DAT_01b31624
#undef _DAT_01b31624
#define DAT_01b31624 GVAR(int, 0x1B31624)
#define _DAT_01b31624 GVAR(int, 0x1B31624)
#undef DAT_00536a80
#undef _DAT_00536a80
#define DAT_00536a80 GVAR(int, 0x536A80)
#define _DAT_00536a80 GVAR(int, 0x536A80)
/* 0x425620 FUN_00425620 */
void __cdecl fn_00425620(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ushort *puVar6;
  
  if ((param_1 < 0x1e0) && (*(short *)((uint8_t *)&DAT_01d123e0 + param_1 * 2) != 0)) {
    iVar5 = 0;
    puVar6 = (ushort *)
             (DAT_00536a80 + ((int)*(short *)((uint8_t *)&DAT_01d12020 + param_1 * 2) + param_1 * 0x280) * 2);
    if (0 < *(short *)((uint8_t *)&DAT_01d123e0 + param_1 * 2)) {
      do {
        uVar1 = (uint)(short)*puVar6;
        iVar2 = (uVar1 & 0xf800) + (param_2 & 0x3e) * -0x400;
        if (0xf800 < iVar2) {
          iVar2 = 0xf800;
        }
        if (iVar2 < 0x800) {
          iVar2 = 0;
        }
        iVar4 = (uVar1 & 0x7e0) + (param_2 & 0x3e) * -0x20;
        if (0x7e0 < iVar4) {
          iVar4 = 0x7e0;
        }
        if (iVar4 < 0x20) {
          iVar4 = 0;
        }
        iVar3 = (uVar1 & 0x1f) - (param_2 & 0x1f);
        if (0x1f < iVar3) {
          iVar3 = 0x1f;
        }
        if (iVar3 < 0) {
          iVar3 = 0;
        }
        *puVar6 = (ushort)iVar3 | (ushort)iVar4 | (ushort)iVar2;
        puVar6 = puVar6 + 1;
        iVar5 = iVar5 + 1;
      } while (iVar5 < *(short *)((uint8_t *)&DAT_01d123e0 + param_1 * 2));
    }
  }
  return;
}

#undef DAT_00536a80
#undef _DAT_00536a80
#define DAT_00536a80 GVAR(int, 0x536A80)
#define _DAT_00536a80 GVAR(int, 0x536A80)
#undef DAT_0049d508
#undef _DAT_0049d508
#define DAT_0049d508 GVAR(int, 0x49D508)
#define _DAT_0049d508 GVAR(int, 0x49D508)
#undef DAT_00536a80
#undef _DAT_00536a80
#define DAT_00536a80 GVAR(int, 0x536A80)
#define _DAT_00536a80 GVAR(int, 0x536A80)
#undef DAT_00536a84
#undef _DAT_00536a84
#define DAT_00536a84 GVAR(int, 0x536A84)
#define _DAT_00536a84 GVAR(int, 0x536A84)
/* 0x425990 FUN_00425990 */
void __cdecl fn_00425990(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)0x0;
  if ((((DAT_0049d508 == 2) || (DAT_0049d508 == 4)) || (DAT_0049d508 == 6)) || (DAT_0049d508 == 8))
  {
    local_14 = (undefined4 *)(DAT_00536a80 + 0x32440);
    local_8 = (undefined4 *)(DAT_00536a84 + 0x1e000);
    local_10 = (undefined4 *)(DAT_00536a84 + 0x3c180);
    local_c = (undefined4 *)(DAT_00536a80 + 0x64440);
  }
  if (((DAT_0049d508 == 1) || (DAT_0049d508 == 3)) || ((DAT_0049d508 == 9 || (DAT_0049d508 == 0xb)))
     ) {
    local_14 = (undefined4 *)(DAT_00536a80 + 0x32440);
    local_8 = (undefined4 *)(DAT_00536a84 + 0x1e0c0);
    local_10 = (undefined4 *)(DAT_00536a84 + 0x3c240);
    local_c = (undefined4 *)(DAT_00536a80 + 0x64440);
  }
  if (local_8 != (undefined4 *)0x0) {
    iVar2 = 0xa0;
    do {
      puVar4 = local_8;
      puVar5 = local_14;
      for (iVar3 = 0x30; iVar3 != 0; iVar3 = iVar3 + -1) {
        MOV4(*puVar5, *puVar4);
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      local_8 = local_8 + 0x140;
      local_14 = local_14 + 0x140;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    iVar2 = 0x40;
    do {
      puVar4 = local_10;
      puVar5 = local_c;
      for (iVar3 = 0x30; iVar3 != 0; iVar3 = iVar3 + -1) {
        MOV4(*puVar5, *puVar4);
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      local_10 = local_10 + 0x140;
      local_c = local_c + 0x140;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  if ((DAT_0049d508 == 0) || (DAT_0049d508 = DAT_0049d508 + -1, DAT_0049d508 == 0)) {
    uVar1 = FUN_0047d110();
    DAT_0049d508 = (uVar1 & 0x7f) + 0xc;
  }
  return;
}

#undef DAT_0049d508
#undef _DAT_0049d508
#define DAT_0049d508 GVAR(int, 0x49D508)
#define _DAT_0049d508 GVAR(int, 0x49D508)
#undef DAT_00536a80
#undef _DAT_00536a80
#define DAT_00536a80 GVAR(int, 0x536A80)
#define _DAT_00536a80 GVAR(int, 0x536A80)
#undef DAT_00536a84
#undef _DAT_00536a84
#define DAT_00536a84 GVAR(int, 0x536A84)
#define _DAT_00536a84 GVAR(int, 0x536A84)
#undef DAT_0049d4fc
#undef _DAT_0049d4fc
#define DAT_0049d4fc GVAR(int, 0x49D4FC)
#define _DAT_0049d4fc GVAR(int, 0x49D4FC)
#undef DAT_0053205c
#undef _DAT_0053205c
#define DAT_0053205c GVAR(int, 0x53205C)
#define _DAT_0053205c GVAR(int, 0x53205C)
#undef DAT_00536a7c
#undef _DAT_00536a7c
#define DAT_00536a7c GVAR(uint *, 0x536A7C)
#define _DAT_00536a7c GVAR(uint *, 0x536A7C)
#undef DAT_00536a80
#undef _DAT_00536a80
#define DAT_00536a80 GVAR(uint *, 0x536A80)
#define _DAT_00536a80 GVAR(uint *, 0x536A80)
#undef DAT_00536a84
#undef _DAT_00536a84
#define DAT_00536a84 GVAR(int, 0x536A84)
#define _DAT_00536a84 GVAR(int, 0x536A84)
/* 0x425AB0 FUN_00425ab0 */
void __cdecl fn_00425ab0(void)

{
  short *psVar1;
  short *psVar2;
  uint uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  int iVar7;
  int iVar8;
  short *psVar9;
  short *psVar10;
  uint *puVar11;
  int iVar12;
  uint *puVar13;
  
  if (DAT_0053205c == 0) {
    iVar8 = 0x3a;
    psVar9 = (short *)(DAT_00536a84 + 0xa00 + DAT_0049d4fc * 2);
    psVar1 = (short *)((int)DAT_00536a80 + DAT_0049d4fc * 2 + 0xa00);
    do {
      iVar12 = 8;
      MOV4(iVar7, DAT_0049d4fc);
      do {
        psVar10 = psVar9;
        psVar2 = psVar1;
        if (((0xa0 < iVar7) && (iVar7 < 0x1e0)) && (*psVar2 != *psVar10)) {
          MOV4(*psVar2, *psVar10);
        }
        iVar7 = iVar7 + 1;
        iVar12 = iVar12 + -1;
        psVar1 = psVar2 + 1;
        psVar9 = psVar10 + 1;
      } while (iVar12 != 0);
      psVar9 = psVar10 + 0x279;
      psVar1 = psVar2 + 0x279;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
    DAT_0049d4fc = DAT_0049d4fc + 8;
    if (0x244 < DAT_0049d4fc) {
      DAT_0049d4fc = 0x50;
      uVar3 = FUN_0047d110();
      DAT_0053205c = (uVar3 & 0x3f) + 0x32;
    }
    iVar8 = 0x9100;
    MOV4(puVar11, DAT_00536a7c);
    MOV4(puVar13, DAT_00536a80);
    do {
      uVar3 = *puVar13 & 0xf000;
      uVar4 = (ushort)uVar3;
      if ((*puVar11 & 0xf000) < uVar3) {
        uVar4 = uVar4 - 0x800;
      }
      else if (uVar3 < (*puVar11 & 0xf000)) {
        uVar4 = uVar4 + 0x800;
      }
      uVar3 = *puVar13 & 0x7c0;
      uVar5 = (ushort)uVar3;
      if ((*puVar11 & 0x7c0) < uVar3) {
        uVar5 = uVar5 - 0x40;
      }
      else if (uVar3 < (*puVar11 & 0x7c0)) {
        uVar5 = uVar5 + 0x40;
      }
      uVar3 = *puVar13 & 0x1f;
      uVar6 = (ushort)uVar3;
      if ((*puVar11 & 0x1f) < uVar3) {
        uVar6 = uVar6 - 1;
      }
      else if (uVar3 < (*puVar11 & 0x1f)) {
        uVar6 = uVar6 + 1;
      }
      *(ushort *)puVar13 = uVar4 | uVar5 | uVar6;
      puVar11 = (uint *)((int)puVar11 + 2);
      puVar13 = (uint *)((int)puVar13 + 2);
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
    if (DAT_0053205c == 0) {
      return;
    }
  }
  DAT_0053205c = DAT_0053205c + -1;
  return;
}

#undef DAT_0049d4fc
#undef _DAT_0049d4fc
#define DAT_0049d4fc GVAR(int, 0x49D4FC)
#define _DAT_0049d4fc GVAR(int, 0x49D4FC)
#undef DAT_0053205c
#undef _DAT_0053205c
#define DAT_0053205c GVAR(int, 0x53205C)
#define _DAT_0053205c GVAR(int, 0x53205C)
#undef DAT_00536a7c
#undef _DAT_00536a7c
#define DAT_00536a7c GVAR(int, 0x536A7C)
#define _DAT_00536a7c GVAR(int, 0x536A7C)
#undef DAT_00536a80
#undef _DAT_00536a80
#define DAT_00536a80 GVAR(int, 0x536A80)
#define _DAT_00536a80 GVAR(int, 0x536A80)
#undef DAT_00536a84
#undef _DAT_00536a84
#define DAT_00536a84 GVAR(int, 0x536A84)
#define _DAT_00536a84 GVAR(int, 0x536A84)
#undef DAT_0049d4e8
#undef _DAT_0049d4e8
#define DAT_0049d4e8 GVAR(int, 0x49D4E8)
#define _DAT_0049d4e8 GVAR(int, 0x49D4E8)
#undef DAT_00536a80
#undef _DAT_00536a80
#define DAT_00536a80 GVAR(short *, 0x536A80)
#define _DAT_00536a80 GVAR(short *, 0x536A80)
#undef DAT_00536a88
#undef _DAT_00536a88
#define DAT_00536a88 GVAR(byte *, 0x536A88)
#define _DAT_00536a88 GVAR(byte *, 0x536A88)
/* 0x425C10 FUN_00425c10 */
void __cdecl fn_00425c10(void)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  short *psVar7;
  short *psVar8;
  int local_8;
  
  MOV4(iVar1, DAT_0049d4e8);
  iVar5 = 0;
  MOV4(pbVar4, DAT_00536a88);
  MOV4(iVar6, DAT_0049d4e8);
  MOV4(psVar7, DAT_00536a80);
  do {
    local_8 = 0x140;
    do {
      psVar8 = psVar7;
      MOV4(bVar2, *pbVar4);
      if ((bVar2 < 0x7c) || (0x7f < bVar2)) {
        if ((bVar2 != 0) && (bVar2 < 0x7c)) {
          uVar3 = FUN_0047d110();
          *psVar8 = (((ushort)uVar3 & 7) + 0x18) * 0x20;
          if (iVar5 == iVar1) {
            *psVar8 = 0x580;
          }
          if (iVar5 == iVar1 + -1) {
            *psVar8 = 0x4e0;
          }
          if (iVar5 == iVar1 + -2) {
            *psVar8 = 0x440;
          }
          if (iVar5 == iVar1 + -3) {
            *psVar8 = 0x3a0;
          }
        }
      }
      else if (bVar2 == 0x7f) {
        uVar3 = FUN_0047d110();
        iVar6 = ((uVar3 & 7) + 0x2a) * 0x20;
        *psVar8 = (short)iVar6;
      }
      else if (bVar2 == 0x7e) {
        uVar3 = FUN_0047d110();
        iVar6 = ((uVar3 & 7) + 0x26) * 0x20;
        *psVar8 = (short)iVar6;
      }
      else if (bVar2 == 0x7d) {
        uVar3 = FUN_0047d110();
        iVar6 = ((uVar3 & 7) + 0x22) * 0x20;
        *psVar8 = (short)iVar6;
      }
      else {
        if (bVar2 == 0x7c) {
          uVar3 = FUN_0047d110();
          iVar6 = ((uVar3 & 7) + 0x1e) * 0x20;
        }
        *psVar8 = (short)iVar6;
      }
      if ((*pbVar4 != 0) && (bVar2 = *pbVar4 - 1, *pbVar4 = bVar2, bVar2 == 1)) {
        *pbVar4 = 2;
      }
      pbVar4 = pbVar4 + 1;
      local_8 = local_8 + -1;
      psVar7 = psVar8 + 2;
    } while (local_8 != 0);
    psVar7 = psVar8 + 0x282;
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0xf0);
  DAT_0049d4e8 = DAT_0049d4e8 + 5;
  if (500 < DAT_0049d4e8) {
    uVar3 = FUN_0047d110();
    DAT_0049d4e8 = -(uVar3 & 0xff);
  }
  return;
}

#undef DAT_0049d4e8
#undef _DAT_0049d4e8
#define DAT_0049d4e8 GVAR(int, 0x49D4E8)
#define _DAT_0049d4e8 GVAR(int, 0x49D4E8)
#undef DAT_00536a80
#undef _DAT_00536a80
#define DAT_00536a80 GVAR(int, 0x536A80)
#define _DAT_00536a80 GVAR(int, 0x536A80)
#undef DAT_00536a88
#undef _DAT_00536a88
#define DAT_00536a88 GVAR(int, 0x536A88)
#define _DAT_00536a88 GVAR(int, 0x536A88)
#undef DAT_01c6c5a0
#undef _DAT_01c6c5a0
#define DAT_01c6c5a0 GVAR(int, 0x1C6C5A0)
#define _DAT_01c6c5a0 GVAR(int, 0x1C6C5A0)
/* 0x4244B0 FUN_004244b0 */
void __cdecl fn_004244b0(int param_1,int param_2,int param_3)

{
  short sVar1;
  uint uVar2;
  short *psVar3;
  short *psVar4;
  uint uVar5;
  uint uVar6;
  
  uVar6 = (uint)*(ushort *)((uint8_t *)&DAT_0049f15c + param_3 * 8);
  psVar4 = (short *)(DAT_01c6c5a0 +
                    (*(short *)((uint8_t *)&DAT_0049f15a + param_3 * 8) * 0x280 +
                    (int)*(short *)((uint8_t *)&DAT_0049f158 + param_3 * 8)) * 2);
  psVar3 = (short *)((int)&DAT_01c73660 + (param_2 * 0x280 + param_1) * 2);
  for (uVar5 = (uint)*(ushort *)((uint8_t *)&DAT_0049f15e + param_3 * 8); uVar2 = uVar6, uVar5 != 0;
      uVar5 = uVar5 - 1) {
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      MOV4(sVar1, *psVar4);
      psVar4 = psVar4 + 1;
      if (sVar1 != 0) {
        MOV4(*psVar3, sVar1);
      }
      psVar3 = psVar3 + 1;
    }
    psVar3 = psVar3 + (0x280 - uVar6);
    psVar4 = psVar4 + (0x280 - uVar6);
  }
  return;
}

#undef DAT_01c6c5a0
#undef _DAT_01c6c5a0
#define DAT_01c6c5a0 GVAR(int, 0x1C6C5A0)
#define _DAT_01c6c5a0 GVAR(int, 0x1C6C5A0)
#undef DAT_01c2bf10
#undef _DAT_01c2bf10
#define DAT_01c2bf10 GVAR(int, 0x1C2BF10)
#define _DAT_01c2bf10 GVAR(int, 0x1C2BF10)
#undef DAT_01c2bf14
#undef _DAT_01c2bf14
#define DAT_01c2bf14 GVAR(int, 0x1C2BF14)
#define _DAT_01c2bf14 GVAR(int, 0x1C2BF14)
/* 0x424550 FUN_00424550 */
void __cdecl fn_00424550(int param_1,int param_2,int param_3)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  short *psVar7;
  uint uVar8;
  
  psVar7 = (short *)(DAT_01c2bf14 +
                    (*(short *)((uint8_t *)&DAT_0049f15a + param_3 * 8) * 0x280 +
                    (int)*(short *)((uint8_t *)&DAT_0049f158 + param_3 * 8)) * 2);
  iVar3 = (param_2 * 0x280 + param_1) * 2;
  puVar6 = (undefined2 *)(DAT_01c2bf10 + iVar3);
  puVar5 = (undefined2 *)((int)&DAT_01c73660 + iVar3);
  uVar4 = (uint)*(ushort *)((uint8_t *)&DAT_0049f15c + param_3 * 8);
  for (uVar8 = (uint)*(ushort *)((uint8_t *)&DAT_0049f15e + param_3 * 8); uVar2 = uVar4, uVar8 != 0;
      uVar8 = uVar8 - 1) {
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      MOV4(sVar1, *psVar7);
      psVar7 = psVar7 + 1;
      if (sVar1 != 0) {
        MOV4(*puVar5, *puVar6);
      }
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    puVar6 = puVar6 + (0x280 - uVar4);
    puVar5 = puVar5 + (0x280 - uVar4);
    psVar7 = psVar7 + (0x280 - uVar4);
  }
  return;
}

#undef DAT_01c2bf10
#undef _DAT_01c2bf10
#define DAT_01c2bf10 GVAR(int, 0x1C2BF10)
#define _DAT_01c2bf10 GVAR(int, 0x1C2BF10)
#undef DAT_01c2bf14
#undef _DAT_01c2bf14
#define DAT_01c2bf14 GVAR(int, 0x1C2BF14)
#define _DAT_01c2bf14 GVAR(int, 0x1C2BF14)
#undef DAT_0049b768
#undef _DAT_0049b768
#define DAT_0049b768 GVAR(int, 0x49B768)
#define _DAT_0049b768 GVAR(int, 0x49B768)
#undef DAT_0049b76c
#undef _DAT_0049b76c
#define DAT_0049b76c GVAR(int, 0x49B76C)
#define _DAT_0049b76c GVAR(int, 0x49B76C)
#undef DAT_0049b770
#undef _DAT_0049b770
#define DAT_0049b770 GVAR(int, 0x49B770)
#define _DAT_0049b770 GVAR(int, 0x49B770)
#undef DAT_0049b774
#undef _DAT_0049b774
#define DAT_0049b774 GVAR(int, 0x49B774)
#define _DAT_0049b774 GVAR(int, 0x49B774)
#undef DAT_0049b778
#undef _DAT_0049b778
#define DAT_0049b778 GVAR(int, 0x49B778)
#define _DAT_0049b778 GVAR(int, 0x49B778)
#undef DAT_0049b77c
#undef _DAT_0049b77c
#define DAT_0049b77c GVAR(int, 0x49B77C)
#define _DAT_0049b77c GVAR(int, 0x49B77C)
#undef DAT_0049b780
#undef _DAT_0049b780
#define DAT_0049b780 GVAR(int, 0x49B780)
#define _DAT_0049b780 GVAR(int, 0x49B780)
#undef DAT_0049b784
#undef _DAT_0049b784
#define DAT_0049b784 GVAR(int, 0x49B784)
#define _DAT_0049b784 GVAR(int, 0x49B784)
#undef DAT_0049b788
#undef _DAT_0049b788
#define DAT_0049b788 GVAR(int, 0x49B788)
#define _DAT_0049b788 GVAR(int, 0x49B788)
#undef DAT_0049b78c
#undef _DAT_0049b78c
#define DAT_0049b78c GVAR(int, 0x49B78C)
#define _DAT_0049b78c GVAR(int, 0x49B78C)
#undef DAT_0049b790
#undef _DAT_0049b790
#define DAT_0049b790 GVAR(int, 0x49B790)
#define _DAT_0049b790 GVAR(int, 0x49B790)
#undef DAT_0049b794
#undef _DAT_0049b794
#define DAT_0049b794 GVAR(int, 0x49B794)
#define _DAT_0049b794 GVAR(int, 0x49B794)
#undef DAT_0049b798
#undef _DAT_0049b798
#define DAT_0049b798 GVAR(int, 0x49B798)
#define _DAT_0049b798 GVAR(int, 0x49B798)
#undef DAT_0049b79c
#undef _DAT_0049b79c
#define DAT_0049b79c GVAR(int, 0x49B79C)
#define _DAT_0049b79c GVAR(int, 0x49B79C)
#undef DAT_0049b7a0
#undef _DAT_0049b7a0
#define DAT_0049b7a0 GVAR(int, 0x49B7A0)
#define _DAT_0049b7a0 GVAR(int, 0x49B7A0)
#undef DAT_0049b7a4
#undef _DAT_0049b7a4
#define DAT_0049b7a4 GVAR(int, 0x49B7A4)
#define _DAT_0049b7a4 GVAR(int, 0x49B7A4)
#undef DAT_0049b7a8
#undef _DAT_0049b7a8
#define DAT_0049b7a8 GVAR(int, 0x49B7A8)
#define _DAT_0049b7a8 GVAR(int, 0x49B7A8)
#undef DAT_0049b7ac
#undef _DAT_0049b7ac
#define DAT_0049b7ac GVAR(int, 0x49B7AC)
#define _DAT_0049b7ac GVAR(int, 0x49B7AC)
#undef DAT_0049b7b0
#undef _DAT_0049b7b0
#define DAT_0049b7b0 GVAR(int, 0x49B7B0)
#define _DAT_0049b7b0 GVAR(int, 0x49B7B0)
#undef DAT_0049b7b4
#undef _DAT_0049b7b4
#define DAT_0049b7b4 GVAR(int, 0x49B7B4)
#define _DAT_0049b7b4 GVAR(int, 0x49B7B4)
#undef DAT_0049dea0
#undef _DAT_0049dea0
#define DAT_0049dea0 GVAR(int, 0x49DEA0)
#define _DAT_0049dea0 GVAR(int, 0x49DEA0)
#undef DAT_0049dea4
#undef _DAT_0049dea4
#define DAT_0049dea4 GVAR(int, 0x49DEA4)
#define _DAT_0049dea4 GVAR(int, 0x49DEA4)
#undef DAT_0049dea8
#undef _DAT_0049dea8
#define DAT_0049dea8 GVAR(int, 0x49DEA8)
#define _DAT_0049dea8 GVAR(int, 0x49DEA8)
#undef DAT_0049deac
#undef _DAT_0049deac
#define DAT_0049deac GVAR(int, 0x49DEAC)
#define _DAT_0049deac GVAR(int, 0x49DEAC)
#undef DAT_0049deb0
#undef _DAT_0049deb0
#define DAT_0049deb0 GVAR(int, 0x49DEB0)
#define _DAT_0049deb0 GVAR(int, 0x49DEB0)
#undef DAT_0049deb4
#undef _DAT_0049deb4
#define DAT_0049deb4 GVAR(int, 0x49DEB4)
#define _DAT_0049deb4 GVAR(int, 0x49DEB4)
#undef DAT_0049deb8
#undef _DAT_0049deb8
#define DAT_0049deb8 GVAR(int, 0x49DEB8)
#define _DAT_0049deb8 GVAR(int, 0x49DEB8)
#undef DAT_0049debc
#undef _DAT_0049debc
#define DAT_0049debc GVAR(int, 0x49DEBC)
#define _DAT_0049debc GVAR(int, 0x49DEBC)
#undef DAT_0049dec0
#undef _DAT_0049dec0
#define DAT_0049dec0 GVAR(int, 0x49DEC0)
#define _DAT_0049dec0 GVAR(int, 0x49DEC0)
#undef DAT_0049dec4
#undef _DAT_0049dec4
#define DAT_0049dec4 GVAR(int, 0x49DEC4)
#define _DAT_0049dec4 GVAR(int, 0x49DEC4)
#undef DAT_00532138
#undef _DAT_00532138
#define DAT_00532138 GVAR(int, 0x532138)
#define _DAT_00532138 GVAR(int, 0x532138)
#undef DAT_01c6c64c
#undef _DAT_01c6c64c
#define DAT_01c6c64c GVAR(int, 0x1C6C64C)
#define _DAT_01c6c64c GVAR(int, 0x1C6C64C)
#undef DAT_01d161e0
#undef _DAT_01d161e0
#define DAT_01d161e0 GVAR(int, 0x1D161E0)
#define _DAT_01d161e0 GVAR(int, 0x1D161E0)
/* 0x424830 FUN_00424830 */
void __cdecl fn_00424830(void)

{
  if ((DAT_01c6c64c != 1) && (DAT_01d161e0 == DAT_0049dea0)) {
    DAT_0049dea0 = 0;
  }
  if ((DAT_01c6c64c != 2) && (DAT_01d161e0 == DAT_0049dea4)) {
    DAT_0049dea4 = 0;
  }
  if ((DAT_01c6c64c != 3) && (DAT_01d161e0 == DAT_0049dea8)) {
    DAT_0049dea8 = 0;
  }
  if ((DAT_01c6c64c != 4) && (DAT_01d161e0 == DAT_0049deac)) {
    DAT_0049deac = 0;
  }
  if ((DAT_01c6c64c != 5) && (DAT_01d161e0 == DAT_0049deb0)) {
    DAT_0049deb0 = 0;
  }
  if ((DAT_01c6c64c != 6) && (DAT_01d161e0 == DAT_0049deb4)) {
    DAT_0049deb4 = 0;
  }
  if ((DAT_01c6c64c != 7) && (DAT_01d161e0 == DAT_0049deb8)) {
    DAT_0049deb8 = 0;
  }
  if ((DAT_01c6c64c != 8) && (DAT_01d161e0 == DAT_0049debc)) {
    DAT_0049debc = 0;
  }
  if ((DAT_01c6c64c != 9) && (DAT_01d161e0 == DAT_0049dec0)) {
    DAT_0049dec0 = 0;
  }
  if ((DAT_01c6c64c != 10) && (DAT_01d161e0 == DAT_0049dec4)) {
    DAT_0049dec4 = 0;
  }
  if (DAT_00532138 == 1) {
    dbg_DrawText();
    if (DAT_01d161e0 == DAT_0049b768) {
      DAT_0049b768 = 0;
    }
    if (DAT_01d161e0 == DAT_0049b76c) {
      DAT_0049b76c = 0;
    }
    if (DAT_01d161e0 == DAT_0049b770) {
      DAT_0049b770 = 0;
    }
    if (DAT_01d161e0 == DAT_0049b774) {
      DAT_0049b774 = 0;
    }
    if (DAT_01d161e0 == DAT_0049b778) {
      DAT_0049b778 = 0;
    }
    if (DAT_01d161e0 == DAT_0049b77c) {
      DAT_0049b77c = 0;
    }
    if (DAT_01d161e0 == DAT_0049b780) {
      DAT_0049b780 = 0;
    }
    if (DAT_01d161e0 == DAT_0049b784) {
      DAT_0049b784 = 0;
    }
    if (DAT_01d161e0 == DAT_0049b788) {
      DAT_0049b788 = 0;
    }
    if (DAT_01d161e0 == DAT_0049b78c) {
      DAT_0049b78c = 0;
    }
  }
  if (DAT_00532138 == 0) {
    dbg_DrawText();
    if (DAT_01d161e0 == DAT_0049b790) {
      DAT_0049b790 = 0;
    }
    if (DAT_01d161e0 == DAT_0049b794) {
      DAT_0049b794 = 0;
    }
    if (DAT_01d161e0 == DAT_0049b798) {
      DAT_0049b798 = 0;
    }
    if (DAT_01d161e0 == DAT_0049b79c) {
      DAT_0049b79c = 0;
    }
    if (DAT_01d161e0 == DAT_0049b7a0) {
      DAT_0049b7a0 = 0;
    }
    if (DAT_01d161e0 == DAT_0049b7a4) {
      DAT_0049b7a4 = 0;
    }
    if (DAT_01d161e0 == DAT_0049b7a8) {
      DAT_0049b7a8 = 0;
    }
    if (DAT_01d161e0 == DAT_0049b7ac) {
      DAT_0049b7ac = 0;
    }
    if (DAT_01d161e0 == DAT_0049b7b0) {
      DAT_0049b7b0 = 0;
    }
    if (DAT_01d161e0 == DAT_0049b7b4) {
      DAT_0049b7b4 = 0;
    }
  }
  return;
}

#undef DAT_0049b768
#undef _DAT_0049b768
#define DAT_0049b768 GVAR(int, 0x49B768)
#define _DAT_0049b768 GVAR(int, 0x49B768)
#undef DAT_0049b76c
#undef _DAT_0049b76c
#define DAT_0049b76c GVAR(int, 0x49B76C)
#define _DAT_0049b76c GVAR(int, 0x49B76C)
#undef DAT_0049b770
#undef _DAT_0049b770
#define DAT_0049b770 GVAR(int, 0x49B770)
#define _DAT_0049b770 GVAR(int, 0x49B770)
#undef DAT_0049b774
#undef _DAT_0049b774
#define DAT_0049b774 GVAR(int, 0x49B774)
#define _DAT_0049b774 GVAR(int, 0x49B774)
#undef DAT_0049b778
#undef _DAT_0049b778
#define DAT_0049b778 GVAR(int, 0x49B778)
#define _DAT_0049b778 GVAR(int, 0x49B778)
#undef DAT_0049b77c
#undef _DAT_0049b77c
#define DAT_0049b77c GVAR(int, 0x49B77C)
#define _DAT_0049b77c GVAR(int, 0x49B77C)
#undef DAT_0049b780
#undef _DAT_0049b780
#define DAT_0049b780 GVAR(int, 0x49B780)
#define _DAT_0049b780 GVAR(int, 0x49B780)
#undef DAT_0049b784
#undef _DAT_0049b784
#define DAT_0049b784 GVAR(int, 0x49B784)
#define _DAT_0049b784 GVAR(int, 0x49B784)
#undef DAT_0049b788
#undef _DAT_0049b788
#define DAT_0049b788 GVAR(int, 0x49B788)
#define _DAT_0049b788 GVAR(int, 0x49B788)
#undef DAT_0049b78c
#undef _DAT_0049b78c
#define DAT_0049b78c GVAR(int, 0x49B78C)
#define _DAT_0049b78c GVAR(int, 0x49B78C)
#undef DAT_0049b790
#undef _DAT_0049b790
#define DAT_0049b790 GVAR(int, 0x49B790)
#define _DAT_0049b790 GVAR(int, 0x49B790)
#undef DAT_0049b794
#undef _DAT_0049b794
#define DAT_0049b794 GVAR(int, 0x49B794)
#define _DAT_0049b794 GVAR(int, 0x49B794)
#undef DAT_0049b798
#undef _DAT_0049b798
#define DAT_0049b798 GVAR(int, 0x49B798)
#define _DAT_0049b798 GVAR(int, 0x49B798)
#undef DAT_0049b79c
#undef _DAT_0049b79c
#define DAT_0049b79c GVAR(int, 0x49B79C)
#define _DAT_0049b79c GVAR(int, 0x49B79C)
#undef DAT_0049b7a0
#undef _DAT_0049b7a0
#define DAT_0049b7a0 GVAR(int, 0x49B7A0)
#define _DAT_0049b7a0 GVAR(int, 0x49B7A0)
#undef DAT_0049b7a4
#undef _DAT_0049b7a4
#define DAT_0049b7a4 GVAR(int, 0x49B7A4)
#define _DAT_0049b7a4 GVAR(int, 0x49B7A4)
#undef DAT_0049b7a8
#undef _DAT_0049b7a8
#define DAT_0049b7a8 GVAR(int, 0x49B7A8)
#define _DAT_0049b7a8 GVAR(int, 0x49B7A8)
#undef DAT_0049b7ac
#undef _DAT_0049b7ac
#define DAT_0049b7ac GVAR(int, 0x49B7AC)
#define _DAT_0049b7ac GVAR(int, 0x49B7AC)
#undef DAT_0049b7b0
#undef _DAT_0049b7b0
#define DAT_0049b7b0 GVAR(int, 0x49B7B0)
#define _DAT_0049b7b0 GVAR(int, 0x49B7B0)
#undef DAT_0049b7b4
#undef _DAT_0049b7b4
#define DAT_0049b7b4 GVAR(int, 0x49B7B4)
#define _DAT_0049b7b4 GVAR(int, 0x49B7B4)
#undef DAT_0049dea0
#undef _DAT_0049dea0
#define DAT_0049dea0 GVAR(int, 0x49DEA0)
#define _DAT_0049dea0 GVAR(int, 0x49DEA0)
#undef DAT_0049dea4
#undef _DAT_0049dea4
#define DAT_0049dea4 GVAR(int, 0x49DEA4)
#define _DAT_0049dea4 GVAR(int, 0x49DEA4)
#undef DAT_0049dea8
#undef _DAT_0049dea8
#define DAT_0049dea8 GVAR(int, 0x49DEA8)
#define _DAT_0049dea8 GVAR(int, 0x49DEA8)
#undef DAT_0049deac
#undef _DAT_0049deac
#define DAT_0049deac GVAR(int, 0x49DEAC)
#define _DAT_0049deac GVAR(int, 0x49DEAC)
#undef DAT_0049deb0
#undef _DAT_0049deb0
#define DAT_0049deb0 GVAR(int, 0x49DEB0)
#define _DAT_0049deb0 GVAR(int, 0x49DEB0)
#undef DAT_0049deb4
#undef _DAT_0049deb4
#define DAT_0049deb4 GVAR(int, 0x49DEB4)
#define _DAT_0049deb4 GVAR(int, 0x49DEB4)
#undef DAT_0049deb8
#undef _DAT_0049deb8
#define DAT_0049deb8 GVAR(int, 0x49DEB8)
#define _DAT_0049deb8 GVAR(int, 0x49DEB8)
#undef DAT_0049debc
#undef _DAT_0049debc
#define DAT_0049debc GVAR(int, 0x49DEBC)
#define _DAT_0049debc GVAR(int, 0x49DEBC)
#undef DAT_0049dec0
#undef _DAT_0049dec0
#define DAT_0049dec0 GVAR(int, 0x49DEC0)
#define _DAT_0049dec0 GVAR(int, 0x49DEC0)
#undef DAT_0049dec4
#undef _DAT_0049dec4
#define DAT_0049dec4 GVAR(int, 0x49DEC4)
#define _DAT_0049dec4 GVAR(int, 0x49DEC4)
#undef DAT_00532138
#undef _DAT_00532138
#define DAT_00532138 GVAR(int, 0x532138)
#define _DAT_00532138 GVAR(int, 0x532138)
#undef DAT_01c6c64c
#undef _DAT_01c6c64c
#define DAT_01c6c64c GVAR(int, 0x1C6C64C)
#define _DAT_01c6c64c GVAR(int, 0x1C6C64C)
#undef DAT_01d161e0
#undef _DAT_01d161e0
#define DAT_01d161e0 GVAR(int, 0x1D161E0)
#define _DAT_01d161e0 GVAR(int, 0x1D161E0)
#undef DAT_0049b750
#undef _DAT_0049b750
#define DAT_0049b750 GVAR(int, 0x49B750)
#define _DAT_0049b750 GVAR(int, 0x49B750)
/* 0x4251E0 FUN_004251e0 */
void __cdecl fn_004251e0(void)

{
  short sVar1;
  int iVar2;
  short *psVar3;
  short *psVar4;
  
  if (DAT_0049b750 == 0x20) {
    sVar1 = 0;
    psVar3 = &DAT_01ee5cc0;
    psVar4 = &DAT_01e4adc0;
    iVar2 = 0xffff;
    do {
      MOV4(*psVar3, sVar1);
      MOV4(*psVar4, sVar1);
      sVar1 = sVar1 + 1;
      psVar3 = psVar3 + 1;
      psVar4 = psVar4 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}

#undef DAT_0049b750
#undef _DAT_0049b750
#define DAT_0049b750 GVAR(int, 0x49B750)
#define _DAT_0049b750 GVAR(int, 0x49B750)
/* 0x425230 FUN_00425230 */
void __cdecl fn_00425230(void)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  
  iVar3 = 0;
  puVar6 = &DAT_01c73440;
  do {
    puVar7 = puVar6 + 1;
    uVar2 = iVar3 >> 3 & 0x1f;
    MOV4(uVar1, (&DAT_01ee5cc0)[uVar2 * 0x800]);
    MOV4(*puVar6, (&DAT_01ee5cc0)[uVar2]);
    MOV4((&DAT_01c2c2c0)[iVar3], uVar1);
    uVar2 = iVar3 >> 2;
    iVar3 = iVar3 + 1;
    MOV4(*(undefined2 *)(iVar3 * 2 + 0x1c6c69e), (&DAT_01ee5cc0)[(uVar2 & 0x3f) * 0x20]);
    puVar6 = puVar7;
  } while ((int)puVar7 < 0x1c73640);
  uVar2 = 0;
  piVar4 = &DAT_01c2c5a0;
  do {
    piVar5 = piVar4 + 1;
    *piVar4 = ((((int)uVar2 >> 8 & 0xf8U) << 8 | (int)uVar2 >> 3 & 0xfcU) << 5 | uVar2 & 0x1f) << 3;
    uVar2 = uVar2 + 1;
    piVar4 = piVar5;
  } while ((int)piVar5 < 0x1c6c5a0);
  return;
}

/* 0x425710 FUN_00425710 */
void __cdecl fn_00425710(void)

{
  short sVar1;
  uint uVar2;
  short *psVar3;
  uint uVar4;
  
  uVar4 = 0;
  psVar3 = &DAT_01d13fe0;
  do {
    if (*psVar3 != 0) {
      sVar1 = *psVar3 + -1;
      MOV4(*psVar3, sVar1);
      uVar2 = (uint)sVar1;
      if (0x1f < (int)uVar2) {
        uVar2 = 0x1f;
      }
      FUN_00425620(uVar4 & 0x1ff,uVar2);
    }
    psVar3 = psVar3 + 1;
    uVar4 = uVar4 + 1;
  } while ((int)psVar3 < 0x1d143de);
  return;
}

#undef DAT_0049d4a8
#undef _DAT_0049d4a8
#define DAT_0049d4a8 GVAR(int16_t, 0x49D4A8)
#define _DAT_0049d4a8 GVAR(int16_t, 0x49D4A8)
#undef DAT_0049d4ec
#undef _DAT_0049d4ec
#define DAT_0049d4ec GVAR(int, 0x49D4EC)
#define _DAT_0049d4ec GVAR(int, 0x49D4EC)
#undef DAT_0049d4f4
#undef _DAT_0049d4f4
#define DAT_0049d4f4 GVAR(int, 0x49D4F4)
#define _DAT_0049d4f4 GVAR(int, 0x49D4F4)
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
#undef DAT_00532028
#undef _DAT_00532028
#define DAT_00532028 GVAR(int, 0x532028)
#define _DAT_00532028 GVAR(int, 0x532028)
#undef DAT_0053203c
#undef _DAT_0053203c
#define DAT_0053203c GVAR(int, 0x53203C)
#define _DAT_0053203c GVAR(int, 0x53203C)
#undef DAT_00532134
#undef _DAT_00532134
#define DAT_00532134 GVAR(int, 0x532134)
#define _DAT_00532134 GVAR(int, 0x532134)
#undef DAT_0129792d
#undef _DAT_0129792d
#define DAT_0129792d GVAR(uint8_t, 0x129792D)
#define _DAT_0129792d GVAR(uint8_t, 0x129792D)
#undef DAT_0129793b
#undef _DAT_0129793b
#define DAT_0129793b GVAR(uint8_t, 0x129793B)
#define _DAT_0129793b GVAR(uint8_t, 0x129793B)
#undef DAT_01297940
#undef _DAT_01297940
#define DAT_01297940 GVAR(uint8_t, 0x1297940)
#define _DAT_01297940 GVAR(uint8_t, 0x1297940)
#undef DAT_01297945
#undef _DAT_01297945
#define DAT_01297945 GVAR(uint8_t, 0x1297945)
#define _DAT_01297945 GVAR(uint8_t, 0x1297945)
#undef DAT_01297946
#undef _DAT_01297946
#define DAT_01297946 GVAR(uint8_t, 0x1297946)
#define _DAT_01297946 GVAR(uint8_t, 0x1297946)
#undef DAT_01297947
#undef _DAT_01297947
#define DAT_01297947 GVAR(uint8_t, 0x1297947)
#define _DAT_01297947 GVAR(uint8_t, 0x1297947)
#undef DAT_01297948
#undef _DAT_01297948
#define DAT_01297948 GVAR(uint8_t, 0x1297948)
#define _DAT_01297948 GVAR(uint8_t, 0x1297948)
#undef DAT_01b31638
#undef _DAT_01b31638
#define DAT_01b31638 GVAR(int, 0x1B31638)
#define _DAT_01b31638 GVAR(int, 0x1B31638)
#undef DAT_01c0bee8
#undef _DAT_01c0bee8
#define DAT_01c0bee8 GVAR(int, 0x1C0BEE8)
#define _DAT_01c0bee8 GVAR(int, 0x1C0BEE8)
#undef DAT_01c6ea60
#undef _DAT_01c6ea60
#define DAT_01c6ea60 GVAR(int, 0x1C6EA60)
#define _DAT_01c6ea60 GVAR(int, 0x1C6EA60)
static int g_menuFresh;
/* 0x4252D0 FUN_004252d0 */
uint __cdecl fn_004252d0(void)

{
  DWORD DVar1;
  DWORD DVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = 0;
  {
    /* (Invaluable: whether a menu was already on screen, for act_on_press below) */
    static int wasShowing;
    wasShowing = inv_menu_showing();
    g_menuFresh = !wasShowing;
  }
  inv_menu_mark();
  if (DAT_00532134 != 0) {
    return 0;
  }
  uVar4 = DAT_0053203c & 0xf;
  DAT_0053203c = DAT_0053203c + 1;
  MOV4(GVAR(uint16_t, 0x49D4A8), *(undefined2 *)((uint8_t *)&DAT_0049d4c0 + uVar4 * 2));
  DVar2 = GetTickCount();
  _sprintf(&DAT_01d14420,((char *)0x4A1488),(uint)DAT_00531a14,(uint)DAT_00531a18,
           (uint)DAT_00531a1c,(uint)DAT_00531a20,(uint)DAT_00531a24,DAT_00532028);
  dbg_DrawText();
  _sprintf(&DAT_01d14420,&DAT_004a0d24,0);
  dbg_DrawText();
  app_PumpMessages();
  FUN_0040a890();
  if (DAT_01c0bee8 < 2) {
    DAT_00531a14 = 0;
    DAT_00531a18 = 0;
    DAT_00531a1c = 0;
    DAT_00531a20 = 0;
    DAT_00531a24 = 0;
  }
  if (inv_menu_enabled()) {
    /* Invaluable: Up/Down presses counted as they happened (src/input/menu_press.h), so a quick tap
       between two calls isn't lost */
    if (inv_menu_take(MENU_UP)) {
      uVar5 = 1;
      FUN_0045e6a0(0x1b,0);
    }
    if (inv_menu_take(MENU_DOWN)) {
      uVar5 = uVar5 | 2;
      FUN_0045e6a0(0x1b,0);
    }
    /* Invaluable: Select, Back and Left/Right act when pressed, not when let go. The original
       waits here (spinning) until they are released and only then reports them. Each counts once
       per press: a key already held when the menu appears, or still held from the last press,
       does nothing. After Select or Back, what's held is hidden from the game until it's let go,
       so the press that started a level doesn't also fire, and so on. Left/Right on the slider
       pages (0x49D4EC == 10) still repeat while held, as before. */
    /* (not on the key-binding pages, 4 and 5: they read the next key pressed straight after
       Select, so Select must be let go first, as in the original) */
    if (GVAR(int, 0x1C2BFCC) != 4 && GVAR(int, 0x1C2BFCC) != 5) {
      static int pSel, pEsc, pLeft, pRight;
      int sel = DAT_01297940 != '\0' || DAT_0129792d != '\0' || DAT_00531a24 != 0 || DAT_01b31638 != 0;
      int esc = DAT_0129793b != '\0';
      int left = DAT_01297945 != 0 || DAT_00531a1c != 0;
      int right = DAT_01297947 != '\0' || DAT_00531a20 != 0;
      int slider = DAT_0049d4ec == 10;
      if (g_menuFresh) {
        pSel = sel; pEsc = esc; pLeft = left; pRight = right;
      }
      if (sel && !pSel) {
        uVar5 = uVar5 | 0x10;
        FUN_0045e6a0(0x6e,1);
      } else if (esc && !pEsc) {
        uVar5 = uVar5 | 0x40;
        FUN_0045e6a0(0x6e,1);
      } else if ((right && !pRight) || (slider && right && (int)(DVar2 - DAT_01c6ea60) >= 2)) {
        DAT_01c6ea60 = DVar2 + DAT_0049d4ec;
        uVar5 = uVar5 | 0x10;
        FUN_0045e6a0(0x6e,1);
      } else if ((left && !pLeft) || (slider && left && (int)(DVar2 - DAT_01c6ea60) >= 2)) {
        DAT_01c6ea60 = DVar2 + DAT_0049d4ec;
        uVar5 = uVar5 | 0x20;
        FUN_0045e6a0(0x6e,1);
      }
      if ((right && !pRight) || (left && !pLeft))
        DAT_01c6ea60 = DVar2 + 300; /* a held slider starts repeating after a moment */
      pSel = sel; pEsc = esc; pLeft = left; pRight = right;
      if (uVar5 & 0x50)
        inv_menu_hold(); /* (a key still seen as held stays "already pressed" above) */
      DAT_00532028 = 0;
      goto LAB_inv_done;
    }
  }
  else if (DAT_00532028 == 0) {
    if ((DAT_01297946 != '\0') || (DAT_00531a14 != 0)) {
      uVar5 = 1;
      FUN_0045e6a0(0x1b,0);
    }
    if ((DAT_01297948 != '\0') || (DAT_00531a18 != 0)) {
      uVar5 = uVar5 | 2;
      FUN_0045e6a0(0x1b,0);
    }
  }
  DVar1 = DVar2;
  if ((int)(DVar2 - DAT_01c6ea60) < 2) goto LAB_004254b4;
  if (DAT_0049d4ec == 10) {
    if ((DAT_01297947 != '\0') || (DAT_00531a20 != 0)) {
      DAT_01c6ea60 = DVar2 + 10;
      uVar5 = uVar5 | 0x10;
      FUN_0045e6a0(0x6e,1);
    }
    MOV4(bVar3, DAT_00531a1c);
    if (DAT_01297945 == 0) goto LAB_00425491;
  }
  else {
    MOV4(bVar3, DAT_01297945);
    if (DAT_01297947 != '\0') {
      DAT_01c6ea60 = DVar2 + DAT_0049d4ec;
      uVar5 = uVar5 | 0x10;
      FUN_0045e6a0(0x6e,1);
      MOV4(bVar3, DAT_01297945);
    }
LAB_00425491:
    MOV4(DVar1, DAT_01c6ea60);
    if (bVar3 == 0) goto LAB_004254b4;
  }
  DAT_01c6ea60 = DVar2 + DAT_0049d4ec;
  uVar5 = uVar5 | 0x20;
  FUN_0045e6a0(0x6e,1);
  MOV4(DVar1, DAT_01c6ea60);
LAB_004254b4:
  MOV4(DAT_01c6ea60, DVar1);
  if ((((DAT_01297940 != '\0') || (DAT_0129792d != '\0')) || (DAT_00531a24 != 0)) ||
     (DAT_01b31638 != 0)) {
    DAT_01c6ea60 = DAT_01c6ea60 + DAT_0049d4f4;
    uVar5 = uVar5 | 0x10;
    FUN_0045e6a0(0x6e,1);
  }
  if (DAT_0129793b != '\0') {
    DAT_01c6ea60 = DAT_01c6ea60 + DAT_0049d4f4;
    uVar5 = uVar5 | 0x40;
    FUN_0045e6a0(0x6e,1);
  }
  uVar4 = uVar5 & 0x30;
  while (uVar4 != 0) {
    do {
      while( true ) {
        app_PumpMessages();
        FUN_0040a890();
        if (DAT_0049d4ec == 10) break;
        if (((DAT_01297940 == '\0') && (DAT_0129792d == '\0')) &&
           (((DAT_00531a24 == 0 &&
             (((DAT_01297947 == '\0' && (DAT_00531a20 == 0)) && (DAT_01297945 == 0)))) &&
            ((DAT_00531a1c == 0 && (DAT_01b31638 == 0)))))) goto LAB_004255a7;
      }
    } while (((DAT_01297940 != '\0') || (DAT_0129792d != '\0')) ||
            (uVar4 = DAT_01b31638, DAT_00531a24 != 0));
  }
LAB_004255a7:
  DAT_00532028 = 0;
  app_PumpMessages();
  FUN_0040a890();
  if ((DAT_01297946 != '\0') || (DAT_00531a14 != 0)) {
    DAT_00532028 = DAT_00532028 | 1;
  }
  app_PumpMessages();
  FUN_0040a890();
  if ((DAT_01297948 != '\0') || (DAT_00531a18 != 0)) {
    DAT_00532028 = DAT_00532028 | 1;
  }
  if ((uVar5 & 0x40) != 0) {
    do {
      app_PumpMessages();
      FUN_0040a890();
    } while (DAT_0129793b != '\0');
  }
LAB_inv_done:
  if (g_menuPressHook) /* invaluable.exe: the options menu (src/menu/options.c) */
    uVar5 = g_menuPressHook(uVar5, INV_RETURN_ADDRESS());
  return uVar5;
}

#undef DAT_0049d4a8
#undef _DAT_0049d4a8
#define DAT_0049d4a8 GVAR(uint8_t, 0x49D4A8)
#define _DAT_0049d4a8 GVAR(int, 0x49D4A8)
#undef DAT_0049d4ec
#undef _DAT_0049d4ec
#define DAT_0049d4ec GVAR(int, 0x49D4EC)
#define _DAT_0049d4ec GVAR(int, 0x49D4EC)
#undef DAT_0049d4f4
#undef _DAT_0049d4f4
#define DAT_0049d4f4 GVAR(int, 0x49D4F4)
#define _DAT_0049d4f4 GVAR(int, 0x49D4F4)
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
#undef DAT_00532028
#undef _DAT_00532028
#define DAT_00532028 GVAR(uint32_t, 0x532028)
#define _DAT_00532028 GVAR(int, 0x532028)
#undef DAT_0053203c
#undef _DAT_0053203c
#define DAT_0053203c GVAR(uint32_t, 0x53203C)
#define _DAT_0053203c GVAR(int, 0x53203C)
#undef DAT_00532134
#undef _DAT_00532134
#define DAT_00532134 GVAR(int, 0x532134)
#define _DAT_00532134 GVAR(int, 0x532134)
#undef DAT_0129792d
#undef _DAT_0129792d
#define DAT_0129792d GVAR(char, 0x129792D)
#define _DAT_0129792d GVAR(int, 0x129792D)
#undef DAT_0129793b
#undef _DAT_0129793b
#define DAT_0129793b GVAR(uint8_t, 0x129793B)
#define _DAT_0129793b GVAR(int, 0x129793B)
#undef DAT_01297940
#undef _DAT_01297940
#define DAT_01297940 GVAR(char, 0x1297940)
#define _DAT_01297940 GVAR(int, 0x1297940)
#undef DAT_01297945
#undef _DAT_01297945
#define DAT_01297945 GVAR(uint8_t, 0x1297945)
#define _DAT_01297945 GVAR(int, 0x1297945)
#undef DAT_01297946
#undef _DAT_01297946
#define DAT_01297946 GVAR(char, 0x1297946)
#define _DAT_01297946 GVAR(int, 0x1297946)
#undef DAT_01297947
#undef _DAT_01297947
#define DAT_01297947 GVAR(char, 0x1297947)
#define _DAT_01297947 GVAR(int, 0x1297947)
#undef DAT_01297948
#undef _DAT_01297948
#define DAT_01297948 GVAR(char, 0x1297948)
#define _DAT_01297948 GVAR(int, 0x1297948)
#undef DAT_01b31638
#undef _DAT_01b31638
#define DAT_01b31638 GVAR(int, 0x1B31638)
#define _DAT_01b31638 GVAR(int, 0x1B31638)
#undef DAT_01c0bee8
#undef _DAT_01c0bee8
#define DAT_01c0bee8 GVAR(int, 0x1C0BEE8)
#define _DAT_01c0bee8 GVAR(int, 0x1C0BEE8)
#undef DAT_01c6ea60
#undef _DAT_01c6ea60
#define DAT_01c6ea60 GVAR(int, 0x1C6EA60)
#define _DAT_01c6ea60 GVAR(int, 0x1C6EA60)
#undef DAT_0049b750
#undef _DAT_0049b750
#define DAT_0049b750 GVAR(int, 0x49B750)
#define _DAT_0049b750 GVAR(int, 0x49B750)
#undef DAT_0049b7b8
#undef _DAT_0049b7b8
#define DAT_0049b7b8 GVAR(float, 0x49B7B8)
#define _DAT_0049b7b8 GVAR(float, 0x49B7B8)
#undef DAT_0049b7bc
#undef _DAT_0049b7bc
#define DAT_0049b7bc GVAR(float, 0x49B7BC)
#define _DAT_0049b7bc GVAR(float, 0x49B7BC)
#undef DAT_0049d4e0
#undef _DAT_0049d4e0
#define DAT_0049d4e0 GVAR(int, 0x49D4E0)
#define _DAT_0049d4e0 GVAR(int, 0x49D4E0)
#undef DAT_00532044
#undef _DAT_00532044
#define DAT_00532044 GVAR(int, 0x532044)
#define _DAT_00532044 GVAR(int, 0x532044)
#undef DAT_00532048
#undef _DAT_00532048
#define DAT_00532048 GVAR(int, 0x532048)
#define _DAT_00532048 GVAR(int, 0x532048)
#undef DAT_0053204c
#undef _DAT_0053204c
#define DAT_0053204c GVAR(int, 0x53204C)
#define _DAT_0053204c GVAR(int, 0x53204C)
#undef DAT_0053207c
#undef _DAT_0053207c
#define DAT_0053207c GVAR(int, 0x53207C)
#define _DAT_0053207c GVAR(int, 0x53207C)
/* 0x424CE0 td_WriteReport */
/* [sure] timedemo.txt */

void __cdecl td_WriteReport_dc(void)

{
  char *pcVar1;
  undefined4 uVar2;
  longlong lVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  double dVar9;
  
  _sprintf(&DAT_01d14420,((char *)0x4A1404),DAT_0053204c,DAT_0053207c,
           DAT_0049d4e0,DAT_00532044);
  pcVar1 = (char *)_fopen(((char *)0x4A13F4),&DAT_0049b98c);
  dVar9 = (double)DAT_00532048 / (double)DAT_0053204c;
  MOV4(uVar4, DAT_0049b750);
  MOV4(iVar5, DAT_0053204c);
  MOV4(uVar6, DAT_0053207c);
  MOV4(uVar7, DAT_0049d4e0);
  MOV4(uVar8, DAT_00532044);
  lVar3 = FTOL((double)DAT_0049b7bc);
  uVar2 = (undefined4)lVar3;
  lVar3 = FTOL((double)DAT_0049b7b8);
  FUN_0047d470(pcVar1,((char *)0x4A1330),(int)lVar3,uVar2,uVar4,iVar5,uVar6
               ,uVar7,uVar8,dVar9);
  _fclose((int)pcVar1);
  return;
}

#undef DAT_0049b750
#undef _DAT_0049b750
#define DAT_0049b750 GVAR(int, 0x49B750)
#define _DAT_0049b750 GVAR(int, 0x49B750)
#undef DAT_0049b7b8
#undef _DAT_0049b7b8
#define DAT_0049b7b8 GVAR(float, 0x49B7B8)
#define _DAT_0049b7b8 GVAR(int, 0x49B7B8)
#undef DAT_0049b7bc
#undef _DAT_0049b7bc
#define DAT_0049b7bc GVAR(float, 0x49B7BC)
#define _DAT_0049b7bc GVAR(int, 0x49B7BC)
#undef DAT_0049d4e0
#undef _DAT_0049d4e0
#define DAT_0049d4e0 GVAR(int, 0x49D4E0)
#define _DAT_0049d4e0 GVAR(int, 0x49D4E0)
#undef DAT_00532044
#undef _DAT_00532044
#define DAT_00532044 GVAR(int, 0x532044)
#define _DAT_00532044 GVAR(int, 0x532044)
#undef DAT_00532048
#undef _DAT_00532048
#define DAT_00532048 GVAR(int, 0x532048)
#define _DAT_00532048 GVAR(int, 0x532048)
#undef DAT_0053204c
#undef _DAT_0053204c
#define DAT_0053204c GVAR(int, 0x53204C)
#define _DAT_0053204c GVAR(int, 0x53204C)
#undef DAT_0053207c
#undef _DAT_0053207c
#define DAT_0053207c GVAR(int, 0x53207C)
#define _DAT_0053207c GVAR(int, 0x53207C)
#undef DAT_004a2d54
#undef _DAT_004a2d54
#define DAT_004a2d54 GVAR(int, 0x4A2D54)
#define _DAT_004a2d54 GVAR(int, 0x4A2D54)
#undef DAT_01297880
#undef _DAT_01297880
#define DAT_01297880 GVAR(uint8_t, 0x1297880)
#define _DAT_01297880 GVAR(uint8_t, 0x1297880)
#undef DAT_01297d24
#undef _DAT_01297d24
#define DAT_01297d24 GVAR(int, 0x1297D24)
#define _DAT_01297d24 GVAR(int, 0x1297D24)
#undef DAT_01b2f320
#undef _DAT_01b2f320
#define DAT_01b2f320 GVAR(int, 0x1B2F320)
#define _DAT_01b2f320 GVAR(int, 0x1B2F320)
/* 0x4416E0 FUN_004416e0 */
void __cdecl fn_004416e0(void)

{
  int iVar1;
  undefined1 local_4 [4];
  
  FUN_0047db50((undefined4 *)0x0);
  iVar1 = FUN_0047db30(local_4);
  MOV4(DAT_01297880, *(undefined1 *)(iVar1 + 0x12));
  DAT_01297d24 = 0;
  DAT_01b2f320 = 0;
  _DAT_004a2d54 = 0x1e;
  return;
}

#undef DAT_004a2d54
#undef _DAT_004a2d54
#define DAT_004a2d54 GVAR(uint8_t, 0x4A2D54)
#define _DAT_004a2d54 GVAR(int, 0x4A2D54)
#undef DAT_01297880
#undef _DAT_01297880
#define DAT_01297880 GVAR(uint8_t, 0x1297880)
#define _DAT_01297880 GVAR(int, 0x1297880)
#undef DAT_01297d24
#undef _DAT_01297d24
#define DAT_01297d24 GVAR(int, 0x1297D24)
#define _DAT_01297d24 GVAR(int, 0x1297D24)
#undef DAT_01b2f320
#undef _DAT_01b2f320
#define DAT_01b2f320 GVAR(int, 0x1B2F320)
#define _DAT_01b2f320 GVAR(int, 0x1B2F320)
#undef DAT_004a2d54
#undef _DAT_004a2d54
#define DAT_004a2d54 GVAR(int, 0x4A2D54)
#define _DAT_004a2d54 GVAR(int, 0x4A2D54)
#undef DAT_01297880
#undef _DAT_01297880
#define DAT_01297880 GVAR(uint8_t, 0x1297880)
#define _DAT_01297880 GVAR(uint8_t, 0x1297880)
#undef DAT_01297d24
#undef _DAT_01297d24
#define DAT_01297d24 GVAR(int, 0x1297D24)
#define _DAT_01297d24 GVAR(int, 0x1297D24)
#undef DAT_01b2f320
#undef _DAT_01b2f320
#define DAT_01b2f320 GVAR(int, 0x1B2F320)
#define _DAT_01b2f320 GVAR(int, 0x1B2F320)
#undef DAT_01c2c264
#undef _DAT_01c2c264
#define DAT_01c2c264 GVAR(int, 0x1C2C264)
#define _DAT_01c2c264 GVAR(int, 0x1C2C264)
/* 0x441730 FUN_00441730 */
void __cdecl fn_00441730(void)

{
  int iVar1;
  undefined1 local_4 [4];
  
  DAT_01297d24 = DAT_01297d24 + 1;
  DAT_01c2c264 = 0;
  FUN_0047db50((undefined4 *)0x0);
  iVar1 = FUN_0047db30(local_4);
  if (*(char *)(iVar1 + 0x12) != DAT_01297880) {
    DAT_01c2c264 = 1;
    DAT_01b2f320 = DAT_01b2f320 + 1;
    if (1 < DAT_01b2f320) {
      MOV4(_DAT_004a2d54, DAT_01297d24);
    }
    DAT_01297d24 = 0;
  }
  MOV4(DAT_01297880, *(undefined1 *)(iVar1 + 0x12));
  return;
}

#undef DAT_004a2d54
#undef _DAT_004a2d54
#define DAT_004a2d54 GVAR(uint8_t, 0x4A2D54)
#define _DAT_004a2d54 GVAR(int, 0x4A2D54)
#undef DAT_01297880
#undef _DAT_01297880
#define DAT_01297880 GVAR(uint8_t, 0x1297880)
#define _DAT_01297880 GVAR(int, 0x1297880)
#undef DAT_01297d24
#undef _DAT_01297d24
#define DAT_01297d24 GVAR(int, 0x1297D24)
#define _DAT_01297d24 GVAR(int, 0x1297D24)
#undef DAT_01b2f320
#undef _DAT_01b2f320
#define DAT_01b2f320 GVAR(int, 0x1B2F320)
#define _DAT_01b2f320 GVAR(int, 0x1B2F320)
#undef DAT_01c2c264
#undef _DAT_01c2c264
#define DAT_01c2c264 GVAR(int, 0x1C2C264)
#define _DAT_01c2c264 GVAR(int, 0x1C2C264)
#undef DAT_0053214c
#undef _DAT_0053214c
#define DAT_0053214c GVAR(int, 0x53214C)
#define _DAT_0053214c GVAR(int, 0x53214C)
/* 0x419F90 hud_AddScorePopup */
/* [guess] formats score values of 250+ */

void __cdecl hud_AddScorePopup_dc(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  if (0xf9 < param_2) {
    iVar1 = DAT_0053214c * 0x16;
    (&DAT_01c2c4f4)[DAT_0053214c * 0xb] = 0xdc;
    _sprintf((uint8_t *)&DAT_01c2c4ec + iVar1,&DAT_004a0d24,param_2);
    iVar1 = DAT_0053214c * 0x16;
    MOV4(*(undefined4 *)((int)&DAT_01c2c4e0 + iVar1), *param_1);
    MOV4(*(undefined4 *)((int)&DAT_01c2c4e4 + iVar1), param_1[1]);
    DAT_0053214c = DAT_0053214c + 1 & 7;
    MOV4(*(undefined4 *)((int)&DAT_01c2c4e8 + iVar1), param_1[2]);
  }
  return;
}

#undef DAT_0053214c
#undef _DAT_0053214c
#define DAT_0053214c GVAR(uint32_t, 0x53214C)
#define _DAT_0053214c GVAR(int, 0x53214C)
#undef DAT_01c2bf20
#undef _DAT_01c2bf20
#define DAT_01c2bf20 GVAR(int, 0x1C2BF20)
#define _DAT_01c2bf20 GVAR(int, 0x1C2BF20)
/* 0x418290 hud_ShowMessage */
/* [likely] formats a message, sets a 200-frame timer */

void __cdecl hud_ShowMessage_dc(char *param_1)

{
  DAT_01c2bf20 = 200;
  _sprintf(&DAT_01d14840,param_1);
  return;
}

#undef DAT_01c2bf20
#undef _DAT_01c2bf20
#define DAT_01c2bf20 GVAR(int, 0x1C2BF20)
#define _DAT_01c2bf20 GVAR(int, 0x1C2BF20)