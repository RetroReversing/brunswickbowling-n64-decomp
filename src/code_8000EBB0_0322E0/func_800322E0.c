#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 menuCursorMode;

/* Keeps a menu cursor inside the valid range for menuCursorMode, wrapping it at the ends. */ void func_800322E0(s16 *cursor) {
    s32 inRange;
    s16 temp_v0;
    s16 temp_v0_2;
    

    if ((menuCursorMode ^ 1) == 0)
    {
        
        if (*cursor < 0)
        {
            *cursor = 1;
        }
        inRange = *cursor < 2;
        goto block_12;
    }
    if ((menuCursorMode ^ 2) == 0)
    {
        if (*cursor < 2)
        {
            *cursor = 3;
        }
        if (*cursor >= 4)
        {
            *cursor = 2;
        }
    }
    else
    {
        if (*cursor < 0)
        {
            *cursor = 3;
        }
        inRange = *cursor < 4;
block_12:
        if (inRange == 0)
        {
            *cursor = 0;
        }
    }
}

