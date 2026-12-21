#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* adapted from similar verified C in formatDigitsToBuffer in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern char D_8009EDD0[];
s32 roundDigitString(void *, s32, s32);
s32 convertNumberToDigits(s32, s32, s32, s32 *, s32);

/* Formats a number into a 40-digit buffer: converts it to 20 digits, then either pads the fraction with zeros or
 * rounds the digits and returns the shared result string in D_8009EDD0. */
void *formatNumberToBuffer(s32 value, s32 ndigits, s32 decimals, s32 *decpt, s32 sign)
{
    s8 *digitStr;
    s32 decExp;
    s32 digitsWanted;

#ifdef PORT
    digitStr = (s8 *)(unsigned long)(u32)convertNumberToDigits(value, ndigits, 0x14, decpt, sign);
#else
    digitStr = (s8 *) convertNumberToDigits(value, ndigits, 0x14, decpt, sign);
#endif
    decExp = *decpt;
    if (decExp != 0x7FFFFFFF) {
        digitsWanted = decExp + decimals;
        if (digitsWanted >= 0) {
            if (digitsWanted < 0x14) {
                *decpt = roundDigitString(&D_8009EDD0[0x6B28], decExp, digitsWanted);
            } else {
                if (digitsWanted >= 0x29) {
                    digitsWanted = 0x28;
                }
                digitsWanted -= 0x14;
                digitStr += 0x14;
                if (digitsWanted > 0) {
                    do {
                        *digitStr = 0x30;
                        digitsWanted -= 1;
                        digitStr += 1;
                    } while (digitsWanted > 0);
                }
            }
        }
    }
    return &D_8009EDD0[0x6B28];
}
