#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { s16 a; s16 b; u16 c; u16 d; } Quad;
s32 *heapAllocAligned(s32, s32, s32);
void *addListEntry(void *, s32, s32);
s32 initSpriteRecord(void *, void *, s32);
void resetBoundsRecord(void *);
s32 initNodeFreeList(s32, s32, s32);
void guOrtho(void *, f32, f32, f32, f32, f32, f32, f32);
extern f32 D_80079BD0;
extern f32 D_80079BD4;
extern f32 D_80079BD8;
extern f32 D_80079BDC;
extern s32 sceneHeap;
extern s32 entryPool;
extern u16 defaultViewWidth;
extern u16 defaultViewHeight;
extern s16 spriteFlagBits;
extern char projectionMtx[];
extern s32 spritePool;
extern char boundsRecord[];
extern char blackFillObj[];
extern char drawCameraList[];

/* Sets up the sprite pool for spriteCount sprites (0x1A8 bytes each, plus a per-sprite pointer table), resets the bounds record and the fill rectangle, and sets an orthographic projection over the default view size. */
void func_8004E00C(s32 spriteCount) {
    Quad fillRect;
    Quad viewRect;
    s32 poolBase;
    f32 viewWidthF;
    f32 viewHeightF;
    s32 poolBytes;

    do {
        viewRect.a = 0;
        viewRect.b = 0;
        spriteFlagBits = 0;
        viewRect.c = defaultViewWidth;
        viewRect.d = defaultViewHeight;
        fillRect = viewRect;
        poolBase = *heapAllocAligned(sceneHeap, ((spriteCount - 1) * 4) + (poolBytes = (spriteCount * 0x1A8) + 0x14), 0x10);
        spritePool = poolBase;
        initNodeFreeList(poolBase, spriteCount, 0x1A8);
        *(s32 *) ((char *) addListEntry(drawCameraList, entryPool, 0) + 0x10) = 2;
        initSpriteRecord(blackFillObj, &fillRect, 0x3FFF);
        resetBoundsRecord(boundsRecord);
    } while (0);
    viewWidthF = (f32) defaultViewWidth;
    viewHeightF = (f32) defaultViewHeight;
    guOrtho(projectionMtx, -viewWidthF * 0.5f, viewWidthF * 0.5f, -viewHeightF * 0.5f, viewHeightF * 0.5f, 10.0f, 5000.0f, 1.0f);
}
