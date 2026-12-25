#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
struct huft {
    u8 e;
    u8 b;
    union {
        u16 n;
        struct huft *t;
    } v;
};
u8 refillStreamBuffer(void);
void copyMemory(s32, s32, s32);
extern u16 inflateMaskTable[];
extern u8 *streamReadPtr;
extern s32 outputPtr;
extern s32 streamBufLimit;
extern s32 streamDirectRead;
extern u8 *slideWindow;
extern u32 windowPos;
extern u32 inflateBitBuf;
extern u32 inflateBitCount;

#define NEEDBITS(n) while (k < (n)) { \
    if (streamDirectRead != 0 || streamBufLimit-- > 0) { \
        u32 c = *streamReadPtr; \
        streamReadPtr += 1; \
        b |= c << k; \
    } else { \
        b |= (refillStreamBuffer() & 0xFF) << k; \
    } \
    k += 8; \
}
#define DUMPBITS(n) do { b >>= (n); k -= (n); } while (0);

/* Inflate one block of Huffman-coded data: decodes literal/length codes from litTable
 * and distance codes from distTable, copying literals and back-references through the
 * 32KB sliding window and flushing full windows to outputPtr. Returns 0 at end of block,
 * 7 on a bad code. */
s32 func_80053338(struct huft *litTable, struct huft *distTable, s32 litBits, s32 distBits) {
    register u32 e;
    u32 copyLen, copyDist;
    u32 pos;
    struct huft *entry;
    u32 litMask, distMask;
    register u32 b;
    register u32 k;

    b = inflateBitBuf;
    k = inflateBitCount;
    pos = windowPos;
    litMask = inflateMaskTable[litBits];
    distMask = inflateMaskTable[distBits];
    for (;;) {
        NEEDBITS((u32)litBits)
        if ((e = (entry = litTable + (b & litMask))->e) > 16)
            do {
                if (e == 99) return 7;
                DUMPBITS(entry->b)
                e -= 16;
                NEEDBITS(e)
            } while ((e = (entry = entry->v.t + (b & inflateMaskTable[e]))->e) > 16);
        DUMPBITS(entry->b)
        if (e == 16) {
            slideWindow[pos++] = (u8)entry->v.n;
            if (pos == 0x8000) {
                do {copyMemory(outputPtr, (s32)slideWindow, 0x8000); outputPtr += pos;} while (0);
                pos = 0;
            }
        } else {
            if (e == 15) break;
            NEEDBITS(e)
            copyLen = entry->v.n + (b & inflateMaskTable[e]);
            DUMPBITS(e)
            NEEDBITS((u32)distBits)
            if ((e = (entry = distTable + (b & distMask))->e) > 16)
                do {
                    if (e == 99) return 7;
                    DUMPBITS(entry->b)
                    e -= 16;
                    NEEDBITS(e)
                } while ((e = (entry = entry->v.t + (b & inflateMaskTable[e]))->e) > 16);
            DUMPBITS(entry->b)
            NEEDBITS(e)
            copyDist = pos - entry->v.n - (b & inflateMaskTable[e]);
            DUMPBITS(e)
            do {
                copyDist &= 0x7FFF; e = 0x8000 - (copyDist > pos ? copyDist : pos); if (e > copyLen) e = copyLen; copyLen -= e;
                do {
                    slideWindow[pos++] = slideWindow[copyDist++];
                } while (--e);
                if (pos == 0x8000) {
                    do {copyMemory(outputPtr, (s32)slideWindow, 0x8000); outputPtr += pos;} while (0);
                    pos = 0;
                }
            } while (copyLen);
        }
    }
    windowPos = pos;
    inflateBitBuf = b;
    inflateBitCount = k;
    return 0;
}

