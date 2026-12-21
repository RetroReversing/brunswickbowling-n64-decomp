#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to formatExponentDigits in RUGRATS IN PARIS (matched), with its names changed by decompdecomp */
extern void copyMemory(void *, void *, s32);
extern u8 D_80097476;
extern s8 keepTrailingZeros;

/* Writes a value as d.ddd, then the exponent marker (D_80097476), then a signed exponent; trailing fraction zeros are dropped unless keepTrailingZeros is set. */ /* Writes a value as d.ddd followed by D_80097476 and a signed exponent, dropping trailing fraction zeros unless keepTrailingZeros is set. */ /* Writes a value as d.ddd followed by D_80097476 and a signed exponent; trailing fraction zeros are dropped unless keepTrailingZeros is set. */ /* Writes a value as d.ddd followed by D_80097476 and a signed exponent, dropping trailing fraction zeros when keepTrailingZeros is zero. */ void func_800583CC(u8 *digits, s32 digitCount, s32 exponent, s8 *out)
{
    s32 fracDigits;
    s32 absExponent;
    s8 *cursor;
    u8 *src;
    u8 lead;

    src = digits;
    absExponent = exponent;
    cursor = out;
    lead = *src;
    *cursor++ = lead;
    *cursor++ = '.';
    src++;
    fracDigits = digitCount - 1;
    copyMemory(cursor, src, fracDigits);
    cursor += fracDigits;
    if (keepTrailingZeros == 0) {
        if (cursor[-1] == '0') {
            do {
                cursor--;
            } while (cursor[-1] == '0');
        }
        if (cursor[-1] == '.') {
            cursor--;
        }
    }
    *cursor++ = D_80097476;
    if (absExponent < 0) {
        absExponent = -absExponent;
        *cursor++ = '-';
    } else {
        *cursor++ = '+';
    }
    if (absExponent >= 100) {
        *cursor++ = absExponent / 100 + '0';
        absExponent %= 100;
    }
    *cursor++ = absExponent / 10 + '0';
    absExponent %= 10;
    cursor[0] = absExponent + '0';
    cursor[1] = 0;
}

