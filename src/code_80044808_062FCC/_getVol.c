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

/* Returns vol scaled by ratio^(units/8), where ratio is a 16.16 fixed-point value (ratioHi:ratioLo), computed by binary exponentiation. */ f32 _getVol(f32 vol, s32 units, s32 ratioHi, s32 ratioLo) {
    f32 scale;
    f32 ratio;
    s32 steps;
    s32 bit;

    steps = units >> 3;
    if (steps == 0) {
        return vol;
    }
    scale = 1.0f;
    bit = 0;
    ratio = ((f32) (ratioHi << 0x10) + (f32) (ratioLo & 0xFFFF)) / 65536.0f;
loop_3:
    if (steps & 1) {
        scale *= ratio;
    }
    steps = steps >> 1;
    if (steps != 0) {
        bit += 1;
        ratio *= ratio;
        if (bit >= 0x20) {

        } else {
            goto loop_3;
        }
    }
    return vol * scale;
}

