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

/* Swaps byteCount bytes between two records, one byte at a time. */ void func_80059F50(s32 byteCount, u8 *recordA, u8 *recordB) {
    s32 remaining;
    u8 *ptrA;
    u8 *ptrB;
    u8 tmp;

    remaining = byteCount;
    ptrA = recordA;
    ptrB = recordB;
    if (remaining != 0) {
        do {
            tmp = *ptrA;
            *ptrA = *ptrB;
            *ptrB = tmp;
            ptrA += 1;
            remaining -= 1;
            ptrB += 1;
        } while (remaining != 0);
    }
}

