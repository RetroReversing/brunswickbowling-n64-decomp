#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern char digitBuffer[];
extern f64 pow10Pos[];
extern f64 pow10Neg[];
s32 roundDigitString(s8 *digits, s32 decimalExp, s32 ndigit);
f64 splitIntegerPart(f64 value, f64 *intPart);

typedef union {
    f64 d;
    u32 w[2];
} DBits;

/* Converts a double to ndigit decimal digits in digitBuffer, setting *decpt to the decimal point position and *sign to the sign; handles zero, NaN and infinity. */
u8 *convertNumberToDigits(f64 value, s32 ndigit, s32 *decpt, s32 *sign) {
    DBits bits;
    volatile f64 scaled;
    f64 intPart;
    f64 ten;
    s32 decimalExp;
    s32 halfPow;
    s32 digitsRemaining;
    s32 idx;
    char *out;

    decimalExp = 0;
    halfPow = 0x100;
    *sign = 0;
    digitsRemaining = ndigit;
    if (ndigit >= 20) {
        ndigit = 20;
        digitsRemaining = 19;
    }
    bits.d = value;
    switch (bits.w[0] & 0x7FF00000) {
    case 0:
        out = digitBuffer;
        for (idx = 0; idx < ndigit; idx++) {
            *out++ = '0';
        }
        *decpt = 1;
        return digitBuffer;
    case 0x7FF00000:
        *decpt = 0x7FFFFFFF;
        if ((bits.w[0] & 0xFFFFF) || bits.w[1]) {
            __builtin_memcpy(digitBuffer, "NAN", 4);
            *sign = 0;
            return digitBuffer;
        }
        __builtin_memcpy(digitBuffer, "INF", 4);
        return digitBuffer;
    }
    if (value < 0.0) {
        value = -value;
        *sign = 1;
    }
    if (value >= 1.0) {
        for (idx = 8; idx >= 0; idx--) {
            if (value >= pow10Pos[idx]) {
                value *= pow10Neg[idx];
                decimalExp += halfPow;
            }
            halfPow >>= 1;
        }
    } else {
        for (idx = 8; idx >= 0; idx--) {
            if (value < pow10Neg[idx]) {
                value *= pow10Pos[idx];
                decimalExp -= halfPow;
            }
            halfPow >>= 1;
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
    out = digitBuffer;
    ten = 10.0;
    do {
        scaled = splitIntegerPart(scaled, &intPart) * ten;
        *out++ = (s32)intPart + '0';
    } while (--digitsRemaining >= 0);
    if (ndigit >= 20) {
        *decpt = decimalExp + 1;
    } else {
        *decpt = roundDigitString(digitBuffer, decimalExp, ndigit) + 1;
    }
    return digitBuffer;
}
