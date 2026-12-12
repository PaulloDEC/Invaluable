/* Invaluable - decompiled from go_start.exe: config.txt reading and writing.
 *
 * config.txt holds lines like "FrameScaling        [1]". The game loads the whole file into
 * a buffer (upper-cased), and cfg_GetValue finds a key and copies the text between the
 * brackets. Key strings, formats and their order are exactly the original's.
 */
#include <stdint.h>
#include <string.h>
#include "globals.h"
#include "game.h"
#include "crt.h"

#define orig_dbg_DrawText ((void (__cdecl *)(void))0x407A40)

/* 0x45E160, 270 bytes. Finds key in the loaded config text and copies its [value] into out.
 * Returns 1 if found, 0 if not. Text after '*' on a line is a comment; text inside [] is
 * skipped while searching. Quits the game if a matching line has no well-formed [value]. */
int cfg_GetValue(const char *key, char *out)
{
    size_t len = strlen(key);
    int inComment = 0, inBrackets = 0, cmp = 1;
    const char *p = g_cfgText, *q;
    char c;

    g_cfgLine = 1;
    do {
        c = *p;
        if (c == '*' && !inComment) {
            inComment = 1;
            g_cfgComments++;
        }
        if (c == '[')
            inBrackets = 1;
        if (c == ']')
            inBrackets = 0;
        if (c == '\r' && p[1] == '\n') {
            g_cfgLine++;
            inComment = 0;
        }
        cmp = (inComment || inBrackets) ? 1 : strncmp(key, p, len);
        if (cmp == 0)
            break;
        p++;
    } while (*p != 0);
    if (cmp != 0)
        return 0;

    while (p[1] != '[') { /* find the value's opening bracket */
        p++;
        if (*p == 0)
            game_exit(0);
    }
    p += 2;
    for (q = p; *q != ']'; q++)
        if (*q == 0 || *q == '\n' || *q == '\r')
            game_exit(0);
    while (*p != ']')
        *out++ = *p++;
    *out = 0;
    return 1;
}

/* 0x45D0D0, 10 bytes. Stores the TextureDarkType setting for the renderer. */
void d3d_SetDarkType(int type)
{
    g_d3dDarkType = type;
}

#define CFG_INT(key, addr)                              \
    do {                                                \
        if (cfg_GetValue(key, g_cfgValue))              \
            GVAR(int, addr) = game_atoi(g_cfgValue);    \
    } while (0)

/* 0x4417B0, 2603 bytes. Reads every setting from the loaded config.txt. */
void cfg_ReadConfigTxt(void)
{
    CFG_INT("DISPLAYPOLYBBCLEAR", 0x536A8C);
    GVAR(int, 0x49B754) = 0x80; /* gamma defaults */
    GVAR(int, 0x49B758) = 0x80;
    GVAR(int, 0x49B75C) = 0x80;
    CFG_INT("DISPLAYGAMMARED", 0x49B754);
    CFG_INT("DISPLAYGAMMAGREEN", 0x49B758);
    CFG_INT("DISPLAYGAMMABLUE", 0x49B75C);
    CFG_INT("DISPLAYSPLIT", 0x536A90);
    GVAR(int, 0x5319E8) = 0; /* DisplayAliasMode */
    CFG_INT("TEXTUREFORCE16BIT", 0x1B33660);
    CFG_INT("TEXTUREQUARTER", 0x1297E40);
    if (GVAR(char, 0x536AA4)) { /* -lowvram */
        GVAR(int, 0x1B33660) = 0;
        GVAR(int, 0x1297E40) = 1;
    }
    CFG_INT("TEXTURESTIPPLE", 0x1B2F478);
    if (cfg_GetValue("TEXTUREDARKTYPE", g_cfgValue)) {
        GVAR(int, 0x5319D8) = game_atoi(g_cfgValue);
        d3d_SetDarkType(GVAR(int, 0x5319D8));
    }
    if (!cfg_GetValue("3D_SOUND_PROVIDER", g_cfgValue)) {
        g_snd3dProvider[0] = 0;
    } else {
        /* Copies like the original: one character, then a zero after it, until the source's
         * next character is zero (so an empty value copies one character past its end). */
        int i = 0;
        char c = g_cfgValue[0];
        do {
            g_snd3dProvider[i] = c;
            c = g_cfgValue[i + 1];
            g_snd3dProvider[i + 1] = 0;
            i++;
        } while (c != 0);
    }
    CFG_INT("REDBOOK_ATTEMPT ", 0x536A94);
    CFG_INT("SOUND_CARD_DRIVER", 0x536A98);
    GVAR(int, 0x4A2D64) = 1;
    CFG_INT("SOUND_ATTEMPT", 0x4A2D68);
    GVAR(int, 0x4A2D78) = 0;
    if (cfg_GetValue("3D_SOUND_ATTEMPT", g_cfgValue)) {
        GVAR(int, 0x4A2D78) = 1;
        GVAR(int, 0x4A2D6C) = game_atoi(g_cfgValue);
    }
    CFG_INT("SPEAKER_ORIENTATION", 0x4A2D80);
    CFG_INT("SPEAKER_SETUP", 0x4A2D7C);
    CFG_INT("AUDIO_MASTERVOLUME", 0x4B0F94);
    CFG_INT("CD_AUDIO_VOLUME", 0x4B0F9C);
    CFG_INT("VIDEO_ATTEMPT", 0x536AB4);
    CFG_INT("PLAYER_1_UP", 0x49B768);
    CFG_INT("PLAYER_1_DOWN", 0x49B76C);
    CFG_INT("PLAYER_1_LEFT", 0x49B770);
    CFG_INT("PLAYER_1_RIGHT", 0x49B774);
    CFG_INT("PLAYER_1_FIRE1", 0x49B778);
    CFG_INT("PLAYER_1_FIRE2", 0x49B77C);
    CFG_INT("PLAYER_1_FIRE3", 0x49B780);
    CFG_INT("PLAYER_1_FIRE4", 0x49B784);
    CFG_INT("PLAYER_1_FIRE5", 0x49B788);
    CFG_INT("PLAYER_1_FIRE6", 0x49B78C);
    CFG_INT("PLAYER_2_UP", 0x49B790);
    CFG_INT("PLAYER_2_DOWN", 0x49B794);
    CFG_INT("PLAYER_2_LEFT", 0x49B798);
    CFG_INT("PLAYER_2_RIGHT", 0x49B79C);
    CFG_INT("PLAYER_2_FIRE1", 0x49B7A0);
    CFG_INT("PLAYER_2_FIRE2", 0x49B7A4);
    CFG_INT("PLAYER_2_FIRE3", 0x49B7A8);
    CFG_INT("PLAYER_2_FIRE4", 0x49B7AC);
    CFG_INT("PLAYER_2_FIRE5", 0x49B7B0);
    CFG_INT("PLAYER_2_FIRE6", 0x49B7B4);
    CFG_INT("JOYSTICK_SENSITIVITY", 0x5319F8);
    CFG_INT("JOYSTICK_FF_TOGGLE", 0x49B760);
    CFG_INT("JOYSTICK_FF_STRENGTH", 0x49B764);
    CFG_INT("MOUSE_SENSITIVITY", 0x4A2D60);
    CFG_INT("APPLEPIEMODE", 0x49B808);
    CFG_INT("FILTERMODE", 0x49B80C);
    CFG_INT("LENSFLAREMODE", 0x49B810);
    CFG_INT("CORONAMODE", 0x49B814);
    CFG_INT("POLYBBMODE", 0x49B818);
    CFG_INT("MISTMODE", 0x49B81C);
    CFG_INT("MULTITEXTUREMODE", 0x4A3BC0);
    CFG_INT("LIGHTINGMODE", 0x49B824);
    CFG_INT("FRAMESCALING", 0x536AD4);
#ifdef INV_HOST
    /* invaluable.exe: Frame Locking (FrameScaling 1: a pass of the level loop at least every 32 ms)
       only adds delay to the in-between frames; it is always off, and gone from the menu. */
    GVAR(int, 0x536AD4) = 0;
#endif
    CFG_INT("BUMPMAPPING", 0x4A2D88);
    CFG_INT("VIDEOTEXTURE", 0x4A2D84);
    CFG_INT("DETAILLEVEL", 0x536AD8);
    CFG_INT("SHADOWSTYLE", 0x536A5C);
    CFG_INT("GAMEDIFFICULTY", 0x4A2D70);
    cfg_GetValue("PLAYERNAME", GARR(char, 0x1B2F501));
    cfg_GetValue("NETINSULT_0", GARR(char, 0x4A2DA0));
    cfg_GetValue("NETINSULT_1", GARR(char, 0x4A2DE0));
    cfg_GetValue("NETINSULT_2", GARR(char, 0x4A2E20));
    cfg_GetValue("NETINSULT_3", GARR(char, 0x4A2E60));
    cfg_GetValue("NETINSULT_4", GARR(char, 0x4A2EA0));
    cfg_GetValue("NETINSULT_5", GARR(char, 0x4A2EE0));
    cfg_GetValue("NETINSULT_6", GARR(char, 0x4A2F20));
    cfg_GetValue("NETINSULT_7", GARR(char, 0x4A2F60));
    cfg_GetValue("NETINSULT_8", GARR(char, 0x4A2FA0));
    cfg_GetValue("NETINSULT_9", GARR(char, 0x4A2FE0));
    if (GVAR(int, 0x4A2D74)) /* DisplayDriver */
        orig_dbg_DrawText();
}

/* 0x40AF80, 1720 bytes. Writes every setting to config.txt. */
void cfg_WriteConfigTxt(void)
{
    GameFILE *f = game_fopen("config.txt", "wb");
    /* DEVIATION: the original doesn't check fopen (e.g. a read-only folder) and crashes. */
    if (!f)
        return;
    game_fprintf(f, "* --------------------------------\r\n");
    game_fprintf(f, "* Expendable Generated Config File\r\n");
    game_fprintf(f, "* V1.0----------------------------\r\n\r\n\r\n");
    game_fprintf(f, "* Display Options\r\n\r\n");
    game_fprintf(f, "DisplayDriver       [%d]\r\n", GVAR(int, 0x4A2D74));
    game_fprintf(f, "DisplayScreenXres   [%d]\r\n", (int)g_configW);
    game_fprintf(f, "DisplayScreenYres   [%d]\r\n", (int)g_configH);
    game_fprintf(f, "DisplayBitDepth     [%d]\r\n", GVAR(int, 0x49B750));
    game_fprintf(f, "DisplayPolyBBClear  [%d]\r\n", GVAR(int, 0x536A8C));
    game_fprintf(f, "DisplayScreenSplit  [%d]\r\n", GVAR(int, 0x536A90));
    game_fprintf(f, "DisplayGammaRed     [%d]\r\n", GVAR(int, 0x49B754));
    game_fprintf(f, "DisplayGammaGreen   [%d]\r\n", GVAR(int, 0x49B758));
    game_fprintf(f, "DisplayGammaBlue    [%d]\r\n", GVAR(int, 0x49B75C));
    game_fprintf(f, "DisplayAliasMode    [%d]\r\n", GVAR(int, 0x5319E8));
    game_fprintf(f, "\r\n\r\n* Texturing Options\r\n\r\n");
    game_fprintf(f, "TextureForce16bit [%d]\r\n", GVAR(int, 0x1B33660));
    game_fprintf(f, "TextureQuarter    [%d]\r\n", GVAR(int, 0x1297E40));
    game_fprintf(f, "TextureStipple    [%d]\r\n", GVAR(int, 0x1B2F478));
    game_fprintf(f, "TextureDarkType   [%d]\r\n", GVAR(int, 0x5319D8));
    game_fprintf(f, "TextureCompression [%d]\r\n", GVAR(int, 0x536AB8));
    game_fprintf(f, "\r\n\r\n* GameVideo Options\r\n\r\n");
    game_fprintf(f, "ApplePieMode     [%d]\r\n", GVAR(int, 0x49B808));
    game_fprintf(f, "FilterMode       [%d]\r\n", GVAR(int, 0x49B80C));
    game_fprintf(f, "LensflareMode    [%d]\r\n", GVAR(int, 0x49B810));
    game_fprintf(f, "CoronaMode       [%d]\r\n", GVAR(int, 0x49B814));
    game_fprintf(f, "PolyBBMode       [%d]\r\n", GVAR(int, 0x49B818));
    game_fprintf(f, "MistMode         [%d]\r\n", GVAR(int, 0x49B81C));
    game_fprintf(f, "MultiTextureMode [%d]\r\n", GVAR(int, 0x4A3BC0));
    game_fprintf(f, "LightingMode     [%d]\r\n", GVAR(int, 0x49B824));
    game_fprintf(f, "FrameScaling     [%d]\r\n", GVAR(int, 0x536AD4));
    game_fprintf(f, "BumpMapping      [%d]\r\n", GVAR(int, 0x4A2D88));
    game_fprintf(f, "VideoTexture     [%d]\r\n", GVAR(int, 0x4A2D84));
    game_fprintf(f, "DetailLevel      [%d]\r\n", GVAR(int, 0x536AD8));
    game_fprintf(f, "ShadowStyle      [%d]\r\n", GVAR(int, 0x536A5C));
    game_fprintf(f, "GameDifficulty   [%d]\r\n", GVAR(int, 0x4A2D70));
    game_fprintf(f, "\r\n\r\n* Audio Options\r\n\r\n");
    game_fprintf(f, "3D_Sound_Provider   [%s]\r\n", GARR(char, 0x11BC600) + GVAR(int, 0x1185E98) * 100);
    game_fprintf(f, "Sound_Card_Driver   [%d]\r\n", GVAR(int, 0x536A98));
    game_fprintf(f, "Sound_Attempt       [%d]\r\n", GVAR(int, 0x4A2D68));
    game_fprintf(f, "3D_Sound_attempt    [%d]\r\n", GVAR(int, 0x4A2D6C));
    game_fprintf(f, "Redbook_Attempt     [%d]\r\n", GVAR(int, 0x536A94));
    game_fprintf(f, "Speaker_Orientation [%d]\r\n", GVAR(int, 0x4A2D80));
    game_fprintf(f, "Speaker_Setup       [%d]\r\n", GVAR(int, 0x4A2D7C));
    game_fprintf(f, "Audio_mastervolume  [%d]\r\n", GVAR(int, 0x4B0F94));
    game_fprintf(f, "CD_Audio_Volume     [%d]\r\n", GVAR(int, 0x4B0F9C));
    game_fprintf(f, "\r\n\r\n* FMV Options\r\n\r\n");
    game_fprintf(f, "Video_Attempt [%d]\r\n", GVAR(int, 0x536AB4));
    game_fprintf(f, "\r\n\r\n* Controller Options\r\n\r\n");
    game_fprintf(f, "Player_1_up    [%d]\r\n", GVAR(int, 0x49B768));
    game_fprintf(f, "Player_1_down  [%d]\r\n", GVAR(int, 0x49B76C));
    game_fprintf(f, "Player_1_left  [%d]\r\n", GVAR(int, 0x49B770));
    game_fprintf(f, "Player_1_right [%d]\r\n", GVAR(int, 0x49B774));
    game_fprintf(f, "Player_1_fire1 [%d]\r\n", GVAR(int, 0x49B778));
    game_fprintf(f, "Player_1_fire2 [%d]\r\n", GVAR(int, 0x49B77C));
    game_fprintf(f, "Player_1_fire3 [%d]\r\n", GVAR(int, 0x49B780));
    game_fprintf(f, "Player_1_fire4 [%d]\r\n\r\n", GVAR(int, 0x49B784));
    game_fprintf(f, "Player_1_fire5 [%d]\r\n", GVAR(int, 0x49B788));
    game_fprintf(f, "Player_1_fire6 [%d]\r\n\r\n", GVAR(int, 0x49B78C));
    game_fprintf(f, "Player_2_up    [%d]\r\n", GVAR(int, 0x49B790));
    game_fprintf(f, "Player_2_down  [%d]\r\n", GVAR(int, 0x49B794));
    game_fprintf(f, "Player_2_left  [%d]\r\n", GVAR(int, 0x49B798));
    game_fprintf(f, "Player_2_right [%d]\r\n", GVAR(int, 0x49B79C));
    game_fprintf(f, "Player_2_fire1 [%d]\r\n", GVAR(int, 0x49B7A0));
    game_fprintf(f, "Player_2_fire2 [%d]\r\n", GVAR(int, 0x49B7A4));
    game_fprintf(f, "Player_2_fire3 [%d]\r\n", GVAR(int, 0x49B7A8));
    game_fprintf(f, "Player_2_fire4 [%d]\r\n", GVAR(int, 0x49B7AC));
    game_fprintf(f, "Player_2_fire5 [%d]\r\n", GVAR(int, 0x49B7B0));
    game_fprintf(f, "Player_2_fire6 [%d]\r\n", GVAR(int, 0x49B7B4));
    game_fprintf(f, "\r\nJoystick_Sensitivity [%d]\r\n", GVAR(int, 0x5319F8));
    game_fprintf(f, "Joystick_FF_Toggle [%d]\r\n", GVAR(int, 0x49B760));
    game_fprintf(f, "Joystick_FF_Strength [%d]\r\n", GVAR(int, 0x49B764));
    game_fprintf(f, "Mouse_Sensitivity [%d]\r\n", GVAR(int, 0x4A2D60));
    game_fprintf(f, "\r\n\r\n* Network Options\r\n\r\n");
    game_fprintf(f, "PlayerName [%s]\r\n", GARR(char, 0x1B2F501));
    game_fprintf(f, "NetInsult_0 [%s]\r\n", GARR(char, 0x4A2DA0));
    game_fprintf(f, "NetInsult_1 [%s]\r\n", GARR(char, 0x4A2DE0));
    game_fprintf(f, "NetInsult_2 [%s]\r\n", GARR(char, 0x4A2E20));
    game_fprintf(f, "NetInsult_3 [%s]\r\n", GARR(char, 0x4A2E60));
    game_fprintf(f, "NetInsult_4 [%s]\r\n", GARR(char, 0x4A2EA0));
    game_fprintf(f, "NetInsult_5 [%s]\r\n", GARR(char, 0x4A2EE0));
    game_fprintf(f, "NetInsult_6 [%s]\r\n", GARR(char, 0x4A2F20));
    game_fprintf(f, "NetInsult_7 [%s]\r\n", GARR(char, 0x4A2F60));
    game_fprintf(f, "NetInsult_8 [%s]\r\n", GARR(char, 0x4A2FA0));
    game_fprintf(f, "NetInsult_9 [%s]\r\n", GARR(char, 0x4A2FE0));
    game_fprintf(f, "\r\n\r\n\r\n* End Of Options\r\n");
    game_fclose(f);
}
