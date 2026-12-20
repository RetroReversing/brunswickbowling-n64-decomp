#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to convertNumberToDigits in NFL BLITZ 2001 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in convertNumberToDigits in RUGRATS IN PARIS (matched), with its names changed by decompdecomp */
extern char D_800A58F8[];
extern f64 D_80097478[];
extern f64 D_800974C0[];
s32 func_80058348(s8 *arg0, s32 arg1, s32 arg2);
f64 func_80059E30(f64 arg0, f64 *arg2);

typedef union {
    f64 d;
    u32 w[2];
} DBits;

/* Converts a double to a string of ndigit decimal digits (into D_800A58F8), setting *decpt to the decimal point position and *sign to the sign; handles 0, NaN and infinity. */ u8 *convertNumberToDigits(f64 value, s32 ndigit, s32 *decpt, s32 *sign) {
    DBits bits;
    volatile f64 scaled;
    f64 intPart;
    f64 tenConst;
    s32 decimalExp;
    s32 powBit;
    s32 digitsLeft;
    s32 idx;
    char *digitPtr;

    decimalExp = 0;
    powBit = 0x100;
    *sign = 0;
    digitsLeft = ndigit;
    if (ndigit >= 20) {
        ndigit = 20;
        digitsLeft = 19;
    }
    bits.d = value;
    switch (bits.w[0] & 0x7FF00000) {
    case 0:
        digitPtr = D_800A58F8;
        for (idx = 0; idx < ndigit; idx++) {
            *digitPtr++ = '0';
        }
        *decpt = 1;
        return D_800A58F8;
    case 0x7FF00000:
        *decpt = 0x7FFFFFFF;
        if ((bits.w[0] & 0xFFFFF) || bits.w[1]) {
            __builtin_memcpy(D_800A58F8, "NAN", 4);
            *sign = 0;
            return D_800A58F8;
        }
        __builtin_memcpy(D_800A58F8, "INF", 4);
        return D_800A58F8;
    }
    if (value < 0.0) {
        value = -value;
        *sign = 1;
    }
    if (value >= 1.0) {
        for (idx = 8; idx >= 0; idx--) {
            if (value >= D_80097478[idx]) {
                value *= D_800974C0[idx];
                decimalExp += powBit;
            }
            powBit >>= 1;
        }
    } else {
        for (idx = 8; idx >= 0; idx--) {
            if (value < D_800974C0[idx]) {
                value *= D_80097478[idx];
                decimalExp -= powBit;
            }
            powBit >>= 1;
        }
        value *= 10.0;
        decimalExp--;
    }
    scaled = value;
again:
    if (scaled >= 10.0) {
        scaled *= 0.1;
        decimalExp++;
        goto again;
    }
    if (scaled < 1.0) {
        scaled *= 10.0;
        decimalExp--;
        goto again;
    }
    digitPtr = D_800A58F8;
    tenConst = 10.0;
    do {
        scaled = func_80059E30(scaled, &intPart) * tenConst;
        *digitPtr++ = (s32)intPart + '0';
    } while (--digitsLeft >= 0);
    if (ndigit >= 20) {
        *decpt = decimalExp + 1;
    } else {
        *decpt = func_80058348(D_800A58F8, decimalExp, ndigit) + 1;
    }
    return D_800A58F8;
}

