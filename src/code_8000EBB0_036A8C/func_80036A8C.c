#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern u8 *D_8008BB78;
extern u8 *D_8009CBC0[];
extern u32 gfxBufferIndex;

void func_80036A8C(void) {
    u8 *dst;
    u8 *src;

    dst = D_8009CBC0[gfxBufferIndex ^ 1];
    src = D_8008BB78;
    if (src != 0) {
        __builtin_memcpy(dst + 0x3E800, src, 0xC800);
    }
}

