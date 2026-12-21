#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern s32 D_8008F24C;
s32 drawHudRec(void *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10);

/**
 * rename params, comment
 */
void func_80045188(void *rec, s32 x, s32 y, s32 arg3, s32 arg4, u8 red, u8 green, u8 blue, s32 arg8) {
    *(s32 *)((s8 *)rec + 4) = 9;
    drawHudRec(rec, x, y, D_8008F24C, arg3, arg4, red & 0xFF, green & 0xFF, blue & 0xFF, arg8, 0);
    *(s32 *)((s8 *)rec + 4) = 0;
}

