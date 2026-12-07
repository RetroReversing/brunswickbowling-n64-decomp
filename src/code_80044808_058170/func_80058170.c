#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to beginTextBuffer in RUGRATS IN PARIS (matched), with its names changed by decompdecomp */
s32 func_80059DD0(u8 *);
s32 func_80059EE0(s32);
extern s32 D_800A58E0;
extern s32 D_800A58E4;
extern u8 *D_800A58E8;
extern u8 *D_800A58EC;
/* Resets the text buffer, feeds the staged string through it (per character unless mode is 2), then appends one character. */ void func_80058170(u8 ch) {
    char *cursor;
    *D_800A58E8 = 0;
    if (D_800A58E4 == 2) {
        D_800A58E8 = D_800A58EC;
        func_80059DD0(D_800A58EC);
    } else {
        D_800A58E8 = D_800A58EC;
        for (cursor = D_800A58EC; *cursor != 0; ) { func_80059EE0(*cursor++); }
    }
    D_800A58E0 = 0x7F;
    *D_800A58E8++ = ch;
}

