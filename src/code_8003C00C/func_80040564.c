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

s32 func_800405D4();                                /* extern */

void func_80040564(void *arg0) {
    s32 var_v1;
    void *var_a0;

    M2C_FIELD(arg0, s32 *, 0x8C) = -1;
    if (func_800405D4() == 4) {
        var_a0 = arg0;
        var_v1 = 0;
        do {
            if ((M2C_FIELD(var_a0, s32 *, var_v1 * 4 + 0x6C) == 4) && (M2C_FIELD(arg0, s32 *, 0x8C) == -1)) {
                M2C_FIELD(arg0, s32 *, 0x8C) = var_v1;
            }
            var_v1 += 1;
        } while (var_v1 < 4);
    }
}

