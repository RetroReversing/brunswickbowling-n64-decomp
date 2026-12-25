#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 buildInflateHuffmanTable();
s32 releaseHeapBlock();
s32 inflateCodes();
extern s32 D_80097050;
extern s32 D_80097054;
extern s32 D_800970A4[];
extern s32 D_800970E4[];
extern s32 D_80097124[];
extern s32 D_80097160[];
extern s32 D_800A2ED0[];
extern s32 D_800A3878;
extern s32 D_800A387C;

/* Inflates a fixed-Huffman DEFLATE block. Builds the fixed literal/length and distance tables on first use (144×8, 112×9, 24×7, 8×8 code lengths; 30×5 distances), then decodes the block. */ s32 func_80053B4C(void)
{
    s32 symIdx;

    if (D_80097050 == 0) {
        for (symIdx = 0; symIdx < 144; symIdx++) D_800A2ED0[symIdx] = 8;
        for (; symIdx < 256; symIdx++) D_800A2ED0[symIdx] = 9;
        for (; symIdx < 280; symIdx++) D_800A2ED0[symIdx] = 7;
        for (; symIdx < 288; symIdx++) D_800A2ED0[symIdx] = 8;
        D_800A3878 = 7;
        if ((symIdx = buildInflateHuffmanTable(D_800A2ED0, 288, 257, D_800970A4, D_800970E4, &D_80097050, &D_800A3878)) != 0) {
            D_80097050 = 0;
            return symIdx;
        }
        for (symIdx = 0; symIdx < 30; symIdx++) D_800A2ED0[symIdx] = 5;
        D_800A387C = 5;
        symIdx = buildInflateHuffmanTable(D_800A2ED0, 30, 0, D_80097124, D_80097160, &D_80097054, &D_800A387C);
        if (symIdx != 0 && symIdx != 2) {
            releaseHeapBlock(D_80097050);
            D_80097050 = 0;
            D_80097054 = 0;
            return symIdx;
        }
    }
    return inflateCodes(D_80097050, D_80097054, D_800A3878, D_800A387C);
}

