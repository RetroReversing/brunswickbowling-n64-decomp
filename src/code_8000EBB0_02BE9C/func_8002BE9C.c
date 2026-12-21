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

/* Counts the pins knocked down between two 10-pin bitmasks (pins 1-10 live in bits 5-14), returning the number of pins that were standing before and are not standing after. */ s16 func_8002BE9C(s32 arg0, s32 pinsBefore, s32 pinsAfter) {
    s16 count;
    s16 knockedCount;
    s32 shifted;
    s32 bitsLeft;
    s32 mask;
    s32 knockedMask;
    u32 temp2;

    knockedCount = 0;
    knockedMask = pinsBefore & ~pinsAfter;
    mask = knockedMask;
    bitsLeft = 9;
    loop_goto_1:
    {
        do { shifted = mask * 2; } while (0);
        do { mask = shifted; } while (0);
        temp2 = ((u32) (shifted <<= 0x10) >> 0x1F) + knockedCount;
        count = temp2;
        bitsLeft -= 1;
        knockedCount = count;
    }
    if (bitsLeft >= 0)
    {
        goto loop_goto_1;
    }
    return count;
}

