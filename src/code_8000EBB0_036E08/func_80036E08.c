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

M2C_UNK memsetBytes(s32, M2C_UNK, M2C_UNK);       /* extern */
extern f32 D_80077ED4;
extern M2C_UNK textObjectType;

/* Resets an object and places it at (x, y): sets its default-state pointer, clears its state block, and sets its scale to 1.0. */ void * func_80036E08(void *obj, s16 x, s16 y) {
    M2C_UNK *__base_D_80077ED8;

    __base_D_80077ED8 = &textObjectType;
    __repair_rows: {
    M2C_FIELD(obj, M2C_UNK **, 0) = __base_D_80077ED8;
    M2C_FIELD(obj, s16 *, 6) = 0;
    M2C_FIELD(obj, s16 *, 4) = 0;
    M2C_FIELD(obj, s32 *, 0x3C) = 0;
    M2C_FIELD(obj, s32 *, 8) = 0;
    }
if (0) goto __repair_rows;
    memsetBytes(obj + 0xC, 0, 0x30);
    M2C_FIELD(obj, f32 *, 0x2C) = (f32) D_80077ED4;
    M2C_FIELD(obj, s32 *, 0x34) = 0;
    M2C_FIELD(obj, s16 *, 0x10) = x;
    M2C_FIELD(obj, s16 *, 0x12) = y;
    M2C_FIELD(obj, f32 *, 0x30) = (f32) D_80077ED4;
    return obj;
}

