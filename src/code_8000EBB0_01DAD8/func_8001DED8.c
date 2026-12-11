#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_8001FA64 (matched), with its names changed by decompdecomp */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern char D_80075350[];
extern char D_80075A20[];
extern char D_800834E0[];
extern char D_80083534[];
extern char D_80083588[];

void func_8001DED8(void) {
    char *__base_D_80083850;
    char *__base_D_800838A4;
    char *__base_D_800838F8;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;

    { __base_D_80083850 = D_800834E0;
      { { { temp_v0 = __base_D_80083850 + 8; } } }
    }
    M2C_FIELD(__base_D_80083850, s32 **, 0x10) = D_80075A20;
    M2C_FIELD(temp_v0, void **, 4) = temp_v0;
    M2C_FIELD(__base_D_80083850, void **, 8) = temp_v0;
    M2C_FIELD(__base_D_80083850, s32 **, 0x10) = D_80075350;

    __base_D_800838A4 = D_80083534;
    temp_v0_2 = __base_D_800838A4 + 8;
    M2C_FIELD(__base_D_800838A4, s32 **, 0x10) = D_80075A20;
    M2C_FIELD(temp_v0_2, void **, 4) = temp_v0_2;
    M2C_FIELD(__base_D_800838A4, void **, 8) = temp_v0_2;
    M2C_FIELD(__base_D_800838A4, s32 **, 0x10) = D_80075350;

    __base_D_800838F8 = D_80083588;
    temp_v0_3 = __base_D_800838F8 + 8;
    M2C_FIELD(__base_D_800838F8, s32 **, 0x10) = D_80075A20;
    M2C_FIELD(temp_v0_3, void **, 4) = temp_v0_3;
    M2C_FIELD(__base_D_800838F8, void **, 8) = temp_v0_3;
    M2C_FIELD(__base_D_800838F8, s32 **, 0x10) = D_80075350;
}

