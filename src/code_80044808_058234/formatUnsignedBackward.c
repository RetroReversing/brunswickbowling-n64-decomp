#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_80053BD4 in RUGRATS IN PARIS (local match library) (matched), with its names changed by decompdecomp */
/* Partial candidate from function #184683594958 in project #43; rechecked locally. */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 digitChars;
extern u8 rngState;

/* Writes value in the given base into rngState's buffer, filling digits from the end backwards, and returns a pointer to the first digit. */ u8 *formatUnsignedBackward(u32 value, u32 base) {
    u32 digit;
    u32 remaining;
    char *cursor;

    remaining = value;
    cursor = &rngState;
    loop_0: {
        cursor -= 1;
        do { digit = remaining % base;
        remaining = remaining / base;
        { u8 __repair_narrow = *(u8 *)(digitChars + digit); *(u8 *)cursor = __repair_narrow; } } while (0);
    } if (remaining != 0) { goto loop_0; }
    return cursor;
}

