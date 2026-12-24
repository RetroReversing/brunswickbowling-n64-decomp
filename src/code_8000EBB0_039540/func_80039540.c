#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct {
    char pad0[0x8];
    u16 **m8;
    char padC[0x18];
    u8 *m24;
    char pad28[0x14];
    u16 *m3C;
} FontState;

extern FontState currentFont;

void func_80039540(void) {
    s32 i;
    s32 j;
    s32 k;
    s32 red;
    s32 blue;

    memcpy(currentFont.m3C, currentFont.m24, 32);
    currentFont.m8[0] = currentFont.m3C;
    for (k = 0; k < 16; k++) {
        currentFont.m3C[k + 16] = currentFont.m3C[k];
    }
    currentFont.m3C[0x11] = currentFont.m3C[0];
    currentFont.m3C[0x18] = currentFont.m3C[0];
    currentFont.m8[1] = currentFont.m3C + 0x10;
    i = 0;
    while (1) {
        if (i >= 2) {
            break;
        }
        for (j = 0, blue = 0x1F; j < 8; j++) {
            currentFont.m3C[0x20 + i * 16 + j] = 0xFFFF;
        }
        red = 0x1F << 11;
        for (j = 8; j < 16; j++) {
            currentFont.m3C[0x20 + i * 16 + j] = (red & 0xF800) | 0x7C0 | (blue << 1) | 1;
        }
        i++;
    }
    currentFont.m3C[0x20] = currentFont.m3C[0x30] = currentFont.m3C[0];
    currentFont.m3C[0x21] = currentFont.m3C[1];
    currentFont.m3C[0x31] = currentFont.m3C[0];
    currentFont.m3C[0x28] = currentFont.m3C[1] | 1;
    currentFont.m3C[0x38] = currentFont.m3C[0];
    currentFont.m8[2] = currentFont.m3C + 0x20;
    currentFont.m8[3] = currentFont.m3C + 0x30;
}

