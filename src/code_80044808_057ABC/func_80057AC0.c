#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern f64 D_80079DF0, D_80079DF8, D_80079E00;
typedef union { u64 n; struct { u32 hi, lo; } w; } Words;
f64 func_80057AC0(s64 arg0) {
    Words a;
    s32 negative;
    f64 high, low;
    s64 upper;
    a.n = (u64)arg0;
    negative = 0;
    if (arg0 < 0) {
        a.n = 0ULL - a.n;
        negative = 1;
    }
    upper = (s64)a.n >> 32;
    high = (f64)(s32)upper;
    if ((s32)upper < 0) high += D_80079DF0;
    high *= D_80079DF8;
    low = (f64)(s32)a.w.lo;
    high *= D_80079DF8;
    if ((s32)a.w.lo < 0) low += D_80079E00;
    if (negative) return -(high + low);
    return high + low;
}

