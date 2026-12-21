#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f32 screenWidth;
extern f32 screenHeight;

/* Returns a bit mask of which screen edges (x<0, x>=screenWidth, y<0, y>=screenHeight) the point lies outside of. */ s32 func_800482C4(f32 x, f32 y) {
    s32 outcode;

    outcode = 0;
    if (x < 0.0f) {
        outcode = 1;
    }
    if (screenWidth <= x) {
        outcode |= 2;
    }
    if (y < 0.0f) {
        outcode |= 4;
    }
    if (screenHeight <= y) {
        outcode |= 8;
    }
    return outcode;
}

