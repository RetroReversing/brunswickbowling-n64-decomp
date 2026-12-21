#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

f64 sinF64(f64);                             /* extern */
f64 cosF64(f64);                             /* extern */

/* Rotates the pair of 3-vectors stored at m+0x00 and m+0x10 by angle: each new vector is
 * cos(angle) times itself plus or minus sin(angle) times the other. */
void func_8004FF8C(void *m, f32 angle) {
    f32 cosA;
    f32 sinA;
    f32 v0x;
    f32 v0y;
    f32 v0z;
    f32 v1x;
    f32 v1y;
    f32 v1z;
    f64 angleD;

    angleD = (f64) angle;
    cosA = (f32) cosF64(angleD);
    sinA = (f32) sinF64(angleD);
    v0y = (*(f32 *)((s8 *)m + 4));
    v1y = (*(f32 *)((s8 *)m + 0x14));
    v0z = (*(f32 *)((s8 *)m + 8));
    v1z = (*(f32 *)((s8 *)m + 0x18));
    v0x = (*(f32 *)((s8 *)m + 0));
    v1x = (*(f32 *)((s8 *)m + 0x10));
    (*(f32 *)((s8 *)m + 0)) = (f32) ((cosA * v0x) + (sinA * v1x));
    (*(f32 *)((s8 *)m + 4)) = (f32) ((cosA * v0y) + (sinA * v1y));
    (*(f32 *)((s8 *)m + 8)) = (f32) ((cosA * v0z) + (sinA * v1z));
    (*(f32 *)((s8 *)m + 0x10)) = (f32) (-(sinA * v0x) + (cosA * v1x));
    (*(f32 *)((s8 *)m + 0x14)) = (f32) (-(sinA * v0y) + (cosA * v1y));
    (*(f32 *)((s8 *)m + 0x18)) = (f32) (-(sinA * v0z) + (cosA * v1z));
}
