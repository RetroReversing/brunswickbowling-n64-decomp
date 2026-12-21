#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to libmSplitExponent in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to splitIntegerPart in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef union { f64 d; u32 w[2]; u8 b[8]; } U;

/* Returns the fractional part of x (modf-style); bits receives x's integer part with the fraction bits cleared. */ f64 func_80059E30(f64 x, U *bits) {
    s32 exponent;
    s32 byteIndex;

    bits->d = x;
    exponent = ((bits->w[0] >> 20) & 0x7FF) - 0x3FF;
    if (exponent < 0) {
        bits->w[0] = 0;
        bits->w[1] = 0;
        return x;
    }
    if (exponent >= 52) {
        bits->d = x;
        return 0.0;
    }
    exponent += 12;
    byteIndex = exponent >> 3;
    bits->b[byteIndex] &= 0xFF << (8 - (exponent & 7));
    while (byteIndex < 7) {
        byteIndex++;
        bits->b[byteIndex] = 0;
    }
    return x - bits->d;
}

