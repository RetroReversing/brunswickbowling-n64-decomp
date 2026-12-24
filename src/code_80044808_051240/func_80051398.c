#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern void func_80051938(s32);
extern void func_80051AA4(s32, s32);
extern u16 defaultViewWidth;
extern u16 defaultViewHeight;
extern u16 D_8009CC3C;
extern u16 D_8009CC4C;
extern u16 D_8009CC4E;
typedef struct { u32 w0; u32 w1; } GfxW;
extern GfxW *gfxDlCursor;
extern s32 drawQueueCount;

void func_80051398(void) {
    s32 i;

    if (D_8009CC4C != 0 || D_8009CC4E != 0 || D_8009CC3C != defaultViewWidth || defaultViewHeight != 0) {
        GfxW *p = gfxDlCursor;
        GfxW *g = p++;
        g->w0 = 0xED000000;
        g->w1 = (((s32) ((f32) defaultViewWidth * 4.0f) & 0xFFF) << 12) | (((s32) ((f32) defaultViewHeight * 4.0f) & 0xFFF));
        gfxDlCursor = p;
    }
    for (i = 10; i >= 0; i--) {
        func_80051AA4(i, 0);
        func_80051938(i);
        func_80051AA4(i, 1);
    }
    drawQueueCount = 0;
}

