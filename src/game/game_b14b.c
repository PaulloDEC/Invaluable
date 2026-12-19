/* Generated from Ghidra output by tools/g2c2.py; fixed by hand where noted. */
#include <stdint.h>
#include "globals.h"
#include "game.h"
#include "ghidra_compat.h"
#include "x87.h"

#define DAT_0048730c GVAR(uint8_t, 0x48730C)
#define _DAT_0048730c GVAR(int, 0x48730C)
#define DAT_00487310 GVAR(uint8_t, 0x487310)
#define _DAT_00487310 GVAR(int, 0x487310)
#define DAT_00487314 GVAR(uint8_t, 0x487314)
#define _DAT_00487314 GVAR(int, 0x487314)
#define DAT_00487318 GVAR(uint8_t, 0x487318)
#define _DAT_00487318 GVAR(int, 0x487318)
#define DAT_0048731c GVAR(uint8_t, 0x48731C)
#define _DAT_0048731c GVAR(int, 0x48731C)
#define DAT_00487320 GVAR(uint8_t, 0x487320)
#define _DAT_00487320 GVAR(int, 0x487320)
#define DAT_00487324 GVAR(uint8_t, 0x487324)
#define _DAT_00487324 GVAR(int, 0x487324)
#define DAT_00487328 GVAR(uint8_t, 0x487328)
#define _DAT_00487328 GVAR(int, 0x487328)
#define DAT_0048732c GVAR(uint8_t, 0x48732C)
#define _DAT_0048732c GVAR(int, 0x48732C)
#define DAT_00487330 GVAR(uint8_t, 0x487330)
#define _DAT_00487330 GVAR(int, 0x487330)
#define DAT_00487334 GVAR(uint8_t, 0x487334)
#define _DAT_00487334 GVAR(int, 0x487334)
#define DAT_00487338 GVAR(uint8_t, 0x487338)
#define _DAT_00487338 GVAR(int, 0x487338)
#define DAT_00487340 GVAR(uint8_t, 0x487340)
#define _DAT_00487340 GVAR(int, 0x487340)
#define DAT_00487348 GVAR(uint8_t, 0x487348)
#define _DAT_00487348 GVAR(int, 0x487348)
#define DAT_0048734c GVAR(uint8_t, 0x48734C)
#define _DAT_0048734c GVAR(int, 0x48734C)
#define DAT_00487350 GVAR(uint8_t, 0x487350)
#define _DAT_00487350 GVAR(int, 0x487350)
#define DAT_00487354 GVAR(uint8_t, 0x487354)
#define _DAT_00487354 GVAR(int, 0x487354)
#define DAT_00487358 GVAR(uint8_t, 0x487358)
#define _DAT_00487358 GVAR(int, 0x487358)
#define DAT_0048735c GVAR(uint8_t, 0x48735C)
#define _DAT_0048735c GVAR(int, 0x48735C)
#define DAT_00487360 GVAR(uint8_t, 0x487360)
#define _DAT_00487360 GVAR(int, 0x487360)
#define DAT_00487368 GVAR(uint8_t, 0x487368)
#define _DAT_00487368 GVAR(int, 0x487368)
#define DAT_0048736c GVAR(uint8_t, 0x48736C)
#define _DAT_0048736c GVAR(int, 0x48736C)
#define DAT_00487370 GVAR(uint8_t, 0x487370)
#define _DAT_00487370 GVAR(int, 0x487370)
#define DAT_00487374 GVAR(uint8_t, 0x487374)
#define _DAT_00487374 GVAR(int, 0x487374)
#define DAT_00487380 GVAR(uint8_t, 0x487380)
#define _DAT_00487380 GVAR(int, 0x487380)
#define DAT_00487384 GVAR(uint8_t, 0x487384)
#define _DAT_00487384 GVAR(int, 0x487384)
#define DAT_00487828 GVAR(uint8_t, 0x487828)
#define _DAT_00487828 GVAR(int, 0x487828)
#define DAT_004878d8 GVAR(uint8_t, 0x4878D8)
#define _DAT_004878d8 GVAR(int, 0x4878D8)
#define DAT_00487958 GVAR(uint8_t, 0x487958)
#define _DAT_00487958 GVAR(int, 0x487958)
#define DAT_0048795c GVAR(uint8_t, 0x48795C)
#define _DAT_0048795c GVAR(int, 0x48795C)
#define DAT_00487960 GVAR(uint8_t, 0x487960)
#define _DAT_00487960 GVAR(int, 0x487960)
#define DAT_00487968 GVAR(uint8_t, 0x487968)
#define _DAT_00487968 GVAR(int, 0x487968)
#define DAT_00487970 GVAR(uint8_t, 0x487970)
#define _DAT_00487970 GVAR(int, 0x487970)
#define DAT_00487974 GVAR(uint8_t, 0x487974)
#define _DAT_00487974 GVAR(int, 0x487974)
#define DAT_00487afc GVAR(uint8_t, 0x487AFC)
#define _DAT_00487afc GVAR(int, 0x487AFC)
#define DAT_00487b00 GVAR(uint8_t, 0x487B00)
#define _DAT_00487b00 GVAR(int, 0x487B00)
#define DAT_00487b04 GVAR(uint8_t, 0x487B04)
#define _DAT_00487b04 GVAR(int, 0x487B04)
#define DAT_0049a5e8 GVAR(uint8_t, 0x49A5E8)
#define _DAT_0049a5e8 GVAR(int, 0x49A5E8)
#define DAT_0049b834 GVAR(int, 0x49B834)
#define _DAT_0049b834 GVAR(int, 0x49B834)
#define DAT_0049d4a8 GVAR(int, 0x49D4A8)
#define _DAT_0049d4a8 GVAR(int, 0x49D4A8)
#define DAT_0049d4b4 GVAR(int, 0x49D4B4)
#define _DAT_0049d4b4 GVAR(int, 0x49D4B4)
#define DAT_0049d4b8 GVAR(int, 0x49D4B8)
#define _DAT_0049d4b8 GVAR(int, 0x49D4B8)
#define DAT_0049d4e4 GVAR(int, 0x49D4E4)
#define _DAT_0049d4e4 GVAR(int, 0x49D4E4)
#define DAT_0049d6a4 GVAR(int, 0x49D6A4)
#define _DAT_0049d6a4 GVAR(int, 0x49D6A4)
#define DAT_0049dec8 GVAR(uint8_t, 0x49DEC8)
#define _DAT_0049dec8 GVAR(int, 0x49DEC8)
#define DAT_0049decc GVAR(uint8_t, 0x49DECC)
#define _DAT_0049decc GVAR(int, 0x49DECC)
#define DAT_0049f0e8 GVAR(int, 0x49F0E8)
#define _DAT_0049f0e8 GVAR(int, 0x49F0E8)
#define DAT_0049f0f4 GVAR(int, 0x49F0F4)
#define _DAT_0049f0f4 GVAR(int, 0x49F0F4)
#define DAT_0049f148 GVAR(int, 0x49F148)
#define _DAT_0049f148 GVAR(int, 0x49F148)
#define DAT_0049f14c GVAR(int, 0x49F14C)
#define _DAT_0049f14c GVAR(int, 0x49F14C)
#define DAT_0049f150 GVAR(float, 0x49F150)
#define _DAT_0049f150 GVAR(int, 0x49F150)
#define DAT_004a18fc GVAR(uint8_t, 0x4A18FC)
#define _DAT_004a18fc GVAR(int, 0x4A18FC)
#define DAT_004a2d5c GVAR(int, 0x4A2D5C)
#define _DAT_004a2d5c GVAR(int, 0x4A2D5C)
#define DAT_004a2d60 GVAR(int, 0x4A2D60)
#define _DAT_004a2d60 GVAR(int, 0x4A2D60)
#define DAT_004cf300 GVAR(int, 0x4CF300)
#define _DAT_004cf300 GVAR(int, 0x4CF300)
#define DAT_004cf320 GVAR(int, 0x4CF320)
#define _DAT_004cf320 GVAR(int, 0x4CF320)
#define DAT_005319c8 GVAR(int, 0x5319C8)
#define _DAT_005319c8 GVAR(int, 0x5319C8)
#define DAT_005319d0 GVAR(int, 0x5319D0)
#define _DAT_005319d0 GVAR(int, 0x5319D0)
#define DAT_00531a08 GVAR(uint8_t, 0x531A08)
#define _DAT_00531a08 GVAR(int, 0x531A08)
#define DAT_0053202c GVAR(int, 0x53202C)
#define _DAT_0053202c GVAR(int, 0x53202C)
#define DAT_00532088 GVAR(int, 0x532088)
#define _DAT_00532088 GVAR(int, 0x532088)
#define DAT_005320c4 GVAR(int, 0x5320C4)
#define _DAT_005320c4 GVAR(int, 0x5320C4)
#define DAT_00532120 GVAR(float, 0x532120)
#define _DAT_00532120 GVAR(int, 0x532120)
#define DAT_00532130 GVAR(int, 0x532130)
#define _DAT_00532130 GVAR(int, 0x532130)
#define DAT_00532150 GVAR(int, 0x532150)
#define _DAT_00532150 GVAR(int, 0x532150)
#define DAT_00532168 GVAR(int, 0x532168)
#define _DAT_00532168 GVAR(int, 0x532168)
#define DAT_00532170 GVAR(int, 0x532170)
#define _DAT_00532170 GVAR(int, 0x532170)
#define DAT_00536a5c GVAR(int, 0x536A5C)
#define _DAT_00536a5c GVAR(int, 0x536A5C)
#define DAT_00536ad8 GVAR(int, 0x536AD8)
#define _DAT_00536ad8 GVAR(int, 0x536AD8)
#define DAT_0054650c GVAR(uint8_t, 0x54650C)
#define _DAT_0054650c GVAR(int, 0x54650C)
#define DAT_005465ac GVAR(char, 0x5465AC)
#define _DAT_005465ac GVAR(int, 0x5465AC)
#define DAT_01297862 GVAR(uint8_t, 0x1297862)
#define _DAT_01297862 GVAR(int, 0x1297862)
#define DAT_012978b8 GVAR(uint32_t, 0x12978B8)
#define _DAT_012978b8 GVAR(int, 0x12978B8)
#define DAT_012978c8 GVAR(uint8_t, 0x12978C8)
#define _DAT_012978c8 GVAR(int, 0x12978C8)
#define DAT_01297e44 GVAR(int, 0x1297E44)
#define _DAT_01297e44 GVAR(int, 0x1297E44)
#define DAT_01b2f46c GVAR(int, 0x1B2F46C)
#define _DAT_01b2f46c GVAR(int, 0x1B2F46C)
#define DAT_01b2f47c GVAR(int16_t, 0x1B2F47C)
#define _DAT_01b2f47c GVAR(int, 0x1B2F47C)
#define DAT_01b31630 GVAR(int, 0x1B31630)
#define _DAT_01b31630 GVAR(int, 0x1B31630)
#define DAT_01b33664 GVAR(int16_t, 0x1B33664)
#define _DAT_01b33664 GVAR(int, 0x1B33664)
#define DAT_01b47920 GVAR(int, 0x1B47920)
#define _DAT_01b47920 GVAR(int, 0x1B47920)
#define DAT_01bc07a0 GVAR(int, 0x1BC07A0)
#define _DAT_01bc07a0 GVAR(int, 0x1BC07A0)
#define DAT_01bc2c18 GVAR(int, 0x1BC2C18)
#define _DAT_01bc2c18 GVAR(int, 0x1BC2C18)
#define DAT_01bc3c3c GVAR(int, 0x1BC3C3C)
#define _DAT_01bc3c3c GVAR(int, 0x1BC3C3C)
#define DAT_01bc3c44 GVAR(int, 0x1BC3C44)
#define _DAT_01bc3c44 GVAR(int, 0x1BC3C44)
#define DAT_01bc3c58 GVAR(uint8_t, 0x1BC3C58)
#define _DAT_01bc3c58 GVAR(int, 0x1BC3C58)
#define DAT_01bc3c60 GVAR(int, 0x1BC3C60)
#define _DAT_01bc3c60 GVAR(int, 0x1BC3C60)
#define DAT_01bc3c64 GVAR(int, 0x1BC3C64)
#define _DAT_01bc3c64 GVAR(int, 0x1BC3C64)
#define DAT_01bc3c68 GVAR(int, 0x1BC3C68)
#define _DAT_01bc3c68 GVAR(int, 0x1BC3C68)
#define DAT_01bc3c6c GVAR(int, 0x1BC3C6C)
#define _DAT_01bc3c6c GVAR(int, 0x1BC3C6C)
#define DAT_01bc3c70 GVAR(int16_t, 0x1BC3C70)
#define _DAT_01bc3c70 GVAR(int, 0x1BC3C70)
#define DAT_01bc3c72 GVAR(int16_t, 0x1BC3C72)
#define _DAT_01bc3c72 GVAR(int, 0x1BC3C72)
#define DAT_01bc3c74 GVAR(int16_t, 0x1BC3C74)
#define _DAT_01bc3c74 GVAR(int, 0x1BC3C74)
#define DAT_01bc3c7a GVAR(int16_t, 0x1BC3C7A)
#define _DAT_01bc3c7a GVAR(int, 0x1BC3C7A)
#define DAT_01bc3c7c GVAR(uint8_t, 0x1BC3C7C)
#define _DAT_01bc3c7c GVAR(int, 0x1BC3C7C)
#define DAT_01bc3c7d GVAR(uint8_t, 0x1BC3C7D)
#define _DAT_01bc3c7d GVAR(int, 0x1BC3C7D)
#define DAT_01bc3c7e GVAR(int16_t, 0x1BC3C7E)
#define _DAT_01bc3c7e GVAR(int, 0x1BC3C7E)
#define DAT_01bc3c80 GVAR(int16_t, 0x1BC3C80)
#define _DAT_01bc3c80 GVAR(int, 0x1BC3C80)
#define DAT_01bc3c82 GVAR(int16_t, 0x1BC3C82)
#define _DAT_01bc3c82 GVAR(int, 0x1BC3C82)
#define DAT_01bc888c GVAR(int, 0x1BC888C)
#define _DAT_01bc888c GVAR(int, 0x1BC888C)
#define DAT_01c2bf08 GVAR(int, 0x1C2BF08)
#define _DAT_01c2bf08 GVAR(int, 0x1C2BF08)
#define DAT_01c2bf20 GVAR(int, 0x1C2BF20)
#define _DAT_01c2bf20 GVAR(int, 0x1C2BF20)
#define DAT_01c2c264 GVAR(int, 0x1C2C264)
#define _DAT_01c2c264 GVAR(int, 0x1C2C264)
#define DAT_01c2c2a0 GVAR(int, 0x1C2C2A0)
#define _DAT_01c2c2a0 GVAR(int, 0x1C2C2A0)
#define DAT_01c2c2a8 GVAR(int, 0x1C2C2A8)
#define _DAT_01c2c2a8 GVAR(int, 0x1C2C2A8)
#define DAT_01c2c2ac GVAR(int, 0x1C2C2AC)
#define _DAT_01c2c2ac GVAR(int, 0x1C2C2AC)
#define DAT_01c6c5b0 GVAR(int, 0x1C6C5B0)
#define _DAT_01c6c5b0 GVAR(int, 0x1C6C5B0)
#define DAT_01c6c64c GVAR(int, 0x1C6C64C)
#define _DAT_01c6c64c GVAR(int, 0x1C6C64C)
#define DAT_01c6ea80 GVAR(float, 0x1C6EA80)
#define _DAT_01c6ea80 GVAR(int, 0x1C6EA80)
#define DAT_01c6ea84 GVAR(float, 0x1C6EA84)
#define _DAT_01c6ea84 GVAR(int, 0x1C6EA84)
#define DAT_01c6ea88 GVAR(float, 0x1C6EA88)
#define _DAT_01c6ea88 GVAR(int, 0x1C6EA88)
#define DAT_01c6eab2 GVAR(int16_t, 0x1C6EAB2)
#define _DAT_01c6eab2 GVAR(int, 0x1C6EAB2)
#define DAT_01c6eac0 GVAR(int, 0x1C6EAC0)
#define _DAT_01c6eac0 GVAR(int, 0x1C6EAC0)
#define DAT_01c6eaec GVAR(int, 0x1C6EAEC)
#define _DAT_01c6eaec GVAR(int, 0x1C6EAEC)
#define DAT_01c6eb50 GVAR(int, 0x1C6EB50)
#define _DAT_01c6eb50 GVAR(int, 0x1C6EB50)
#define DAT_01c6eb68 GVAR(int, 0x1C6EB68)
#define _DAT_01c6eb68 GVAR(int, 0x1C6EB68)
#define DAT_01c6eb6c GVAR(int, 0x1C6EB6C)
#define _DAT_01c6eb6c GVAR(int, 0x1C6EB6C)
#define DAT_01c6ec76 GVAR(int16_t, 0x1C6EC76)
#define _DAT_01c6ec76 GVAR(int, 0x1C6EC76)
#define DAT_01c6ec7c GVAR(char, 0x1C6EC7C)
#define _DAT_01c6ec7c GVAR(int, 0x1C6EC7C)
#define DAT_01c6ec8e GVAR(float, 0x1C6EC8E)
#define _DAT_01c6ec8e GVAR(int, 0x1C6EC8E)
#define DAT_01c6ec92 GVAR(float, 0x1C6EC92)
#define _DAT_01c6ec92 GVAR(int, 0x1C6EC92)
#define DAT_01c6ec96 GVAR(float, 0x1C6EC96)
#define _DAT_01c6ec96 GVAR(int, 0x1C6EC96)
#define DAT_01c6ecc0 GVAR(int16_t, 0x1C6ECC0)
#define _DAT_01c6ecc0 GVAR(int, 0x1C6ECC0)
#define DAT_01c6ecfa GVAR(int, 0x1C6ECFA)
#define _DAT_01c6ecfa GVAR(int, 0x1C6ECFA)
#define DAT_01c6ed5e GVAR(int, 0x1C6ED5E)
#define _DAT_01c6ed5e GVAR(int, 0x1C6ED5E)
#define DAT_01c6ed76 GVAR(int, 0x1C6ED76)
#define _DAT_01c6ed76 GVAR(int, 0x1C6ED76)
#define DAT_01c6ed7a GVAR(int, 0x1C6ED7A)
#define _DAT_01c6ed7a GVAR(int, 0x1C6ED7A)
#define DAT_01c6ee8a GVAR(char, 0x1C6EE8A)
#define _DAT_01c6ee8a GVAR(int, 0x1C6EE8A)
#define DAT_01d096c0 GVAR(int, 0x1D096C0)
#define _DAT_01d096c0 GVAR(int, 0x1D096C0)
#define DAT_01d09700 GVAR(float, 0x1D09700)
#define _DAT_01d09700 GVAR(int, 0x1D09700)
#define DAT_01d09708 GVAR(float, 0x1D09708)
#define _DAT_01d09708 GVAR(int, 0x1D09708)
#define DAT_01d13fc0 GVAR(uint8_t, 0x1D13FC0)
#define _DAT_01d13fc0 GVAR(int, 0x1D13FC0)
#define DAT_01d14400 GVAR(int, 0x1D14400)
#define _DAT_01d14400 GVAR(int, 0x1D14400)
#define DAT_01d14420 GVAR(uint8_t, 0x1D14420)
#define _DAT_01d14420 GVAR(int, 0x1D14420)
#define DAT_01d14822 GVAR(uint8_t, 0x1D14822)
#define _DAT_01d14822 GVAR(int, 0x1D14822)
#define DAT_01d14840 GVAR(uint8_t, 0x1D14840)
#define _DAT_01d14840 GVAR(int, 0x1D14840)
#define DAT_01d160e0 GVAR(uint8_t, 0x1D160E0)
#define _DAT_01d160e0 GVAR(int, 0x1D160E0)
#define DAT_01d16200 GVAR(int, 0x1D16200)
#define _DAT_01d16200 GVAR(int, 0x1D16200)
#define DAT_01d16240 GVAR(int, 0x1D16240)
#define _DAT_01d16240 GVAR(int, 0x1D16240)
#define DAT_01e1a380 GVAR(int, 0x1E1A380)
#define _DAT_01e1a380 GVAR(int, 0x1E1A380)
#define DAT_01ee2ec0 GVAR(int, 0x1EE2EC0)
#define _DAT_01ee2ec0 GVAR(int, 0x1EE2EC0)
#define DAT_01f07168 GVAR(int, 0x1F07168)
#define _DAT_01f07168 GVAR(int, 0x1F07168)
#define DAT_01f27508 GVAR(uint16_t, 0x1F27508)
#define _DAT_01f27508 GVAR(int, 0x1F27508)
#define DAT_01f2750a GVAR(int16_t, 0x1F2750A)
#define _DAT_01f2750a GVAR(int, 0x1F2750A)
#define DAT_01f2750c GVAR(float, 0x1F2750C)
#define _DAT_01f2750c GVAR(int, 0x1F2750C)
#define DAT_01f27510 GVAR(uint8_t, 0x1F27510)
#define _DAT_01f27510 GVAR(int, 0x1F27510)
#define DAT_01f27512 GVAR(int16_t, 0x1F27512)
#define _DAT_01f27512 GVAR(int, 0x1F27512)
#define DAT_01f27514 GVAR(int, 0x1F27514)
#define _DAT_01f27514 GVAR(int, 0x1F27514)
#define DAT_01f27520 GVAR(uint8_t, 0x1F27520)
#define _DAT_01f27520 GVAR(int, 0x1F27520)
#define DAT_01f27524 GVAR(uint8_t, 0x1F27524)
#define _DAT_01f27524 GVAR(int, 0x1F27524)
#define DAT_01f27528 GVAR(uint8_t, 0x1F27528)
#define _DAT_01f27528 GVAR(int, 0x1F27528)
#define DAT_01f2752c GVAR(int, 0x1F2752C)
#define _DAT_01f2752c GVAR(int, 0x1F2752C)
#define DAT_01f27530 GVAR(float, 0x1F27530)
#define _DAT_01f27530 GVAR(int, 0x1F27530)
#define DAT_01f27534 GVAR(uint8_t, 0x1F27534)
#define _DAT_01f27534 GVAR(int, 0x1F27534)
#define DAT_01f27538 GVAR(float, 0x1F27538)
#define _DAT_01f27538 GVAR(int, 0x1F27538)
#define DAT_01f2753c GVAR(int, 0x1F2753C)
#define _DAT_01f2753c GVAR(int, 0x1F2753C)
#define DAT_01f27540 GVAR(int, 0x1F27540)
#define _DAT_01f27540 GVAR(int, 0x1F27540)
#define DAT_01f27544 GVAR(float, 0x1F27544)
#define _DAT_01f27544 GVAR(int, 0x1F27544)
#define DAT_01f27548 GVAR(uint8_t, 0x1F27548)
#define _DAT_01f27548 GVAR(int, 0x1F27548)
#define DAT_01f2754c GVAR(int, 0x1F2754C)
#define _DAT_01f2754c GVAR(int, 0x1F2754C)
#define DAT_01f27550 GVAR(int, 0x1F27550)
#define _DAT_01f27550 GVAR(int, 0x1F27550)
#define DAT_01f27554 GVAR(uint8_t, 0x1F27554)
#define _DAT_01f27554 GVAR(int, 0x1F27554)
#define DAT_01f27558 GVAR(int, 0x1F27558)
#define _DAT_01f27558 GVAR(int, 0x1F27558)
#define DAT_01f2755c GVAR(int, 0x1F2755C)
#define _DAT_01f2755c GVAR(int, 0x1F2755C)
#define DAT_01f27560 GVAR(float, 0x1F27560)
#define _DAT_01f27560 GVAR(int, 0x1F27560)
#define DAT_01f27564 GVAR(uint8_t, 0x1F27564)
#define _DAT_01f27564 GVAR(int, 0x1F27564)
#define DAT_01f27568 GVAR(uint8_t, 0x1F27568)
#define _DAT_01f27568 GVAR(int, 0x1F27568)
#define DAT_01f2756c GVAR(uint8_t, 0x1F2756C)
#define _DAT_01f2756c GVAR(int, 0x1F2756C)
#define DAT_01f27570 GVAR(float, 0x1F27570)
#define _DAT_01f27570 GVAR(int, 0x1F27570)
#define DAT_01f27574 GVAR(uint8_t, 0x1F27574)
#define _DAT_01f27574 GVAR(int, 0x1F27574)
#define DAT_01f27578 GVAR(int, 0x1F27578)
#define _DAT_01f27578 GVAR(int, 0x1F27578)
#define DAT_01f2757c GVAR(int16_t, 0x1F2757C)
#define _DAT_01f2757c GVAR(int, 0x1F2757C)
#define DAT_01f27580 GVAR(uint8_t, 0x1F27580)
#define _DAT_01f27580 GVAR(int, 0x1F27580)
#define DAT_01f27584 GVAR(uint8_t, 0x1F27584)
#define _DAT_01f27584 GVAR(int, 0x1F27584)
#define DAT_01f27588 GVAR(uint8_t, 0x1F27588)
#define _DAT_01f27588 GVAR(int, 0x1F27588)
#define DAT_01f2758c GVAR(int, 0x1F2758C)
#define _DAT_01f2758c GVAR(int, 0x1F2758C)
#define DAT_01f27590 GVAR(int16_t, 0x1F27590)
#define _DAT_01f27590 GVAR(int, 0x1F27590)
#define DAT_01f27592 GVAR(int16_t, 0x1F27592)
#define _DAT_01f27592 GVAR(int, 0x1F27592)
#define DAT_01f27594 GVAR(uint8_t, 0x1F27594)
#define _DAT_01f27594 GVAR(int, 0x1F27594)
#define DAT_01f27598 GVAR(float, 0x1F27598)
#define _DAT_01f27598 GVAR(int, 0x1F27598)
#define DAT_01f2759c GVAR(uint8_t, 0x1F2759C)
#define _DAT_01f2759c GVAR(int, 0x1F2759C)
#define DAT_01f275a0 GVAR(uint8_t, 0x1F275A0)
#define _DAT_01f275a0 GVAR(int, 0x1F275A0)
#define DAT_01f275a4 GVAR(uint8_t, 0x1F275A4)
#define _DAT_01f275a4 GVAR(int, 0x1F275A4)
#define DAT_01f275b0 GVAR(int, 0x1F275B0)
#define _DAT_01f275b0 GVAR(int, 0x1F275B0)
#define DAT_01f275b4 GVAR(float, 0x1F275B4)
#define _DAT_01f275b4 GVAR(int, 0x1F275B4)
#define DAT_01f275b8 GVAR(float, 0x1F275B8)
#define _DAT_01f275b8 GVAR(int, 0x1F275B8)
#define DAT_01f275bc GVAR(int16_t, 0x1F275BC)
#define _DAT_01f275bc GVAR(int, 0x1F275BC)
#define DAT_01f275c0 GVAR(float, 0x1F275C0)
#define _DAT_01f275c0 GVAR(int, 0x1F275C0)
#define DAT_01f275c4 GVAR(float, 0x1F275C4)
#define _DAT_01f275c4 GVAR(int, 0x1F275C4)
#define DAT_01f275c8 GVAR(float, 0x1F275C8)
#define _DAT_01f275c8 GVAR(int, 0x1F275C8)
#define DAT_01f275d0 GVAR(float, 0x1F275D0)
#define _DAT_01f275d0 GVAR(int, 0x1F275D0)
#define DAT_01f275d8 GVAR(float, 0x1F275D8)
#define _DAT_01f275d8 GVAR(int, 0x1F275D8)
#define DAT_01f275dc GVAR(uint8_t, 0x1F275DC)
#define _DAT_01f275dc GVAR(int, 0x1F275DC)
#define DAT_01f275e0 GVAR(uint8_t, 0x1F275E0)
#define _DAT_01f275e0 GVAR(int, 0x1F275E0)
#define DAT_01f275f0 GVAR(float, 0x1F275F0)
#define _DAT_01f275f0 GVAR(int, 0x1F275F0)
#define DAT_01f275f4 GVAR(int, 0x1F275F4)
#define _DAT_01f275f4 GVAR(int, 0x1F275F4)
#define DAT_01f275f8 GVAR(float, 0x1F275F8)
#define _DAT_01f275f8 GVAR(int, 0x1F275F8)
#define DAT_01f275fc GVAR(float, 0x1F275FC)
#define _DAT_01f275fc GVAR(int, 0x1F275FC)
#define DAT_01f27600 GVAR(uint8_t, 0x1F27600)
#define _DAT_01f27600 GVAR(int, 0x1F27600)
#define DAT_01f27610 GVAR(uint8_t, 0x1F27610)
#define _DAT_01f27610 GVAR(int, 0x1F27610)
#define DAT_01f27614 GVAR(uint8_t, 0x1F27614)
#define _DAT_01f27614 GVAR(int, 0x1F27614)
#define DAT_01f27618 GVAR(uint8_t, 0x1F27618)
#define _DAT_01f27618 GVAR(int, 0x1F27618)
#define DAT_01f27620 GVAR(uint8_t, 0x1F27620)
#define _DAT_01f27620 GVAR(int, 0x1F27620)
#define DAT_01f27624 GVAR(uint8_t, 0x1F27624)
#define _DAT_01f27624 GVAR(int, 0x1F27624)
#define DAT_01f27628 GVAR(uint8_t, 0x1F27628)
#define _DAT_01f27628 GVAR(int, 0x1F27628)
#define DAT_01f27630 GVAR(uint8_t, 0x1F27630)
#define _DAT_01f27630 GVAR(int, 0x1F27630)
#define DAT_01f27634 GVAR(uint8_t, 0x1F27634)
#define _DAT_01f27634 GVAR(int, 0x1F27634)
#define DAT_01f27638 GVAR(uint8_t, 0x1F27638)
#define _DAT_01f27638 GVAR(int, 0x1F27638)
#define DAT_01f2763c GVAR(int, 0x1F2763C)
#define _DAT_01f2763c GVAR(int, 0x1F2763C)
#define DAT_01f27640 GVAR(int, 0x1F27640)
#define _DAT_01f27640 GVAR(int, 0x1F27640)
#define DAT_01f27644 GVAR(uint8_t, 0x1F27644)
#define _DAT_01f27644 GVAR(int, 0x1F27644)
#define DAT_01f27648 GVAR(uint8_t, 0x1F27648)
#define _DAT_01f27648 GVAR(int, 0x1F27648)
#define DAT_01f2764c GVAR(uint8_t, 0x1F2764C)
#define _DAT_01f2764c GVAR(int, 0x1F2764C)
#define DAT_01f27650 GVAR(uint8_t, 0x1F27650)
#define _DAT_01f27650 GVAR(int, 0x1F27650)
#define DAT_01f27654 GVAR(float, 0x1F27654)
#define _DAT_01f27654 GVAR(int, 0x1F27654)
#define DAT_01f27658 GVAR(uint8_t, 0x1F27658)
#define _DAT_01f27658 GVAR(int, 0x1F27658)
#define DAT_01f27660 GVAR(uint8_t, 0x1F27660)
#define _DAT_01f27660 GVAR(int, 0x1F27660)
#define DAT_01f27662 GVAR(int16_t, 0x1F27662)
#define _DAT_01f27662 GVAR(int, 0x1F27662)
#define DAT_01f27668 GVAR(uint8_t, 0x1F27668)
#define _DAT_01f27668 GVAR(int, 0x1F27668)
#define DAT_01f27670 GVAR(float, 0x1F27670)
#define _DAT_01f27670 GVAR(int, 0x1F27670)
#define DAT_01f27674 GVAR(float, 0x1F27674)
#define _DAT_01f27674 GVAR(int, 0x1F27674)
#define DAT_01f27678 GVAR(float, 0x1F27678)
#define _DAT_01f27678 GVAR(int, 0x1F27678)
#define DAT_01f27680 GVAR(int, 0x1F27680)
#define _DAT_01f27680 GVAR(int, 0x1F27680)
#define DAT_01f27684 GVAR(int16_t, 0x1F27684)
#define _DAT_01f27684 GVAR(int, 0x1F27684)
#define DAT_01f27690 GVAR(float, 0x1F27690)
#define _DAT_01f27690 GVAR(int, 0x1F27690)
#define DAT_01f27694 GVAR(float, 0x1F27694)
#define _DAT_01f27694 GVAR(int, 0x1F27694)
#define DAT_01f27698 GVAR(float, 0x1F27698)
#define _DAT_01f27698 GVAR(int, 0x1F27698)
#define DAT_020a9c40 GVAR(int, 0x20A9C40)
#define _DAT_020a9c40 GVAR(int, 0x20A9C40)
#define g_scriptPC_ GVAR(int16_t *, 0x1B358CC)

#undef FUN_00405140
#define FUN_00405140 ((void (__cdecl *)(void))0x405140)
#undef FUN_004058e0
#define FUN_004058e0 ((void (__cdecl *)(void))0x4058E0)
#undef FUN_00405f90
#define FUN_00405f90 ((void (__cdecl *)(void))0x405F90)
#undef FUN_0040efe0
#define FUN_0040efe0 ((void (__cdecl *)(void))0x40EFE0)
#undef FUN_0041a880
#define FUN_0041a880 ((undefined4 (__cdecl *)(float *, short *, short, float *, float, float))0x41A880)
#undef FUN_0041e890
#define FUN_0041e890 ((void (__cdecl *)(void))0x41E890)
#undef FUN_0041e8d0
#define FUN_0041e8d0 ((void (__cdecl *)(void))0x41E8D0)
#undef FUN_0041e8f0
#define FUN_0041e8f0 ((void (__cdecl *)(void))0x41E8F0)
#undef FUN_00432dc0
#define FUN_00432dc0 ((void (__cdecl *)(float *, uint *, int))0x432DC0)
#undef FUN_00433090
#define FUN_00433090 ((uint (__cdecl *)(float *, float))0x433090)
#undef FUN_004338d0
#define FUN_004338d0 ((int (__cdecl *)(int))0x4338D0)
#undef FUN_00434370
#define FUN_00434370 ((void (__cdecl *)(float *, float))0x434370)
#undef FUN_004399a0
#define FUN_004399a0 ((void (__cdecl *)(int, int, int, int))0x4399A0)
#undef FUN_00439c70
#define FUN_00439c70 ((void (__cdecl *)(float, int, int))0x439C70)
#undef FUN_00439f20
#define FUN_00439f20 ((void (__cdecl *)(void))0x439F20)
#undef FUN_00444240
#define FUN_00444240 ((undefined4 (__cdecl *)(float *, undefined4, float))0x444240)
#undef FUN_004536f0
#define FUN_004536f0 ((void (__cdecl *)(void))0x4536F0)
#undef FUN_00457130
#define FUN_00457130 ((void (__cdecl *)(void))0x457130)
#undef FUN_0045e010
#define FUN_0045e010 ((void (__cdecl *)(void))0x45E010)
#undef FUN_0045fd60
#define FUN_0045fd60 ((void (__cdecl *)(int))0x45FD60)
#undef FUN_004622f0
#define FUN_004622f0 ((void (__cdecl *)(void))0x4622F0)
#undef FUN_0046b230
#define FUN_0046b230 ((void (__cdecl *)(int *, int, float, int, undefined2))0x46B230)
#undef FUN_0047d110
#define FUN_0047d110 ((uint (__cdecl *)(void))0x47D110)
#undef __ftol
#define __ftol ((longlong (__cdecl *)(double x))0x47D0E0)
#undef _sprintf
#define _sprintf ((int (__cdecl *)(char *, char *, ...))0x47CC80)
#undef ang_TurnTowards
#define ang_TurnTowards ((int (__cdecl *)(float *, float *, short *, short, int))0x4332D0)
#undef fx_Spawn
#define fx_Spawn ((void (__cdecl *)(float *, ushort *, int, uint, undefined2))0x465BE0)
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

#undef DAT_00487310
#undef _DAT_00487310
#define DAT_00487310 GVAR(float, 0x487310)
#define _DAT_00487310 GVAR(float, 0x487310)
#undef DAT_00487320
#undef _DAT_00487320
#define DAT_00487320 GVAR(float, 0x487320)
#define _DAT_00487320 GVAR(float, 0x487320)
#undef DAT_00487324
#undef _DAT_00487324
#define DAT_00487324 GVAR(float, 0x487324)
#define _DAT_00487324 GVAR(float, 0x487324)
#undef DAT_0049a5e8
#undef _DAT_0049a5e8
#define DAT_0049a5e8 GVAR(int, 0x49A5E8)
#define _DAT_0049a5e8 GVAR(int, 0x49A5E8)
#undef DAT_004cf320
#undef _DAT_004cf320
#define DAT_004cf320 GVAR(int, 0x4CF320)
#define _DAT_004cf320 GVAR(int, 0x4CF320)
#undef DAT_01bc2c18
#undef _DAT_01bc2c18
#define DAT_01bc2c18 GVAR(int, 0x1BC2C18)
#define _DAT_01bc2c18 GVAR(int, 0x1BC2C18)
#undef DAT_01c6eaec
#undef _DAT_01c6eaec
#define DAT_01c6eaec GVAR(int, 0x1C6EAEC)
#define _DAT_01c6eaec GVAR(int, 0x1C6EAEC)
#undef DAT_01c6eb68
#undef _DAT_01c6eb68
#define DAT_01c6eb68 GVAR(int, 0x1C6EB68)
#define _DAT_01c6eb68 GVAR(int, 0x1C6EB68)
#undef DAT_01c6ecfa
#undef _DAT_01c6ecfa
#define DAT_01c6ecfa GVAR(int, 0x1C6ECFA)
#define _DAT_01c6ecfa GVAR(int, 0x1C6ECFA)
#undef DAT_01c6ed76
#undef _DAT_01c6ed76
#define DAT_01c6ed76 GVAR(int, 0x1C6ED76)
#define _DAT_01c6ed76 GVAR(int, 0x1C6ED76)
#undef DAT_01f2750c
#undef _DAT_01f2750c
#define DAT_01f2750c GVAR(float, 0x1F2750C)
#define _DAT_01f2750c GVAR(float, 0x1F2750C)
#undef DAT_01f27510
#undef _DAT_01f27510
#define DAT_01f27510 GVAR(int16_t, 0x1F27510)
#define _DAT_01f27510 GVAR(int16_t, 0x1F27510)
#undef DAT_01f27512
#undef _DAT_01f27512
#define DAT_01f27512 GVAR(int16_t, 0x1F27512)
#define _DAT_01f27512 GVAR(int16_t, 0x1F27512)
#undef DAT_01f27514
#undef _DAT_01f27514
#define DAT_01f27514 GVAR(int, 0x1F27514)
#define _DAT_01f27514 GVAR(int, 0x1F27514)
#undef DAT_01f27530
#undef _DAT_01f27530
#define DAT_01f27530 GVAR(float, 0x1F27530)
#define _DAT_01f27530 GVAR(float, 0x1F27530)
#undef DAT_01f27534
#undef _DAT_01f27534
#define DAT_01f27534 GVAR(int, 0x1F27534)
#define _DAT_01f27534 GVAR(int, 0x1F27534)
#undef DAT_01f27538
#undef _DAT_01f27538
#define DAT_01f27538 GVAR(float, 0x1F27538)
#define _DAT_01f27538 GVAR(float, 0x1F27538)
#undef DAT_01f27544
#undef _DAT_01f27544
#define DAT_01f27544 GVAR(int, 0x1F27544)
#define _DAT_01f27544 GVAR(int, 0x1F27544)
#undef DAT_01f27548
#undef _DAT_01f27548
#define DAT_01f27548 GVAR(float, 0x1F27548)
#define _DAT_01f27548 GVAR(float, 0x1F27548)
#undef DAT_01f2754c
#undef _DAT_01f2754c
#define DAT_01f2754c GVAR(int, 0x1F2754C)
#define _DAT_01f2754c GVAR(int, 0x1F2754C)
#undef DAT_01f27550
#undef _DAT_01f27550
#define DAT_01f27550 GVAR(int, 0x1F27550)
#define _DAT_01f27550 GVAR(int, 0x1F27550)
#undef DAT_01f27554
#undef _DAT_01f27554
#define DAT_01f27554 GVAR(int16_t, 0x1F27554)
#define _DAT_01f27554 GVAR(int16_t, 0x1F27554)
#undef DAT_01f27558
#undef _DAT_01f27558
#define DAT_01f27558 GVAR(int, 0x1F27558)
#define _DAT_01f27558 GVAR(int, 0x1F27558)
#undef DAT_01f2755c
#undef _DAT_01f2755c
#define DAT_01f2755c GVAR(int, 0x1F2755C)
#define _DAT_01f2755c GVAR(int, 0x1F2755C)
#undef DAT_01f27578
#undef _DAT_01f27578
#define DAT_01f27578 GVAR(int, 0x1F27578)
#define _DAT_01f27578 GVAR(int, 0x1F27578)
#undef DAT_01f2757c
#undef _DAT_01f2757c
#define DAT_01f2757c GVAR(int16_t, 0x1F2757C)
#define _DAT_01f2757c GVAR(int16_t, 0x1F2757C)
#undef DAT_01f27580
#undef _DAT_01f27580
#define DAT_01f27580 GVAR(float, 0x1F27580)
#define _DAT_01f27580 GVAR(float, 0x1F27580)
#undef DAT_01f27584
#undef _DAT_01f27584
#define DAT_01f27584 GVAR(int, 0x1F27584)
#define _DAT_01f27584 GVAR(int, 0x1F27584)
#undef DAT_01f27588
#undef _DAT_01f27588
#define DAT_01f27588 GVAR(float, 0x1F27588)
#define _DAT_01f27588 GVAR(float, 0x1F27588)
#undef DAT_01f2759c
#undef _DAT_01f2759c
#define DAT_01f2759c GVAR(float, 0x1F2759C)
#define _DAT_01f2759c GVAR(float, 0x1F2759C)
#undef DAT_01f275c0
#undef _DAT_01f275c0
#define DAT_01f275c0 GVAR(float, 0x1F275C0)
#define _DAT_01f275c0 GVAR(float, 0x1F275C0)
#undef DAT_01f275c4
#undef _DAT_01f275c4
#define DAT_01f275c4 GVAR(int, 0x1F275C4)
#define _DAT_01f275c4 GVAR(int, 0x1F275C4)
#undef DAT_01f275c8
#undef _DAT_01f275c8
#define DAT_01f275c8 GVAR(float, 0x1F275C8)
#define _DAT_01f275c8 GVAR(float, 0x1F275C8)
#undef DAT_01f275dc
#undef _DAT_01f275dc
#define DAT_01f275dc GVAR(int, 0x1F275DC)
#define _DAT_01f275dc GVAR(int, 0x1F275DC)
#undef DAT_01f2763c
#undef _DAT_01f2763c
#define DAT_01f2763c GVAR(int, 0x1F2763C)
#define _DAT_01f2763c GVAR(int, 0x1F2763C)
#undef DAT_01f27648
#undef _DAT_01f27648
#define DAT_01f27648 GVAR(int, 0x1F27648)
#define _DAT_01f27648 GVAR(int, 0x1F27648)
#undef DAT_01f27654
#undef _DAT_01f27654
#define DAT_01f27654 GVAR(float, 0x1F27654)
#define _DAT_01f27654 GVAR(float, 0x1F27654)
#undef DAT_01f27658
#undef _DAT_01f27658
#define DAT_01f27658 GVAR(int, 0x1F27658)
#define _DAT_01f27658 GVAR(int, 0x1F27658)
#undef DAT_01f27670
#undef _DAT_01f27670
#define DAT_01f27670 GVAR(int, 0x1F27670)
#define _DAT_01f27670 GVAR(int, 0x1F27670)
#undef DAT_01f27674
#undef _DAT_01f27674
#define DAT_01f27674 GVAR(int, 0x1F27674)
#define _DAT_01f27674 GVAR(int, 0x1F27674)
#undef DAT_01f27678
#undef _DAT_01f27678
#define DAT_01f27678 GVAR(int, 0x1F27678)
#define _DAT_01f27678 GVAR(int, 0x1F27678)
#undef DAT_01f27680
#undef _DAT_01f27680
#define DAT_01f27680 GVAR(int, 0x1F27680)
#define _DAT_01f27680 GVAR(int, 0x1F27680)
#undef DAT_01f27684
#undef _DAT_01f27684
#define DAT_01f27684 GVAR(int16_t, 0x1F27684)
#define _DAT_01f27684 GVAR(int16_t, 0x1F27684)
#undef DAT_01f27690
#undef _DAT_01f27690
#define DAT_01f27690 GVAR(int, 0x1F27690)
#define _DAT_01f27690 GVAR(int, 0x1F27690)
#undef DAT_01f27694
#undef _DAT_01f27694
#define DAT_01f27694 GVAR(int, 0x1F27694)
#define _DAT_01f27694 GVAR(int, 0x1F27694)
#undef DAT_01f27698
#undef _DAT_01f27698
#define DAT_01f27698 GVAR(int, 0x1F27698)
#define _DAT_01f27698 GVAR(int, 0x1F27698)
/* 0x405540 FUN_00405540 */
void __cdecl fn_00405540(float *param_1,float param_2)

{
  uint8_t frame_c[6 + 12]; /* local_c, local_8: contiguous, as on the original stack */
  float fVar1;
  uint uVar2;
  float *pfVar3;
  float fVar4;
  uint uVar5;
  
  DAT_01f27558 = 1;
  DAT_01f2755c = 1;
  fVar4 = 0.0;
  if ((DAT_01c6eb68 == 0) || (DAT_01c6eaec != 0)) {
    DAT_01f27558 = 0;
  }
  if ((DAT_01c6ed76 == 0) || (DAT_01c6ecfa != 0)) {
    DAT_01f2755c = 0;
  }
  MOV4(DAT_01f27544, param_2);
  if (F2U(param_2) == 0xFFFFFFFFu) {
    DAT_01f27544 = 0.0;
    param_2 = 1e+10;
    if (0 < DAT_01bc2c18) {
      pfVar3 = (float *)&DAT_01bc3c60;
      do {
        if (((uint)F2U(pfVar3[7]) & 0x80) == 0) {
          { double dx_ = (double)*param_1 - *pfVar3, dz_ = (double)param_1[2] - pfVar3[2]; (*(float *)(frame_c + 0)) = (float)dx_; fVar1 = (float)(dz_ * dz_ + dx_ * (double)(*(float *)(frame_c + 0))); }
          if (fVar1 < param_2) {
            MOV4(DAT_01f27544, fVar4);
            param_2 = fVar1;
          }
        }
        fVar4 = U2F((int)F2U(fVar4) + 1);
        pfVar3 = pfVar3 + 9;
      } while ((int)F2U(fVar4) < DAT_01bc2c18);
    }
    _DAT_01f2759c = x87_sqrt(param_2);
  }
  _DAT_01f27548 = 0.0;
  _DAT_01f27648 = 0;
  MOV4(DAT_01f275c0, (&DAT_01bc3c60)[(int)DAT_01f27544 * 9]);
  MOV4(DAT_01f275c4, (&DAT_01bc3c64)[(int)DAT_01f27544 * 9]);
  MOV4(DAT_01f27512, (&DAT_01bc3c74)[(int)DAT_01f27544 * 0x12]);
  MOV4(DAT_01f275c8, (&DAT_01bc3c68)[(int)DAT_01f27544 * 9]);
  DAT_01f27654 = U2F((&DAT_01bc3c6c)[(int)DAT_01f27544 * 9]);
  MOV4(DAT_01f27550, *(undefined4 *)((uint16_t *)&DAT_01bc3c70 + (int)DAT_01f27544 * 0x12));
  DAT_01f2750c = FILD((int)(short)(&DAT_01bc3c7e)[(int)DAT_01f27544 * 0x12]);
  DAT_01f2757c = 0;
  DAT_01f27684 = 0;
  _DAT_01f27554 = 0;
  DAT_01f2763c = 0xffffffff;
  _DAT_01f275dc = 0;
  DAT_004cf320 = 1;
  _DAT_01f27658 = 0xffffffff;
  _DAT_0049a5e8 = 0xbf800000;
  MOV4(DAT_01f27578, DAT_01f27550);
  MOV4(DAT_01f27670, DAT_01f275c0);
  MOV4(DAT_01f27674, DAT_01f275c4);
  MOV4(DAT_01f27678, DAT_01f275c8);
  MOV4(DAT_01f27680, DAT_01f27550);
  MOV4(DAT_01f27690, DAT_01f275c0);
  MOV4(DAT_01f27694, DAT_01f275c4);
  MOV4(DAT_01f27698, DAT_01f275c8);
  FUN_00405140();
  MOV4(DAT_01f275c8, DAT_01f27678);
  MOV4(DAT_01f27530, DAT_01f27670);
  MOV4(_DAT_01f27580, DAT_01f27670);
  MOV4(DAT_01f27690, DAT_01f27670);
  MOV4(DAT_01f27538, DAT_01f27678);
  MOV4(_DAT_01f27588, DAT_01f27678);
  MOV4(DAT_01f27698, DAT_01f27678);
  MOV4(DAT_01f275c0, DAT_01f27670);
  MOV4(_DAT_01f27534, DAT_01f275c4);
  MOV4(_DAT_01f27584, DAT_01f275c4);
  MOV4(DAT_01f27694, DAT_01f275c4);
  uVar2 = (uint)(short)((&DAT_01bc3c72)[(int)DAT_01f27544 * 0x12] - _DAT_01f27510);
  uVar5 = (int)uVar2 >> 0x1f;
  (*(uint32_t *)(frame_c + 0)) = ((uint)(ushort)(&DAT_01bc3c72)[(int)DAT_01f27544 * 0x12] << 0x10);
  (*(undefined2 *)(frame_c + 4)) = 0;
  fVar4 = FILD((int)((uVar2 ^ uVar5) - uVar5)) - _DAT_00487320;
  if (fVar4 < _DAT_00487310) {
    MOV4(fVar4, _DAT_00487310);
  }
  _DAT_01f27548 = -(DAT_01f2750c * fVar4) * _DAT_00487324;
  vec_MoveByAngles((float *)&DAT_01f27530,(ushort *)((float *)(frame_c + 0)),_DAT_01f27548 - DAT_01f27654);
  if ((*(ushort *)((uint8_t *)&DAT_01bc3c7c + (int)DAT_01f27544 * 0x24) & 1) != 0) {
    MOV4(DAT_01f27530, (&DAT_01bc3c60)[(int)DAT_01f27544 * 9]);
    MOV4(_DAT_01f27580, DAT_01f27530);
    MOV4(DAT_01f275c0, DAT_01f27530);
  }
  if ((*(ushort *)((uint8_t *)&DAT_01bc3c7c + (int)DAT_01f27544 * 0x24) & 4) != 0) {
    MOV4(DAT_01f27538, (&DAT_01bc3c68)[(int)DAT_01f27544 * 9]);
    MOV4(_DAT_01f27588, DAT_01f27538);
    MOV4(DAT_01f275c8, DAT_01f27538);
  }
  DAT_01f27514 = 0xffffffff;
  DAT_01f2754c = 0;
  return;
}

#undef DAT_00487310
#undef _DAT_00487310
#define DAT_00487310 GVAR(uint8_t, 0x487310)
#define _DAT_00487310 GVAR(int, 0x487310)
#undef DAT_00487320
#undef _DAT_00487320
#define DAT_00487320 GVAR(uint8_t, 0x487320)
#define _DAT_00487320 GVAR(int, 0x487320)
#undef DAT_00487324
#undef _DAT_00487324
#define DAT_00487324 GVAR(uint8_t, 0x487324)
#define _DAT_00487324 GVAR(int, 0x487324)
#undef DAT_0049a5e8
#undef _DAT_0049a5e8
#define DAT_0049a5e8 GVAR(uint8_t, 0x49A5E8)
#define _DAT_0049a5e8 GVAR(int, 0x49A5E8)
#undef DAT_004cf320
#undef _DAT_004cf320
#define DAT_004cf320 GVAR(int, 0x4CF320)
#define _DAT_004cf320 GVAR(int, 0x4CF320)
#undef DAT_01bc2c18
#undef _DAT_01bc2c18
#define DAT_01bc2c18 GVAR(int, 0x1BC2C18)
#define _DAT_01bc2c18 GVAR(int, 0x1BC2C18)
#undef DAT_01c6eaec
#undef _DAT_01c6eaec
#define DAT_01c6eaec GVAR(int, 0x1C6EAEC)
#define _DAT_01c6eaec GVAR(int, 0x1C6EAEC)
#undef DAT_01c6eb68
#undef _DAT_01c6eb68
#define DAT_01c6eb68 GVAR(int, 0x1C6EB68)
#define _DAT_01c6eb68 GVAR(int, 0x1C6EB68)
#undef DAT_01c6ecfa
#undef _DAT_01c6ecfa
#define DAT_01c6ecfa GVAR(int, 0x1C6ECFA)
#define _DAT_01c6ecfa GVAR(int, 0x1C6ECFA)
#undef DAT_01c6ed76
#undef _DAT_01c6ed76
#define DAT_01c6ed76 GVAR(int, 0x1C6ED76)
#define _DAT_01c6ed76 GVAR(int, 0x1C6ED76)
#undef DAT_01f2750c
#undef _DAT_01f2750c
#define DAT_01f2750c GVAR(float, 0x1F2750C)
#define _DAT_01f2750c GVAR(int, 0x1F2750C)
#undef DAT_01f27510
#undef _DAT_01f27510
#define DAT_01f27510 GVAR(uint8_t, 0x1F27510)
#define _DAT_01f27510 GVAR(int, 0x1F27510)
#undef DAT_01f27512
#undef _DAT_01f27512
#define DAT_01f27512 GVAR(int16_t, 0x1F27512)
#define _DAT_01f27512 GVAR(int, 0x1F27512)
#undef DAT_01f27514
#undef _DAT_01f27514
#define DAT_01f27514 GVAR(int, 0x1F27514)
#define _DAT_01f27514 GVAR(int, 0x1F27514)
#undef DAT_01f27530
#undef _DAT_01f27530
#define DAT_01f27530 GVAR(float, 0x1F27530)
#define _DAT_01f27530 GVAR(int, 0x1F27530)
#undef DAT_01f27534
#undef _DAT_01f27534
#define DAT_01f27534 GVAR(uint8_t, 0x1F27534)
#define _DAT_01f27534 GVAR(int, 0x1F27534)
#undef DAT_01f27538
#undef _DAT_01f27538
#define DAT_01f27538 GVAR(float, 0x1F27538)
#define _DAT_01f27538 GVAR(int, 0x1F27538)
#undef DAT_01f27544
#undef _DAT_01f27544
#define DAT_01f27544 GVAR(float, 0x1F27544)
#define _DAT_01f27544 GVAR(int, 0x1F27544)
#undef DAT_01f27548
#undef _DAT_01f27548
#define DAT_01f27548 GVAR(uint8_t, 0x1F27548)
#define _DAT_01f27548 GVAR(int, 0x1F27548)
#undef DAT_01f2754c
#undef _DAT_01f2754c
#define DAT_01f2754c GVAR(int, 0x1F2754C)
#define _DAT_01f2754c GVAR(int, 0x1F2754C)
#undef DAT_01f27550
#undef _DAT_01f27550
#define DAT_01f27550 GVAR(int, 0x1F27550)
#define _DAT_01f27550 GVAR(int, 0x1F27550)
#undef DAT_01f27554
#undef _DAT_01f27554
#define DAT_01f27554 GVAR(uint8_t, 0x1F27554)
#define _DAT_01f27554 GVAR(int, 0x1F27554)
#undef DAT_01f27558
#undef _DAT_01f27558
#define DAT_01f27558 GVAR(int, 0x1F27558)
#define _DAT_01f27558 GVAR(int, 0x1F27558)
#undef DAT_01f2755c
#undef _DAT_01f2755c
#define DAT_01f2755c GVAR(int, 0x1F2755C)
#define _DAT_01f2755c GVAR(int, 0x1F2755C)
#undef DAT_01f27578
#undef _DAT_01f27578
#define DAT_01f27578 GVAR(int, 0x1F27578)
#define _DAT_01f27578 GVAR(int, 0x1F27578)
#undef DAT_01f2757c
#undef _DAT_01f2757c
#define DAT_01f2757c GVAR(int16_t, 0x1F2757C)
#define _DAT_01f2757c GVAR(int, 0x1F2757C)
#undef DAT_01f27580
#undef _DAT_01f27580
#define DAT_01f27580 GVAR(uint8_t, 0x1F27580)
#define _DAT_01f27580 GVAR(int, 0x1F27580)
#undef DAT_01f27584
#undef _DAT_01f27584
#define DAT_01f27584 GVAR(uint8_t, 0x1F27584)
#define _DAT_01f27584 GVAR(int, 0x1F27584)
#undef DAT_01f27588
#undef _DAT_01f27588
#define DAT_01f27588 GVAR(uint8_t, 0x1F27588)
#define _DAT_01f27588 GVAR(int, 0x1F27588)
#undef DAT_01f2759c
#undef _DAT_01f2759c
#define DAT_01f2759c GVAR(uint8_t, 0x1F2759C)
#define _DAT_01f2759c GVAR(int, 0x1F2759C)
#undef DAT_01f275c0
#undef _DAT_01f275c0
#define DAT_01f275c0 GVAR(float, 0x1F275C0)
#define _DAT_01f275c0 GVAR(int, 0x1F275C0)
#undef DAT_01f275c4
#undef _DAT_01f275c4
#define DAT_01f275c4 GVAR(float, 0x1F275C4)
#define _DAT_01f275c4 GVAR(int, 0x1F275C4)
#undef DAT_01f275c8
#undef _DAT_01f275c8
#define DAT_01f275c8 GVAR(float, 0x1F275C8)
#define _DAT_01f275c8 GVAR(int, 0x1F275C8)
#undef DAT_01f275dc
#undef _DAT_01f275dc
#define DAT_01f275dc GVAR(uint8_t, 0x1F275DC)
#define _DAT_01f275dc GVAR(int, 0x1F275DC)
#undef DAT_01f2763c
#undef _DAT_01f2763c
#define DAT_01f2763c GVAR(int, 0x1F2763C)
#define _DAT_01f2763c GVAR(int, 0x1F2763C)
#undef DAT_01f27648
#undef _DAT_01f27648
#define DAT_01f27648 GVAR(uint8_t, 0x1F27648)
#define _DAT_01f27648 GVAR(int, 0x1F27648)
#undef DAT_01f27654
#undef _DAT_01f27654
#define DAT_01f27654 GVAR(float, 0x1F27654)
#define _DAT_01f27654 GVAR(int, 0x1F27654)
#undef DAT_01f27658
#undef _DAT_01f27658
#define DAT_01f27658 GVAR(uint8_t, 0x1F27658)
#define _DAT_01f27658 GVAR(int, 0x1F27658)
#undef DAT_01f27670
#undef _DAT_01f27670
#define DAT_01f27670 GVAR(float, 0x1F27670)
#define _DAT_01f27670 GVAR(int, 0x1F27670)
#undef DAT_01f27674
#undef _DAT_01f27674
#define DAT_01f27674 GVAR(float, 0x1F27674)
#define _DAT_01f27674 GVAR(int, 0x1F27674)
#undef DAT_01f27678
#undef _DAT_01f27678
#define DAT_01f27678 GVAR(float, 0x1F27678)
#define _DAT_01f27678 GVAR(int, 0x1F27678)
#undef DAT_01f27680
#undef _DAT_01f27680
#define DAT_01f27680 GVAR(int, 0x1F27680)
#define _DAT_01f27680 GVAR(int, 0x1F27680)
#undef DAT_01f27684
#undef _DAT_01f27684
#define DAT_01f27684 GVAR(int16_t, 0x1F27684)
#define _DAT_01f27684 GVAR(int, 0x1F27684)
#undef DAT_01f27690
#undef _DAT_01f27690
#define DAT_01f27690 GVAR(float, 0x1F27690)
#define _DAT_01f27690 GVAR(int, 0x1F27690)
#undef DAT_01f27694
#undef _DAT_01f27694
#define DAT_01f27694 GVAR(float, 0x1F27694)
#define _DAT_01f27694 GVAR(int, 0x1F27694)
#undef DAT_01f27698
#undef _DAT_01f27698
#define DAT_01f27698 GVAR(float, 0x1F27698)
#define _DAT_01f27698 GVAR(int, 0x1F27698)
#undef DAT_01f2752c
#undef _DAT_01f2752c
#define DAT_01f2752c GVAR(int, 0x1F2752C)
#define _DAT_01f2752c GVAR(int, 0x1F2752C)
#undef DAT_01f27540
#undef _DAT_01f27540
#define DAT_01f27540 GVAR(int, 0x1F27540)
#define _DAT_01f27540 GVAR(int, 0x1F27540)
#undef DAT_01f2754c
#undef _DAT_01f2754c
#define DAT_01f2754c GVAR(int, 0x1F2754C)
#define _DAT_01f2754c GVAR(int, 0x1F2754C)
#undef DAT_01f27560
#undef _DAT_01f27560
#define DAT_01f27560 GVAR(float, 0x1F27560)
#define _DAT_01f27560 GVAR(float, 0x1F27560)
#undef DAT_01f27564
#undef _DAT_01f27564
#define DAT_01f27564 GVAR(float, 0x1F27564)
#define _DAT_01f27564 GVAR(float, 0x1F27564)
#undef DAT_01f27590
#undef _DAT_01f27590
#define DAT_01f27590 GVAR(int16_t, 0x1F27590)
#define _DAT_01f27590 GVAR(int16_t, 0x1F27590)
#undef DAT_01f27594
#undef _DAT_01f27594
#define DAT_01f27594 GVAR(int, 0x1F27594)
#define _DAT_01f27594 GVAR(int, 0x1F27594)
#undef DAT_01f275fc
#undef _DAT_01f275fc
#define DAT_01f275fc GVAR(float, 0x1F275FC)
#define _DAT_01f275fc GVAR(float, 0x1F275FC)
/* 0x405850 FUN_00405850 */
void __cdecl fn_00405850(void)

{
  if (DAT_01f2754c == 0) {
    DAT_01f2752c = 0;
    _DAT_01f27594 = 0;
    DAT_01f2754c = 1;
    DAT_01f27560 = *(float *)((int)&DAT_01c6ea84 + DAT_01f27540 * 0x20e) - _DAT_01f27564;
    MOV4(DAT_01f27590, (&DAT_01c6eab2)[DAT_01f27540 * 0x107]);
    MOV4(DAT_01f275fc, DAT_01f27560);
  }
  return;
}

#undef DAT_01f2752c
#undef _DAT_01f2752c
#define DAT_01f2752c GVAR(int, 0x1F2752C)
#define _DAT_01f2752c GVAR(int, 0x1F2752C)
#undef DAT_01f27540
#undef _DAT_01f27540
#define DAT_01f27540 GVAR(int, 0x1F27540)
#define _DAT_01f27540 GVAR(int, 0x1F27540)
#undef DAT_01f2754c
#undef _DAT_01f2754c
#define DAT_01f2754c GVAR(int, 0x1F2754C)
#define _DAT_01f2754c GVAR(int, 0x1F2754C)
#undef DAT_01f27560
#undef _DAT_01f27560
#define DAT_01f27560 GVAR(float, 0x1F27560)
#define _DAT_01f27560 GVAR(int, 0x1F27560)
#undef DAT_01f27564
#undef _DAT_01f27564
#define DAT_01f27564 GVAR(uint8_t, 0x1F27564)
#define _DAT_01f27564 GVAR(int, 0x1F27564)
#undef DAT_01f27590
#undef _DAT_01f27590
#define DAT_01f27590 GVAR(int16_t, 0x1F27590)
#define _DAT_01f27590 GVAR(int, 0x1F27590)
#undef DAT_01f27594
#undef _DAT_01f27594
#define DAT_01f27594 GVAR(uint8_t, 0x1F27594)
#define _DAT_01f27594 GVAR(int, 0x1F27594)
#undef DAT_01f275fc
#undef _DAT_01f275fc
#define DAT_01f275fc GVAR(float, 0x1F275FC)
#define _DAT_01f275fc GVAR(int, 0x1F275FC)
#undef DAT_00487310
#undef _DAT_00487310
#define DAT_00487310 GVAR(float, 0x487310)
#define _DAT_00487310 GVAR(float, 0x487310)
#undef DAT_0048731c
#undef _DAT_0048731c
#define DAT_0048731c GVAR(float, 0x48731C)
#define _DAT_0048731c GVAR(float, 0x48731C)
#undef DAT_00487320
#undef _DAT_00487320
#define DAT_00487320 GVAR(float, 0x487320)
#define _DAT_00487320 GVAR(float, 0x487320)
#undef DAT_00487324
#undef _DAT_00487324
#define DAT_00487324 GVAR(float, 0x487324)
#define _DAT_00487324 GVAR(float, 0x487324)
#undef DAT_00487354
#undef _DAT_00487354
#define DAT_00487354 GVAR(float, 0x487354)
#define _DAT_00487354 GVAR(float, 0x487354)
#undef DAT_00487370
#undef _DAT_00487370
#define DAT_00487370 GVAR(float, 0x487370)
#define _DAT_00487370 GVAR(float, 0x487370)
#undef DAT_00487374
#undef _DAT_00487374
#define DAT_00487374 GVAR(float, 0x487374)
#define _DAT_00487374 GVAR(float, 0x487374)
#undef DAT_00487380
#undef _DAT_00487380
#define DAT_00487380 GVAR(float, 0x487380)
#define _DAT_00487380 GVAR(float, 0x487380)
#undef DAT_00487384
#undef _DAT_00487384
#define DAT_00487384 GVAR(float, 0x487384)
#define _DAT_00487384 GVAR(float, 0x487384)
#undef DAT_00532170
#undef _DAT_00532170
#define DAT_00532170 GVAR(int, 0x532170)
#define _DAT_00532170 GVAR(int, 0x532170)
#undef DAT_01bc2c18
#undef _DAT_01bc2c18
#define DAT_01bc2c18 GVAR(int, 0x1BC2C18)
#define _DAT_01bc2c18 GVAR(int, 0x1BC2C18)
#undef DAT_01c6eaec
#undef _DAT_01c6eaec
#define DAT_01c6eaec GVAR(int, 0x1C6EAEC)
#define _DAT_01c6eaec GVAR(int, 0x1C6EAEC)
#undef DAT_01c6eb68
#undef _DAT_01c6eb68
#define DAT_01c6eb68 GVAR(int, 0x1C6EB68)
#define _DAT_01c6eb68 GVAR(int, 0x1C6EB68)
#undef DAT_01c6ecfa
#undef _DAT_01c6ecfa
#define DAT_01c6ecfa GVAR(int, 0x1C6ECFA)
#define _DAT_01c6ecfa GVAR(int, 0x1C6ECFA)
#undef DAT_01c6ed76
#undef _DAT_01c6ed76
#define DAT_01c6ed76 GVAR(int, 0x1C6ED76)
#define _DAT_01c6ed76 GVAR(int, 0x1C6ED76)
#undef DAT_01d09700
#undef _DAT_01d09700
#define DAT_01d09700 GVAR(float, 0x1D09700)
#define _DAT_01d09700 GVAR(float, 0x1D09700)
#undef DAT_01d09708
#undef _DAT_01d09708
#define DAT_01d09708 GVAR(float, 0x1D09708)
#define _DAT_01d09708 GVAR(float, 0x1D09708)
#undef DAT_01f2750c
#undef _DAT_01f2750c
#define DAT_01f2750c GVAR(float, 0x1F2750C)
#define _DAT_01f2750c GVAR(float, 0x1F2750C)
#undef DAT_01f27510
#undef _DAT_01f27510
#define DAT_01f27510 GVAR(int16_t, 0x1F27510)
#define _DAT_01f27510 GVAR(int16_t, 0x1F27510)
#undef DAT_01f27512
#undef _DAT_01f27512
#define DAT_01f27512 GVAR(int16_t, 0x1F27512)
#define _DAT_01f27512 GVAR(int16_t, 0x1F27512)
#undef DAT_01f27514
#undef _DAT_01f27514
#define DAT_01f27514 GVAR(int, 0x1F27514)
#define _DAT_01f27514 GVAR(int, 0x1F27514)
#undef DAT_01f27520
#undef _DAT_01f27520
#define DAT_01f27520 GVAR(float, 0x1F27520)
#define _DAT_01f27520 GVAR(float, 0x1F27520)
#undef DAT_01f27524
#undef _DAT_01f27524
#define DAT_01f27524 GVAR(int, 0x1F27524)
#define _DAT_01f27524 GVAR(int, 0x1F27524)
#undef DAT_01f27528
#undef _DAT_01f27528
#define DAT_01f27528 GVAR(float, 0x1F27528)
#define _DAT_01f27528 GVAR(float, 0x1F27528)
#undef DAT_01f27530
#undef _DAT_01f27530
#define DAT_01f27530 GVAR(int, 0x1F27530)
#define _DAT_01f27530 GVAR(int, 0x1F27530)
#undef DAT_01f27534
#undef _DAT_01f27534
#define DAT_01f27534 GVAR(int, 0x1F27534)
#define _DAT_01f27534 GVAR(int, 0x1F27534)
#undef DAT_01f27538
#undef _DAT_01f27538
#define DAT_01f27538 GVAR(int, 0x1F27538)
#define _DAT_01f27538 GVAR(int, 0x1F27538)
#undef DAT_01f27544
#undef _DAT_01f27544
#define DAT_01f27544 GVAR(int, 0x1F27544)
#define _DAT_01f27544 GVAR(int, 0x1F27544)
#undef DAT_01f27548
#undef _DAT_01f27548
#define DAT_01f27548 GVAR(float, 0x1F27548)
#define _DAT_01f27548 GVAR(float, 0x1F27548)
#undef DAT_01f27550
#undef _DAT_01f27550
#define DAT_01f27550 GVAR(int, 0x1F27550)
#define _DAT_01f27550 GVAR(int, 0x1F27550)
#undef DAT_01f27558
#undef _DAT_01f27558
#define DAT_01f27558 GVAR(int, 0x1F27558)
#define _DAT_01f27558 GVAR(int, 0x1F27558)
#undef DAT_01f2755c
#undef _DAT_01f2755c
#define DAT_01f2755c GVAR(int, 0x1F2755C)
#define _DAT_01f2755c GVAR(int, 0x1F2755C)
#undef DAT_01f27574
#undef _DAT_01f27574
#define DAT_01f27574 GVAR(float, 0x1F27574)
#define _DAT_01f27574 GVAR(float, 0x1F27574)
#undef DAT_01f27578
#undef _DAT_01f27578
#define DAT_01f27578 GVAR(int, 0x1F27578)
#define _DAT_01f27578 GVAR(int, 0x1F27578)
#undef DAT_01f2757c
#undef _DAT_01f2757c
#define DAT_01f2757c GVAR(int16_t, 0x1F2757C)
#define _DAT_01f2757c GVAR(int16_t, 0x1F2757C)
#undef DAT_01f27580
#undef _DAT_01f27580
#define DAT_01f27580 GVAR(float, 0x1F27580)
#define _DAT_01f27580 GVAR(float, 0x1F27580)
#undef DAT_01f27584
#undef _DAT_01f27584
#define DAT_01f27584 GVAR(int, 0x1F27584)
#define _DAT_01f27584 GVAR(int, 0x1F27584)
#undef DAT_01f27588
#undef _DAT_01f27588
#define DAT_01f27588 GVAR(float, 0x1F27588)
#define _DAT_01f27588 GVAR(float, 0x1F27588)
#undef DAT_01f27598
#undef _DAT_01f27598
#define DAT_01f27598 GVAR(float, 0x1F27598)
#define _DAT_01f27598 GVAR(float, 0x1F27598)
#undef DAT_01f2759c
#undef _DAT_01f2759c
#define DAT_01f2759c GVAR(float, 0x1F2759C)
#define _DAT_01f2759c GVAR(float, 0x1F2759C)
#undef DAT_01f275b0
#undef _DAT_01f275b0
#define DAT_01f275b0 GVAR(float, 0x1F275B0)
#define _DAT_01f275b0 GVAR(float, 0x1F275B0)
#undef DAT_01f275b4
#undef _DAT_01f275b4
#define DAT_01f275b4 GVAR(float, 0x1F275B4)
#define _DAT_01f275b4 GVAR(float, 0x1F275B4)
#undef DAT_01f275b8
#undef _DAT_01f275b8
#define DAT_01f275b8 GVAR(float, 0x1F275B8)
#define _DAT_01f275b8 GVAR(float, 0x1F275B8)
#undef DAT_01f275bc
#undef _DAT_01f275bc
#define DAT_01f275bc GVAR(int16_t, 0x1F275BC)
#define _DAT_01f275bc GVAR(int16_t, 0x1F275BC)
#undef DAT_01f275c0
#undef _DAT_01f275c0
#define DAT_01f275c0 GVAR(float, 0x1F275C0)
#define _DAT_01f275c0 GVAR(float, 0x1F275C0)
#undef DAT_01f275c4
#undef _DAT_01f275c4
#define DAT_01f275c4 GVAR(float, 0x1F275C4)
#define _DAT_01f275c4 GVAR(float, 0x1F275C4)
#undef DAT_01f275c8
#undef _DAT_01f275c8
#define DAT_01f275c8 GVAR(float, 0x1F275C8)
#define _DAT_01f275c8 GVAR(float, 0x1F275C8)
#undef DAT_01f275d0
#undef _DAT_01f275d0
#define DAT_01f275d0 GVAR(float, 0x1F275D0)
#define _DAT_01f275d0 GVAR(float, 0x1F275D0)
#undef DAT_01f275d8
#undef _DAT_01f275d8
#define DAT_01f275d8 GVAR(float, 0x1F275D8)
#define _DAT_01f275d8 GVAR(float, 0x1F275D8)
#undef DAT_01f275dc
#undef _DAT_01f275dc
#define DAT_01f275dc GVAR(int, 0x1F275DC)
#define _DAT_01f275dc GVAR(int, 0x1F275DC)
#undef DAT_01f275e0
#undef _DAT_01f275e0
#define DAT_01f275e0 GVAR(int, 0x1F275E0)
#define _DAT_01f275e0 GVAR(int, 0x1F275E0)
#undef DAT_01f27610
#undef _DAT_01f27610
#define DAT_01f27610 GVAR(float, 0x1F27610)
#define _DAT_01f27610 GVAR(float, 0x1F27610)
#undef DAT_01f27614
#undef _DAT_01f27614
#define DAT_01f27614 GVAR(float, 0x1F27614)
#define _DAT_01f27614 GVAR(float, 0x1F27614)
#undef DAT_01f27618
#undef _DAT_01f27618
#define DAT_01f27618 GVAR(float, 0x1F27618)
#define _DAT_01f27618 GVAR(float, 0x1F27618)
#undef DAT_01f27630
#undef _DAT_01f27630
#define DAT_01f27630 GVAR(float, 0x1F27630)
#define _DAT_01f27630 GVAR(float, 0x1F27630)
#undef DAT_01f27638
#undef _DAT_01f27638
#define DAT_01f27638 GVAR(float, 0x1F27638)
#define _DAT_01f27638 GVAR(float, 0x1F27638)
#undef DAT_01f2763c
#undef _DAT_01f2763c
#define DAT_01f2763c GVAR(int, 0x1F2763C)
#define _DAT_01f2763c GVAR(int, 0x1F2763C)
#undef DAT_01f27640
#undef _DAT_01f27640
#define DAT_01f27640 GVAR(int, 0x1F27640)
#define _DAT_01f27640 GVAR(int, 0x1F27640)
#undef DAT_01f27644
#undef _DAT_01f27644
#define DAT_01f27644 GVAR(int16_t, 0x1F27644)
#define _DAT_01f27644 GVAR(int16_t, 0x1F27644)
#undef DAT_01f27648
#undef _DAT_01f27648
#define DAT_01f27648 GVAR(float, 0x1F27648)
#define _DAT_01f27648 GVAR(float, 0x1F27648)
#undef DAT_01f2764c
#undef _DAT_01f2764c
#define DAT_01f2764c GVAR(float, 0x1F2764C)
#define _DAT_01f2764c GVAR(float, 0x1F2764C)
#undef DAT_01f27654
#undef _DAT_01f27654
#define DAT_01f27654 GVAR(float, 0x1F27654)
#define _DAT_01f27654 GVAR(float, 0x1F27654)
#undef DAT_01f27662
#undef _DAT_01f27662
#define DAT_01f27662 GVAR(int16_t, 0x1F27662)
#define _DAT_01f27662 GVAR(int16_t, 0x1F27662)
#undef DAT_01f27668
#undef _DAT_01f27668
#define DAT_01f27668 GVAR(float, 0x1F27668)
#define _DAT_01f27668 GVAR(float, 0x1F27668)
#undef DAT_01f27670
#undef _DAT_01f27670
#define DAT_01f27670 GVAR(float, 0x1F27670)
#define _DAT_01f27670 GVAR(float, 0x1F27670)
#undef DAT_01f27674
#undef _DAT_01f27674
#define DAT_01f27674 GVAR(int, 0x1F27674)
#define _DAT_01f27674 GVAR(int, 0x1F27674)
#undef DAT_01f27678
#undef _DAT_01f27678
#define DAT_01f27678 GVAR(float, 0x1F27678)
#define _DAT_01f27678 GVAR(float, 0x1F27678)
#undef DAT_01f27680
#undef _DAT_01f27680
#define DAT_01f27680 GVAR(int, 0x1F27680)
#define _DAT_01f27680 GVAR(int, 0x1F27680)
#undef DAT_01f27684
#undef _DAT_01f27684
#define DAT_01f27684 GVAR(int16_t, 0x1F27684)
#define _DAT_01f27684 GVAR(int16_t, 0x1F27684)
/* 0x406110 FUN_00406110 */
void __cdecl fn_00406110(void)

{
  uint8_t frame_24[16 + 12]; /* local_24, local_1c, local_18: contiguous, as on the original stack */
  uint8_t frame_2c[4 + 12]; /* local_2c, local_2a: contiguous, as on the original stack */
  uint8_t frame_34[6 + 12]; /* local_34, local_30: contiguous, as on the original stack */
  ushort uVar1;
  bool bVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  longlong lVar9;
  float fVar10;
  float local_40;
  int local_38;
  float local_10;
  float local_c;
  
  DAT_01f27514 = -1;
  (&DAT_01bc3c7d)[DAT_01f27544 * 0x24] = (&DAT_01bc3c7d)[DAT_01f27544 * 0x24] & 0xfe;
  DAT_01f27558 = 1;
  DAT_01f2755c = 1;
  if ((DAT_01c6eb68 == 0) || (DAT_01c6eaec != 0)) {
    DAT_01f27558 = 0;
  }
  if ((DAT_01c6ed76 == 0) || (DAT_01c6ecfa != 0)) {
    DAT_01f2755c = 0;
  }
  FUN_00405140();
  iVar8 = DAT_01f27544 * 0x24;
  if (((&DAT_01bc3c7c)[iVar8] & 0x80) != 0) {
    DAT_01f27544 = 0;
    iVar8 = 0;
    local_40 = 1e+10;
    if (0 < DAT_01bc2c18) {
      pfVar5 = (float *)&DAT_01bc3c60;
      do {
        if (((uint)F2U(pfVar5[7]) & 0x80) == 0) {
          { double dx_ = (double)DAT_01f27670 - *pfVar5, dz_ = (double)DAT_01f27678 - pfVar5[2]; (*(float *)(frame_24 + 12)) = (float)dx_; fVar10 = (float)(dz_ * dz_ + dx_ * (double)(*(float *)(frame_24 + 12))); }
          if (fVar10 < local_40) {
            MOV4(DAT_01f27544, iVar8);
            local_40 = fVar10;
          }
        }
        iVar8 = iVar8 + 1;
        pfVar5 = pfVar5 + 9;
      } while (iVar8 < DAT_01bc2c18);
    }
    _DAT_01f2759c = x87_sqrt(local_40);
    iVar8 = DAT_01f27544 * 0x24;
    DAT_01f2763c = -1;
    MOV4(DAT_01f27512, (&DAT_01bc3c74)[DAT_01f27544 * 0x12]);
    _DAT_01f275dc = 0;
    _DAT_01f27548 = 0.0;
    DAT_01f2750c = FILD((int)(short)(&DAT_01bc3c7e)[DAT_01f27544 * 0x12]);
  }
  if (((((&DAT_01bc3c7c)[iVar8] & 0x40) == 0) || (DAT_01f2763c != -1)) ||
     ((DAT_01f275d0 == _DAT_00487310 && (DAT_01f275d8 == _DAT_00487310)))) {
    local_38 = 0;
    iVar4 = 0;
    local_40 = 1e+10;
    if (0 < DAT_01bc2c18) {
      pfVar5 = (float *)&DAT_01bc3c60;
      do {
        if (((uint)F2U(pfVar5[7]) & 0x80) == 0) {
          local_c = DAT_01f27670 - *pfVar5;
          fVar10 = (DAT_01f27678 - pfVar5[2]) * (DAT_01f27678 - pfVar5[2]) + local_c * local_c;
          if (fVar10 < local_40) {
            local_38 = iVar4;
            local_40 = fVar10;
          }
        }
        iVar4 = iVar4 + 1;
        pfVar5 = pfVar5 + 9;
      } while (iVar4 < DAT_01bc2c18);
    }
    _DAT_01f2759c = x87_sqrt(local_40);
    goto LAB_004064d9;
  }
  iVar4 = (int)*(short *)((int)&DAT_01bc3c80 + iVar8);
  iVar6 = (int)*(short *)((int)&DAT_01bc3c82 + iVar8);
  if ((iVar4 == 0) && (iVar6 == 0)) {
    if (DAT_01f27544 == 0) {
      iVar4 = 2;
    }
    else {
      MOV4(iVar6, DAT_01f27544);
      if (DAT_01bc2c18 != 1) {
        MOV4(iVar4, DAT_01f27544);
        iVar6 = DAT_01f27544 + 2;
      }
    }
  }
  if (((&DAT_01bc3c58)[iVar4 * 0x24] & 0x80) != 0) {
    iVar4 = 0;
  }
  if (((&DAT_01bc3c58)[iVar6 * 0x24] & 0x80) != 0) {
    iVar6 = 0;
  }
  if (iVar4 == 0) {
    if (iVar6 != 0) goto LAB_004062fc;
  }
  else {
    if (iVar6 == 0) {
      local_38 = iVar4 + -1;
      _DAT_01f275dc = 1;
      goto LAB_004064d9;
    }
LAB_004062fc:
    if (iVar4 == 0) {
      _DAT_01f275dc = 1;
      local_38 = iVar6 + -1;
      goto LAB_004064d9;
    }
    if (iVar6 != 0) {
      (*(float *)(frame_24 + 12)) = _DAT_01f27630 - U2F((&DAT_01bc3c3c)[iVar4 * 9]);
      local_10 = _DAT_01f27638 - U2F((&DAT_01bc3c44)[iVar4 * 9]);
      local_c = DAT_01f27670 - U2F((&DAT_01bc3c3c)[iVar4 * 9]);
      fVar10 = x87_sqrt(local_10 * local_10 + (*(float *)(frame_24 + 12)) * (*(float *)(frame_24 + 12)));
      fVar3 = x87_sqrt((DAT_01f27678 - U2F((&DAT_01bc3c44)[iVar4 * 9])) *
                   (DAT_01f27678 - U2F((&DAT_01bc3c44)[iVar4 * 9])) + local_c * local_c);
      if (fVar10 <= fVar3) {
        if (fVar10 != fVar3) {
          local_38 = iVar6 + -1;
          _DAT_01f275dc = 1;
        }
      }
      else {
        local_38 = iVar4 + -1;
        _DAT_01f275dc = 1;
      }
      goto LAB_004064d9;
    }
  }
  local_38 = 0;
  iVar4 = 0;
  local_40 = 1e+10;
  if (0 < DAT_01bc2c18) {
    pfVar5 = (float *)&DAT_01bc3c60;
    do {
      if (((uint)F2U(pfVar5[7]) & 0x80) == 0) {
        local_c = DAT_01f27670 - *pfVar5;
        fVar10 = (DAT_01f27678 - pfVar5[2]) * (DAT_01f27678 - pfVar5[2]) + local_c * local_c;
        if (fVar10 < local_40) {
          local_38 = iVar4;
          local_40 = fVar10;
        }
      }
      iVar4 = iVar4 + 1;
      pfVar5 = pfVar5 + 9;
    } while (iVar4 < DAT_01bc2c18);
  }
  _DAT_01f2759c = x87_sqrt(local_40);
LAB_004064d9:
  if ((local_38 == DAT_01f27544) || (local_38 == DAT_01f2763c)) {
    if (DAT_01f2763c == -1) {
      if (DAT_01f27654 <= *(float *)((int)&DAT_01bc3c6c + iVar8)) {
        DAT_01f27654 = DAT_01f27654 - _DAT_00487374;
        if (*(float *)((int)&DAT_01bc3c6c + iVar8) < DAT_01f27654) {
          MOV4(DAT_01f27654, *(float *)((int)&DAT_01bc3c6c + iVar8));
        }
      }
      else {
        DAT_01f27654 = DAT_01f27654 - _DAT_00487370;
        if (DAT_01f27654 < *(float *)((int)&DAT_01bc3c6c + iVar8)) {
          MOV4(DAT_01f27654, *(float *)((int)&DAT_01bc3c6c + iVar8));
        }
      }
    }
    else {
      ((float *)(frame_24 + 0))[0] = *(float *)((int)&DAT_01bc3c60 + iVar8) - DAT_01f27670;
      (*(float *)(frame_24 + 8)) = *(float *)((int)&DAT_01bc3c68 + iVar8) - DAT_01f27678;
      vec_RotateY(((float *)(frame_24 + 0)),-DAT_01f27662);
      _DAT_01f2759c = _DAT_01f2764c - (*(float *)(frame_24 + 8));
      if (_DAT_01f2764c == _DAT_00487310) {
        _DAT_01f27648 = 0.0;
      }
      else {
        _DAT_01f27648 = _DAT_01f2759c / _DAT_01f2764c;
      }
    }
  }
  else {
    MOV4(_DAT_01f27524, DAT_01f27674);
    MOV4(_DAT_01f27610, DAT_01f275c0);
    MOV4(_DAT_01f27520, DAT_01f27670);
    MOV4(_DAT_01f27618, DAT_01f275c8);
    MOV4(_DAT_01f27528, DAT_01f27678);
    MOV4(_DAT_01f27644, DAT_01f2757c);
    MOV4(_DAT_01f27614, DAT_01f275c4);
    MOV4(_DAT_01f27668, DAT_01f27654);
    MOV4(DAT_01f27640, DAT_01f27578);
    MOV4(DAT_01f275bc, DAT_01f27512);
    _DAT_01f27648 = 0.0;
    MOV4(_DAT_01f27574, DAT_01f2750c);
    DAT_01f27598 = 0.0;
    MOV4(DAT_01f2763c, DAT_01f27544);
    MOV4(DAT_01f27544, local_38);
    vec_AnglesTo((float *)&DAT_01f27520,(float *)((uint32_t *)&DAT_01bc3c60 + local_38 * 9),
                 (undefined2 *)&DAT_01f27660);
    ((float *)(frame_24 + 0))[0] = U2F((&DAT_01bc3c60)[DAT_01f27544 * 9]) - _DAT_01f27520;
    (*(float *)(frame_24 + 8)) = U2F((&DAT_01bc3c68)[DAT_01f27544 * 9]) - _DAT_01f27528;
    vec_RotateY(((float *)(frame_24 + 0)),-DAT_01f27662);
    MOV4(_DAT_01f2764c, (*(float *)(frame_24 + 8)));
  }
  uVar7 = (int)(short)(GVAR(uint16_t, 0x1F27682) - _DAT_01f27510) >> 0x1f;
  MOV4(uVar1, *(ushort *)((uint8_t *)&DAT_01bc3c7c + DAT_01f27544 * 0x24));
  DAT_01f27598 = FILD((int)(((int)(short)(GVAR(uint16_t, 0x1F27682) - _DAT_01f27510) ^ uVar7) - uVar7)) -
                 _DAT_00487320;
  if (DAT_01f27598 < _DAT_00487310) {
    DAT_01f27598 = 0.0;
  }
  if (DAT_01f2763c == -1) {
    vec_AnglesTo(&DAT_01f27530,&DAT_01f27670,(undefined2 *)((undefined4 *)(frame_34 + 0)));
    MOV4(DAT_01f27550, *(undefined4 *)((uint16_t *)&DAT_01bc3c70 + DAT_01f27544 * 0x12));
    ang_StepTowards((short *)&DAT_01f27578,(short *)&DAT_01f27550,0x100);
    if ((uVar1 & 0x20) == 0) {
      if ((uVar1 & 1) == 0) {
        MOV4(_DAT_01f27580, DAT_01f27670);
      }
      else {
        _DAT_01f27580 = U2F((&DAT_01bc3c60)[DAT_01f27544 * 9]);
      }
      GVAR(float, 0x1F27584) = U2F((&DAT_01bc3c64)[DAT_01f27544 * 9]);
      if ((uVar1 & 4) == 0) {
        MOV4(_DAT_01f27588, DAT_01f27678);
      }
      else {
        _DAT_01f27588 = U2F((&DAT_01bc3c68)[DAT_01f27544 * 9]);
      }
      vec_StepTowards(&DAT_01f275c0,(float *)&DAT_01f27580,40.0,20.0,40.0,7);
    }
    else {
      vec_StepTowards(&DAT_01f275c0,(float *)&DAT_01f27580,0.0,20.0,0.0,2);
      MOV4(((float *)(frame_24 + 0))[0], DAT_01f275d0);
      MOV4((*(float *)(frame_24 + 8)), DAT_01f275d8);
      vec_RotateY(((float *)(frame_24 + 0)),-GVAR(uint16_t, 0x1F2757A));
      ((float *)(frame_24 + 0))[0] = 0.0;
      vec_RotateY(((float *)(frame_24 + 0)),GVAR(uint16_t, 0x1F2757A));
      DAT_01f275c0 = ((float *)(frame_24 + 0))[0] + DAT_01f275c0;
      DAT_01f275c8 = (*(float *)(frame_24 + 8)) + DAT_01f275c8;
      if ((uVar1 & 1) != 0) {
        _DAT_01f27580 = U2F((&DAT_01bc3c60)[DAT_01f27544 * 9]);
        MOV4(DAT_01f275c0, _DAT_01f27580);
      }
      if ((uVar1 & 4) != 0) {
        _DAT_01f27588 = U2F((&DAT_01bc3c68)[DAT_01f27544 * 9]);
        MOV4(DAT_01f275c8, _DAT_01f27588);
      }
    }
  }
  else {
    if (_DAT_0048731c < _DAT_01f27648) {
      _DAT_01f27648 = 1.0;
    }
    bVar2 = _DAT_01f27648 < _DAT_00487310;
    if (bVar2) {
      _DAT_01f27648 = 0.0;
    }
    if ((uVar1 & 0x25) == 0) {
      DAT_01f275b4 = U2F((&DAT_01bc3c64)[DAT_01f27544 * 9]);
      MOV4(DAT_01f275b8, DAT_01f27678);
      MOV4(DAT_01f275b0, DAT_01f27670);
      if (((&DAT_01bc3c7c)[DAT_01f2763c * 0x24] & 0x25) == 0) {
        MOV4(_DAT_01f27580, DAT_01f27670);
        MOV4(_DAT_01f27588, DAT_01f27678);
        MOV4(GVAR(float, 0x1F27584), DAT_01f275b4);
        vec_StepTowards(&DAT_01f275c0,(float *)&DAT_01f27580,40.0,0.0,40.0,5);
      }
      else {
        uVar7 = (int)(short)(DAT_01f27662 - GVAR(uint16_t, 0x1F2757A)) >> 0x1f;
        (*(undefined4 *)(frame_34 + 0)) = (uint)GVAR(uint16_t, 0x1F2757A) << 0x10;
        (*(undefined2 *)(frame_34 + 4)) = 0;
        if ((int)(((int)(short)(DAT_01f27662 - GVAR(uint16_t, 0x1F2757A)) ^ uVar7) - uVar7) < 0x4000) {
          fVar10 = _DAT_01f2764c - _DAT_01f2759c;
        }
        else {
          fVar10 = _DAT_01f2759c - _DAT_01f2764c;
        }
        vec_MoveByAngles(&DAT_01f275b0,(ushort *)((undefined4 *)(frame_34 + 0)),fVar10);
        DAT_01f275c0 = (DAT_01f275b0 - _DAT_01f27610) * _DAT_01f27648 + _DAT_01f27610;
        DAT_01f275c8 = (DAT_01f275b8 - _DAT_01f27618) * _DAT_01f27648 + _DAT_01f27618;
        MOV4(_DAT_01f27580, DAT_01f275b0);
        MOV4(_DAT_01f27588, DAT_01f275b8);
      }
    }
    else if (((&DAT_01bc3c7c)[DAT_01f2763c * 0x24] & 0x25) == 0) {
      DAT_01f275b4 = U2F((&DAT_01bc3c64)[DAT_01f27544 * 9]);
      MOV4(DAT_01f275b0, DAT_01f27670);
      MOV4(DAT_01f275b8, DAT_01f27678);
      vec_AnglesTo(&DAT_01f275b0,(float *)((uint32_t *)&DAT_01bc3c60 + DAT_01f27544 * 9),(undefined2 *)((undefined4 *)(frame_34 + 0))
                  );
      vec_AnglesTo((float *)&DAT_01f27610,(float *)((uint32_t *)&DAT_01bc3c60 + DAT_01f27544 * 9),((undefined2 *)(frame_2c + 0)));
      DAT_01f275b0 = U2F((&DAT_01bc3c60)[DAT_01f27544 * 9]);
      DAT_01f275b4 = U2F((&DAT_01bc3c64)[DAT_01f27544 * 9]);
      DAT_01f275b8 = U2F((&DAT_01bc3c68)[DAT_01f27544 * 9]);
      vec_MoveByAngles(&DAT_01f275b0,(ushort *)((undefined4 *)(frame_34 + 0)),-_DAT_01f2764c);
      (*(short *)(frame_2c + 2)) = (*(uint16_t *)((uint8_t *)((undefined4 *)(frame_34 + 0)) + 2)) - (*(short *)(frame_2c + 2));
      (*(undefined4 *)(frame_34 + 0)) = CONCAT22((*(short *)(frame_2c + 2)),(ushort)(*(undefined4 *)(frame_34 + 0)));
      DAT_01f275b0 = DAT_01f275b0 - U2F((&DAT_01bc3c60)[DAT_01f27544 * 9]);
      DAT_01f275b8 = DAT_01f275b8 - U2F((&DAT_01bc3c68)[DAT_01f27544 * 9]);
      lVar9 = FTOL(-((double)(int)(*(short *)(frame_2c + 2)) * (double)_DAT_01f27648));
      vec_RotateY(&DAT_01f275b0,(ushort)lVar9);
      _DAT_01f27580 = DAT_01f275b0 + U2F((&DAT_01bc3c60)[DAT_01f27544 * 9]);
      _DAT_01f27588 = DAT_01f275b8 + U2F((&DAT_01bc3c68)[DAT_01f27544 * 9]);
      DAT_01f275c0 = (U2F((&DAT_01bc3c60)[DAT_01f27544 * 9]) - _DAT_01f27580) * _DAT_01f27648 +
                     _DAT_01f27580;
      DAT_01f275c8 = (U2F((&DAT_01bc3c68)[DAT_01f27544 * 9]) - _DAT_01f27588) * _DAT_01f27648 +
                     _DAT_01f27588;
      MOV4(DAT_01f275b0, _DAT_01f27580);
      MOV4(DAT_01f275b8, _DAT_01f27588);
    }
    else {
      _DAT_01f27580 = U2F((&DAT_01bc3c60)[DAT_01f27544 * 9]);
      DAT_01f275b4 = U2F((&DAT_01bc3c64)[DAT_01f27544 * 9]);
      _DAT_01f27588 = U2F((&DAT_01bc3c68)[DAT_01f27544 * 9]);
      DAT_01f275c0 = (_DAT_01f27580 - _DAT_01f27610) * _DAT_01f27648 + _DAT_01f27610;
      DAT_01f275c8 = (_DAT_01f27588 - _DAT_01f27618) * _DAT_01f27648 + _DAT_01f27618;
      MOV4(DAT_01f275b0, _DAT_01f27580);
      MOV4(DAT_01f275b8, _DAT_01f27588);
    }
    MOV4(GVAR(float, 0x1F27584), DAT_01f275b4);
    DAT_01f27550 = CONCAT22(GVAR(uint16_t, 0x1F27552),(&DAT_01bc3c70)[DAT_01f27544 * 0x12]);
    DAT_01f275c4 = (DAT_01f275b4 - _DAT_01f27614) * _DAT_01f27648 + _DAT_01f27614;
    iVar8 = math_RoundToInt(FILD((int)(short)((&DAT_01bc3c70)[DAT_01f27544 * 0x12] -
                                               (short)DAT_01f27640)) * _DAT_01f27648);
    DAT_01f27578 = CONCAT22(GVAR(uint16_t, 0x1F2757A),(short)iVar8 + (short)DAT_01f27640);
    DAT_01f27550 = CONCAT22((&DAT_01bc3c72)[DAT_01f27544 * 0x12],(undefined2)DAT_01f27550);
    iVar4 = math_RoundToInt(FILD((int)(short)((&DAT_01bc3c72)[DAT_01f27544 * 0x12] -
                                               GVAR(uint16_t, 0x1F27642))) * _DAT_01f27648);
    MOV4(iVar8, DAT_01f27544);
    DAT_01f27578 = CONCAT22((short)iVar4 + GVAR(uint16_t, 0x1F27642),(undefined2)DAT_01f27578);
    iVar4 = DAT_01f27544 * 0x24;
    DAT_01f27654 = (U2F((&DAT_01bc3c6c)[DAT_01f27544 * 9]) - _DAT_01f27668) * _DAT_01f27648 +
                   _DAT_01f27668;
    DAT_01f2750c = (FILD((int)(short)(&DAT_01bc3c7e)[DAT_01f27544 * 0x12]) - _DAT_01f27574) *
                   _DAT_01f27648 + _DAT_01f27574;
    lVar9 = FTOL((double)((int)(short)(&DAT_01bc3c74)[DAT_01f27544 * 0x12] - (int)DAT_01f275bc) *
                   (double)_DAT_01f27648 + (double)(int)DAT_01f275bc);
    DAT_01f27512 = (short)lVar9;
    if ((_DAT_01f27648 == _DAT_0048731c) || (bVar2)) {
      if (bVar2) {
        _DAT_01f27648 = -200.0;
        MOV4(DAT_01f27544, DAT_01f2763c);
      }
      else {
        (&DAT_01bc3c7d)[iVar4] = (&DAT_01bc3c7d)[iVar4] | 1;
        _DAT_01f27648 = -100.0;
        MOV4(DAT_01f27514, iVar8);
      }
      DAT_01f2763c = -1;
      _DAT_01f275dc = 0;
    }
  }
  DAT_01f27598 = -(DAT_01f27598 * DAT_01f2750c) * _DAT_00487324;
  if (DAT_01f27598 <= _DAT_01f27548) {
    _DAT_01f27548 = _DAT_01f27548 - _DAT_00487384;
    if (_DAT_01f27548 < DAT_01f27598) {
      MOV4(_DAT_01f27548, DAT_01f27598);
    }
  }
  else {
    _DAT_01f27548 = _DAT_01f27548 - _DAT_00487380;
    if (DAT_01f27598 < _DAT_01f27548) {
      MOV4(_DAT_01f27548, DAT_01f27598);
    }
  }
  MOV4(DAT_01f27538, DAT_01f275c8);
  MOV4(_DAT_01f27534, DAT_01f275c4);
  MOV4(DAT_01f27530, DAT_01f275c0);
  MOV4(DAT_01f27680, DAT_01f27578);
  MOV4(DAT_01f27684, DAT_01f2757c);
  iVar8 = math_RoundToInt(FILD((int)DAT_01f27512));
  GVAR(uint16_t, 0x1F27682) = GVAR(uint16_t, 0x1F27682) + (short)iVar8;
  (*(undefined4 *)(frame_34 + 0)) = (uint)GVAR(uint16_t, 0x1F27682) << 0x10;
  (*(undefined2 *)(frame_34 + 4)) = 0;
  vec_MoveByAngles(&DAT_01f27530,(ushort *)((undefined4 *)(frame_34 + 0)),_DAT_01f27548 - DAT_01f27654);
  if (DAT_00532170 == 0) {
    MOV4(_DAT_01f275e0, DAT_01f27544);
    if ((DAT_01f2763c != -1) && (_DAT_01f27648 <= _DAT_00487354)) {
      MOV4(_DAT_01f275e0, DAT_01f2763c);
    }
  }
  else {
    _DAT_01f275e0 = 0;
    iVar8 = 0;
    local_40 = 1e+10;
    if (0 < DAT_01bc2c18) {
      pfVar5 = (float *)&DAT_01bc3c60;
      do {
        if (((uint)F2U(pfVar5[7]) & 0x80) == 0) {
          local_c = DAT_01d09700 - *pfVar5;
          fVar10 = (DAT_01d09708 - pfVar5[2]) * (DAT_01d09708 - pfVar5[2]) + local_c * local_c;
          if (fVar10 < local_40) {
            MOV4(_DAT_01f275e0, iVar8);
            local_40 = fVar10;
          }
        }
        iVar8 = iVar8 + 1;
        pfVar5 = pfVar5 + 9;
      } while (iVar8 < DAT_01bc2c18);
    }
    _DAT_01f2759c = x87_sqrt(local_40);
  }
  FUN_0045fd60((int)(short)(&DAT_01bc3c7a)[_DAT_01f275e0 * 0x12]);
  /* invaluable.exe: overhead camera only (not in demos, which play back as recorded, nor with the
     rear-view cheat, which asks for the other camera everywhere) */
  if (g_overheadOnly && GVAR(int, 0x49B834) == 0 && GVAR(int, 0x536A60) == 0)
    DAT_01f2754c = 0;
  FUN_004058e0();
  FUN_00405f90();
  return;
}

#undef DAT_00487310
#undef _DAT_00487310
#define DAT_00487310 GVAR(uint8_t, 0x487310)
#define _DAT_00487310 GVAR(int, 0x487310)
#undef DAT_0048731c
#undef _DAT_0048731c
#define DAT_0048731c GVAR(uint8_t, 0x48731C)
#define _DAT_0048731c GVAR(int, 0x48731C)
#undef DAT_00487320
#undef _DAT_00487320
#define DAT_00487320 GVAR(uint8_t, 0x487320)
#define _DAT_00487320 GVAR(int, 0x487320)
#undef DAT_00487324
#undef _DAT_00487324
#define DAT_00487324 GVAR(uint8_t, 0x487324)
#define _DAT_00487324 GVAR(int, 0x487324)
#undef DAT_00487354
#undef _DAT_00487354
#define DAT_00487354 GVAR(uint8_t, 0x487354)
#define _DAT_00487354 GVAR(int, 0x487354)
#undef DAT_00487370
#undef _DAT_00487370
#define DAT_00487370 GVAR(uint8_t, 0x487370)
#define _DAT_00487370 GVAR(int, 0x487370)
#undef DAT_00487374
#undef _DAT_00487374
#define DAT_00487374 GVAR(uint8_t, 0x487374)
#define _DAT_00487374 GVAR(int, 0x487374)
#undef DAT_00487380
#undef _DAT_00487380
#define DAT_00487380 GVAR(uint8_t, 0x487380)
#define _DAT_00487380 GVAR(int, 0x487380)
#undef DAT_00487384
#undef _DAT_00487384
#define DAT_00487384 GVAR(uint8_t, 0x487384)
#define _DAT_00487384 GVAR(int, 0x487384)
#undef DAT_00532170
#undef _DAT_00532170
#define DAT_00532170 GVAR(int, 0x532170)
#define _DAT_00532170 GVAR(int, 0x532170)
#undef DAT_01bc2c18
#undef _DAT_01bc2c18
#define DAT_01bc2c18 GVAR(int, 0x1BC2C18)
#define _DAT_01bc2c18 GVAR(int, 0x1BC2C18)
#undef DAT_01c6eaec
#undef _DAT_01c6eaec
#define DAT_01c6eaec GVAR(int, 0x1C6EAEC)
#define _DAT_01c6eaec GVAR(int, 0x1C6EAEC)
#undef DAT_01c6eb68
#undef _DAT_01c6eb68
#define DAT_01c6eb68 GVAR(int, 0x1C6EB68)
#define _DAT_01c6eb68 GVAR(int, 0x1C6EB68)
#undef DAT_01c6ecfa
#undef _DAT_01c6ecfa
#define DAT_01c6ecfa GVAR(int, 0x1C6ECFA)
#define _DAT_01c6ecfa GVAR(int, 0x1C6ECFA)
#undef DAT_01c6ed76
#undef _DAT_01c6ed76
#define DAT_01c6ed76 GVAR(int, 0x1C6ED76)
#define _DAT_01c6ed76 GVAR(int, 0x1C6ED76)
#undef DAT_01d09700
#undef _DAT_01d09700
#define DAT_01d09700 GVAR(float, 0x1D09700)
#define _DAT_01d09700 GVAR(int, 0x1D09700)
#undef DAT_01d09708
#undef _DAT_01d09708
#define DAT_01d09708 GVAR(float, 0x1D09708)
#define _DAT_01d09708 GVAR(int, 0x1D09708)
#undef DAT_01f2750c
#undef _DAT_01f2750c
#define DAT_01f2750c GVAR(float, 0x1F2750C)
#define _DAT_01f2750c GVAR(int, 0x1F2750C)
#undef DAT_01f27510
#undef _DAT_01f27510
#define DAT_01f27510 GVAR(uint8_t, 0x1F27510)
#define _DAT_01f27510 GVAR(int, 0x1F27510)
#undef DAT_01f27512
#undef _DAT_01f27512
#define DAT_01f27512 GVAR(int16_t, 0x1F27512)
#define _DAT_01f27512 GVAR(int, 0x1F27512)
#undef DAT_01f27514
#undef _DAT_01f27514
#define DAT_01f27514 GVAR(int, 0x1F27514)
#define _DAT_01f27514 GVAR(int, 0x1F27514)
#undef DAT_01f27520
#undef _DAT_01f27520
#define DAT_01f27520 GVAR(uint8_t, 0x1F27520)
#define _DAT_01f27520 GVAR(int, 0x1F27520)
#undef DAT_01f27524
#undef _DAT_01f27524
#define DAT_01f27524 GVAR(uint8_t, 0x1F27524)
#define _DAT_01f27524 GVAR(int, 0x1F27524)
#undef DAT_01f27528
#undef _DAT_01f27528
#define DAT_01f27528 GVAR(uint8_t, 0x1F27528)
#define _DAT_01f27528 GVAR(int, 0x1F27528)
#undef DAT_01f27530
#undef _DAT_01f27530
#define DAT_01f27530 GVAR(float, 0x1F27530)
#define _DAT_01f27530 GVAR(int, 0x1F27530)
#undef DAT_01f27534
#undef _DAT_01f27534
#define DAT_01f27534 GVAR(uint8_t, 0x1F27534)
#define _DAT_01f27534 GVAR(int, 0x1F27534)
#undef DAT_01f27538
#undef _DAT_01f27538
#define DAT_01f27538 GVAR(float, 0x1F27538)
#define _DAT_01f27538 GVAR(int, 0x1F27538)
#undef DAT_01f27544
#undef _DAT_01f27544
#define DAT_01f27544 GVAR(float, 0x1F27544)
#define _DAT_01f27544 GVAR(int, 0x1F27544)
#undef DAT_01f27548
#undef _DAT_01f27548
#define DAT_01f27548 GVAR(uint8_t, 0x1F27548)
#define _DAT_01f27548 GVAR(int, 0x1F27548)
#undef DAT_01f27550
#undef _DAT_01f27550
#define DAT_01f27550 GVAR(int, 0x1F27550)
#define _DAT_01f27550 GVAR(int, 0x1F27550)
#undef DAT_01f27558
#undef _DAT_01f27558
#define DAT_01f27558 GVAR(int, 0x1F27558)
#define _DAT_01f27558 GVAR(int, 0x1F27558)
#undef DAT_01f2755c
#undef _DAT_01f2755c
#define DAT_01f2755c GVAR(int, 0x1F2755C)
#define _DAT_01f2755c GVAR(int, 0x1F2755C)
#undef DAT_01f27574
#undef _DAT_01f27574
#define DAT_01f27574 GVAR(uint8_t, 0x1F27574)
#define _DAT_01f27574 GVAR(int, 0x1F27574)
#undef DAT_01f27578
#undef _DAT_01f27578
#define DAT_01f27578 GVAR(int, 0x1F27578)
#define _DAT_01f27578 GVAR(int, 0x1F27578)
#undef DAT_01f2757c
#undef _DAT_01f2757c
#define DAT_01f2757c GVAR(int16_t, 0x1F2757C)
#define _DAT_01f2757c GVAR(int, 0x1F2757C)
#undef DAT_01f27580
#undef _DAT_01f27580
#define DAT_01f27580 GVAR(uint8_t, 0x1F27580)
#define _DAT_01f27580 GVAR(int, 0x1F27580)
#undef DAT_01f27584
#undef _DAT_01f27584
#define DAT_01f27584 GVAR(uint8_t, 0x1F27584)
#define _DAT_01f27584 GVAR(int, 0x1F27584)
#undef DAT_01f27588
#undef _DAT_01f27588
#define DAT_01f27588 GVAR(uint8_t, 0x1F27588)
#define _DAT_01f27588 GVAR(int, 0x1F27588)
#undef DAT_01f27598
#undef _DAT_01f27598
#define DAT_01f27598 GVAR(float, 0x1F27598)
#define _DAT_01f27598 GVAR(int, 0x1F27598)
#undef DAT_01f2759c
#undef _DAT_01f2759c
#define DAT_01f2759c GVAR(uint8_t, 0x1F2759C)
#define _DAT_01f2759c GVAR(int, 0x1F2759C)
#undef DAT_01f275b0
#undef _DAT_01f275b0
#define DAT_01f275b0 GVAR(int, 0x1F275B0)
#define _DAT_01f275b0 GVAR(int, 0x1F275B0)
#undef DAT_01f275b4
#undef _DAT_01f275b4
#define DAT_01f275b4 GVAR(float, 0x1F275B4)
#define _DAT_01f275b4 GVAR(int, 0x1F275B4)
#undef DAT_01f275b8
#undef _DAT_01f275b8
#define DAT_01f275b8 GVAR(float, 0x1F275B8)
#define _DAT_01f275b8 GVAR(int, 0x1F275B8)
#undef DAT_01f275bc
#undef _DAT_01f275bc
#define DAT_01f275bc GVAR(int16_t, 0x1F275BC)
#define _DAT_01f275bc GVAR(int, 0x1F275BC)
#undef DAT_01f275c0
#undef _DAT_01f275c0
#define DAT_01f275c0 GVAR(float, 0x1F275C0)
#define _DAT_01f275c0 GVAR(int, 0x1F275C0)
#undef DAT_01f275c4
#undef _DAT_01f275c4
#define DAT_01f275c4 GVAR(float, 0x1F275C4)
#define _DAT_01f275c4 GVAR(int, 0x1F275C4)
#undef DAT_01f275c8
#undef _DAT_01f275c8
#define DAT_01f275c8 GVAR(float, 0x1F275C8)
#define _DAT_01f275c8 GVAR(int, 0x1F275C8)
#undef DAT_01f275d0
#undef _DAT_01f275d0
#define DAT_01f275d0 GVAR(float, 0x1F275D0)
#define _DAT_01f275d0 GVAR(int, 0x1F275D0)
#undef DAT_01f275d8
#undef _DAT_01f275d8
#define DAT_01f275d8 GVAR(float, 0x1F275D8)
#define _DAT_01f275d8 GVAR(int, 0x1F275D8)
#undef DAT_01f275dc
#undef _DAT_01f275dc
#define DAT_01f275dc GVAR(uint8_t, 0x1F275DC)
#define _DAT_01f275dc GVAR(int, 0x1F275DC)
#undef DAT_01f275e0
#undef _DAT_01f275e0
#define DAT_01f275e0 GVAR(uint8_t, 0x1F275E0)
#define _DAT_01f275e0 GVAR(int, 0x1F275E0)
#undef DAT_01f27610
#undef _DAT_01f27610
#define DAT_01f27610 GVAR(uint8_t, 0x1F27610)
#define _DAT_01f27610 GVAR(int, 0x1F27610)
#undef DAT_01f27614
#undef _DAT_01f27614
#define DAT_01f27614 GVAR(uint8_t, 0x1F27614)
#define _DAT_01f27614 GVAR(int, 0x1F27614)
#undef DAT_01f27618
#undef _DAT_01f27618
#define DAT_01f27618 GVAR(uint8_t, 0x1F27618)
#define _DAT_01f27618 GVAR(int, 0x1F27618)
#undef DAT_01f27630
#undef _DAT_01f27630
#define DAT_01f27630 GVAR(uint8_t, 0x1F27630)
#define _DAT_01f27630 GVAR(int, 0x1F27630)
#undef DAT_01f27638
#undef _DAT_01f27638
#define DAT_01f27638 GVAR(uint8_t, 0x1F27638)
#define _DAT_01f27638 GVAR(int, 0x1F27638)
#undef DAT_01f2763c
#undef _DAT_01f2763c
#define DAT_01f2763c GVAR(int, 0x1F2763C)
#define _DAT_01f2763c GVAR(int, 0x1F2763C)
#undef DAT_01f27640
#undef _DAT_01f27640
#define DAT_01f27640 GVAR(int, 0x1F27640)
#define _DAT_01f27640 GVAR(int, 0x1F27640)
#undef DAT_01f27644
#undef _DAT_01f27644
#define DAT_01f27644 GVAR(uint8_t, 0x1F27644)
#define _DAT_01f27644 GVAR(int, 0x1F27644)
#undef DAT_01f27648
#undef _DAT_01f27648
#define DAT_01f27648 GVAR(uint8_t, 0x1F27648)
#define _DAT_01f27648 GVAR(int, 0x1F27648)
#undef DAT_01f2764c
#undef _DAT_01f2764c
#define DAT_01f2764c GVAR(uint8_t, 0x1F2764C)
#define _DAT_01f2764c GVAR(int, 0x1F2764C)
#undef DAT_01f27654
#undef _DAT_01f27654
#define DAT_01f27654 GVAR(float, 0x1F27654)
#define _DAT_01f27654 GVAR(int, 0x1F27654)
#undef DAT_01f27662
#undef _DAT_01f27662
#define DAT_01f27662 GVAR(int16_t, 0x1F27662)
#define _DAT_01f27662 GVAR(int, 0x1F27662)
#undef DAT_01f27668
#undef _DAT_01f27668
#define DAT_01f27668 GVAR(uint8_t, 0x1F27668)
#define _DAT_01f27668 GVAR(int, 0x1F27668)
#undef DAT_01f27670
#undef _DAT_01f27670
#define DAT_01f27670 GVAR(float, 0x1F27670)
#define _DAT_01f27670 GVAR(int, 0x1F27670)
#undef DAT_01f27674
#undef _DAT_01f27674
#define DAT_01f27674 GVAR(float, 0x1F27674)
#define _DAT_01f27674 GVAR(int, 0x1F27674)
#undef DAT_01f27678
#undef _DAT_01f27678
#define DAT_01f27678 GVAR(float, 0x1F27678)
#define _DAT_01f27678 GVAR(int, 0x1F27678)
#undef DAT_01f27680
#undef _DAT_01f27680
#define DAT_01f27680 GVAR(int, 0x1F27680)
#define _DAT_01f27680 GVAR(int, 0x1F27680)
#undef DAT_01f27684
#undef _DAT_01f27684
#define DAT_01f27684 GVAR(int16_t, 0x1F27684)
#define _DAT_01f27684 GVAR(int, 0x1F27684)
#undef DAT_00487828
#undef _DAT_00487828
#define DAT_00487828 GVAR(float, 0x487828)
#define _DAT_00487828 GVAR(float, 0x487828)
#undef DAT_004878d8
#undef _DAT_004878d8
#define DAT_004878d8 GVAR(float, 0x4878D8)
#define _DAT_004878d8 GVAR(float, 0x4878D8)
#undef DAT_00487958
#undef _DAT_00487958
#define DAT_00487958 GVAR(float, 0x487958)
#define _DAT_00487958 GVAR(float, 0x487958)
#undef DAT_0048795c
#undef _DAT_0048795c
#define DAT_0048795c GVAR(float, 0x48795C)
#define _DAT_0048795c GVAR(float, 0x48795C)
#undef DAT_00487960
#undef _DAT_00487960
#define DAT_00487960 GVAR(double, 0x487960)
#define _DAT_00487960 GVAR(double, 0x487960)
#undef DAT_00487968
#undef _DAT_00487968
#define DAT_00487968 GVAR(double, 0x487968)
#define _DAT_00487968 GVAR(double, 0x487968)
#undef DAT_00487970
#undef _DAT_00487970
#define DAT_00487970 GVAR(float, 0x487970)
#define _DAT_00487970 GVAR(float, 0x487970)
#undef DAT_00487974
#undef _DAT_00487974
#define DAT_00487974 GVAR(float, 0x487974)
#define _DAT_00487974 GVAR(float, 0x487974)
#undef DAT_0049b834
#undef _DAT_0049b834
#define DAT_0049b834 GVAR(int, 0x49B834)
#define _DAT_0049b834 GVAR(int, 0x49B834)
#undef DAT_0049d4e4
#undef _DAT_0049d4e4
#define DAT_0049d4e4 GVAR(int, 0x49D4E4)
#define _DAT_0049d4e4 GVAR(int, 0x49D4E4)
#undef DAT_0049dec8
#undef _DAT_0049dec8
#define DAT_0049dec8 GVAR(float, 0x49DEC8)
#define _DAT_0049dec8 GVAR(float, 0x49DEC8)
#undef DAT_0049decc
#undef _DAT_0049decc
#define DAT_0049decc GVAR(float, 0x49DECC)
#define _DAT_0049decc GVAR(float, 0x49DECC)
#undef DAT_0049f0e8
#undef _DAT_0049f0e8
#define DAT_0049f0e8 GVAR(int, 0x49F0E8)
#define _DAT_0049f0e8 GVAR(int, 0x49F0E8)
#undef DAT_0049f0f4
#undef _DAT_0049f0f4
#define DAT_0049f0f4 GVAR(int, 0x49F0F4)
#define _DAT_0049f0f4 GVAR(int, 0x49F0F4)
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
#define DAT_0049f150 GVAR(float, 0x49F150)
#define _DAT_0049f150 GVAR(float, 0x49F150)
#undef DAT_004a2d5c
#undef _DAT_004a2d5c
#define DAT_004a2d5c GVAR(int, 0x4A2D5C)
#define _DAT_004a2d5c GVAR(int, 0x4A2D5C)
#undef DAT_004a2d60
#undef _DAT_004a2d60
#define DAT_004a2d60 GVAR(int, 0x4A2D60)
#define _DAT_004a2d60 GVAR(int, 0x4A2D60)
#undef DAT_004cf300
#undef _DAT_004cf300
#define DAT_004cf300 GVAR(int, 0x4CF300)
#define _DAT_004cf300 GVAR(int, 0x4CF300)
#undef DAT_005319c8
#undef _DAT_005319c8
#define DAT_005319c8 GVAR(int, 0x5319C8)
#define _DAT_005319c8 GVAR(int, 0x5319C8)
#undef DAT_00532088
#undef _DAT_00532088
#define DAT_00532088 GVAR(int, 0x532088)
#define _DAT_00532088 GVAR(int, 0x532088)
#undef DAT_005320c4
#undef _DAT_005320c4
#define DAT_005320c4 GVAR(int, 0x5320C4)
#define _DAT_005320c4 GVAR(int, 0x5320C4)
#undef DAT_00532120
#undef _DAT_00532120
#define DAT_00532120 GVAR(float, 0x532120)
#define _DAT_00532120 GVAR(float, 0x532120)
#undef DAT_00532130
#undef _DAT_00532130
#define DAT_00532130 GVAR(int, 0x532130)
#define _DAT_00532130 GVAR(int, 0x532130)
#undef DAT_00532150
#undef _DAT_00532150
#define DAT_00532150 GVAR(int, 0x532150)
#define _DAT_00532150 GVAR(int, 0x532150)
#undef DAT_00532168
#undef _DAT_00532168
#define DAT_00532168 GVAR(int, 0x532168)
#define _DAT_00532168 GVAR(int, 0x532168)
#undef DAT_00536a5c
#undef _DAT_00536a5c
#define DAT_00536a5c GVAR(int, 0x536A5C)
#define _DAT_00536a5c GVAR(int, 0x536A5C)
#undef DAT_00536ad8
#undef _DAT_00536ad8
#define DAT_00536ad8 GVAR(int, 0x536AD8)
#define _DAT_00536ad8 GVAR(int, 0x536AD8)
#undef DAT_0054650c
#undef _DAT_0054650c
#define DAT_0054650c GVAR(int, 0x54650C)
#define _DAT_0054650c GVAR(int, 0x54650C)
#undef DAT_005465ac
#undef _DAT_005465ac
#define DAT_005465ac GVAR(uint8_t, 0x5465AC)
#define _DAT_005465ac GVAR(uint8_t, 0x5465AC)
#undef DAT_012978b8
#undef _DAT_012978b8
#define DAT_012978b8 GVAR(int, 0x12978B8)
#define _DAT_012978b8 GVAR(int, 0x12978B8)
#undef DAT_01b31630
#undef _DAT_01b31630
#define DAT_01b31630 GVAR(int, 0x1B31630)
#define _DAT_01b31630 GVAR(int, 0x1B31630)
#undef DAT_01c2bf08
#undef _DAT_01c2bf08
#define DAT_01c2bf08 GVAR(int, 0x1C2BF08)
#define _DAT_01c2bf08 GVAR(int, 0x1C2BF08)
#undef DAT_01c2bf20
#undef _DAT_01c2bf20
#define DAT_01c2bf20 GVAR(int, 0x1C2BF20)
#define _DAT_01c2bf20 GVAR(int, 0x1C2BF20)
#undef DAT_01c2c264
#undef _DAT_01c2c264
#define DAT_01c2c264 GVAR(int, 0x1C2C264)
#define _DAT_01c2c264 GVAR(int, 0x1C2C264)
#undef DAT_01c2c2a0
#undef _DAT_01c2c2a0
#define DAT_01c2c2a0 GVAR(int, 0x1C2C2A0)
#define _DAT_01c2c2a0 GVAR(int, 0x1C2C2A0)
#undef DAT_01c2c2a8
#undef _DAT_01c2c2a8
#define DAT_01c2c2a8 GVAR(int, 0x1C2C2A8)
#define _DAT_01c2c2a8 GVAR(int, 0x1C2C2A8)
#undef DAT_01c2c2ac
#undef _DAT_01c2c2ac
#define DAT_01c2c2ac GVAR(int, 0x1C2C2AC)
#define _DAT_01c2c2ac GVAR(int, 0x1C2C2AC)
#undef DAT_01c6c5b0
#undef _DAT_01c6c5b0
#define DAT_01c6c5b0 GVAR(int, 0x1C6C5B0)
#define _DAT_01c6c5b0 GVAR(int, 0x1C6C5B0)
#undef DAT_01c6eb50
#undef _DAT_01c6eb50
#define DAT_01c6eb50 GVAR(int, 0x1C6EB50)
#define _DAT_01c6eb50 GVAR(int, 0x1C6EB50)
#undef DAT_01c6eb68
#undef _DAT_01c6eb68
#define DAT_01c6eb68 GVAR(int, 0x1C6EB68)
#define _DAT_01c6eb68 GVAR(int, 0x1C6EB68)
#undef DAT_01c6eb6c
#undef _DAT_01c6eb6c
#define DAT_01c6eb6c GVAR(int, 0x1C6EB6C)
#define _DAT_01c6eb6c GVAR(int, 0x1C6EB6C)
#undef DAT_01c6ec7c
#undef _DAT_01c6ec7c
#define DAT_01c6ec7c GVAR(uint8_t, 0x1C6EC7C)
#define _DAT_01c6ec7c GVAR(uint8_t, 0x1C6EC7C)
#undef DAT_01c6ed5e
#undef _DAT_01c6ed5e
#define DAT_01c6ed5e GVAR(int, 0x1C6ED5E)
#define _DAT_01c6ed5e GVAR(int, 0x1C6ED5E)
#undef DAT_01c6ed76
#undef _DAT_01c6ed76
#define DAT_01c6ed76 GVAR(int, 0x1C6ED76)
#define _DAT_01c6ed76 GVAR(int, 0x1C6ED76)
#undef DAT_01c6ed7a
#undef _DAT_01c6ed7a
#define DAT_01c6ed7a GVAR(int, 0x1C6ED7A)
#define _DAT_01c6ed7a GVAR(int, 0x1C6ED7A)
#undef DAT_01c6ee8a
#undef _DAT_01c6ee8a
#define DAT_01c6ee8a GVAR(uint8_t, 0x1C6EE8A)
#define _DAT_01c6ee8a GVAR(uint8_t, 0x1C6EE8A)
#undef DAT_01d13fc0
#undef _DAT_01d13fc0
#define DAT_01d13fc0 GVAR(float, 0x1D13FC0)
#define _DAT_01d13fc0 GVAR(float, 0x1D13FC0)
#undef DAT_01d14400
#undef _DAT_01d14400
#define DAT_01d14400 GVAR(int, 0x1D14400)
#define _DAT_01d14400 GVAR(int, 0x1D14400)
#undef DAT_01d14822
#undef _DAT_01d14822
#define DAT_01d14822 GVAR(int16_t, 0x1D14822)
#define _DAT_01d14822 GVAR(int16_t, 0x1D14822)
#undef DAT_01d16240
#undef _DAT_01d16240
#define DAT_01d16240 GVAR(int, 0x1D16240)
#define _DAT_01d16240 GVAR(int, 0x1D16240)
#undef DAT_01ee2ec0
#undef _DAT_01ee2ec0
#define DAT_01ee2ec0 GVAR(int, 0x1EE2EC0)
#define _DAT_01ee2ec0 GVAR(int, 0x1EE2EC0)
/* 0x41C240 FUN_0041c240 */
void __cdecl fn_0041c240(void)

{
  ushort uVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 *puVar4;
  ushort *puVar5;
  int iVar6;
  
  if (DAT_004a2d60 == 0) {
    DAT_004a2d5c = 0x20;
  }
  if (DAT_004a2d60 == 1) {
    DAT_004a2d5c = 0x30;
  }
  if (DAT_004a2d60 == 2) {
    DAT_004a2d5c = 0x40;
  }
  if (DAT_004a2d60 == 3) {
    DAT_004a2d5c = 0x60;
  }
  if (DAT_004a2d60 == 4) {
    DAT_004a2d5c = 0x80;
  }
  if (DAT_01c2c2a0 != 0) {
    DAT_01c2c2a0 = DAT_01c2c2a0 + -1;
  }
  GVAR(uint32_t, 0x4A3BA0) = 0;
  GVAR(uint32_t, 0x4A3BA4) = 0;
  if (DAT_00536a5c != 0) {
    if (DAT_00536ad8 == 0) {
      _DAT_0054650c = 0;
      DAT_004cf300 = 0;
    }
    GVAR(uint32_t, 0x4A3BA0) = (uint)(DAT_00536ad8 == 0);
    if (DAT_00536ad8 == 1) {
      GVAR(uint32_t, 0x4A3BA0) = 1;
      _DAT_0054650c = 1;
      DAT_004cf300 = 0;
    }
    GVAR(uint32_t, 0x4A3BA4) = (uint)(DAT_00536ad8 == 1);
    if (DAT_00536ad8 == 2) {
      GVAR(uint32_t, 0x4A3BA0) = 3;
      GVAR(uint32_t, 0x4A3BA4) = 1;
      _DAT_0054650c = 1;
      DAT_004cf300 = 1;
    }
  }
  if (DAT_005319c8 != 0) {
    DAT_005319c8 = DAT_005319c8 + -1;
  }
  DAT_01ee2ec0 = DAT_01ee2ec0 + 1;
  DAT_012978b8 = DAT_012978b8 + 1;
  FUN_0045e010();
  FUN_004622f0();
  DAT_01c2c2ac = DAT_01c2c2ac + 1;
  DAT_01c6c5b0 = DAT_01c6c5b0 + 3;
  if (((DAT_01c6eb68 != 0) || (DAT_01c6ed76 != 0)) && (DAT_01d16240 != 0)) {
    DAT_01d16240 = DAT_01d16240 + -1;
  }
  if (DAT_01d14400 != 0) {
    DAT_01d14400 = DAT_01d14400 + -1;
  }
  if ((DAT_00532168 == 0) || (DAT_00532088 != 0)) goto LAB_0041c4b5;
  if (DAT_0049f150 <= _DAT_00487958) {
    DAT_0049f150 = 0.001;
  }
  else {
    DAT_0049f150 = DAT_0049f150 - _DAT_0048795c;
    if (DAT_0049f150 < _DAT_00487960) {
      if (DAT_01c6eb68 != 0) {
        DAT_01c6eb50 = 0;
        FUN_0046b230(&DAT_01c6ea80,2,1200.0,0x10,100);
      }
      if (DAT_01c6ed76 != 0) {
        DAT_01c6ed5e = 0;
        FUN_0046b230(&DAT_01c6ec8e,2,1200.0,0x10,100);
      }
    }
  }
  if (DAT_00532088 == 0) {
    DAT_00532168 = DAT_00532168 + -1;
LAB_0041c49d:
    if (DAT_00532168 != 0) goto LAB_0041c4b5;
  }
  else {
    if (DAT_00532168 != 0) {
      DAT_0049f150 = 0.53;
    }
    if (DAT_00532088 == 0) goto LAB_0041c49d;
    if (DAT_00532168 != 0) {
      DAT_00532168 = 0;
      goto LAB_0041c49d;
    }
  }
  DAT_0049f150 = 0.53;
  MOV4(DAT_0049f0f4, DAT_01c2bf08);
LAB_0041c4b5:
  if (DAT_01c2c2a8 != 0) {
    DAT_01c2c2a8 = DAT_01c2c2a8 + -1;
  }
  if (((((((DAT_005465ac == '\0') && ((DAT_01c6eb68 != 0 || (DAT_01c6ed76 != 0)))) &&
         (DAT_0049f148 != 0)) &&
        (((DAT_0049f14c != 0 && (DAT_0049b834 == 0)) &&
         ((DAT_01c6ec7c == '\0' || (DAT_01c6ed76 != 0)))))) &&
       (((DAT_01c6ee8a == '\0' || (DAT_01c6eb68 != 0)) &&
        ((DAT_01c6ec7c == '\0' || (DAT_01c6ee8a == '\0')))))) &&
      (((DAT_01c6eb6c == 0 || (DAT_01c6ed76 != 0)) && ((DAT_01c6ed7a == 0 || (DAT_01c6eb68 != 0)))))
      ) && ((((DAT_01c6eb6c == 0 || (DAT_01c6ed7a == 0)) && (DAT_01c2c264 != 0)) &&
            ((DAT_0049f0f4 != 0 && (DAT_00532088 == 0)))))) {
    DAT_0049f0f4 = DAT_0049f0f4 + -1;
    DAT_01c2c264 = 0;
    if (DAT_0049f0f4 < 0x1f) {
      DAT_01c2c2a8 = 0x13;
      if (DAT_0049f0f4 < 10) {
        iVar6 = 0x7b;
      }
      else {
        iVar6 = 0x182;
      }
      snd_PlayAt(iVar6,(float *)&DAT_020a9c40);
    }
    if (DAT_0049f0f4 < 1) {
      snd_PlayAt(0x3f,(float *)&DAT_020a9c40);
      DAT_00532168 = 100;
      pcVar3 = str_Get(0x4bf);
      DAT_01c2bf20 = 200;
      _sprintf(&DAT_01d14840,pcVar3);
    }
  }
  if (DAT_005320c4 != 0) {
    DAT_005320c4 = DAT_005320c4 + -1;
  }
  if (DAT_01c2bf20 != 0) {
    DAT_01c2bf20 = DAT_01c2bf20 + -1;
  }
  FUN_00457130();
  puVar5 = &DAT_01c6ec76;
  iVar6 = 0;
  do {
    if (*(int *)(puVar5 + -0x87) == 0) {
      *(undefined4 *)((int)&DAT_01d16200 + iVar6) = 0;
    }
    else {
      MOV4(uVar1, *puVar5);
      if ((uVar1 & 0xfffe) < (*(uint *)((int)&DAT_01d16200 + iVar6) & 0xfffe)) {
        *(uint *)((int)&DAT_01d16200 + iVar6) = *(uint *)((int)&DAT_01d16200 + iVar6) - 2;
      }
      if ((*(uint *)((int)&DAT_01d16200 + iVar6) & 0xfffe) < (uVar1 & 0xfffe)) {
        *(uint *)((int)&DAT_01d16200 + iVar6) = *(uint *)((int)&DAT_01d16200 + iVar6) + 2;
      }
      MOV4(uVar2, *(uint *)(puVar5 + -0x93));
      if ((uVar2 & 0xfffe) < (*(uint *)((int)&DAT_01d096c0 + iVar6) & 0xfffe)) {
        *(uint *)((int)&DAT_01d096c0 + iVar6) = *(uint *)((int)&DAT_01d096c0 + iVar6) - 1;
      }
      if ((*(uint *)((int)&DAT_01d096c0 + iVar6) & 0xfffe) < (uVar2 & 0xfffe)) {
        *(uint *)((int)&DAT_01d096c0 + iVar6) = *(uint *)((int)&DAT_01d096c0 + iVar6) + 1;
      }
    }
    puVar5 = puVar5 + 0x107;
    iVar6 = iVar6 + 4;
  } while ((int)puVar5 < 0x1c70d56);
  _DAT_01d13fc0 = FILD((DAT_012978b8 & 0x1f)) * _DAT_00487968;
  if (_DAT_0049decc < _DAT_0049dec8) {
    _DAT_0049dec8 = _DAT_0049dec8 - _DAT_00487970;
  }
  if (_DAT_0049dec8 < _DAT_0049decc) {
    _DAT_0049dec8 = _DAT_0049dec8 - _DAT_00487974;
  }
  if (DAT_0049f0e8 != 0) {
    DAT_0049f0e8 = DAT_0049f0e8 + -1;
  }
  _DAT_01d14822 = _DAT_01d14822 + 800;
  if (((DAT_01b31630 < 1) && (DAT_01c6eb68 == 0)) && (DAT_01c6ed76 == 0)) {
    DAT_00532150 = DAT_00532150 + 1;
  }
  FUN_0040efe0();
  if ((((DAT_01b31630 != DAT_0049d4e4) && (DAT_01c6eb68 == 0)) && (DAT_01c6ed76 == 0)) &&
     (DAT_005465ac == '\0')) {
    DAT_00532130 = 1;
  }
  FUN_004536f0();
  if (_DAT_00487828 < DAT_00532120) {
    DAT_00532120 = DAT_00532120 - _DAT_004878d8;
  }
  puVar4 = &DAT_01c6eb68;
  do {
    puVar4 = (undefined4 *)((int)puVar4 + 0x20e);
  } while ((int)puVar4 < 0x1c6fbd8);
  return;
}

#undef DAT_00487828
#undef _DAT_00487828
#define DAT_00487828 GVAR(uint8_t, 0x487828)
#define _DAT_00487828 GVAR(int, 0x487828)
#undef DAT_004878d8
#undef _DAT_004878d8
#define DAT_004878d8 GVAR(uint8_t, 0x4878D8)
#define _DAT_004878d8 GVAR(int, 0x4878D8)
#undef DAT_00487958
#undef _DAT_00487958
#define DAT_00487958 GVAR(uint8_t, 0x487958)
#define _DAT_00487958 GVAR(int, 0x487958)
#undef DAT_0048795c
#undef _DAT_0048795c
#define DAT_0048795c GVAR(uint8_t, 0x48795C)
#define _DAT_0048795c GVAR(int, 0x48795C)
#undef DAT_00487960
#undef _DAT_00487960
#define DAT_00487960 GVAR(uint8_t, 0x487960)
#define _DAT_00487960 GVAR(int, 0x487960)
#undef DAT_00487968
#undef _DAT_00487968
#define DAT_00487968 GVAR(uint8_t, 0x487968)
#define _DAT_00487968 GVAR(int, 0x487968)
#undef DAT_00487970
#undef _DAT_00487970
#define DAT_00487970 GVAR(uint8_t, 0x487970)
#define _DAT_00487970 GVAR(int, 0x487970)
#undef DAT_00487974
#undef _DAT_00487974
#define DAT_00487974 GVAR(uint8_t, 0x487974)
#define _DAT_00487974 GVAR(int, 0x487974)
#undef DAT_0049b834
#undef _DAT_0049b834
#define DAT_0049b834 GVAR(int, 0x49B834)
#define _DAT_0049b834 GVAR(int, 0x49B834)
#undef DAT_0049d4e4
#undef _DAT_0049d4e4
#define DAT_0049d4e4 GVAR(int, 0x49D4E4)
#define _DAT_0049d4e4 GVAR(int, 0x49D4E4)
#undef DAT_0049dec8
#undef _DAT_0049dec8
#define DAT_0049dec8 GVAR(uint8_t, 0x49DEC8)
#define _DAT_0049dec8 GVAR(int, 0x49DEC8)
#undef DAT_0049decc
#undef _DAT_0049decc
#define DAT_0049decc GVAR(uint8_t, 0x49DECC)
#define _DAT_0049decc GVAR(int, 0x49DECC)
#undef DAT_0049f0e8
#undef _DAT_0049f0e8
#define DAT_0049f0e8 GVAR(int, 0x49F0E8)
#define _DAT_0049f0e8 GVAR(int, 0x49F0E8)
#undef DAT_0049f0f4
#undef _DAT_0049f0f4
#define DAT_0049f0f4 GVAR(int, 0x49F0F4)
#define _DAT_0049f0f4 GVAR(int, 0x49F0F4)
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
#define DAT_0049f150 GVAR(float, 0x49F150)
#define _DAT_0049f150 GVAR(int, 0x49F150)
#undef DAT_004a2d5c
#undef _DAT_004a2d5c
#define DAT_004a2d5c GVAR(int, 0x4A2D5C)
#define _DAT_004a2d5c GVAR(int, 0x4A2D5C)
#undef DAT_004a2d60
#undef _DAT_004a2d60
#define DAT_004a2d60 GVAR(int, 0x4A2D60)
#define _DAT_004a2d60 GVAR(int, 0x4A2D60)
#undef DAT_004cf300
#undef _DAT_004cf300
#define DAT_004cf300 GVAR(int, 0x4CF300)
#define _DAT_004cf300 GVAR(int, 0x4CF300)
#undef DAT_005319c8
#undef _DAT_005319c8
#define DAT_005319c8 GVAR(int, 0x5319C8)
#define _DAT_005319c8 GVAR(int, 0x5319C8)
#undef DAT_00532088
#undef _DAT_00532088
#define DAT_00532088 GVAR(int, 0x532088)
#define _DAT_00532088 GVAR(int, 0x532088)
#undef DAT_005320c4
#undef _DAT_005320c4
#define DAT_005320c4 GVAR(int, 0x5320C4)
#define _DAT_005320c4 GVAR(int, 0x5320C4)
#undef DAT_00532120
#undef _DAT_00532120
#define DAT_00532120 GVAR(float, 0x532120)
#define _DAT_00532120 GVAR(int, 0x532120)
#undef DAT_00532130
#undef _DAT_00532130
#define DAT_00532130 GVAR(int, 0x532130)
#define _DAT_00532130 GVAR(int, 0x532130)
#undef DAT_00532150
#undef _DAT_00532150
#define DAT_00532150 GVAR(int, 0x532150)
#define _DAT_00532150 GVAR(int, 0x532150)
#undef DAT_00532168
#undef _DAT_00532168
#define DAT_00532168 GVAR(int, 0x532168)
#define _DAT_00532168 GVAR(int, 0x532168)
#undef DAT_00536a5c
#undef _DAT_00536a5c
#define DAT_00536a5c GVAR(int, 0x536A5C)
#define _DAT_00536a5c GVAR(int, 0x536A5C)
#undef DAT_00536ad8
#undef _DAT_00536ad8
#define DAT_00536ad8 GVAR(int, 0x536AD8)
#define _DAT_00536ad8 GVAR(int, 0x536AD8)
#undef DAT_0054650c
#undef _DAT_0054650c
#define DAT_0054650c GVAR(uint8_t, 0x54650C)
#define _DAT_0054650c GVAR(int, 0x54650C)
#undef DAT_005465ac
#undef _DAT_005465ac
#define DAT_005465ac GVAR(char, 0x5465AC)
#define _DAT_005465ac GVAR(int, 0x5465AC)
#undef DAT_012978b8
#undef _DAT_012978b8
#define DAT_012978b8 GVAR(uint32_t, 0x12978B8)
#define _DAT_012978b8 GVAR(int, 0x12978B8)
#undef DAT_01b31630
#undef _DAT_01b31630
#define DAT_01b31630 GVAR(int, 0x1B31630)
#define _DAT_01b31630 GVAR(int, 0x1B31630)
#undef DAT_01c2bf08
#undef _DAT_01c2bf08
#define DAT_01c2bf08 GVAR(int, 0x1C2BF08)
#define _DAT_01c2bf08 GVAR(int, 0x1C2BF08)
#undef DAT_01c2bf20
#undef _DAT_01c2bf20
#define DAT_01c2bf20 GVAR(int, 0x1C2BF20)
#define _DAT_01c2bf20 GVAR(int, 0x1C2BF20)
#undef DAT_01c2c264
#undef _DAT_01c2c264
#define DAT_01c2c264 GVAR(int, 0x1C2C264)
#define _DAT_01c2c264 GVAR(int, 0x1C2C264)
#undef DAT_01c2c2a0
#undef _DAT_01c2c2a0
#define DAT_01c2c2a0 GVAR(int, 0x1C2C2A0)
#define _DAT_01c2c2a0 GVAR(int, 0x1C2C2A0)
#undef DAT_01c2c2a8
#undef _DAT_01c2c2a8
#define DAT_01c2c2a8 GVAR(int, 0x1C2C2A8)
#define _DAT_01c2c2a8 GVAR(int, 0x1C2C2A8)
#undef DAT_01c2c2ac
#undef _DAT_01c2c2ac
#define DAT_01c2c2ac GVAR(int, 0x1C2C2AC)
#define _DAT_01c2c2ac GVAR(int, 0x1C2C2AC)
#undef DAT_01c6c5b0
#undef _DAT_01c6c5b0
#define DAT_01c6c5b0 GVAR(int, 0x1C6C5B0)
#define _DAT_01c6c5b0 GVAR(int, 0x1C6C5B0)
#undef DAT_01c6eb50
#undef _DAT_01c6eb50
#define DAT_01c6eb50 GVAR(int, 0x1C6EB50)
#define _DAT_01c6eb50 GVAR(int, 0x1C6EB50)
#undef DAT_01c6eb68
#undef _DAT_01c6eb68
#define DAT_01c6eb68 GVAR(int, 0x1C6EB68)
#define _DAT_01c6eb68 GVAR(int, 0x1C6EB68)
#undef DAT_01c6eb6c
#undef _DAT_01c6eb6c
#define DAT_01c6eb6c GVAR(int, 0x1C6EB6C)
#define _DAT_01c6eb6c GVAR(int, 0x1C6EB6C)
#undef DAT_01c6ec7c
#undef _DAT_01c6ec7c
#define DAT_01c6ec7c GVAR(char, 0x1C6EC7C)
#define _DAT_01c6ec7c GVAR(int, 0x1C6EC7C)
#undef DAT_01c6ed5e
#undef _DAT_01c6ed5e
#define DAT_01c6ed5e GVAR(int, 0x1C6ED5E)
#define _DAT_01c6ed5e GVAR(int, 0x1C6ED5E)
#undef DAT_01c6ed76
#undef _DAT_01c6ed76
#define DAT_01c6ed76 GVAR(int, 0x1C6ED76)
#define _DAT_01c6ed76 GVAR(int, 0x1C6ED76)
#undef DAT_01c6ed7a
#undef _DAT_01c6ed7a
#define DAT_01c6ed7a GVAR(int, 0x1C6ED7A)
#define _DAT_01c6ed7a GVAR(int, 0x1C6ED7A)
#undef DAT_01c6ee8a
#undef _DAT_01c6ee8a
#define DAT_01c6ee8a GVAR(char, 0x1C6EE8A)
#define _DAT_01c6ee8a GVAR(int, 0x1C6EE8A)
#undef DAT_01d13fc0
#undef _DAT_01d13fc0
#define DAT_01d13fc0 GVAR(uint8_t, 0x1D13FC0)
#define _DAT_01d13fc0 GVAR(int, 0x1D13FC0)
#undef DAT_01d14400
#undef _DAT_01d14400
#define DAT_01d14400 GVAR(int, 0x1D14400)
#define _DAT_01d14400 GVAR(int, 0x1D14400)
#undef DAT_01d14822
#undef _DAT_01d14822
#define DAT_01d14822 GVAR(uint8_t, 0x1D14822)
#define _DAT_01d14822 GVAR(int, 0x1D14822)
#undef DAT_01d16240
#undef _DAT_01d16240
#define DAT_01d16240 GVAR(int, 0x1D16240)
#define _DAT_01d16240 GVAR(int, 0x1D16240)
#undef DAT_01ee2ec0
#undef _DAT_01ee2ec0
#define DAT_01ee2ec0 GVAR(int, 0x1EE2EC0)
#define _DAT_01ee2ec0 GVAR(int, 0x1EE2EC0)
#undef DAT_00531a08
#undef _DAT_00531a08
#define DAT_00531a08 GVAR(uint8_t, 0x531A08)
#define _DAT_00531a08 GVAR(uint8_t, 0x531A08)
#undef DAT_01297e44
#undef _DAT_01297e44
#define DAT_01297e44 GVAR(int, 0x1297E44)
#define _DAT_01297e44 GVAR(int, 0x1297E44)
#undef DAT_01b2f46c
#undef _DAT_01b2f46c
#define DAT_01b2f46c GVAR(int *, 0x1B2F46C)
#define _DAT_01b2f46c GVAR(int *, 0x1B2F46C)
#undef DAT_01f07168
#undef _DAT_01f07168
#define DAT_01f07168 GVAR(int *, 0x1F07168)
#define _DAT_01f07168 GVAR(int *, 0x1F07168)
/* 0x40A400 FUN_0040a400 */
void __cdecl fn_0040a400(void)

{
  if (DAT_01b2f46c == (int *)0x0) {
    while (DAT_01297e44 = (**(code_com **)(*DAT_01f07168 + 0x2c))(DAT_01f07168,0,1), DAT_01297e44 != 0)
    {
      if (DAT_01297e44 != -0x7789fde4) {
        return;
      }
      DAT_01297e44 = 0x8876021c;
    }
  }
  else {
    while (DAT_01297e44 = (**(code_com **)(*DAT_01b2f46c + 0x2c))(DAT_01b2f46c,0,1), DAT_01297e44 != 0)
    {
      if (DAT_01297e44 != -0x7789fde4) {
        return;
      }
      DAT_01297e44 = 0x8876021c;
    }
  }
  DAT_00531a08 = DAT_00531a08 ^ 1;
  return;
}

#undef DAT_00531a08
#undef _DAT_00531a08
#define DAT_00531a08 GVAR(uint8_t, 0x531A08)
#define _DAT_00531a08 GVAR(int, 0x531A08)
#undef DAT_01297e44
#undef _DAT_01297e44
#define DAT_01297e44 GVAR(int, 0x1297E44)
#define _DAT_01297e44 GVAR(int, 0x1297E44)
#undef DAT_01b2f46c
#undef _DAT_01b2f46c
#define DAT_01b2f46c GVAR(int, 0x1B2F46C)
#define _DAT_01b2f46c GVAR(int, 0x1B2F46C)
#undef DAT_01f07168
#undef _DAT_01f07168
#define DAT_01f07168 GVAR(int, 0x1F07168)
#define _DAT_01f07168 GVAR(int, 0x1F07168)
#undef DAT_0049d4a8
#undef _DAT_0049d4a8
#define DAT_0049d4a8 GVAR(int, 0x49D4A8)
#define _DAT_0049d4a8 GVAR(int, 0x49D4A8)
#undef DAT_0049d4b4
#undef _DAT_0049d4b4
#define DAT_0049d4b4 GVAR(int, 0x49D4B4)
#define _DAT_0049d4b4 GVAR(int, 0x49D4B4)
#undef DAT_0049d4b8
#undef _DAT_0049d4b8
#define DAT_0049d4b8 GVAR(int, 0x49D4B8)
#define _DAT_0049d4b8 GVAR(int, 0x49D4B8)
#undef DAT_0053202c
#undef _DAT_0053202c
#define DAT_0053202c GVAR(int, 0x53202C)
#define _DAT_0053202c GVAR(int, 0x53202C)
#undef DAT_01297862
#undef _DAT_01297862
#define DAT_01297862 GVAR(uint8_t, 0x1297862)
#define _DAT_01297862 GVAR(uint8_t, 0x1297862)
#undef DAT_012978c8
#undef _DAT_012978c8
#define DAT_012978c8 GVAR(uint8_t, 0x12978C8)
#define _DAT_012978c8 GVAR(uint8_t, 0x12978C8)
#undef DAT_01b2f47c
#undef _DAT_01b2f47c
#define DAT_01b2f47c GVAR(int16_t, 0x1B2F47C)
#define _DAT_01b2f47c GVAR(int16_t, 0x1B2F47C)
#undef DAT_01b33664
#undef _DAT_01b33664
#define DAT_01b33664 GVAR(int16_t, 0x1B33664)
#define _DAT_01b33664 GVAR(int16_t, 0x1B33664)
#undef DAT_01c6c64c
#undef _DAT_01c6c64c
#define DAT_01c6c64c GVAR(int, 0x1C6C64C)
#define _DAT_01c6c64c GVAR(int, 0x1C6C64C)
/* 0x42AB40 FUN_0042ab40 */
ulonglong __cdecl fn_0042ab40(void)

{
  bool bVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined *puVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  int *piVar8;
  short sVar9;
  ulonglong uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  int iVar13;
  
  uVar3 = (undefined2)DAT_0049d4a8;
  uVar12 = 0x78;
  uVar11 = 200;
  DAT_01297862 = 1;
  DAT_01b33664 = 0x32;
  DAT_01b2f47c = 0x24d;
  DAT_012978c8 = 0;
  puVar4 = str_Get(0x23c);
  txt_DrawString(puVar4,uVar11,uVar12,uVar3);
  sVar9 = 0x9c;
  piVar8 = &DAT_0049d6a4;
  iVar7 = 1;
  do {
    uVar5 = (uint)(piVar8[-3] != 0);
    if (piVar8[-2] != 0) {
      uVar5 = uVar5 + 1;
    }
    if (DAT_01c6c64c == iVar7) {
      _sprintf(&DAT_01d14420,((char *)0x4A1900),*(undefined4 *)(*piVar8 * 4 + 0x4a2988),uVar5);
      txt_DrawString(&DAT_01d14420,200,sVar9 + -0x10,(short)DAT_0049d4a8);
      puVar4 = str_Get(piVar8[-1] + 0x23e);
      MOV4(iVar13, piVar8[1]);
      pcVar6 = str_Get(0x23d);
      _sprintf(&DAT_01d160e0,pcVar6,iVar13,puVar4);
      _sprintf(&DAT_01d14420,&DAT_004a18fc,&DAT_01d160e0);
      uVar3 = (undefined2)DAT_0049d4a8;
    }
    else {
      _sprintf(&DAT_01d14420,((char *)0x4A1900),*(undefined4 *)(*piVar8 * 4 + 0x4a2988),uVar5);
      MOV4(uVar2, DAT_0049d4b8);
      if (DAT_0053202c == iVar7) {
        MOV4(uVar2, DAT_0049d4b4);
      }
      txt_DrawString(&DAT_01d14420,200,sVar9 + -0x10,(short)uVar2);
      puVar4 = str_Get(piVar8[-1] + 0x23e);
      MOV4(iVar13, piVar8[1]);
      pcVar6 = str_Get(0x23d);
      _sprintf(&DAT_01d160e0,pcVar6,iVar13,puVar4);
      _sprintf(&DAT_01d14420,&DAT_004a18fc,&DAT_01d160e0);
      if (DAT_0053202c == iVar7) {
        uVar3 = (undefined2)DAT_0049d4b4;
      }
      else {
        uVar3 = (undefined2)DAT_0049d4b8;
      }
    }
    txt_DrawString(&DAT_01d14420,200,sVar9,uVar3);
    piVar8 = piVar8 + 0xb;
    sVar9 = sVar9 + 0x23;
    bVar1 = iVar7 < 8;
    iVar7 = iVar7 + 1;
  } while (bVar1);
  DAT_012978c8 = 3;
  MOV4(uVar2, DAT_0049d4b8);
  if (DAT_01c6c64c == 9) {
    MOV4(uVar2, DAT_0049d4a8);
  }
  uVar12 = (undefined2)uVar2;
  uVar11 = 0x1ae;
  uVar3 = 200;
  puVar4 = str_Get(0x242);
  txt_DrawString(puVar4,uVar3,uVar11,uVar12);
  MOV4(uVar2, DAT_0049d4b8);
  if (DAT_01c6c64c == 10) {
    MOV4(uVar2, DAT_0049d4a8);
  }
  uVar12 = (undefined2)uVar2;
  uVar11 = 0x1c7;
  uVar3 = 200;
  puVar4 = str_Get(0x4c0);
  uVar10 = txt_DrawString(puVar4,uVar3,uVar11,uVar12);
  return uVar10;
}

#undef DAT_0049d4a8
#undef _DAT_0049d4a8
#define DAT_0049d4a8 GVAR(int, 0x49D4A8)
#define _DAT_0049d4a8 GVAR(int, 0x49D4A8)
#undef DAT_0049d4b4
#undef _DAT_0049d4b4
#define DAT_0049d4b4 GVAR(int, 0x49D4B4)
#define _DAT_0049d4b4 GVAR(int, 0x49D4B4)
#undef DAT_0049d4b8
#undef _DAT_0049d4b8
#define DAT_0049d4b8 GVAR(int, 0x49D4B8)
#define _DAT_0049d4b8 GVAR(int, 0x49D4B8)
#undef DAT_0053202c
#undef _DAT_0053202c
#define DAT_0053202c GVAR(int, 0x53202C)
#define _DAT_0053202c GVAR(int, 0x53202C)
#undef DAT_01297862
#undef _DAT_01297862
#define DAT_01297862 GVAR(uint8_t, 0x1297862)
#define _DAT_01297862 GVAR(int, 0x1297862)
#undef DAT_012978c8
#undef _DAT_012978c8
#define DAT_012978c8 GVAR(uint8_t, 0x12978C8)
#define _DAT_012978c8 GVAR(int, 0x12978C8)
#undef DAT_01b2f47c
#undef _DAT_01b2f47c
#define DAT_01b2f47c GVAR(int16_t, 0x1B2F47C)
#define _DAT_01b2f47c GVAR(int, 0x1B2F47C)
#undef DAT_01b33664
#undef _DAT_01b33664
#define DAT_01b33664 GVAR(int16_t, 0x1B33664)
#define _DAT_01b33664 GVAR(int, 0x1B33664)
#undef DAT_01c6c64c
#undef _DAT_01c6c64c
#define DAT_01c6c64c GVAR(int, 0x1C6C64C)
#define _DAT_01c6c64c GVAR(int, 0x1C6C64C)
#undef DAT_0048730c
#undef _DAT_0048730c
#define DAT_0048730c GVAR(float, 0x48730C)
#define _DAT_0048730c GVAR(float, 0x48730C)
#undef DAT_00487314
#undef _DAT_00487314
#define DAT_00487314 GVAR(float, 0x487314)
#define _DAT_00487314 GVAR(float, 0x487314)
#undef DAT_00487318
#undef _DAT_00487318
#define DAT_00487318 GVAR(float, 0x487318)
#define _DAT_00487318 GVAR(float, 0x487318)
#undef DAT_0048731c
#undef _DAT_0048731c
#define DAT_0048731c GVAR(float, 0x48731C)
#define _DAT_0048731c GVAR(float, 0x48731C)
#undef DAT_0049a5e8
#undef _DAT_0049a5e8
#define DAT_0049a5e8 GVAR(float, 0x49A5E8)
#define _DAT_0049a5e8 GVAR(float, 0x49A5E8)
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
#undef DAT_01c6ecc0
#undef _DAT_01c6ecc0
#define DAT_01c6ecc0 GVAR(int16_t, 0x1C6ECC0)
#define _DAT_01c6ecc0 GVAR(int16_t, 0x1C6ECC0)
#undef DAT_01f27510
#undef _DAT_01f27510
#define DAT_01f27510 GVAR(int16_t, 0x1F27510)
#define _DAT_01f27510 GVAR(int16_t, 0x1F27510)
#undef DAT_01f27530
#undef _DAT_01f27530
#define DAT_01f27530 GVAR(float, 0x1F27530)
#define _DAT_01f27530 GVAR(float, 0x1F27530)
#undef DAT_01f27538
#undef _DAT_01f27538
#define DAT_01f27538 GVAR(float, 0x1F27538)
#define _DAT_01f27538 GVAR(float, 0x1F27538)
#undef DAT_01f2753c
#undef _DAT_01f2753c
#define DAT_01f2753c GVAR(int, 0x1F2753C)
#define _DAT_01f2753c GVAR(int, 0x1F2753C)
#undef DAT_01f27558
#undef _DAT_01f27558
#define DAT_01f27558 GVAR(int, 0x1F27558)
#define _DAT_01f27558 GVAR(int, 0x1F27558)
#undef DAT_01f2755c
#undef _DAT_01f2755c
#define DAT_01f2755c GVAR(int, 0x1F2755C)
#define _DAT_01f2755c GVAR(int, 0x1F2755C)
#undef DAT_01f275c0
#undef _DAT_01f275c0
#define DAT_01f275c0 GVAR(int, 0x1F275C0)
#define _DAT_01f275c0 GVAR(int, 0x1F275C0)
#undef DAT_01f275c4
#undef _DAT_01f275c4
#define DAT_01f275c4 GVAR(int, 0x1F275C4)
#define _DAT_01f275c4 GVAR(int, 0x1F275C4)
#undef DAT_01f275c8
#undef _DAT_01f275c8
#define DAT_01f275c8 GVAR(int, 0x1F275C8)
#define _DAT_01f275c8 GVAR(int, 0x1F275C8)
#undef DAT_01f275d0
#undef _DAT_01f275d0
#define DAT_01f275d0 GVAR(float, 0x1F275D0)
#define _DAT_01f275d0 GVAR(float, 0x1F275D0)
#undef DAT_01f275d8
#undef _DAT_01f275d8
#define DAT_01f275d8 GVAR(float, 0x1F275D8)
#define _DAT_01f275d8 GVAR(float, 0x1F275D8)
#undef DAT_01f27620
#undef _DAT_01f27620
#define DAT_01f27620 GVAR(float, 0x1F27620)
#define _DAT_01f27620 GVAR(float, 0x1F27620)
#undef DAT_01f27624
#undef _DAT_01f27624
#define DAT_01f27624 GVAR(float, 0x1F27624)
#define _DAT_01f27624 GVAR(float, 0x1F27624)
#undef DAT_01f27628
#undef _DAT_01f27628
#define DAT_01f27628 GVAR(float, 0x1F27628)
#define _DAT_01f27628 GVAR(float, 0x1F27628)
#undef DAT_01f27630
#undef _DAT_01f27630
#define DAT_01f27630 GVAR(int, 0x1F27630)
#define _DAT_01f27630 GVAR(int, 0x1F27630)
#undef DAT_01f27634
#undef _DAT_01f27634
#define DAT_01f27634 GVAR(int, 0x1F27634)
#define _DAT_01f27634 GVAR(int, 0x1F27634)
#undef DAT_01f27638
#undef _DAT_01f27638
#define DAT_01f27638 GVAR(int, 0x1F27638)
#define _DAT_01f27638 GVAR(int, 0x1F27638)
#undef DAT_01f27658
#undef _DAT_01f27658
#define DAT_01f27658 GVAR(int, 0x1F27658)
#define _DAT_01f27658 GVAR(int, 0x1F27658)
#undef DAT_01f27670
#undef _DAT_01f27670
#define DAT_01f27670 GVAR(float, 0x1F27670)
#define _DAT_01f27670 GVAR(float, 0x1F27670)
#undef DAT_01f27674
#undef _DAT_01f27674
#define DAT_01f27674 GVAR(float, 0x1F27674)
#define _DAT_01f27674 GVAR(float, 0x1F27674)
#undef DAT_01f27678
#undef _DAT_01f27678
#define DAT_01f27678 GVAR(float, 0x1F27678)
#define _DAT_01f27678 GVAR(float, 0x1F27678)
#undef DAT_01f27690
#undef _DAT_01f27690
#define DAT_01f27690 GVAR(float, 0x1F27690)
#define _DAT_01f27690 GVAR(float, 0x1F27690)
#undef DAT_01f27694
#undef _DAT_01f27694
#define DAT_01f27694 GVAR(int, 0x1F27694)
#define _DAT_01f27694 GVAR(int, 0x1F27694)
#undef DAT_01f27698
#undef _DAT_01f27698
#define DAT_01f27698 GVAR(float, 0x1F27698)
#define _DAT_01f27698 GVAR(float, 0x1F27698)
/* 0x405140 FUN_00405140 */
void __cdecl fn_00405140(void)

{
  int iVar1;
  float local_18;
  float local_14;
  float local_10;
  
  MOV4(iVar1, DAT_01f2753c);
  MOV4(_DAT_01f27658, DAT_01f2753c);
  if (DAT_01f27558 == 0) {
    if (DAT_01f2755c == 0) {
      MOV4(local_18, DAT_01f275c0);
      MOV4(local_14, DAT_01f275c4);
      DAT_01f2753c = -1;
      MOV4(local_10, DAT_01f275c8);
      _DAT_01f27510 = 0;
      goto LAB_004053cc;
    }
  }
  else if (DAT_01f2755c == 0) {
    MOV4(local_18, DAT_01c6ea80);
    MOV4(local_14, DAT_01c6ea84);
    MOV4(local_10, DAT_01c6ea88);
    DAT_01f2753c = 0;
    MOV4(_DAT_01f27510, DAT_01c6eab2);
    goto LAB_004053cc;
  }
  if (DAT_01f27558 == 0) {
    MOV4(local_18, DAT_01c6ec8e);
    MOV4(local_14, DAT_01c6ec92);
    MOV4(local_10, DAT_01c6ec96);
    DAT_01f2753c = 1;
    MOV4(_DAT_01f27510, DAT_01c6ecc0);
  }
  else if (DAT_01f2755c != 0) {
    if ((DAT_01f27538 - DAT_01c6ec96) * (DAT_01f27538 - DAT_01c6ec96) +
        (DAT_01f27530 - DAT_01c6ec8e) * (DAT_01f27530 - DAT_01c6ec8e) <=
        (DAT_01f27538 - DAT_01c6ea88) * (DAT_01f27538 - DAT_01c6ea88) +
        (DAT_01f27530 - DAT_01c6ea80) * (DAT_01f27530 - DAT_01c6ea80)) {
      local_18 = (DAT_01c6ea80 - DAT_01c6ec8e) * _DAT_0048730c + DAT_01c6ec8e;
      local_14 = (DAT_01c6ea84 - DAT_01c6ec92) * _DAT_0048730c + DAT_01c6ec92;
      local_10 = (DAT_01c6ea88 - DAT_01c6ec96) * _DAT_0048730c + DAT_01c6ec96;
      DAT_01f2753c = 1;
      MOV4(_DAT_01f27510, DAT_01c6ecc0);
    }
    else {
      local_18 = (DAT_01c6ec8e - DAT_01c6ea80) * _DAT_0048730c + DAT_01c6ea80;
      local_14 = (DAT_01c6ec92 - DAT_01c6ea84) * _DAT_0048730c + DAT_01c6ea84;
      local_10 = (DAT_01c6ec96 - DAT_01c6ea88) * _DAT_0048730c + DAT_01c6ea88;
      DAT_01f2753c = 0;
      MOV4(_DAT_01f27510, DAT_01c6eab2);
    }
  }
LAB_004053cc:
  if (DAT_01f2753c == iVar1) {
    if (_DAT_0049a5e8 <= _DAT_00487314) {
      MOV4(DAT_01f27670, local_18);
      MOV4(DAT_01f27674, local_14);
      MOV4(DAT_01f27678, local_10);
    }
    else {
      _DAT_0049a5e8 = _DAT_0049a5e8 - _DAT_00487318;
      DAT_01f27670 = (local_18 - _DAT_01f27620) * _DAT_0049a5e8 + _DAT_01f27620;
      DAT_01f27674 = (local_14 - _DAT_01f27624) * _DAT_0049a5e8 + _DAT_01f27624;
      DAT_01f27678 = (local_10 - _DAT_01f27628) * _DAT_0049a5e8 + _DAT_01f27628;
      if (_DAT_0048731c <= _DAT_0049a5e8) {
        _DAT_0049a5e8 = -1.0;
      }
    }
  }
  else {
    _DAT_0049a5e8 = 0.0;
    MOV4(_DAT_01f27620, DAT_01f27670);
    MOV4(_DAT_01f27624, DAT_01f27674);
    MOV4(_DAT_01f27628, DAT_01f27678);
  }
  MOV4(_DAT_01f27630, DAT_01f27690);
  MOV4(_DAT_01f27634, DAT_01f27694);
  DAT_01f275d0 = DAT_01f27670 - DAT_01f27690;
  DAT_01f275d8 = DAT_01f27678 - DAT_01f27698;
  MOV4(_DAT_01f27638, DAT_01f27698);
  MOV4(DAT_01f27690, DAT_01f27670);
  MOV4(DAT_01f27694, DAT_01f27674);
  MOV4(DAT_01f27698, DAT_01f27678);
  return;
}

#undef DAT_0048730c
#undef _DAT_0048730c
#define DAT_0048730c GVAR(uint8_t, 0x48730C)
#define _DAT_0048730c GVAR(int, 0x48730C)
#undef DAT_00487314
#undef _DAT_00487314
#define DAT_00487314 GVAR(uint8_t, 0x487314)
#define _DAT_00487314 GVAR(int, 0x487314)
#undef DAT_00487318
#undef _DAT_00487318
#define DAT_00487318 GVAR(uint8_t, 0x487318)
#define _DAT_00487318 GVAR(int, 0x487318)
#undef DAT_0048731c
#undef _DAT_0048731c
#define DAT_0048731c GVAR(uint8_t, 0x48731C)
#define _DAT_0048731c GVAR(int, 0x48731C)
#undef DAT_0049a5e8
#undef _DAT_0049a5e8
#define DAT_0049a5e8 GVAR(uint8_t, 0x49A5E8)
#define _DAT_0049a5e8 GVAR(int, 0x49A5E8)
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
#undef DAT_01c6ecc0
#undef _DAT_01c6ecc0
#define DAT_01c6ecc0 GVAR(int16_t, 0x1C6ECC0)
#define _DAT_01c6ecc0 GVAR(int, 0x1C6ECC0)
#undef DAT_01f27510
#undef _DAT_01f27510
#define DAT_01f27510 GVAR(uint8_t, 0x1F27510)
#define _DAT_01f27510 GVAR(int, 0x1F27510)
#undef DAT_01f27530
#undef _DAT_01f27530
#define DAT_01f27530 GVAR(float, 0x1F27530)
#define _DAT_01f27530 GVAR(int, 0x1F27530)
#undef DAT_01f27538
#undef _DAT_01f27538
#define DAT_01f27538 GVAR(float, 0x1F27538)
#define _DAT_01f27538 GVAR(int, 0x1F27538)
#undef DAT_01f2753c
#undef _DAT_01f2753c
#define DAT_01f2753c GVAR(int, 0x1F2753C)
#define _DAT_01f2753c GVAR(int, 0x1F2753C)
#undef DAT_01f27558
#undef _DAT_01f27558
#define DAT_01f27558 GVAR(int, 0x1F27558)
#define _DAT_01f27558 GVAR(int, 0x1F27558)
#undef DAT_01f2755c
#undef _DAT_01f2755c
#define DAT_01f2755c GVAR(int, 0x1F2755C)
#define _DAT_01f2755c GVAR(int, 0x1F2755C)
#undef DAT_01f275c0
#undef _DAT_01f275c0
#define DAT_01f275c0 GVAR(float, 0x1F275C0)
#define _DAT_01f275c0 GVAR(int, 0x1F275C0)
#undef DAT_01f275c4
#undef _DAT_01f275c4
#define DAT_01f275c4 GVAR(float, 0x1F275C4)
#define _DAT_01f275c4 GVAR(int, 0x1F275C4)
#undef DAT_01f275c8
#undef _DAT_01f275c8
#define DAT_01f275c8 GVAR(float, 0x1F275C8)
#define _DAT_01f275c8 GVAR(int, 0x1F275C8)
#undef DAT_01f275d0
#undef _DAT_01f275d0
#define DAT_01f275d0 GVAR(float, 0x1F275D0)
#define _DAT_01f275d0 GVAR(int, 0x1F275D0)
#undef DAT_01f275d8
#undef _DAT_01f275d8
#define DAT_01f275d8 GVAR(float, 0x1F275D8)
#define _DAT_01f275d8 GVAR(int, 0x1F275D8)
#undef DAT_01f27620
#undef _DAT_01f27620
#define DAT_01f27620 GVAR(uint8_t, 0x1F27620)
#define _DAT_01f27620 GVAR(int, 0x1F27620)
#undef DAT_01f27624
#undef _DAT_01f27624
#define DAT_01f27624 GVAR(uint8_t, 0x1F27624)
#define _DAT_01f27624 GVAR(int, 0x1F27624)
#undef DAT_01f27628
#undef _DAT_01f27628
#define DAT_01f27628 GVAR(uint8_t, 0x1F27628)
#define _DAT_01f27628 GVAR(int, 0x1F27628)
#undef DAT_01f27630
#undef _DAT_01f27630
#define DAT_01f27630 GVAR(uint8_t, 0x1F27630)
#define _DAT_01f27630 GVAR(int, 0x1F27630)
#undef DAT_01f27634
#undef _DAT_01f27634
#define DAT_01f27634 GVAR(uint8_t, 0x1F27634)
#define _DAT_01f27634 GVAR(int, 0x1F27634)
#undef DAT_01f27638
#undef _DAT_01f27638
#define DAT_01f27638 GVAR(uint8_t, 0x1F27638)
#define _DAT_01f27638 GVAR(int, 0x1F27638)
#undef DAT_01f27658
#undef _DAT_01f27658
#define DAT_01f27658 GVAR(uint8_t, 0x1F27658)
#define _DAT_01f27658 GVAR(int, 0x1F27658)
#undef DAT_01f27670
#undef _DAT_01f27670
#define DAT_01f27670 GVAR(float, 0x1F27670)
#define _DAT_01f27670 GVAR(int, 0x1F27670)
#undef DAT_01f27674
#undef _DAT_01f27674
#define DAT_01f27674 GVAR(float, 0x1F27674)
#define _DAT_01f27674 GVAR(int, 0x1F27674)
#undef DAT_01f27678
#undef _DAT_01f27678
#define DAT_01f27678 GVAR(float, 0x1F27678)
#define _DAT_01f27678 GVAR(int, 0x1F27678)
#undef DAT_01f27690
#undef _DAT_01f27690
#define DAT_01f27690 GVAR(float, 0x1F27690)
#define _DAT_01f27690 GVAR(int, 0x1F27690)
#undef DAT_01f27694
#undef _DAT_01f27694
#define DAT_01f27694 GVAR(float, 0x1F27694)
#define _DAT_01f27694 GVAR(int, 0x1F27694)
#undef DAT_01f27698
#undef _DAT_01f27698
#define DAT_01f27698 GVAR(float, 0x1F27698)
#define _DAT_01f27698 GVAR(int, 0x1F27698)
#undef DAT_00487310
#undef _DAT_00487310
#define DAT_00487310 GVAR(float, 0x487310)
#define _DAT_00487310 GVAR(float, 0x487310)
#undef DAT_00487314
#undef _DAT_00487314
#define DAT_00487314 GVAR(float, 0x487314)
#define _DAT_00487314 GVAR(float, 0x487314)
#undef DAT_0048731c
#undef _DAT_0048731c
#define DAT_0048731c GVAR(float, 0x48731C)
#define _DAT_0048731c GVAR(float, 0x48731C)
#undef DAT_00487328
#undef _DAT_00487328
#define DAT_00487328 GVAR(float, 0x487328)
#define _DAT_00487328 GVAR(float, 0x487328)
#undef DAT_0048732c
#undef _DAT_0048732c
#define DAT_0048732c GVAR(float, 0x48732C)
#define _DAT_0048732c GVAR(float, 0x48732C)
#undef DAT_00487330
#undef _DAT_00487330
#define DAT_00487330 GVAR(float, 0x487330)
#define _DAT_00487330 GVAR(float, 0x487330)
#undef DAT_00487334
#undef _DAT_00487334
#define DAT_00487334 GVAR(float, 0x487334)
#define _DAT_00487334 GVAR(float, 0x487334)
#undef DAT_00487338
#undef _DAT_00487338
#define DAT_00487338 GVAR(float, 0x487338)
#define _DAT_00487338 GVAR(float, 0x487338)
#undef DAT_00487340
#undef _DAT_00487340
#define DAT_00487340 GVAR(float, 0x487340)
#define _DAT_00487340 GVAR(float, 0x487340)
#undef DAT_00487348
#undef _DAT_00487348
#define DAT_00487348 GVAR(float, 0x487348)
#define _DAT_00487348 GVAR(float, 0x487348)
#undef DAT_0048734c
#undef _DAT_0048734c
#define DAT_0048734c GVAR(float, 0x48734C)
#define _DAT_0048734c GVAR(float, 0x48734C)
#undef DAT_00487350
#undef _DAT_00487350
#define DAT_00487350 GVAR(float, 0x487350)
#define _DAT_00487350 GVAR(float, 0x487350)
#undef DAT_00487354
#undef _DAT_00487354
#define DAT_00487354 GVAR(float, 0x487354)
#define _DAT_00487354 GVAR(float, 0x487354)
#undef DAT_00487358
#undef _DAT_00487358
#define DAT_00487358 GVAR(float, 0x487358)
#define _DAT_00487358 GVAR(float, 0x487358)
#undef DAT_0048735c
#undef _DAT_0048735c
#define DAT_0048735c GVAR(float, 0x48735C)
#define _DAT_0048735c GVAR(float, 0x48735C)
#undef DAT_00487360
#undef _DAT_00487360
#define DAT_00487360 GVAR(float, 0x487360)
#define _DAT_00487360 GVAR(float, 0x487360)
#undef DAT_00487368
#undef _DAT_00487368
#define DAT_00487368 GVAR(float, 0x487368)
#define _DAT_00487368 GVAR(float, 0x487368)
#undef DAT_0048736c
#undef _DAT_0048736c
#define DAT_0048736c GVAR(float, 0x48736C)
#define _DAT_0048736c GVAR(float, 0x48736C)
#undef DAT_005319d0
#undef _DAT_005319d0
#define DAT_005319d0 GVAR(int, 0x5319D0)
#define _DAT_005319d0 GVAR(int, 0x5319D0)
#undef DAT_01bc888c
#undef _DAT_01bc888c
#define DAT_01bc888c GVAR(int, 0x1BC888C)
#define _DAT_01bc888c GVAR(int, 0x1BC888C)
#undef DAT_01c6eab2
#undef _DAT_01c6eab2
#define DAT_01c6eab2 GVAR(int16_t, 0x1C6EAB2)
#define _DAT_01c6eab2 GVAR(int16_t, 0x1C6EAB2)
#undef DAT_01f2752c
#undef _DAT_01f2752c
#define DAT_01f2752c GVAR(int, 0x1F2752C)
#define _DAT_01f2752c GVAR(int, 0x1F2752C)
#undef DAT_01f27530
#undef _DAT_01f27530
#define DAT_01f27530 GVAR(int, 0x1F27530)
#define _DAT_01f27530 GVAR(int, 0x1F27530)
#undef DAT_01f27534
#undef _DAT_01f27534
#define DAT_01f27534 GVAR(float, 0x1F27534)
#define _DAT_01f27534 GVAR(float, 0x1F27534)
#undef DAT_01f27538
#undef _DAT_01f27538
#define DAT_01f27538 GVAR(int, 0x1F27538)
#define _DAT_01f27538 GVAR(int, 0x1F27538)
#undef DAT_01f27540
#undef _DAT_01f27540
#define DAT_01f27540 GVAR(int, 0x1F27540)
#define _DAT_01f27540 GVAR(int, 0x1F27540)
#undef DAT_01f2754c
#undef _DAT_01f2754c
#define DAT_01f2754c GVAR(int, 0x1F2754C)
#define _DAT_01f2754c GVAR(int, 0x1F2754C)
#undef DAT_01f27558
#undef _DAT_01f27558
#define DAT_01f27558 GVAR(int, 0x1F27558)
#define _DAT_01f27558 GVAR(int, 0x1F27558)
#undef DAT_01f2755c
#undef _DAT_01f2755c
#define DAT_01f2755c GVAR(int, 0x1F2755C)
#define _DAT_01f2755c GVAR(int, 0x1F2755C)
#undef DAT_01f27560
#undef _DAT_01f27560
#define DAT_01f27560 GVAR(float, 0x1F27560)
#define _DAT_01f27560 GVAR(float, 0x1F27560)
#undef DAT_01f27564
#undef _DAT_01f27564
#define DAT_01f27564 GVAR(float, 0x1F27564)
#define _DAT_01f27564 GVAR(float, 0x1F27564)
#undef DAT_01f27568
#undef _DAT_01f27568
#define DAT_01f27568 GVAR(float, 0x1F27568)
#define _DAT_01f27568 GVAR(float, 0x1F27568)
#undef DAT_01f27570
#undef _DAT_01f27570
#define DAT_01f27570 GVAR(float, 0x1F27570)
#define _DAT_01f27570 GVAR(float, 0x1F27570)
#undef DAT_01f27590
#undef _DAT_01f27590
#define DAT_01f27590 GVAR(int16_t, 0x1F27590)
#define _DAT_01f27590 GVAR(int16_t, 0x1F27590)
#undef DAT_01f27592
#undef _DAT_01f27592
#define DAT_01f27592 GVAR(int16_t, 0x1F27592)
#define _DAT_01f27592 GVAR(int16_t, 0x1F27592)
#undef DAT_01f27594
#undef _DAT_01f27594
#define DAT_01f27594 GVAR(float, 0x1F27594)
#define _DAT_01f27594 GVAR(float, 0x1F27594)
#undef DAT_01f275a0
#undef _DAT_01f275a0
#define DAT_01f275a0 GVAR(float, 0x1F275A0)
#define _DAT_01f275a0 GVAR(float, 0x1F275A0)
#undef DAT_01f275a4
#undef _DAT_01f275a4
#define DAT_01f275a4 GVAR(float, 0x1F275A4)
#define _DAT_01f275a4 GVAR(float, 0x1F275A4)
#undef DAT_01f275fc
#undef _DAT_01f275fc
#define DAT_01f275fc GVAR(float, 0x1F275FC)
#define _DAT_01f275fc GVAR(float, 0x1F275FC)
#undef DAT_01f27600
#undef _DAT_01f27600
#define DAT_01f27600 GVAR(float, 0x1F27600)
#define _DAT_01f27600 GVAR(float, 0x1F27600)
#undef DAT_01f27680
#undef _DAT_01f27680
#define DAT_01f27680 GVAR(int, 0x1F27680)
#define _DAT_01f27680 GVAR(int, 0x1F27680)
/* 0x4058E0 FUN_004058e0 */
void __cdecl fn_004058e0(void)

{
  uint8_t frame_14[12 + 12]; /* local_14, local_10, local_c: contiguous, as on the original stack */
  uint8_t frame_1c[6 + 12]; /* local_1c, local_18: contiguous, as on the original stack */
  short sVar1;
  float *pfVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  double fVar10;
  longlong lVar11;
  float local_30;
  int local_2c;
  
  MOV4(iVar9, DAT_01f27540);
  if ((DAT_01f27558 != 0) && (DAT_01f2755c != 0)) {
    DAT_01f2754c = 0;
  }
  if (DAT_01f2754c == 0) {
    return;
  }
  iVar8 = DAT_01f27540 * 0x20e;
  DAT_01f27570 = *(float *)((int)&DAT_01c6ea84 + iVar8) - _DAT_01f27564;
  if (DAT_005319d0 == 0) {
    fVar10 = (double)*(float *)((int)&DAT_01c6eac0 + iVar8);
    if (*(float *)((int)&DAT_01c6eac0 + iVar8) < _DAT_00487310) {
      fVar10 = -fVar10;
    }
    lVar11 = FTOL(fVar10 * (double)_DAT_00487328 * (double)_DAT_0048732c -
                    (double)_DAT_00487330);
    MOV4(sVar1, (&DAT_01c6eab2)[iVar9 * 0x107]);
    uVar7 = (uint)(short)(DAT_01f27590 - sVar1);
    if ((uVar7 ^ (int)uVar7 >> 0x1f) != (int)uVar7 >> 0x1f) {
      if (ABS((double)(int)uVar7) <=
          (double)((((int)(DAT_01f2752c + (DAT_01f2752c >> 0x1f & 0x1fU)) >> 5) + 1) *
                   (DAT_01f2752c / 2))) {
        DAT_01f2752c = DAT_01f2752c + -0x20;
      }
      else {
        DAT_01f2752c = DAT_01f2752c + 0x40;
      }
      if ((int)lVar11 < DAT_01f2752c) {
        DAT_01f2752c = (int)lVar11;
      }
      if (DAT_01f2752c < 0x20) {
        DAT_01f2752c = 0x20;
      }
      if ((int)uVar7 < 0) {
        DAT_01f27590 = DAT_01f27590 + (short)DAT_01f2752c;
        if ((short)(DAT_01f27590 - sVar1) < 0) goto LAB_00405a61;
      }
      else {
        DAT_01f27590 = DAT_01f27590 - (short)DAT_01f2752c;
        if (0 < (short)(DAT_01f27590 - sVar1)) goto LAB_00405a61;
      }
      DAT_01f2752c = 0;
      MOV4(DAT_01f27590, sVar1);
    }
  }
  else {
    DAT_01f2752c = 0;
    MOV4(DAT_01f27590, DAT_01c6eab2);
  }
LAB_00405a61:
  fVar5 = _DAT_01f27600 * _DAT_00487338;
  fVar4 = _DAT_01f275a0 * _DAT_01f27564 * _DAT_00487334;
  MOV4(DAT_01f27530, *(float *)((int)&DAT_01c6ea80 + iVar8));
  DAT_01f27680 = CONCAT22(DAT_01f27590,DAT_01f27592);
  local_2c = 1;
  MOV4(_DAT_01f27534, DAT_01f27570);
  MOV4(DAT_01f27538, *(undefined4 *)((int)&DAT_01c6ea88 + iVar8));
  MOV4(local_30, DAT_01f27570);
  do {
    (*(undefined4 *)(frame_1c + 0)) = 0;
    (*(undefined2 *)(frame_1c + 4)) = 0;
    iVar9 = 0;
    do {
      MOV4((*(float *)(frame_14 + 0)), DAT_01f27530);
      MOV4((*(float *)(frame_14 + 4)), DAT_01f27570);
      MOV4((*(uint16_t *)((uint8_t *)((undefined4 *)(frame_1c + 0)) + 2)), GVAR(uint16_t, 0x1F27682));
      MOV4((*(undefined4 *)(frame_14 + 8)), DAT_01f27538);
      vec_MoveByAngles(((float *)(frame_14 + 0)),(ushort *)((undefined4 *)(frame_1c + 0)),fVar5 * FILD(local_2c));
      (*(undefined4 *)(frame_1c + 0)) = CONCAT22((*(uint16_t *)((uint8_t *)((undefined4 *)(frame_1c + 0)) + 2)) + -0x4000,(ushort)(*(undefined4 *)(frame_1c + 0)));
      vec_MoveByAngles(((float *)(frame_14 + 0)),(ushort *)((undefined4 *)(frame_1c + 0)),FILD((iVar9 + -400)));
      (*(float *)(frame_14 + 4)) = 30000.0;
      map_QueryCell(((float *)(frame_14 + 0)),((float *)(frame_14 + 0)));
      (*(float *)(frame_14 + 4)) = (*(float *)(frame_14 + 4)) - fVar4 * FILD(local_2c);
      if ((*(float *)(frame_14 + 4)) < local_30) {
        MOV4(local_30, (*(float *)(frame_14 + 4)));
      }
      iVar9 = iVar9 + 200;
    } while (iVar9 < 1000);
    bVar3 = local_2c < 0x10;
    local_2c = local_2c + 1;
  } while (bVar3);
  (*(undefined4 *)(frame_1c + 0)) = DAT_01f27680 & 0xffff0000;
  (*(undefined2 *)(frame_1c + 4)) = 0;
  MOV4((*(float *)(frame_14 + 0)), *(float *)((int)&DAT_01c6ea80 + DAT_01f27540 * 0x20e));
  MOV4((*(undefined4 *)(frame_14 + 8)), *(undefined4 *)((int)&DAT_01c6ea88 + DAT_01f27540 * 0x20e));
  MOV4((*(float *)(frame_14 + 4)), DAT_01f27570);
  vec_MoveByAngles(((float *)(frame_14 + 0)),(ushort *)((undefined4 *)(frame_1c + 0)),-_DAT_01f27600);
  iVar9 = 0;
  if (0 < DAT_01bc888c) {
    do {
      iVar8 = 0;
      pfVar2 = (float *)(&DAT_01bc07a0)[iVar9];
      if (((pfVar2[0xd] != 0.0) && (0xf < (int)(&DAT_01b47920)[iVar9])) &&
         (((uint)F2U(pfVar2[4]) & 0x10) == 0)) {
        MOV4((*(float *)(frame_14 + 4)), DAT_01f27570);
        iVar6 = FUN_0041a880(pfVar2,(short *)(pfVar2 + 6),(uint16_t)F2U(pfVar2[9]),((float *)(frame_14 + 0)),U2F(1000U),
                             U2F(1000000U));
        if (iVar6 != 0) {
          do {
            iVar6 = FUN_0041a880(pfVar2,(short *)(pfVar2 + 6),(uint16_t)F2U(pfVar2[9]),((float *)(frame_14 + 0)),0.0,
                                 3.640625);
            if (iVar6 == 0) {
              iVar8 = 30000;
            }
            else {
              if ((*(float *)(frame_14 + 4)) <= DAT_01f275fc - _DAT_00487340) {
                DAT_01f275fc = (*(float *)(frame_14 + 4)) - _DAT_00487348;
                _DAT_01f27594 = 20.0;
              }
              (*(float *)(frame_14 + 4)) = (*(float *)(frame_14 + 4)) - _DAT_0048734c;
            }
            iVar8 = iVar8 + 1;
          } while (iVar8 < 0x20);
        }
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < DAT_01bc888c);
  }
  if (local_30 <= DAT_01f27560) {
    _DAT_01f275a4 = 0.0;
    MOV4(DAT_01f27560, local_30);
    _DAT_01f27594 = 20.0;
  }
  if (DAT_01f27560 <= DAT_01f275fc) {
    if (_DAT_01f27594 == _DAT_00487310) {
      if (_DAT_01f275a4 * _DAT_00487354 * ((_DAT_01f275a4 + _DAT_01f275a4) - _DAT_00487314) <=
          DAT_01f27570 - DAT_01f27560) {
        _DAT_01f275a4 = _DAT_01f275a4 - _DAT_00487368;
        if (_DAT_0048736c < _DAT_01f275a4) {
          _DAT_01f275a4 = 32.0;
        }
      }
      else {
        _DAT_01f275a4 = _DAT_01f275a4 - _DAT_00487354;
        if (_DAT_01f275a4 < _DAT_00487354) {
          _DAT_01f275a4 = 0.5;
        }
      }
    }
    else {
      _DAT_01f27594 = _DAT_01f27594 - _DAT_0048731c;
    }
    DAT_01f27560 = _DAT_01f275a4 + DAT_01f27560;
    if (DAT_01f27570 < DAT_01f27560) {
      MOV4(DAT_01f27560, DAT_01f27570);
    }
    MOV4(DAT_01f275fc, DAT_01f27560);
  }
  else {
    if (_DAT_01f275a4 * _DAT_00487354 * (_DAT_01f275a4 * _DAT_00487350 - _DAT_00487314) <=
        DAT_01f27560 - DAT_01f275fc) {
      _DAT_01f275a4 = _DAT_01f275a4 - _DAT_0048735c;
      if (_DAT_00487360 < _DAT_01f275a4) {
        _DAT_01f275a4 = 128.0;
      }
    }
    else {
      _DAT_01f275a4 = _DAT_01f275a4 - _DAT_00487358;
      if (_DAT_01f275a4 < _DAT_00487358) {
        _DAT_01f275a4 = 4.0;
      }
    }
    DAT_01f27560 = DAT_01f27560 - _DAT_01f275a4;
    if (DAT_01f27560 < DAT_01f275fc) {
      _DAT_01f275a4 = 0.0;
      MOV4(DAT_01f27560, DAT_01f275fc);
    }
  }
  MOV4(_DAT_01f27534, DAT_01f27560);
  lVar11 = FTOL(((double)DAT_01f27560 - (double)DAT_01f27570) * (double)_DAT_01f27568);
  iVar9 = (int)lVar11;
  if (iVar9 < -0x4000) {
    iVar9 = -0x4000;
  }
  GVAR(uint16_t, 0x1F27680) = (short)DAT_01f27680 + (short)iVar9;
  (*(undefined4 *)(frame_1c + 0)) = (uint)GVAR(uint16_t, 0x1F27682) << 0x10;
  (*(undefined2 *)(frame_1c + 4)) = 0;
  vec_MoveByAngles(&DAT_01f27530,(ushort *)((undefined4 *)(frame_1c + 0)),-_DAT_01f27600);
  return;
}

#undef DAT_00487310
#undef _DAT_00487310
#define DAT_00487310 GVAR(uint8_t, 0x487310)
#define _DAT_00487310 GVAR(int, 0x487310)
#undef DAT_00487314
#undef _DAT_00487314
#define DAT_00487314 GVAR(uint8_t, 0x487314)
#define _DAT_00487314 GVAR(int, 0x487314)
#undef DAT_0048731c
#undef _DAT_0048731c
#define DAT_0048731c GVAR(uint8_t, 0x48731C)
#define _DAT_0048731c GVAR(int, 0x48731C)
#undef DAT_00487328
#undef _DAT_00487328
#define DAT_00487328 GVAR(uint8_t, 0x487328)
#define _DAT_00487328 GVAR(int, 0x487328)
#undef DAT_0048732c
#undef _DAT_0048732c
#define DAT_0048732c GVAR(uint8_t, 0x48732C)
#define _DAT_0048732c GVAR(int, 0x48732C)
#undef DAT_00487330
#undef _DAT_00487330
#define DAT_00487330 GVAR(uint8_t, 0x487330)
#define _DAT_00487330 GVAR(int, 0x487330)
#undef DAT_00487334
#undef _DAT_00487334
#define DAT_00487334 GVAR(uint8_t, 0x487334)
#define _DAT_00487334 GVAR(int, 0x487334)
#undef DAT_00487338
#undef _DAT_00487338
#define DAT_00487338 GVAR(uint8_t, 0x487338)
#define _DAT_00487338 GVAR(int, 0x487338)
#undef DAT_00487340
#undef _DAT_00487340
#define DAT_00487340 GVAR(uint8_t, 0x487340)
#define _DAT_00487340 GVAR(int, 0x487340)
#undef DAT_00487348
#undef _DAT_00487348
#define DAT_00487348 GVAR(uint8_t, 0x487348)
#define _DAT_00487348 GVAR(int, 0x487348)
#undef DAT_0048734c
#undef _DAT_0048734c
#define DAT_0048734c GVAR(uint8_t, 0x48734C)
#define _DAT_0048734c GVAR(int, 0x48734C)
#undef DAT_00487350
#undef _DAT_00487350
#define DAT_00487350 GVAR(uint8_t, 0x487350)
#define _DAT_00487350 GVAR(int, 0x487350)
#undef DAT_00487354
#undef _DAT_00487354
#define DAT_00487354 GVAR(uint8_t, 0x487354)
#define _DAT_00487354 GVAR(int, 0x487354)
#undef DAT_00487358
#undef _DAT_00487358
#define DAT_00487358 GVAR(uint8_t, 0x487358)
#define _DAT_00487358 GVAR(int, 0x487358)
#undef DAT_0048735c
#undef _DAT_0048735c
#define DAT_0048735c GVAR(uint8_t, 0x48735C)
#define _DAT_0048735c GVAR(int, 0x48735C)
#undef DAT_00487360
#undef _DAT_00487360
#define DAT_00487360 GVAR(uint8_t, 0x487360)
#define _DAT_00487360 GVAR(int, 0x487360)
#undef DAT_00487368
#undef _DAT_00487368
#define DAT_00487368 GVAR(uint8_t, 0x487368)
#define _DAT_00487368 GVAR(int, 0x487368)
#undef DAT_0048736c
#undef _DAT_0048736c
#define DAT_0048736c GVAR(uint8_t, 0x48736C)
#define _DAT_0048736c GVAR(int, 0x48736C)
#undef DAT_005319d0
#undef _DAT_005319d0
#define DAT_005319d0 GVAR(int, 0x5319D0)
#define _DAT_005319d0 GVAR(int, 0x5319D0)
#undef DAT_01bc888c
#undef _DAT_01bc888c
#define DAT_01bc888c GVAR(int, 0x1BC888C)
#define _DAT_01bc888c GVAR(int, 0x1BC888C)
#undef DAT_01c6eab2
#undef _DAT_01c6eab2
#define DAT_01c6eab2 GVAR(int16_t, 0x1C6EAB2)
#define _DAT_01c6eab2 GVAR(int, 0x1C6EAB2)
#undef DAT_01f2752c
#undef _DAT_01f2752c
#define DAT_01f2752c GVAR(int, 0x1F2752C)
#define _DAT_01f2752c GVAR(int, 0x1F2752C)
#undef DAT_01f27530
#undef _DAT_01f27530
#define DAT_01f27530 GVAR(float, 0x1F27530)
#define _DAT_01f27530 GVAR(int, 0x1F27530)
#undef DAT_01f27534
#undef _DAT_01f27534
#define DAT_01f27534 GVAR(uint8_t, 0x1F27534)
#define _DAT_01f27534 GVAR(int, 0x1F27534)
#undef DAT_01f27538
#undef _DAT_01f27538
#define DAT_01f27538 GVAR(float, 0x1F27538)
#define _DAT_01f27538 GVAR(int, 0x1F27538)
#undef DAT_01f27540
#undef _DAT_01f27540
#define DAT_01f27540 GVAR(int, 0x1F27540)
#define _DAT_01f27540 GVAR(int, 0x1F27540)
#undef DAT_01f2754c
#undef _DAT_01f2754c
#define DAT_01f2754c GVAR(int, 0x1F2754C)
#define _DAT_01f2754c GVAR(int, 0x1F2754C)
#undef DAT_01f27558
#undef _DAT_01f27558
#define DAT_01f27558 GVAR(int, 0x1F27558)
#define _DAT_01f27558 GVAR(int, 0x1F27558)
#undef DAT_01f2755c
#undef _DAT_01f2755c
#define DAT_01f2755c GVAR(int, 0x1F2755C)
#define _DAT_01f2755c GVAR(int, 0x1F2755C)
#undef DAT_01f27560
#undef _DAT_01f27560
#define DAT_01f27560 GVAR(float, 0x1F27560)
#define _DAT_01f27560 GVAR(int, 0x1F27560)
#undef DAT_01f27564
#undef _DAT_01f27564
#define DAT_01f27564 GVAR(uint8_t, 0x1F27564)
#define _DAT_01f27564 GVAR(int, 0x1F27564)
#undef DAT_01f27568
#undef _DAT_01f27568
#define DAT_01f27568 GVAR(uint8_t, 0x1F27568)
#define _DAT_01f27568 GVAR(int, 0x1F27568)
#undef DAT_01f27570
#undef _DAT_01f27570
#define DAT_01f27570 GVAR(float, 0x1F27570)
#define _DAT_01f27570 GVAR(int, 0x1F27570)
#undef DAT_01f27590
#undef _DAT_01f27590
#define DAT_01f27590 GVAR(int16_t, 0x1F27590)
#define _DAT_01f27590 GVAR(int, 0x1F27590)
#undef DAT_01f27592
#undef _DAT_01f27592
#define DAT_01f27592 GVAR(int16_t, 0x1F27592)
#define _DAT_01f27592 GVAR(int, 0x1F27592)
#undef DAT_01f27594
#undef _DAT_01f27594
#define DAT_01f27594 GVAR(uint8_t, 0x1F27594)
#define _DAT_01f27594 GVAR(int, 0x1F27594)
#undef DAT_01f275a0
#undef _DAT_01f275a0
#define DAT_01f275a0 GVAR(uint8_t, 0x1F275A0)
#define _DAT_01f275a0 GVAR(int, 0x1F275A0)
#undef DAT_01f275a4
#undef _DAT_01f275a4
#define DAT_01f275a4 GVAR(uint8_t, 0x1F275A4)
#define _DAT_01f275a4 GVAR(int, 0x1F275A4)
#undef DAT_01f275fc
#undef _DAT_01f275fc
#define DAT_01f275fc GVAR(float, 0x1F275FC)
#define _DAT_01f275fc GVAR(int, 0x1F275FC)
#undef DAT_01f27600
#undef _DAT_01f27600
#define DAT_01f27600 GVAR(uint8_t, 0x1F27600)
#define _DAT_01f27600 GVAR(int, 0x1F27600)
#undef DAT_01f27680
#undef _DAT_01f27680
#define DAT_01f27680 GVAR(int, 0x1F27680)
#define _DAT_01f27680 GVAR(int, 0x1F27680)
#undef DAT_01f27508
#undef _DAT_01f27508
#define DAT_01f27508 GVAR(int16_t, 0x1F27508)
#define _DAT_01f27508 GVAR(int16_t, 0x1F27508)
#undef DAT_01f2750a
#undef _DAT_01f2750a
#define DAT_01f2750a GVAR(int16_t, 0x1F2750A)
#define _DAT_01f2750a GVAR(int16_t, 0x1F2750A)
#undef DAT_01f27530
#undef _DAT_01f27530
#define DAT_01f27530 GVAR(int, 0x1F27530)
#define _DAT_01f27530 GVAR(int, 0x1F27530)
#undef DAT_01f27534
#undef _DAT_01f27534
#define DAT_01f27534 GVAR(int, 0x1F27534)
#define _DAT_01f27534 GVAR(int, 0x1F27534)
#undef DAT_01f27538
#undef _DAT_01f27538
#define DAT_01f27538 GVAR(int, 0x1F27538)
#define _DAT_01f27538 GVAR(int, 0x1F27538)
#undef DAT_01f2756c
#undef _DAT_01f2756c
#define DAT_01f2756c GVAR(float, 0x1F2756C)
#define _DAT_01f2756c GVAR(float, 0x1F2756C)
#undef DAT_01f2758c
#undef _DAT_01f2758c
#define DAT_01f2758c GVAR(int, 0x1F2758C)
#define _DAT_01f2758c GVAR(int, 0x1F2758C)
#undef DAT_01f275f0
#undef _DAT_01f275f0
#define DAT_01f275f0 GVAR(float, 0x1F275F0)
#define _DAT_01f275f0 GVAR(float, 0x1F275F0)
#undef DAT_01f275f4
#undef _DAT_01f275f4
#define DAT_01f275f4 GVAR(int, 0x1F275F4)
#define _DAT_01f275f4 GVAR(int, 0x1F275F4)
#undef DAT_01f275f8
#undef _DAT_01f275f8
#define DAT_01f275f8 GVAR(float, 0x1F275F8)
#define _DAT_01f275f8 GVAR(float, 0x1F275F8)
#undef DAT_01f27650
#undef _DAT_01f27650
#define DAT_01f27650 GVAR(float, 0x1F27650)
#define _DAT_01f27650 GVAR(float, 0x1F27650)
#undef DAT_01f27670
#undef _DAT_01f27670
#define DAT_01f27670 GVAR(float, 0x1F27670)
#define _DAT_01f27670 GVAR(float, 0x1F27670)
#undef DAT_01f27678
#undef _DAT_01f27678
#define DAT_01f27678 GVAR(float, 0x1F27678)
#define _DAT_01f27678 GVAR(float, 0x1F27678)
#undef DAT_01f27680
#undef _DAT_01f27680
#define DAT_01f27680 GVAR(int16_t, 0x1F27680)
#define _DAT_01f27680 GVAR(int16_t, 0x1F27680)
/* 0x405F90 FUN_00405f90 */
void __cdecl fn_00405f90(void)

{
  uint8_t frame_24[28 + 12]; /* local_24, local_20, local_1c, local_18, local_14, local_10, local_c: contiguous, as on the original stack */
  uint8_t frame_2c[6 + 12]; /* local_2c, local_2a: contiguous, as on the original stack */
  ushort uVar1;
  
  if (DAT_01f2758c == 0) {
    return;
  }
  MOV4(DAT_01f27530, DAT_01f275f0);
  MOV4((*(float *)(frame_24 + 12)), DAT_01f275f0);
  MOV4(_DAT_01f27534, DAT_01f275f4);
  MOV4((*(undefined4 *)(frame_24 + 16)), DAT_01f275f4);
  MOV4(DAT_01f27538, DAT_01f275f8);
  MOV4((*(float *)(frame_24 + 20)), DAT_01f275f8);
  MOV4((*(float *)(frame_24 + 0)), DAT_01f27670);
  MOV4((*(float *)(frame_24 + 8)), DAT_01f27678);
  MOV4((*(undefined4 *)(frame_24 + 4)), DAT_01f275f4);
  vec_AnglesTo(((float *)(frame_24 + 12)),((float *)(frame_24 + 0)),((ushort *)(frame_2c + 0)));
  uVar1 = (short)(*(uint *)(frame_2c + 2)) + 0x8000;
  if ((short)(DAT_01f27508 - uVar1) < 0) {
    DAT_01f27508 = DAT_01f27508 + 0x100;
    if ((short)(DAT_01f27508 - uVar1) < 1) goto LAB_00406063;
  }
  else if (((short)(DAT_01f27508 - uVar1) < 1) ||
          (DAT_01f27508 = DAT_01f27508 - 0x100, -1 < (short)(DAT_01f27508 - uVar1)))
  goto LAB_00406063;
  MOV4(DAT_01f27508, uVar1);
LAB_00406063:
  (*(float *)(frame_24 + 24)) = DAT_01f27670 - DAT_01f275f0;
  (*(ushort *)(frame_2c + 0)) = 0;
  (*(uint *)(frame_2c + 2)) = (uint)DAT_01f27508;
  MOV4(DAT_01f27530, DAT_01f275f0);
  MOV4(_DAT_01f27534, DAT_01f275f4);
  MOV4(DAT_01f27538, DAT_01f275f8);
  _DAT_01f2756c =
       x87_sqrt((DAT_01f27678 - DAT_01f275f8) * (DAT_01f27678 - DAT_01f275f8) + (*(float *)(frame_24 + 24)) * (*(float *)(frame_24 + 24))) +
       _DAT_01f27650;
  vec_MoveByAngles(&DAT_01f27530,((ushort *)(frame_2c + 0)),-_DAT_01f2756c);
  MOV4(GVAR(uint16_t, 0x1F27682), DAT_01f27508);
  MOV4(GVAR(uint16_t, 0x1F27680), DAT_01f2750a);
  return;
}

#undef DAT_01f27508
#undef _DAT_01f27508
#define DAT_01f27508 GVAR(uint16_t, 0x1F27508)
#define _DAT_01f27508 GVAR(int, 0x1F27508)
#undef DAT_01f2750a
#undef _DAT_01f2750a
#define DAT_01f2750a GVAR(int16_t, 0x1F2750A)
#define _DAT_01f2750a GVAR(int, 0x1F2750A)
#undef DAT_01f27530
#undef _DAT_01f27530
#define DAT_01f27530 GVAR(float, 0x1F27530)
#define _DAT_01f27530 GVAR(int, 0x1F27530)
#undef DAT_01f27534
#undef _DAT_01f27534
#define DAT_01f27534 GVAR(uint8_t, 0x1F27534)
#define _DAT_01f27534 GVAR(int, 0x1F27534)
#undef DAT_01f27538
#undef _DAT_01f27538
#define DAT_01f27538 GVAR(float, 0x1F27538)
#define _DAT_01f27538 GVAR(int, 0x1F27538)
#undef DAT_01f2756c
#undef _DAT_01f2756c
#define DAT_01f2756c GVAR(uint8_t, 0x1F2756C)
#define _DAT_01f2756c GVAR(int, 0x1F2756C)
#undef DAT_01f2758c
#undef _DAT_01f2758c
#define DAT_01f2758c GVAR(int, 0x1F2758C)
#define _DAT_01f2758c GVAR(int, 0x1F2758C)
#undef DAT_01f275f0
#undef _DAT_01f275f0
#define DAT_01f275f0 GVAR(float, 0x1F275F0)
#define _DAT_01f275f0 GVAR(int, 0x1F275F0)
#undef DAT_01f275f4
#undef _DAT_01f275f4
#define DAT_01f275f4 GVAR(int, 0x1F275F4)
#define _DAT_01f275f4 GVAR(int, 0x1F275F4)
#undef DAT_01f275f8
#undef _DAT_01f275f8
#define DAT_01f275f8 GVAR(float, 0x1F275F8)
#define _DAT_01f275f8 GVAR(int, 0x1F275F8)
#undef DAT_01f27650
#undef _DAT_01f27650
#define DAT_01f27650 GVAR(uint8_t, 0x1F27650)
#define _DAT_01f27650 GVAR(int, 0x1F27650)
#undef DAT_01f27670
#undef _DAT_01f27670
#define DAT_01f27670 GVAR(float, 0x1F27670)
#define _DAT_01f27670 GVAR(int, 0x1F27670)
#undef DAT_01f27678
#undef _DAT_01f27678
#define DAT_01f27678 GVAR(float, 0x1F27678)
#define _DAT_01f27678 GVAR(int, 0x1F27678)
#undef DAT_01f27680
#undef _DAT_01f27680
#define DAT_01f27680 GVAR(int, 0x1F27680)
#define _DAT_01f27680 GVAR(int, 0x1F27680)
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
#undef DAT_01e1a380
#undef _DAT_01e1a380
#define DAT_01e1a380 GVAR(int, 0x1E1A380)
#define _DAT_01e1a380 GVAR(int, 0x1E1A380)
/* 0x434370 FUN_00434370 */
void __cdecl fn_00434370(float *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  char cVar8;
  double x;
  longlong lVar9;
  
  fVar1 = *param_1 - _DAT_00487b00;
  fVar2 = param_1[2] - _DAT_00487afc;
  iVar3 = math_RoundToInt(fVar2);
  iVar4 = math_RoundToInt(fVar1);
  cVar8 = *(byte *)((iVar4 >> 9) + DAT_01e1a380 + (iVar3 >> 1 & 0xff00U)) >> 4 == 0;
  fVar1 = fVar1 - _DAT_00487afc;
  iVar3 = math_RoundToInt(fVar2);
  iVar4 = math_RoundToInt(fVar1);
  if (*(byte *)((iVar4 >> 9) + DAT_01e1a380 + (iVar3 >> 1 & 0xff00U)) >> 4 == 0) {
    cVar8 = cVar8 + '\x01';
  }
  fVar1 = fVar1 - _DAT_00487afc;
  iVar3 = math_RoundToInt(fVar2);
  iVar4 = math_RoundToInt(fVar1);
  if (*(byte *)((iVar4 >> 9) + DAT_01e1a380 + (iVar3 >> 1 & 0xff00U)) >> 4 == 0) {
    cVar8 = cVar8 + '\x01';
  }
  fVar2 = fVar2 - _DAT_00487b00;
  iVar3 = math_RoundToInt(fVar2);
  iVar4 = math_RoundToInt(fVar1);
  if (*(byte *)((iVar4 >> 9) + DAT_01e1a380 + (iVar3 >> 1 & 0xff00U)) >> 4 == 0) {
    cVar8 = cVar8 + '\x01';
  }
  fVar2 = fVar2 - _DAT_00487b00;
  iVar3 = math_RoundToInt(fVar2);
  iVar4 = math_RoundToInt(fVar1);
  if (*(byte *)((iVar4 >> 9) + DAT_01e1a380 + (iVar3 >> 1 & 0xff00U)) >> 4 == 0) {
    cVar8 = cVar8 + '\x01';
  }
  fVar1 = fVar1 - _DAT_00487b00;
  iVar3 = math_RoundToInt(fVar2);
  iVar4 = math_RoundToInt(fVar1);
  if (*(byte *)((iVar4 >> 9) + DAT_01e1a380 + (iVar3 >> 1 & 0xff00U)) >> 4 == 0) {
    cVar8 = cVar8 + '\x01';
  }
  fVar1 = fVar1 - _DAT_00487b00;
  iVar3 = math_RoundToInt(fVar2);
  iVar4 = math_RoundToInt(fVar1);
  if (*(byte *)((iVar4 >> 9) + DAT_01e1a380 + (iVar3 >> 1 & 0xff00U)) >> 4 == 0) {
    cVar8 = cVar8 + '\x01';
  }
  iVar3 = math_RoundToInt(fVar2 - _DAT_00487afc);
  iVar4 = math_RoundToInt(fVar1);
  if (*(byte *)((iVar4 >> 9) + DAT_01e1a380 + (iVar3 >> 1 & 0xff00U)) >> 4 == 0) {
    cVar8 = cVar8 + '\x01';
  }
  if (cVar8 != '\0') {
    uVar5 = math_RoundToInt(*param_1);
    uVar5 = uVar5 & 0x1ff;
    uVar6 = math_RoundToInt(param_1[2]);
    uVar6 = uVar6 & 0x1ff;
    if (FILD(uVar5) < param_2) {
      lVar9 = FTOL((double)param_2);
      uVar5 = (uint)lVar9;
    }
    x = (double)_DAT_00487b04 - (double)param_2;
    if (x < (double)(int)uVar5) {
      lVar9 = FTOL(x);
      uVar5 = (uint)lVar9;
    }
    if (FILD(uVar6) < param_2) {
      lVar9 = FTOL((double)param_2);
      uVar6 = (uint)lVar9;
    }
    if (x < (double)(int)uVar6) {
      lVar9 = FTOL(x);
      uVar6 = (uint)lVar9;
    }
    uVar7 = math_RoundToInt(*param_1);
    *param_1 = FILD((int)((uVar7 & 0x1fe00) + uVar5));
    uVar5 = math_RoundToInt(param_1[2]);
    param_1[2] = FILD((int)((uVar5 & 0x1fe00) + uVar6));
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
#undef DAT_00487b04
#undef _DAT_00487b04
#define DAT_00487b04 GVAR(uint8_t, 0x487B04)
#define _DAT_00487b04 GVAR(int, 0x487B04)
#undef DAT_01e1a380
#undef _DAT_01e1a380
#define DAT_01e1a380 GVAR(int, 0x1E1A380)
#define _DAT_01e1a380 GVAR(int, 0x1E1A380)