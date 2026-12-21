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

f64 func_80057DC0(f64);                             /* extern */
extern f64 triplePeakWeight;
extern f64 tripleRestWeight;

/* Takes the three f64 values at offsets 0, 8 and 0x10: the largest one is weighted by triplePeakWeight, the other two summed and weighted by tripleRestWeight. */ f64 func_80010D14(void *values) {
    f64 third;
    f64 peakTerm;
    f64 second;
    f64 first;
    f64 peak;

    first = func_80057DC0(M2C_FIELD(values, f64 *, 0));
    do {
    second = func_80057DC0(M2C_FIELD(values, f64 *, 8));
    } while (0);
    third = func_80057DC0(M2C_FIELD(values, f64 *, 0x10));
    if (first <= third) {
        if (second <= third) {
            peak = third;
        } else {
            peak = second;
            goto block_4;
        }
    } else {
        peak = second;
        if (first < second) {
block_4:
            second = third;
        } else {
            peak = first;
            first = third;
        }
    }
    peakTerm = peak * triplePeakWeight;
    first = first + second;
    return peakTerm + (first * tripleRestWeight);
}

