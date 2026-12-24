#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern u16 defaultViewWidth;
extern u16 defaultViewHeight;
extern s32 D_8009CD84;

void guOrtho(void *, f32, f32, f32, f32, f32, f32, f32);

void func_8004E24C(u8 *arg0) {
    f32 height = defaultViewHeight;
    f32 width = defaultViewWidth;

    guOrtho(arg0 + ((D_8009CD84 << 6) + 0xA0), -width * 0.5f, width * 0.5f, -height * 0.5f, height * 0.5f, 10.0f, 5000.0f, 1.0f);
    *(u16 *)(arg0 + 0x70) |= 0x1000;
}

