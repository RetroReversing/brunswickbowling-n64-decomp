#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* Rotates a frame's two basis vectors in their shared plane by angle. The first
 * vector (floats at +0x10, +0x14, +0x18) and the second (+0x20, +0x24, +0x28)
 * are each rotated by the same cosine and sine. */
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

f64 sinF64(f64);
f64 cosF64(f64);

void func_8004FD90(void *frame, f32 angle) {
    f32 a0;
    f32 a1;
    f32 a2;
    f32 b0;
    f32 b1;
    f32 b2;
    f32 cosA;
    f32 sinA;
    f64 angle64;

    angle64 = (f64) angle;
    cosA = (f32) cosF64(angle64);
    sinA = (f32) sinF64(angle64);
    a1 = (*(f32 *)((s8 *)frame + 0x14));
    b1 = (*(f32 *)((s8 *)frame + 0x24));
    a2 = (*(f32 *)((s8 *)frame + 0x18));
    b2 = (*(f32 *)((s8 *)frame + 0x28));
    a0 = (*(f32 *)((s8 *)frame + 0x10));
    b0 = (*(f32 *)((s8 *)frame + 0x20));
    (*(f32 *)((s8 *)frame + 0x10)) = (f32) ((cosA * a0) + (sinA * b0));
    (*(f32 *)((s8 *)frame + 0x14)) = (f32) ((cosA * a1) + (sinA * b1));
    (*(f32 *)((s8 *)frame + 0x18)) = (f32) ((cosA * a2) + (sinA * b2));
    (*(f32 *)((s8 *)frame + 0x20)) = (f32) (-(sinA * a0) + (cosA * b0));
    (*(f32 *)((s8 *)frame + 0x24)) = (f32) (-(sinA * a1) + (cosA * b1));
    (*(f32 *)((s8 *)frame + 0x28)) = (f32) (-(sinA * a2) + (cosA * b2));
}

