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

#endif
