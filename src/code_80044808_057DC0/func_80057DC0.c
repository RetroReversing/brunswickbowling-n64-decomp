#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef union { double d; struct { unsigned int hi, lo; } w; } DoubleWords;

double func_80057DC0(double x) {
    DoubleWords u;
    unsigned int exponentBits;

    u.d = x;
    do { exponentBits = u.w.hi & 0x7f000000; } while (0);
    u.w.hi &= 0x00ffffff;
    u.w.hi |= exponentBits;
    return u.d;
}

