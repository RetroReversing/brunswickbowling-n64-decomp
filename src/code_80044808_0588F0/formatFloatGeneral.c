#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to formatFloatGeneral in RUGRATS IN PARIS (local match library) (matched), with its names changed by decompdecomp */
extern s8 D_800A58F4;
extern u8 *convertNumberToDigits(s32, s32, s32, s32 *, s32 *);
extern s32 strcpy(u8 *, u8 *);
extern s32 func_80057FA0(u8 *, u8 *, s32);
extern void func_800583CC(u8 *, s32, s32, u8 *);

/* Formats a number into outBuf in %g style: numDigits significant digits, a leading '-' for negatives, trailing zeros stripped unless the flag at D_8007EA70+0x6b24 is set, and exponent form for large or small magnitudes. Returns outBuf. */
u8 *formatFloatGeneral(s32 valueHi, s32 valueLo, s32 numDigits, u8 *outBuf)
{
    s32 decimalPos;
    s32 isNegative;
    u8 *digits;
    u8 *writePtr;
    u8 *zeroFillPtr;

    digits = convertNumberToDigits(valueHi, valueLo, numDigits, &decimalPos, &isNegative);
    writePtr = outBuf;
    if (isNegative) { *outBuf = '-'; writePtr = outBuf + 1; }
    if (decimalPos == 0x7fffffff) { strcpy(writePtr, digits); return outBuf; }
    if (decimalPos <= 0) {
        if (decimalPos >= -3) {
            *writePtr++ = '0';
            *writePtr++ = '.';
            zeroFillPtr = writePtr;
            if (decimalPos) do { *zeroFillPtr++ = '0'; decimalPos = decimalPos + 1; } while (decimalPos);
            func_80057FA0(zeroFillPtr, digits, numDigits);
            writePtr = zeroFillPtr + numDigits;
stripZeros:
            if (D_800A58F4) *writePtr = 0;
            else {
                if (((s8 *)writePtr)[-1] == 0x30) do { writePtr--; } while (((s8 *)writePtr)[-1] == 0x30);
                writePtr -= ((s8 *)writePtr)[-1] == 0x2e;
                *writePtr = 0;
            }
            return outBuf;
        }
        goto expFormat;
    }
    if (decimalPos < numDigits) {
        numDigits--;
        if (numDigits != -1) do {
            *writePtr++ = *digits++;
            decimalPos = decimalPos - 1;
            if (decimalPos == 0) *writePtr++ = '.';
            numDigits--;
        } while (numDigits != -1);
        goto stripZeros;
    } else if (numDigits + 1 >= decimalPos) {
        func_80057FA0(writePtr, digits, decimalPos);
        writePtr[numDigits] = '0';
        if (!D_800A58F4) writePtr[decimalPos] = 0;
        else { writePtr[decimalPos] = '.'; (writePtr + decimalPos)[1] = 0; }
    } else {
expFormat:
        func_800583CC(digits, numDigits, decimalPos - 1, writePtr);
    }
    return outBuf;
}

