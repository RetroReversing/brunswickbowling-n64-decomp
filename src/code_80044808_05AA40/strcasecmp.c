#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 toUpperChar(u8);                              /* extern */

/* Compares two strings ignoring ASCII case, returning the difference at the first mismatch, or 0 when they are equal. */ s32 strcasecmp(u8 *s1, u8 *s2) {
    s32 diff;
    s32 up1;
    u8 *p2;
    u8 *p1;
    u8 c1;
    u8 c2;

    p1 = s1;
    p2 = s2;
loop_1:
    c2 = *p2;
    c1 = *p1;
    up1 = toUpperChar(c1);
    diff = up1 - toUpperChar(c2 & 0xFF);
    if (((diff != 0) | (c1 == 0)) == 0) {
        p1 += 1;
        p2 += 1;
        goto loop_1;
    }
    return diff;
}

