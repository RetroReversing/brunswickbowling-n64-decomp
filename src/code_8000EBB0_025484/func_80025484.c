#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 measureTextWidth();
extern s32 *D_800898FC;
extern s32 D_80089918;
extern s32 D_8008991C;
extern s32 D_80089920;
extern s32 D_80089924;
extern s32 D_80089928;
extern char D_8008CEB0[];

#define MAX(a, b) ((a) > (b) ? (a) : (b))

void func_80025484(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    D_800898FC = arg0;
    D_80089928 = arg1;
    D_80089924 = arg2;
    D_80089920 = 0x10;
    D_8008991C = 8;
    if (arg0 != 0) {
        s32 i;
        D_80089918 = arg3;
        for (i = 0; arg0[i] != 0; i++) {
            D_8008991C += 0xC;
            D_80089920 = MAX(measureTextWidth(D_8008CEB0, arg0[i]) + 0x10, D_80089920);
        }
    }
}

