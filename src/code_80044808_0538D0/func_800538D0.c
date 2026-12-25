#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 refillStreamBuffer();
s32 copyMemory(s8 *, s8 *, s32);
extern u8 *streamReadPtr;
extern s8 *outputPtr;
extern s32 streamBufLimit;
extern s32 streamDirectRead;
extern s8 *slideWindow;
extern s32 windowPos;
extern u32 inflateBitBuf;
extern u32 inflateBitCount;

/* Reads a DEFLATE stored block: checks LEN against its complement NLEN, then copies LEN bytes through the 32K sliding window, flushing to outputPtr whenever the window fills. Returns 0 on success, 3 if the length check fails. */
s32 func_800538D0(void) {
    s32 len;
    s32 bitCount;
    s32 window;
    s8 *temp_v0;
    u32 bitCountA;
    u32 bitCountB;
    u32 bitCountC;
    u32 bits;
    u32 temp_v1;
    u32 temp_v1_2;
    u32 temp_v1_3;
    s32 old_count;

    bits = inflateBitBuf;
    bitCount = inflateBitCount;
    window = windowPos;
    len = bitCount & 7;
    bitCount -= len;
    bits >>= len;
    if (bitCount < 0x10U) {
        do {
            if ((streamDirectRead != 0) || (streamBufLimit-- > 0)) {
                temp_v1 = *streamReadPtr;
                do { streamReadPtr += 1; } while (0);
                bits |= temp_v1 << bitCount;
            } else {
                bits |= (refillStreamBuffer() & 0xFF) << bitCount;
            }
            bitCount += 8;
        } while (bitCount < 0x10U);
    }
    len = bits & 0xFFFF;
    bitCountA = bitCount - 0x10;
    bits = bits >> 0x10;
    if (bitCountA < 0x10U) {
        do {
            if ((streamDirectRead != 0) || (streamBufLimit-- > 0)) {
                temp_v1_2 = *streamReadPtr;
                do { streamReadPtr += 1; } while (0);
                bits |= temp_v1_2 << bitCountA;
            } else {
                bits |= (refillStreamBuffer() & 0xFF) << bitCountA;
            }
            bitCountA += 8;
        } while (bitCountA < 0x10U);
    }
    if (len == (~bits & 0xFFFF)) {
        bits = bits >> 0x10;
        len = len - 1;
        bitCountB = bitCountA - 0x10;
        if (len != -1) {
            do {
                do { while (bitCountB < 8U) {
                    if ((streamDirectRead != 0) || (streamBufLimit-- > 0)) {
                        temp_v1_3 = *streamReadPtr;
                        do { streamReadPtr += 1; } while (0);
                        bits |= temp_v1_3 << bitCountB;
                    } else {
                        bits |= (refillStreamBuffer() & 0xFF) << bitCountB;
                    }
                    bitCountB += 8;
                } } while (0);
                temp_v0 = slideWindow + window;
                window += 1;
                *temp_v0 = (s8) bits;
                if (window == 0x8000) {
                    do { do { copyMemory(outputPtr, slideWindow, window); } while (0);
                    outputPtr += window; } while (0);
                    window = 0;
                }
                bits = bits >> 8;
                len -= 1;
                bitCountB -= 8;
            } while (len != -1);
        }
        windowPos = window;
        inflateBitBuf = bits;
        inflateBitCount = bitCountB;
        return 0;
    }
    return 3;
}
