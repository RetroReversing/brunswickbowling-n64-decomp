#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* Partial candidate from function #42949673491 in project #10; rechecked locally. */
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

s32 func_80057D70(s32 arg0, u32 arg1, s32 arg2, u32 arg3) {
    int arg0_flag;
    s32 ret;

    do { arg0_flag = arg0 < arg2; } while (0);
    if (arg0_flag) {
        return 0;
    }
    if (arg2 < arg0) {
        return 2;
    }
    if (arg1 >= arg3) {
    if (arg3 >= arg1) {
        s32 ret = 1;
        return ret;
    } else {
        s32 ret = 2;
        return ret;
    }
    }
    return 0;
}

