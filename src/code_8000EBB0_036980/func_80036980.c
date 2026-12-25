#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern s32 overlayBuffer;
extern s32 D_8009DA7C;
extern u32 colorBufferAddrs[];
extern s32 gfxBufferIndex;
typedef struct { char pad[0x220C]; volatile s32 m220C; } SpState;
extern SpState spTaskState;

/* Saves a 0xC800-byte strip of the back colour buffer into the score backdrop buffer, once the RSP task has finished. */
void func_80036980(void) {
    u32 backBuffer;

    backBuffer = colorBufferAddrs[gfxBufferIndex ^ 1];
    overlayBuffer = D_8009DA7C;
    while (spTaskState.m220C != 0) {
    }
    if (overlayBuffer != 0) {
        __builtin_memcpy((void *)overlayBuffer, (void *)(backBuffer + 0x3E800), 0xC800);
    }
}
