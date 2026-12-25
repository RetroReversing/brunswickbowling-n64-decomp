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
s32 buildInflateHuffmanTable();
void releaseHeapBlock();
s32 inflateCodes();
u8 refillStreamBuffer(void);
extern s32 D_80097058[];
extern s32 D_800970A4[];
extern s32 D_800970E4[];
extern s32 D_80097124[];
extern s32 D_80097160[];
extern u16 inflateMaskTable[];
extern u32 D_800A3350[];
extern u8 *streamReadPtr;
extern s32 streamBufLimit;
extern s32 streamDirectRead;
extern s32 D_800A3870;
extern s32 heapCursor;
extern u32 inflateBitBuf;
extern u32 inflateBitCount;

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
#define DUMPBITS(n) do { b >>= (n); k -= (n); } while (0);

/* Reads a dynamic Huffman block header (RFC 1951 type 2), builds the literal/length and distance code tables, and decodes the block's codes. */ /* Reads a dynamic Huffman block header (RFC 1951 type 2), builds the literal/length and distance code tables, and decodes the block's codes. */ /* Reads a dynamic Huffman block header (RFC 1951 type 2), builds the literal/length and distance code tables, and decodes the block's codes. */ /* Reads a dynamic Huffman block header (RFC 1951 type 2), builds the literal/length and distance code tables, and decodes the block's codes. */ s32 func_80053D90(void) {
    struct huft *tl;
    s32 litLenBits;
    struct huft *td;
    s32 distBits;
    u32 lookupMask;
    u32 numLitLenCodes;
    u32 numDistCodes;
    s32 i;
    u32 j;
    u32 prevCodeLen;
    u32 n;
    u32 numCodeLenCodes;
    u32 b;
    u32 k;

    b = inflateBitBuf;
    k = inflateBitCount;
    NEEDBITS(5)
    numLitLenCodes = 257 + (b & 0x1F);
    DUMPBITS(5)
    NEEDBITS(5)
    numDistCodes = 1 + (b & 0x1F);
    DUMPBITS(5)
    NEEDBITS(4)
    numCodeLenCodes = 4 + (b & 0xF);
    DUMPBITS(4)
    if (numLitLenCodes > 288 || numDistCodes > 32) return 4;

    for (j = 0; j < numCodeLenCodes; j++) {
        NEEDBITS(3)
        D_800A3350[D_80097058[j]] = b & 7;
        DUMPBITS(3)
    }
    for (; j < 19; j++) D_800A3350[D_80097058[j]] = 0;

    litLenBits = 7;
    if ((i = buildInflateHuffmanTable(D_800A3350, 19, 19, 0, 0, &tl, &litLenBits)) != 0) {
        if (i == 2) releaseHeapBlock(tl);
        return i;
    }

    n = numLitLenCodes + numDistCodes;
    lookupMask = inflateMaskTable[litLenBits];
    i = prevCodeLen = 0;
    while ((u32)i < n) {
        NEEDBITS((u32)litLenBits)
        j = (td = tl + (b & lookupMask))->b;
        DUMPBITS(j)
        j = td->v.n;
        if (j < 16) {
            D_800A3350[i++] = prevCodeLen = j;
        } else if (j == 16) {
            NEEDBITS(2)
            j = 3 + (b & 3);
            DUMPBITS(2)
            if ((u32)i + j > n) return 8;
            while (j--) D_800A3350[i++] = prevCodeLen;
        } else if (j == 17) {
            NEEDBITS(3)
            j = 3 + (b & 7);
            DUMPBITS(3)
            if ((u32)i + j > n) return 8;
            while (j--) D_800A3350[i++] = 0;
            prevCodeLen = 0;
        } else {
            NEEDBITS(7)
            j = 11 + (b & 0x7F);
            DUMPBITS(7)
            if ((u32)i + j > n) return 8;
            while (j--) D_800A3350[i++] = 0;
            prevCodeLen = 0;
        }
    }
    releaseHeapBlock(tl);

    inflateBitBuf = b;
    inflateBitCount = k;

    litLenBits = 9;
    if ((i = buildInflateHuffmanTable(D_800A3350, numLitLenCodes, 257, D_800970A4, D_800970E4, &tl, &litLenBits)) != 0) {
        if (i == 2) releaseHeapBlock(tl);
        return i;
    }
    distBits = 6;
    i = buildInflateHuffmanTable(D_800A3350 + numLitLenCodes, numDistCodes, 0, D_80097124, D_80097160, &td, &distBits);
if (i != 0) { if (i == 2) { i = 0; } }
i = inflateCodes(tl, td, litLenBits, distBits);
    releaseHeapBlock(tl);
    releaseHeapBlock(td);
    heapCursor = D_800A3870;
    return i;
}

