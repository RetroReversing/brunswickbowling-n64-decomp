#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
void guPerspective(void *, u16 *, f32, f32, f32, f32, f32);
extern u16 defaultViewWidth;
extern f32 pixelAspect;
extern u16 defaultViewHeight;
extern s32 perspBufferIndex;

/* Flips the double-buffered perspective slot and rebuilds its matrix for the given field of view (fovy) and the view aspect, with near 10 and far 5000. Clears the ortho flag (0x1000) at +0x70. */
void func_8004E194(void *camera, f32 fovy)
{
    perspBufferIndex ^= 1;
    guPerspective((char *) camera + ((perspBufferIndex << 6) + 0xA0), (u16 *) ((char *) camera + (perspBufferIndex * 2 + 0x1A0)), fovy,
                  (f32) defaultViewWidth / ((f32) defaultViewHeight / pixelAspect), 10.0f, 5000.0f, 1.0f);
    *(u16 *) ((char *) camera + 0x70) &= 0xEFFF;
}

