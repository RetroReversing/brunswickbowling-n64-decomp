#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* draft from the matched look-alike func_8003C524 (100% similar), tried by autopilot */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

extern char D_80075A20[];
extern char D_800766B0[];
extern char D_80089C70[];
extern char D_80089CA8[];

void func_8002B2A0(void) {
    char *__base_D_8008E560;
    char *__base_D_8008E450;
    void *temp_v0;
    void *temp_v0_2;
    s32 **temp;

    __base_D_8008E450 = D_80089C70;
    temp_v0 = __base_D_8008E450 + 8;
    (*(s32 **)((s8 *)__base_D_8008E450 + 0x10)) = D_80075A20;
    (*(void **)((s8 *)temp_v0 + 4)) = temp_v0;
    (*(void **)((s8 *)__base_D_8008E450 + 8)) = temp_v0;
    (*(s32 **)((s8 *)__base_D_8008E450 + 0x10)) = D_800766B0;
    __base_D_8008E560 = D_80089CA8;
    temp_v0_2 = __base_D_8008E560 + 8;
    temp = (s32 **)((s8 *)__base_D_8008E560 + 0x10);
    (*temp) = D_80075A20;
    (*(void **)((s8 *)temp_v0_2 + 4)) = temp_v0_2;
    (*(void **)((s8 *)__base_D_8008E560 + 8)) = temp_v0_2;
    (*(s32 **)((s8 *)__base_D_8008E560 + 0x10)) = D_800766B0;
}

