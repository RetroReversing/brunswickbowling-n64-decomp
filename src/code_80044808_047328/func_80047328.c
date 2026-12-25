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

M2C_UNK resetObjectTransform();                            /* extern */

/* Initializes dst from src's fields at +0x44 and +0xC8, sets its type at +0xA4, and zeroes its values at +0x7C, +0x80 and +0x84. */ void func_80047328(void *dst, void *src, s32 objType) {
  f32 lit_0p0;
    M2C_FIELD(dst, s32 *, 0xA4) = objType;
    do { M2C_FIELD(dst, s32 *, 0xC8) = (s32) M2C_FIELD(src, s32 *, 0xC8); } while (0);
    M2C_FIELD(dst, s32 *, 0x44) = (s32) M2C_FIELD(src, s32 *, 0x44);
    resetObjectTransform();
    lit_0p0 = 0.0f;
    M2C_FIELD(dst, f32 *, 0x84) = lit_0p0;
    M2C_FIELD(dst, f32 *, 0x80) = lit_0p0;
    M2C_FIELD(dst, f32 *, 0x7C) = lit_0p0;
}

