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

s32 isSpDmaBusy();                                /* extern */
extern M2C_UNK D_A0000000;

/* Writes one word to uncached RAM at addr, unless the RSP DMA engine is busy; returns -1 if it could not write, 0 on success. */ s32 func_8006B040(s32 addr, s32 value) {
    if (isSpDmaBusy() != 0) {
        return -1;
    }
    *(volatile u32 *)(addr | 0xA0000000U) = value;
    return 0;
}

