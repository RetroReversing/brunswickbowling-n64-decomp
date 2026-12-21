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

/* Resets the match state block: sets the four flags at +0x14..+0x20 and marks the six slots at +0x3C and +0x54 as unused (-1). */ void func_8002E978(void *match) {
    s32 i;
    void *shortPtr;
    void *pairPtr;
int __repair_constant;

    shortPtr = match;
    i = 0;
__repair_constant = -1;
    pairPtr = shortPtr;
    M2C_FIELD(shortPtr, s32 *, 0x14) = 1;
    M2C_FIELD(shortPtr, s32 *, 0x18) = 0;
    M2C_FIELD(shortPtr, s32 *, 0x1C) = 0;
    M2C_FIELD(shortPtr, s32 *, 0x20) = 0;
    do {
        M2C_FIELD(shortPtr, s16 *, 0x54) = __repair_constant;
        M2C_FIELD(pairPtr, s16 *, 0x3E) = __repair_constant;
        M2C_FIELD(pairPtr, s16 *, 0x3C) = __repair_constant;
        pairPtr += 4;
        i += 1;
        shortPtr += 2;
    } while (i < 6);
}

