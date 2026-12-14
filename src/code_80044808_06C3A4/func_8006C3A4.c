#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8003F464 in PENNY RACERS (matched), with its names changed by decompdecomp */
/* identical to func_8003DA04 (matched), with its names changed by decompdecomp */
s32 func_80033A90();
s32 osRecvMesg();
s32 osSendMesg();
extern s32 D_800A39A0;
extern char D_80067C70[];
extern char D_800677A8[];
extern char D_800B6FF8[];

extern s32 D_80097DB0;
extern char D_800ACBB0[];
extern char D_800ACBA0[];

void func_8006C3A4(void)
{
    s32 sp10;

    if (D_80097DB0 == 0) {
        D_80097DB0 = 1;
        osCreateMesgQueue(D_800ACBB0, D_800ACBA0, 1);
        osSendMesg(D_800ACBB0, 0, 0);
    }
    osRecvMesg(D_800ACBB0, &sp10, 1);
}

