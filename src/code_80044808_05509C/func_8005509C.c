#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_8003CE8C in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to storeBytes in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
void func_800549B0(s32 *, s32);
void func_80054FB4(s32, u8);

/* Copies count bytes from bytes to addr, storing single bytes up to a word boundary and then whole words. */ void func_8005509C(u32 addr, u8 *bytes, u32 count) {
    while (count != 0 && (addr & 3) != 0) {
        func_80054FB4(addr++, *bytes++);
        count--;
    }
    while (count >= 4) {
        func_800549B0((s32 *) addr, (bytes[0] << 24) | (bytes[1] << 16) | (bytes[2] << 8) | bytes[3]);
        addr += 4;
        bytes += 4;
        count -= 4;
    }
    while (count != 0) {
        func_80054FB4(addr++, *bytes++);
        count--;
    }
}

