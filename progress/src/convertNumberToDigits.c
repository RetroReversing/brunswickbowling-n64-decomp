/* identical to convertNumberToDigits in NFL BLITZ 2001 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in convertNumberToDigits in RUGRATS IN PARIS (matched), with its names changed by decompdecomp */
extern char digitBuffer[];
extern f64 pow10Pos[];
extern f64 pow10Neg[];
s32 roundDigitString(s8 *arg0, s32 arg1, s32 arg2);
f64 splitIntegerPart(f64 arg0, f64 *arg2);

typedef union {
    f64 d;
    u32 w[2];
} DBits;

/* Converts a double to a string of ndigit decimal digits (into digitBuffer), setting *decpt to the decimal point position and *sign to the sign; handles 0, NaN and infinity. */ u8 *convertNumberToDigits(f64 value, s32 ndigit, s32 *decpt, s32 *sign) {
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
        digitPtr = digitBuffer;
        for (idx = 0; idx < ndigit; idx++) {
            *digitPtr++ = '0';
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
                decimalExp += powBit;
            }
            powBit >>= 1;
        }
    } else {
        for (idx = 8; idx >= 0; idx--) {
            if (value < pow10Neg[idx]) {
                value *= pow10Pos[idx];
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
    digitPtr = digitBuffer;
    tenConst = 10.0;
    do {
        scaled = splitIntegerPart(scaled, &intPart) * tenConst;
        *digitPtr++ = (s32)intPart + '0';
    } while (--digitsLeft >= 0);
    if (ndigit >= 20) {
        *decpt = decimalExp + 1;
    } else {
        *decpt = roundDigitString(digitBuffer, decimalExp, ndigit) + 1;
    }
    return digitBuffer;
}
