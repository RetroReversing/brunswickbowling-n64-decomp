#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* Allocates the fallback data buffer (size bufSize, 64-byte aligned) and a 3 KB buffer from the heap top. */
s32 allocFromHeapTop();
extern s32 gfxYieldData;
extern s32 fallbackDataBuf;

void func_8004D5D0(s32 unusedArg, s32 bufSize) {
    fallbackDataBuf = allocFromHeapTop(bufSize, 0x40);
    gfxYieldData = allocFromHeapTop(0xC00, 0x40);
}

