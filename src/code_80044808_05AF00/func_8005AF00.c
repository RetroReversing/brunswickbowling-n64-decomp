#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80083FA0 in TOM AND JERRY (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_800AA1F0 in TOP GEAR RALLY 2 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8005B9A0 in Command&Conquer (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80071AF0 in Monaco Grand Prix (matched), with its names changed by decompdecomp */
/* Partial candidate from function #184683594997 in project #43; rechecked locally. */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
static inline int repair_nonzero(int value) { return value != 0; }
/* Writes an unsigned number in the given base (digits 0-9 then a-z), most significant digit first, and returns a pointer just past the last digit written. */ s8 *func_8005AF00(u32 number, s8 *out, u32 base) {
    s8 *cursor;
    s8 var_v0;
    char digit;
    u32 quotient;

    cursor = out;
    digit = number % base;
    quotient = number / base;
    if (repair_nonzero(quotient)) {
        cursor = func_8005AF00(quotient, out, base);
    }
    if ((s8) digit >= 0xA) { *cursor = digit + 0x57; } else { *cursor = digit + 0x30; }
    return cursor + 1;
}

