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

/* Computes the sum and inverted sum of the 14 halfwords (28 bytes) of the controller-pak ID block at id. */ s32 __osIdCheckSum(u16 *id, u16 *sum, u16 *invSum) {
    char *p;
    u16 word;
    u32 end;

    p = id;
    end = p + 0x1C;
    *invSum = 0;
    *sum = 0;
    do {
        word = *(u16 *)p;
        *sum += word;
        p += 2;
        *invSum += ~word;
    } while ((u32) p < end);
    return 0;
}

