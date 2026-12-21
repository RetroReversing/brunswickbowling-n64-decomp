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

/* Returns the bonus points for a run of strikes (0 for 12 or more), scaled by the multiplier kept at +0xC4 and divided by 50. */ s32 func_8002DB9C(void *scoreState, s32 strikes) {
    s32 points;

    points = 2;
    if (strikes >= 4) {
        points = 3;
    }
    if (strikes >= 8) {
        points += 2;
    }
    if (strikes == 0xB) {
        points += 0xA;
    }
    if ((u32) strikes >= 0xCU) {
        points = 0;
    }
    return (points * M2C_FIELD(M2C_FIELD(scoreState, void **, 0xC4), s32 *, 0x10)) / 50;
}

