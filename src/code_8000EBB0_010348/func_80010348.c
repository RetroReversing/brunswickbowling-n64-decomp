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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

extern f64 D_80073428;
extern f64 D_80073430;
extern f64 D_80073438;
extern f64 D_80073440[];
extern f64 D_80073448;
extern s32 blinkFrameCount;
extern s32 lastBounceFrame;
extern u8 cameraFrame[];
/* Advances the bouncing object in cameraFrame; on hitting the floor it reflects position and velocity with damping. */ void func_80010348(void) {
    u8 *obj = cameraFrame;
    f64 pos;
    f64 dampedVel;
    f64 accum;
    f64 floorY;
    f64 restitution;

    accum = (*(f64 *)(obj + 0x20));
    accum += D_80073428;
    pos = (*(f64 *)(obj + 0x10));
    pos += D_80073430;
    floorY = D_80073438;
    (*(f64 *)(obj + 0x20)) = accum;
    do { if (floorY <= pos) {
restitution = D_80073440[0];
do { pos -= floorY; dampedVel = (*(f64 *)(obj + 0x28)) * restitution; } while (0);
pos *= restitution;
lastBounceFrame = blinkFrameCount;
(*(f64 *)(obj + 0x28)) = -dampedVel;
(*(f64 *)(obj + 0x10)) = D_80073448 - pos;
    } } while (0);
}

