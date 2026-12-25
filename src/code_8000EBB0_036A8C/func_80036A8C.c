#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern u8 *overlayBuffer;
extern u8 *colorBufferAddrs[];
extern u32 gfxBufferIndex;

/* Copies the saved overlay block (0xC800 bytes) into the back colour buffer at offset 0x3E800, if an overlay is saved. */ void func_80036A8C(void) {
    u8 *backBuffer;
    u8 *overlay;

    backBuffer = colorBufferAddrs[gfxBufferIndex ^ 1];
    overlay = overlayBuffer;
    if (overlay != 0) {
        __builtin_memcpy(backBuffer + 0x3E800, overlay, 0xC800);
    }
}

