#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 func_80052C50();
s32 releaseHeapBlock();
s32 func_80053338();
extern s32 D_80097050;
extern s32 D_80097054;
extern s32 D_800970A4[];
extern s32 D_800970E4[];
extern s32 D_80097124[];
extern s32 D_80097160[];
extern s32 D_800A2ED0[];
extern s32 D_800A3878;
extern s32 D_800A387C;

s32 func_80053B4C(void)
{
    s32 i;

    if (D_80097050 == 0) {
        for (i = 0; i < 144; i++) D_800A2ED0[i] = 8;
        for (; i < 256; i++) D_800A2ED0[i] = 9;
        for (; i < 280; i++) D_800A2ED0[i] = 7;
        for (; i < 288; i++) D_800A2ED0[i] = 8;
        D_800A3878 = 7;
        if ((i = func_80052C50(D_800A2ED0, 288, 257, D_800970A4, D_800970E4, &D_80097050, &D_800A3878)) != 0) {
            D_80097050 = 0;
            return i;
        }
        for (i = 0; i < 30; i++) D_800A2ED0[i] = 5;
        D_800A387C = 5;
        i = func_80052C50(D_800A2ED0, 30, 0, D_80097124, D_80097160, &D_80097054, &D_800A387C);
        if (i != 0 && i != 2) {
            releaseHeapBlock(D_80097050);
            D_80097050 = 0;
            D_80097054 = 0;
            return i;
        }
    }
    return func_80053338(D_80097050, D_80097054, D_800A3878, D_800A387C);
}

