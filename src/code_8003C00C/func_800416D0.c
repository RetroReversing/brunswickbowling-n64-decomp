#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

/* Returns the largest of the four 32-bit values at +0x6C..+0x78 of obj, or 0 if none is above zero. */ s32 func_800416D0(void *obj) {
    s32 value;
    s32 i;
    s32 maxValue;
    void *slot;

    slot = obj;
    maxValue = 0;
    i = 0;
    do {
        value = M2C_FIELD(slot, s32 *, 0x6C);
        if (maxValue < value) {
            maxValue = value;
        }
        i += 1;
        slot += 4;
    } while (i < 4);
    return maxValue;
}

