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

void func_80016D80(s32 arg0) {
    s32 var_a1;
    void *var_a0;

    var_a0 = arg0 + 0x2EE;
    var_a1 = 0;
    do {
        var_a1 += 1;
        M2C_FIELD(var_a0, u16 *, 0) = (u16) (((u16) M2C_FIELD(var_a0, u16 *, 0) >> 8) | (M2C_FIELD(var_a0, u8 *, 1) << 8));
        var_a0 += 2;
    } while (var_a1 < 0x160);
}

