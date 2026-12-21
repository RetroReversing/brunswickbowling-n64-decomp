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

/* Clears state+0xD2, stores the next byte of src at state+0xD3, and returns src advanced by one byte. */ void *func_8005E468(void *state, u8 *src) {
    u8 __repair_narrow_0;
    __repair_narrow_0 = (u8) *src;
    M2C_FIELD(state, s8 *, 0xD2) = 0;
    M2C_FIELD(state, u8 *, 0xD3) = __repair_narrow_0;
    return src + 1;
}

