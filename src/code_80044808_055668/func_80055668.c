#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_8003D458 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to loadCartBlockToRam in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
void func_800549B0(s32 *arg0, s32 arg1);
s32 func_800549E4(s32);
void func_80054A1C(s32);

/* Copies a block from the cart into RAM: reads the source address and size from the mailbox, waits for the cart to be ready, copies it word by word, then clears the mailbox. */ void func_80055668(void) {
    u32 romAddr;
    u32 byteCount;
    u32 wordIndex;

    romAddr = func_800549E4(0xB1FFFFF4) & 0xB1FFFFFC;
    byteCount = func_800549E4(0xB1FFFFF8) & 0x01FFFFFC;
    func_800549B0((s32 *)0xB1FFFFFC, 0);
    while (func_800549E4(0xB0000010) == 0) {
        func_80054A1C(0x1F4);
    }
    for (wordIndex = 0; wordIndex < byteCount >> 2; wordIndex++) {
        func_800549B0((s32 *)((romAddr & 0xB07FFFFF) + wordIndex * 4), func_800549E4(romAddr + wordIndex * 4));
    }
    func_80054A1C(0x7D0);
    func_800549B0((s32 *)0xB1FFFFF4, 0);
}

