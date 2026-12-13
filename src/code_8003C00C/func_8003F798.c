#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern s32 D_8008E9E0;
extern u8 D_8008E9F4[];
extern s32 D_8009C430[0x3E];
extern s16 D_8009C528;
extern s16 D_8009C52A;
extern u8 D_8009C52C[];
extern s16 D_8009C240[4][0x3E];
extern u8 D_8009C220[];

void func_8003F798(void *arg0) {
    s16 i;
    s16 k;

    D_8009C528 = 0;
    D_8009C52A = 0;
    *(s32 *)((u8 *)arg0 + 0x1C) = 0;
    for (i = 0; i < 0x3E; i++) {
        D_8009C430[i] = 0;
    }
    for (i = 0; i < 4; i++) {
        D_8009C52C[i] = 5;
        for (k = 0; k < 0x3E; k++) {
            D_8009C240[i][k] = 0;
        }
    }
    for (i = 0; i < 0x17; i++) {
        D_8009C220[i] = 0;
    }
    *(u8 **)arg0 = D_8008E9F4;
    D_8008E9E0 = 0x10;
}

