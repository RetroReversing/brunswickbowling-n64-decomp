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

/* Multiplies the 3-vector src by the upper 3x3 of the column-major 4x4 matrix mtx and writes the result to dst (translation is ignored). */ void func_800503F8(void *mtx, void *dst, void *src) {
    M2C_FIELD(dst, f32 *, 0) = (f32) ((M2C_FIELD(mtx, f32 *, 0) * M2C_FIELD(src, f32 *, 0)) + (M2C_FIELD(mtx, f32 *, 0x10) * M2C_FIELD(src, f32 *, 4)) + (M2C_FIELD(mtx, f32 *, 0x20) * M2C_FIELD(src, f32 *, 8)));
    M2C_FIELD(dst, f32 *, 4) = (f32) ((M2C_FIELD(mtx, f32 *, 4) * M2C_FIELD(src, f32 *, 0)) + (M2C_FIELD(mtx, f32 *, 0x14) * M2C_FIELD(src, f32 *, 4)) + (M2C_FIELD(mtx, f32 *, 0x24) * M2C_FIELD(src, f32 *, 8)));
    M2C_FIELD(dst, f32 *, 8) = (f32) ((M2C_FIELD(mtx, f32 *, 8) * M2C_FIELD(src, f32 *, 0)) + (M2C_FIELD(mtx, f32 *, 0x18) * M2C_FIELD(src, f32 *, 4)) + (M2C_FIELD(mtx, f32 *, 0x28) * M2C_FIELD(src, f32 *, 8)));
}

