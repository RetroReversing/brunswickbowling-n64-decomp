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

/* Copies the float vector at src+0x7C into dst as doubles, negating Z. */ void func_800473DC(void *src, void *dst) {
    M2C_FIELD(dst, f64 *, 0) = (f64) M2C_FIELD(src, f32 *, 0x7C);
    M2C_FIELD(dst, f64 *, 8) = (f64) M2C_FIELD(src, f32 *, 0x80);
    M2C_FIELD(dst, f64 *, 0x10) = (f64) -M2C_FIELD(src, f32 *, 0x84);
}

