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

/* Arms a blink sprite: sets its two flags (+0x14, +0x18) to 1, sets its position at +0x1C to 240, and clears the counter at +0x20. */ void func_8002D814(void *sprite) {
    M2C_FIELD(sprite, s32 *, 0x14) = 1;
    M2C_FIELD(sprite, s32 *, 0x18) = 1;
    M2C_FIELD(sprite, s32 *, 0x20) = 0;
    M2C_FIELD(sprite, s16 *, 0x1C) = 0xF0;
}

