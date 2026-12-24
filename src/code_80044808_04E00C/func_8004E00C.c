#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { s16 a; s16 b; u16 c; u16 d; } Quad;
s32 *heapAllocAligned(s32, s32, s32);
void *addListEntry(void *, s32, s32);
s32 func_8004E304(void *, void *, s32);
void resetBoundsRecord(void *);
s32 initNodeFreeList(s32, s32, s32);
void guOrtho(void *, f32, f32, f32, f32, f32, f32, f32);
extern f32 D_80079BD0;
extern f32 D_80079BD4;
extern f32 D_80079BD8;
extern f32 D_80079BDC;
extern s32 scoreHeap;
extern s32 entryPool;
extern u16 defaultViewWidth;
extern u16 defaultViewHeight;
extern s16 spriteFlagBits;
extern char D_8009CD98[];
extern s32 spritePool;
extern char D_8009CDE0[];
extern char D_8009CE10[];
extern char func_8004E440[];

void func_8004E00C(s32 arg0) {
    Quad dst;
    Quad src;
    s32 temp_a0;
    f32 temp_ft0;
    f32 temp_fv0;
    s32 temp;

    do { src.a = 0;
    src.b = 0;
    spriteFlagBits = 0;
    src.c = defaultViewWidth;
    src.d = defaultViewHeight;
    dst = src;
    temp_a0 = *heapAllocAligned(scoreHeap, ((arg0 - 1) * 4) + (temp = (arg0 * 0x1A8) + 0x14), 0x10);
    spritePool = temp_a0;
    initNodeFreeList(temp_a0, arg0, 0x1A8);
    *(s32 *) ((char *) addListEntry(func_8004E440, entryPool, 0) + 0x10) = 2;
    func_8004E304(D_8009CE10, &dst, 0x3FFF);
    resetBoundsRecord(D_8009CDE0); } while (0);
    temp_ft0 = (f32) defaultViewWidth;
    temp_fv0 = (f32) defaultViewHeight;
    guOrtho(D_8009CD98, -temp_ft0 * 0.5f, temp_ft0 * 0.5f, -temp_fv0 * 0.5f, temp_fv0 * 0.5f, 10.0f, 5000.0f, 1.0f);
}

