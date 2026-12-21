#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern u8 *streamReadPtr;
extern s32 streamSrc;
extern u8 *streamBuf;
extern s32 streamBufLimit;

/* Copies the next 0x8000 bytes from streamSrc into streamBuf, advances streamSrc, and returns the first byte of the new block. */ u8 func_80054644(void) {
    u32 idx;
    s32 firstByte;

    idx = 0;
    do {
        *(streamBuf + idx) = *((u8 *)streamSrc + idx);
        idx++;
    } while (idx <= 0x7FFF);
    streamBufLimit = 0x7FFF;
    streamSrc += 0x8000;
    streamReadPtr = streamBuf;
    firstByte = *streamBuf;
    streamReadPtr = streamBuf + 1;
    return firstByte;
}
