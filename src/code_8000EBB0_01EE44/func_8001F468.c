#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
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

M2C_UNK func_800211D8(M2C_UNK *, s32);              /* extern */
M2C_UNK func_80040A5C(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK D_80083BA8;
extern M2C_UNK D_8008EB34;
extern s32 D_800993D0;

s32 func_8001F468(void) {
    func_80040A5C(&D_8008EB34, 2, -1);
    func_800211D8(&D_80083BA8, D_800993D0);
    return 1;
}

