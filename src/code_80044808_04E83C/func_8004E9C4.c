#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern u16 defaultViewWidth;
extern u16 defaultViewHeight;

typedef struct {
    u8 pad_0[0x74];
    s16 x;
    s16 y;
    u16 width;
    u16 height;
    u8 pad_7C[0x18];
    s16 halfWidth;
    s16 halfHeight;
} ScreenRect;

/* Resets the view rectangle in obj to the default view size, centered on the origin. */
void func_8004E9C4(void *obj) {
    ((ScreenRect *)obj)->x = 0;
    ((ScreenRect *)obj)->y = 0;
    ((ScreenRect *)obj)->width = (u16) defaultViewWidth;
    ((ScreenRect *)obj)->height = (u16) defaultViewHeight;
    ((ScreenRect *)obj)->halfWidth = (s16) ((u32) (defaultViewWidth & 0xFFFF) >> 1);
    ((ScreenRect *)obj)->halfHeight = (s16) ((u32) (defaultViewHeight & 0xFFFF) >> 1);
}

