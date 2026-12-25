#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef union { double d; struct { unsigned int hi, lo; } w; } DoubleWords;

/* Returns the absolute value of a double by clearing its sign bit. */ double func_80057DC0(double value) {
    DoubleWords bits;
    unsigned int exponentMask;

    bits.d = value;
    do { exponentMask = bits.w.hi & 0x7f000000; } while (0);
    bits.w.hi &= 0x00ffffff;
    bits.w.hi |= exponentMask;
    return bits.d;
}

