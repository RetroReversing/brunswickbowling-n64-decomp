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

extern s32 randomSeed;

/* Steps randomSeed eight times, then returns range scaled by the seed as a fraction of 2^32. */ s32 func_8005D584(s32 range) {
    s32 shifted;
    s32 masked;
    s32 carry;
    s32 i;

    i = 0;
    do {
        shifted = randomSeed * 2;
        masked = randomSeed & 0x48000000;
        carry = (masked == 0x48000000) | (masked == 0x08000000);
        randomSeed = shifted;
        i += 1;
        if (carry != 0) {
            randomSeed = shifted | 1;
        }
    } while (i < 8);
    return (s32) ((f32) range * (((f32) randomSeed / 65536.0f) / 65536.0f));
}

