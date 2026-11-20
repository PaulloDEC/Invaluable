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

#endif
