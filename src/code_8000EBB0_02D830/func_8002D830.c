#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 func_80057660(s32);
extern s32 D_8008E9E0;

s32 func_8002D830(char *arg0) {
    s32 s2;
    s32 s1;
    s32 s0;
    s32 a0;
    s32 v1;

    if (*(s32 *)(arg0 + 0x14) != 0) {
        v1 = *(s32 *)(arg0 + 0x20);
        if (v1 != 0) {
            s1 = (D_8008E9E0 - v1) >> 2;
            if (s1 == 0) {
                s1 = 1;
            }
            if (*(s32 *)(arg0 + 0x18) == 0) {
                s1 = -s1;
            }
            do { s2 = *(s16 *)(arg0 + 0x24) - *(s16 *)(arg0 + 0x1C); } while (0);
            if (s2 != 0) {
                s0 = func_80057660(s1);
                a0 = (s0 < func_80057660(s2)) ? s1 : -s2;
                *(u16 *)(arg0 + 0x24) += a0;
            } else {
                *(s32 *)(arg0 + 0x14) = 0;
            }
        }
        *(s32 *)(arg0 + 0x20) = D_8008E9E0;
    }
    return 1;
}

