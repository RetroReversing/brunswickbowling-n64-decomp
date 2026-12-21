#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 absValue(s32);
extern s32 blinkTimer;

/* Advances one blink value for this frame toward its target, using blinkTimer as the clock; the active flag clears when it arrives. */ s32 func_8002D830(char *obj) {
    s32 s2;
    s32 s1;
    s32 s0;
    s32 a0;
    s32 v1;

    if (*(s32 *)(obj + 0x14) != 0) {
        v1 = *(s32 *)(obj + 0x20);
        if (v1 != 0) {
            s1 = (blinkTimer - v1) >> 2;
            if (s1 == 0) {
                s1 = 1;
            }
            if (*(s32 *)(obj + 0x18) == 0) {
                s1 = -s1;
            }
            do { s2 = *(s16 *)(obj + 0x24) - *(s16 *)(obj + 0x1C); } while (0);
            if (s2 != 0) {
                s0 = absValue(s1);
                a0 = (s0 < absValue(s2)) ? s1 : -s2;
                *(u16 *)(obj + 0x24) += a0;
            } else {
                *(s32 *)(obj + 0x14) = 0;
            }
        }
        *(s32 *)(obj + 0x20) = blinkTimer;
    }
    return 1;
}

