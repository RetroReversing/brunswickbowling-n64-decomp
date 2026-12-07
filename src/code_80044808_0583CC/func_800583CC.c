#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to formatExponentDigits in RUGRATS IN PARIS (matched), with its names changed by decompdecomp */
extern void func_80057FA0(void *, void *, s32);
extern u8 D_80097476;
extern s8 D_800A58F4;

/* Writes a value as d.ddd followed by D_80097476 and a signed exponent; trailing fraction zeros are dropped unless D_800A58F4 is set. */ /* Writes a value as d.ddd followed by D_80097476 and a signed exponent, dropping trailing fraction zeros when D_800A58F4 is zero. */ void func_800583CC(u8 *digits, s32 digitCount, s32 exponent, s8 *out)
{
    s32 fracLen;
    s32 absExp;
    s8 *cursor;
    u8 *src;
    u8 lead;

    src = digits;
    absExp = exponent;
    cursor = out;
    lead = *src;
    *cursor++ = lead;
    *cursor++ = '.';
    src++;
    fracLen = digitCount - 1;
    func_80057FA0(cursor, src, fracLen);
    cursor += fracLen;
    if (D_800A58F4 == 0) {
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
    if (absExp < 0) {
        absExp = -absExp;
        *cursor++ = '-';
    } else {
        *cursor++ = '+';
    }
    if (absExp >= 100) {
        *cursor++ = absExp / 100 + '0';
        absExp %= 100;
    }
    *cursor++ = absExp / 10 + '0';
    absExp %= 10;
    cursor[0] = absExp + '0';
    cursor[1] = 0;
}

