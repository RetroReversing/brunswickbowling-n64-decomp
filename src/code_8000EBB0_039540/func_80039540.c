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

/* Builds the font's palette data in currentFont.m3C: copies the base palette, mirrors it into a second 16-entry half, fills two 16-colour palettes with white and colour entries, and points the palette table at each. */ void func_80039540(void) {
    s32 row;
    s32 col;
    s32 idx;
    s32 redBits;
    s32 blueBits;

    memcpy(currentFont.m3C, currentFont.m24, 32);
    currentFont.m8[0] = currentFont.m3C;
    for (idx = 0; idx < 16; idx++) {
        currentFont.m3C[idx + 16] = currentFont.m3C[idx];
    }
    currentFont.m3C[0x11] = currentFont.m3C[0];
    currentFont.m3C[0x18] = currentFont.m3C[0];
    currentFont.m8[1] = currentFont.m3C + 0x10;
    row = 0;
    while (1) {
        if (row >= 2) {
            break;
        }
        for (col = 0, blueBits = 0x1F; col < 8; col++) {
            currentFont.m3C[0x20 + row * 16 + col] = 0xFFFF;
        }
        redBits = 0x1F << 11;
        for (col = 8; col < 16; col++) {
            currentFont.m3C[0x20 + row * 16 + col] = (redBits & 0xF800) | 0x7C0 | (blueBits << 1) | 1;
        }
        row++;
    }
    currentFont.m3C[0x20] = currentFont.m3C[0x30] = currentFont.m3C[0];
    currentFont.m3C[0x21] = currentFont.m3C[1];
    currentFont.m3C[0x31] = currentFont.m3C[0];
    currentFont.m3C[0x28] = currentFont.m3C[1] | 1;
    currentFont.m3C[0x38] = currentFont.m3C[0];
    currentFont.m8[2] = currentFont.m3C + 0x20;
    currentFont.m8[3] = currentFont.m3C + 0x30;
}

