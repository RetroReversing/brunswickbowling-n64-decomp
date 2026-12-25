#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern u16 defaultViewWidth;
extern u16 defaultViewHeight;
extern s32 perspBufferIndex;

void guOrtho(void *, f32, f32, f32, f32, f32, f32, f32);

/* Rebuilds the orthographic matrix in the current double-buffer slot, centred on the origin and sized to the default view, then sets the ortho flag (0x1000) at +0x70. */
void func_8004E24C(u8 *camera) {
    f32 height = defaultViewHeight;
    f32 width = defaultViewWidth;

    guOrtho(camera + ((perspBufferIndex << 6) + 0xA0), -width * 0.5f, width * 0.5f, -height * 0.5f, height * 0.5f, 10.0f, 5000.0f, 1.0f);
    *(u16 *)(camera + 0x70) |= 0x1000;
}

