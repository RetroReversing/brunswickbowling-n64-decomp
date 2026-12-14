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

s16 func_8002BE9C(s32 arg0, s32 arg1, s32 arg2) {
    s16 temp_v1;
    s16 var_a3;
    s32 temp_v0;
    s32 var_a0;
    s32 var_a1;
    s32 temp;
    u32 temp2;

    var_a3 = 0;
    temp = arg1 & ~arg2;
    var_a1 = temp;
    var_a0 = 9;
    loop_goto_1:
    {
        do { temp_v0 = var_a1 * 2; } while (0);
        do { var_a1 = temp_v0; } while (0);
        temp2 = ((u32) (temp_v0 <<= 0x10) >> 0x1F) + var_a3;
        temp_v1 = temp2;
        var_a0 -= 1;
        var_a3 = temp_v1;
    }
    if (var_a0 >= 0)
    {
        goto loop_goto_1;
    }
    return temp_v1;
}

