#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80083FA0 in TOM AND JERRY (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_800AA1F0 in TOP GEAR RALLY 2 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8005B9A0 in Command&Conquer (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80071AF0 in Monaco Grand Prix (matched), with its names changed by decompdecomp */
/* Partial candidate from function #184683594997 in project #43; rechecked locally. */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
static inline int repair_nonzero(int value) { return value != 0; }
s8 *func_8005AF00(u32 arg0, s8 *arg1, u32 arg2) {
    s8 *var_a1;
    s8 var_v0;
    char temp_hi;
    u32 temp_lo;

    var_a1 = arg1;
    temp_hi = arg0 % arg2;
    temp_lo = arg0 / arg2;
    if (repair_nonzero(temp_lo)) {
        var_a1 = func_8005AF00(temp_lo, arg1, arg2);
    }
    if ((s8) temp_hi >= 0xA) { *var_a1 = temp_hi + 0x57; } else { *var_a1 = temp_hi + 0x30; }
    return var_a1 + 1;
}

