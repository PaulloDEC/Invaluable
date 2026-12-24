/* Invaluable - prototypes of decompiled game functions, grouped by module.
 * Names match tracker/functions.csv and the Ghidra project. */
#ifndef INV_GAME_H
#define INV_GAME_H

/* fe: frontend */
void hs_Load(void);  /* 0x424A60 */
void hs_Save(void);  /* 0x424AD0 */

/* math: matrices, vectors, angles (core_math.c) */
void mat3_RotY(float *m, float radians);                       /* 0x401000 */
void mat3_FromAngles(float *out, const short *angles);          /* 0x401040 */
void mat3_Transpose(float *m);                                  /* 0x4013D0 */
void mat3_Scale(float *m, float sx, float sy, float sz);        /* 0x401400 */
void mat3_Flatten(float *m, const float *v);                    /* 0x401430 */
void mat3_Multiply(float *out, const float *a, const float *b); /* 0x401480 */
void mat3_TransformVec(const float *m, const float *v, float *out); /* 0x4015B0 */
void vec_AnglesTo(const float *a, const float *b, short *out);  /* 0x4018E0 */
void vec_RotateX(float *v, unsigned short angle);               /* 0x401B20 */
void vec_RotateY(float *v, unsigned short angle);               /* 0x401B90 */
void vec_RotateZ(float *v, unsigned short angle);               /* 0x401C00 */
void vec_RotateXYZ(float *v, unsigned int ax, unsigned int ay, unsigned int az); /* 0x401C70 */
void vec_MoveByAngles(float *pos, const unsigned short *angles, float dist); /* 0x402240 */
double vec_DistXZ(const float *a, const float *b);              /* 0x404F60 */
void mat3_FromAnglesYXZ(float *out, const short *angles);       /* 0x401200 */
void cam_SetView(const float *pos, const short *angles);        /* 0x401620 */
void math_InitTables(void);                                     /* 0x401980 */
void vec_RotateYXZ(float *v, unsigned int ax, unsigned int ay, unsigned int az); /* 0x401D60 */
void cam_RotateToView(const float *in, int unused, float *out); /* 0x401E60 */
void cam_WorldToView(const float *p, float *out);               /* 0x401F20 */
void cam_WorldToView640(const float *p, float *out);            /* 0x4020B0 */
void map_GetHeight(void);                                       /* 0x4037A0 */
int vec_StepTowards(float *cur, const float *target, float sx, float sy, float sz, unsigned char axes); /* 0x404FA0 */
void ang_StepTowards(short *cur, const short *target, int step); /* 0x4050C0 */

/* core: memory, files, archive, strings, timing, random numbers, demos (core_sys.c) */
void bdf_OpenIndex(void);                                       /* 0x404CE0 */
int bdf_LoadEntry(char *name, void *dest);                      /* 0x404E20 */
char *str_Get(int n);                                           /* 0x4096B0 */
const char *dbg_Log(const char *msg);                           /* 0x4096D0 */
void mem_Reset(void);                                           /* 0x4096F0 */
void *res_LoadFile(char *name, unsigned flags, void *dest);     /* 0x409720 */
void *res_LoadAlloc(char *name, int *size);                     /* 0x4098F0 */
void *mem_Alloc(int size);                                      /* 0x409910 */
void demo_LoadRec(void);                                        /* 0x40AA50 */
void demo_SaveRec(void);                                        /* 0x40AAA0 */
void sys_GetTime(void);                                         /* 0x40AC90 */
int file_Exists(const char *name);                              /* 0x40ACB0 */
void rng_LoadTable(void);                                       /* 0x40B710 */
unsigned int rng_Next(void);                                    /* 0x40B750 */
void str_LoadLanguage(const char *path);                        /* 0x409650 */
void pix_ConvertScreen(unsigned short *pixels);                 /* 0x40A2D0 */
void pix_ConvertTexture(unsigned short *pixels);                /* 0x40A300 */
unsigned int pix_ConvertColour(int c);                          /* 0x40A340 */
void pcx_Load(const char *path, unsigned char *dest, unsigned char *work, void *palette); /* 0x409980 */
void pcx_LoadPxPages(void);                                     /* 0x40B6D0 */
void txt_ResetDefaults(void);                                   /* 0x40AB00 */
int txt_DrawString(const char *s, short x, short y, short colour); /* 0x40AC50 */
void fx_LoadPage(int unused1, void *pixels, int unused3, void *palette, int n); /* 0x40B640 */
void font_LoadGameFont(void);                                   /* 0x40AB30 */

/* core: config.txt (core_config.c) */
int cfg_GetValue(const char *key, char *out);                   /* 0x45E160 */
void d3d_SetDarkType(int type);                                 /* 0x45D0D0 */
void cfg_ReadConfigTxt(void);                                   /* 0x4417B0 */
void cfg_WriteConfigTxt(void);                                  /* 0x40AF80 */

/* rnd: model list (rnd_models.c) */
void mdl_LoadModels(void);                                      /* 0x4496D0 */
void mdl_ParseTMD(char *path, int id, int texBase);            /* 0x449D3C, register args */
void mdl_ParseTMD_reg(void);                                    /* hook entry for it */
void mdl_ParseTMDChrome(char *path, int id);                    /* 0x44A9F8, register args */
void mdl_ParseTMDChrome_reg(void);
void mdl_ParseTMDType2(char *path, int id, int unused);         /* 0x44AE1C, register args */
void mdl_ParseTMDType2_reg(void);

/* lvl: level setup (lvl_setup.c) */
void lvl_Setup(void);                                           /* 0x430640 */

/* scr: script interpreter and handlers (scr_vm.c) */
void scr_RunObjectScript(void);                                 /* 0x43ED50 */
void scr_op000(void);
void scr_op001(void);
void scr_op003(void);
void scr_op004(void);
void scr_op005(void);
void scr_op006(void);
void scr_op007(void);
void scr_op008(void);
void scr_op009(void);
void scr_op010(void);
void scr_op011(void);
void scr_op012(void);
void scr_op013(void);
void scr_op014(void);
void scr_op015(void);
void scr_op016(void);
void scr_op017(void);
void scr_op018(void);
void scr_op019(void);
void scr_op020(void);
void scr_op021(void);
void scr_op022(void);
void scr_op023(void);
void scr_op024(void);
void scr_op025(void);
void scr_op026(void);
void scr_op027(void);
void scr_op028(void);
void scr_op029(void);
void scr_op030(void);
void scr_op031(void);
void scr_op032(void);
void scr_op033(void);
void scr_op034(void);
void scr_op035(void);
void scr_op036(void);
void scr_op037(void);
void scr_op038(void);
void scr_op039(void);
void scr_op040(void);
void scr_op041(void);
void scr_op042(void);
void scr_op043(void);
void scr_op044(void);
void scr_op045(void);
void scr_op046(void);
void scr_op047(void);
void scr_op048(void);
void scr_op049(void);
void scr_op050(void);
void scr_op051(void);
void scr_op052(void);
void scr_op053(void);
void scr_op054(void);
void scr_op055(void);
void scr_op056(void);
void scr_op057(void);
void scr_op058(void);
void scr_op059(void);
void scr_op060(void);
void scr_op061(void);
void scr_op062(void);
void scr_op063(void);
void scr_op064(void);
void scr_op065(void);
void scr_op066(void);
void scr_op067(void);
void scr_op068(void);
void scr_op069(void);
void scr_op070(void);
void scr_op071(void);
void scr_op072(void);
void scr_op073(void);
void scr_op074(void);
void scr_op075(void);
void scr_op076(void);
void scr_op077(void);
void scr_op078(void);
void scr_op079(void);
void scr_op080(void);
void scr_op081(void);
void scr_op082(void);
void scr_op083(void);
void scr_op084(void);
void scr_op085(void);
void scr_op086(void);
void scr_op087(void);
void scr_op088(void);
void scr_op089(void);
void scr_op090(void);
void scr_op091(void);
void scr_op092(void);
void scr_op093(void);
void scr_op094(void);
void scr_op095(void);
void scr_op096(void);
void scr_op097(void);
void scr_op098(void);
void scr_op099(void);
void scr_op100(void);
void scr_op101(void);
void scr_op102(void);
void scr_op103(void);
void scr_op104(void);
void scr_op106(void);
void scr_op107(void);
void scr_op108(void);
void scr_op109(void);
void scr_op110(void);
void scr_op111(void);
void scr_op112(void);
void scr_op113(void);
void scr_op114(void);
void scr_op115(void);
void scr_op116(void);
void scr_op117(void);
void scr_op118(void);
void scr_op119(void);
void scr_op120(void);
void scr_op121(void);
void scr_op122(void);
void scr_op123(void);
void scr_op124(void);
void scr_op125(void);
void scr_op126(void);
void scr_op127(void);
void scr_op128(void);
void scr_op129(void);
void scr_op130(void);
void scr_op131(void);
void scr_op132(void);
void scr_op133(void);
void scr_op134(void);
void scr_op135(void);
void scr_op136(void);
void scr_op137(void);
void scr_op138(void);
void scr_op139(void);
void scr_op140(void);
void scr_op141(void);
void scr_op142(void);
void scr_op143(void);
void scr_op144(void);
void scr_op145(void);
void scr_op146(void);
void scr_op147(void);
void scr_op148(void);
void scr_op149(void);
void scr_op150(void);
void scr_op151(void);
void scr_op152(void);
void scr_op153(void);
void scr_op154(void);
void scr_op155(void);
void scr_op156(void);
void scr_op157(void);
void scr_op158(void);
void scr_op159(void);
void scr_op160(void);
void scr_op161(void);
void scr_op162(void);
void scr_op163(void);
void scr_op164(void);
void scr_op165(void);
void scr_op166(void);
void scr_op167(void);
void scr_op168(void);
void scr_op169(void);
void scr_op170(void);
void scr_op171(void);
void scr_op172(void);
void scr_op173(void);
void scr_op174(void);
void scr_op175(void);
void scr_op176(void);
void scr_op177(void);
void scr_op178(void);
void scr_op179(void);
void scr_op180(void);
void scr_op181(void);
void scr_op182(void);
void scr_op183(void);
void scr_op184(void);
void scr_op185(void);
void scr_op186(void);
void scr_op187(void);
void scr_op188(void);
void scr_op189(void);
void scr_op190(void);
void scr_op191(void);
void scr_op192(void);
void scr_op193(void);
void scr_op194(void);
void scr_op195(void);
void scr_op196(void);
void scr_op197(void);
void scr_op198(void);
void scr_op201(void);
void scr_op202(void);
void scr_op203(void);
void scr_op204(void);
void scr_op205(void);
void scr_op206(void);
void scr_op207(void);
void scr_op208(void);
void scr_op209(void);
void scr_op210(void);
void scr_op211(void);
void scr_op212(void);
void scr_op213(void);
void scr_op216(void);
void scr_op217(void);
void scr_op218(void);
void scr_op219(void);
void scr_op220(void);
void scr_op221(void);
void scr_op222(void);
void scr_op223(void);
void scr_op224(void);
void scr_op225(void);
void scr_op226(void);
void scr_op227(void);
void scr_op228(void);
void scr_op229(void);
void scr_op230(void);
void scr_op231(void);
void scr_op232(void);
void scr_op233(void);
void scr_op234(void);
void scr_op235(void);
void scr_op236(void);
void scr_op237(void);
void scr_op238(void);
void scr_op239(void);
void scr_op246(void);
void scr_op247(void);
void scr_op248(void);
void scr_op249(void);
void scr_op250(void);
void scr_op251(void);
void scr_op252(void);
void scr_op253(void);
void scr_op254(void);
void scr_op255(void);
void scr_op256(void);
void scr_op257(void);
void scr_op258(void);
void scr_op259(void);
void scr_op260(void);
void scr_op261(void);
void scr_op262(void);
void scr_op263(void);
void scr_op264(void);
void scr_op265(void);
void scr_op266(void);
void scr_op267(void);
void scr_op268(void);
void scr_op269(void);
void scr_op270(void);
void scr_op271(void);
void scr_op272(void);
void scr_op273(void);
void scr_op274(void);
void scr_op275(void);
void scr_op276(void);
void scr_op277(void);
void scr_op278(void);
void scr_op279(void);
void scr_op280(void);
void scr_op281(void);
void scr_op282(void);
void scr_op284(void);
void scr_op285(void);
void scr_op286(void);
void scr_op287(void);
void scr_op288(void);
void scr_op289(void);
void scr_op290(void);
void scr_op291(void);
void scr_op292(void);
void scr_op293(void);
void scr_op294(void);
void scr_op295(void);
void scr_op296(void);
void scr_op297(void);
void scr_op299(void);
void scr_op300(void);
void scr_op301(void);
void scr_op302(void);
void scr_op304(void);
void scr_op305(void);
void scr_op306(void);
void scr_op307(void);
void scr_op308(void);
void scr_op309(void);
void scr_op310(void);
void scr_op311(void);
void scr_op314(void);
void scr_op315(void);
void scr_op316(void);
void scr_op317(void);
void scr_op318(void);
void scr_op319(void);
void scr_op320(void);
void scr_op321(void);
void scr_op322(void);
void scr_op323(void);
void scr_op324(void);
void scr_op325(void);
void scr_op326(void);
void scr_op328(void);
void scr_op329(void);
void scr_op330(void);
void scr_op331(void);
void scr_op332(void);
void scr_op334(void);
void scr_op335(void);
void scr_op336(void);
void scr_op337(void);
void scr_op338(void);
void scr_op339(void);
void scr_op340(void);
void scr_op341(void);
void scr_op342(void);
void scr_op343(void);
void scr_op348(void);
void scr_op349(void);
void scr_op350(void);
void scr_op351(void);
void scr_op353(void);
void scr_op354(void);
void scr_op355(void);
void scr_op356(void);
void scr_op357(void);
void scr_op358(void);
void scr_op359(void);
void scr_op360(void);
void scr_op361(void);
void scr_op362(void);
void scr_op363(void);
void scr_op364(void);
void scr_op365(void);
void scr_op366(void);
void scr_op367(void);
void scr_op368(void);
void scr_op369(void);
void scr_op370(void);
void scr_op371(void);
void scr_op372(void);
void scr_op373(void);
void scr_op374(void);
void scr_op376(void);
void scr_op377(void);
void scr_op378(void);
void scr_op379(void);
void scr_op380(void);
void scr_op381(void);
void scr_op382(void);
void scr_op383(void);
void scr_op384(void);
void scr_op385(void);
void scr_op386(void);
void scr_op387(void);
void scr_op388(void);
void scr_op389(void);
void scr_op391(void);
void scr_op392(void);
void scr_op393(void);
void scr_op394(void);
void scr_op395(void);
void scr_op396(void);
void scr_op397(void);
void scr_op398(void);
void scr_op399(void);
void scr_op400(void);
void scr_op401(void);
void scr_op402(void);
void scr_op403(void);
void scr_op404(void);
void scr_op405(void);
void scr_op406(void);
void scr_op407(void);
void scr_op408(void);
void scr_op409(void);
void scr_op410(void);
void scr_op411(void);
void scr_op412(void);
void scr_op413(void);
void scr_op414(void);
void scr_op415(void);
void scr_op416(void);
void scr_op417(void);
void scr_op418(void);
void scr_op419(void);
void scr_op420(void);
void scr_op421(void);
void scr_op422(void);
void scr_op423(void);
void scr_op424(void);
void scr_op425(void);
void scr_op426(void);
void scr_op427(void);
void scr_op428(void);
void scr_op429(void);
void scr_op430(void);
void scr_op431(void);
void scr_op432(void);
void scr_op433(void);
void scr_op434(void);
void scr_op435(void);
void scr_op436(void);
void scr_op437(void);
void scr_op438(void);
void scr_op439(void);

/* stage 14: the per-tick app_PumpMessages call in game_RunLevel (test.c hooks it) */
extern void (__cdecl *g_tickPumpHook)(void);
extern void (__cdecl *g_waitHook)(void);
extern int g_inv_skipframe;
extern void (__cdecl *g_controlsHook)(int player);
extern void (__cdecl *g_levelStartHook)(void);
extern void (__cdecl *g_movieHook)(int);
extern float (__cdecl *g_wideHook)(void);
/* wide screens (wide_draw.c): objects in view outside the game's box, drawn in a pass of their own */
#define WIDE_MAX 1024 /* the size of the object table */
extern float *g_wideObjs[WIDE_MAX];
extern int g_wideCount;
void inv_draw_objects(void); /* in place of the calls to 0x42EE60 ... */
void inv_draw_pickups(void); /* ... and 0x455CC0 in the frame render */
void inv_terrain_mark(int after); /* shadow_order.c */
int inv_flush_frame(void);
/* invaluable.exe, [game] overhead_camera: 1 = the behind-the-player camera (script op 353) is never
   used in solo play either, as in two-player: the overhead camera throughout */
extern int g_overheadOnly;
extern int g_nextWhenEmpty; /* game_b12.c */
extern unsigned (__cdecl *g_menuPressHook)(unsigned presses, void *ret); /* fn_004252d0's result */
extern char *(__cdecl *g_strHook)(int n, char *s); /* str_Get's result (invaluable.exe) */
#ifdef _MSC_VER
#include <intrin.h>
#define INV_RETURN_ADDRESS() _ReturnAddress()
#else
#define INV_RETURN_ADDRESS() __builtin_return_address(0)
#endif /* invaluable.exe: how much wider than 4:3 the view is (1 = not) */ /* 1/2 a movie starts (Bink / other player), 0 it ended */
extern void (__cdecl *g_moveHook)(int player, int which);
extern void (__cdecl *g_levelExitHook)(int reason);
/* 0x43A150 entry stack snapshot (esp-0x104 .. esp+0x10), see game_b14_hand.c */
extern uint8_t g_43a150_entry[0x114];
void __cdecl fn_0043a150_body(short *param_1);

#endif
