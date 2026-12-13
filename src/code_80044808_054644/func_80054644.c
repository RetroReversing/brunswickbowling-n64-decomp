#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern u8 *D_800A3850;
extern s32 D_800A3858;
extern u8 *D_800A385C;
extern s32 D_800A3860;

u8 func_80054644(void) {
    u32 i;
    s32 ret;

    i = 0;
    do {
        *(D_800A385C + i) = *((u8 *)D_800A3858 + i);
        i++;
    } while (i <= 0x7FFF);
    D_800A3860 = 0x7FFF;
    D_800A3858 += 0x8000;
    D_800A3850 = D_800A385C;
    ret = *D_800A385C;
    D_800A3850 = D_800A385C + 1;
    return ret;
}
