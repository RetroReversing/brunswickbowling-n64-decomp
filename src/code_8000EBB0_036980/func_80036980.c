#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern s32 D_8008BB78;
extern s32 D_8009DA7C;
extern u32 D_8009CBC0[];
extern s32 gfxBufferIndex;
typedef struct { char pad[0x220C]; volatile s32 m220C; } SpState;
extern SpState spTaskState;

void func_80036980(void) {
    u32 base;

    base = D_8009CBC0[gfxBufferIndex ^ 1];
    D_8008BB78 = D_8009DA7C;
    while (spTaskState.m220C != 0) {
    }
    if (D_8008BB78 != 0) {
        __builtin_memcpy((void *)D_8008BB78, (void *)(base + 0x3E800), 0xC800);
    }
}

