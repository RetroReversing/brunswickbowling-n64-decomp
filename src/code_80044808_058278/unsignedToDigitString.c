#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
extern u8 *digitChars;
extern u8 rngState[];

/* Formats an unsigned value in the given radix by writing digits backward from rngState; returns a pointer to the first digit. */ u8 *unsignedToDigitString(u64 value, s32 radix) {
    u8 *writePos = rngState;
    volatile u32 digit;
    do {
        digit = value % radix;
        *--writePos = digitChars[digit];
        value /= radix;
    } while (value != 0);
    return writePos;
}

