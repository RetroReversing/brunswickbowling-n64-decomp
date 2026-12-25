#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
u8 refillStreamBuffer(void);
s32 inflateStoredBlock(void);
s32 inflateFixedBlock(void);
s32 inflateDynamicBlock(void);
void releaseStreamPair(void);
s32 setBufferLayout(s32, s32, s32);
void copyMemory(s32, s32, s32);
extern u8 *streamReadPtr;
extern s32 outputPtr;
extern s32 streamBufLimit;
extern s32 streamDirectRead;
extern s32 slideWindow;
extern s32 windowPos;
extern u32 inflateBitBuf;
extern u32 inflateBitCount;

#define NEXTBYTE() ((streamDirectRead != 0 || streamBufLimit-- > 0) ? *streamReadPtr++ : refillStreamBuffer())
#define NEEDBITS(n) while (k < (n)) { \
    if (streamDirectRead != 0 || streamBufLimit-- > 0) { \
        u32 c = *streamReadPtr; \
        do { streamReadPtr += 1; } while (0); \
        b |= c << k; \
    } else { \
        b |= (refillStreamBuffer() & 0xFF) << k; \
    } \
    k += 8; \
}
#define DUMPBITS(n) b >>= (n); k -= (n);

/* Inflates a DEFLATE stream block by block (stored, fixed or dynamic Huffman) into dest, then flushes the sliding window and releases the stream. */ s32 func_800546B8(s32 dest, s32 srcSize, s32 maxSize) {
    s32 status;
    s32 lastBlock;
    u32 blockType;
    u32 b;
    u32 k;

    outputPtr = dest;
    status = setBufferLayout(srcSize, maxSize, streamDirectRead);
    if (status != 0) return status;
    windowPos = 0;
    inflateBitCount = 0;
    inflateBitBuf = 0;
    do {
        b = inflateBitBuf;
        k = inflateBitCount;
        NEEDBITS(1)
        lastBlock = b & 1;
        DUMPBITS(1)
        NEEDBITS(2)
        blockType = b & 3;
        DUMPBITS(2)
        do { inflateBitBuf = b; inflateBitCount = k; } while (0);
        if (blockType == 2) status = inflateDynamicBlock();
        else if (blockType == 0) status = inflateStoredBlock();
        else if (blockType == 1) status = inflateFixedBlock();
        else status = 5;
    } while (status == 0 && lastBlock == 0);
    do { copyMemory(outputPtr, slideWindow, windowPos); } while (0);
    outputPtr += windowPos;
    releaseStreamPair();
    return status;
}

