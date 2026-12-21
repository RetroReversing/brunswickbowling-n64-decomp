#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to setObjectPosVec (matched), with its names changed by decompdecomp */
/* Draft from identical target setObjectPosVecDup, retargeted and judged independently. */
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

/* Duplicate of setObjectPosVec: copies the double position into obj's floats at +0x7C..+0x84 and sets the flag at +0x9C. */ void func_800475B8(void *obj, void *pos) {
    M2C_FIELD(obj, f32 *, 0x7C) = (f32) M2C_FIELD(pos, f64 *, 0);
    { M2C_FIELD(obj, f32 *, 0x80) = (f32) M2C_FIELD(pos, f64 *, 8); }
    M2C_FIELD(obj, f32 *, 0x84) = (f32) M2C_FIELD(pos, f64 *, 0x10);
    M2C_FIELD(obj, s32 *, 0x9C) = 1;
}

