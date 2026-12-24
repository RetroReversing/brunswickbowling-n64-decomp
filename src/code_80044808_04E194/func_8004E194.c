#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
void guPerspective(void *, u16 *, f32, f32, f32, f32, f32);
extern u16 defaultViewWidth;
extern f32 D_8009CBD4;
extern u16 defaultViewHeight;
extern s32 D_8009CD84;
void func_8004E194(void *arg0, f32 fovy)
{
    D_8009CD84 ^= 1;
    guPerspective((char *) arg0 + ((D_8009CD84 << 6) + 0xA0), (u16 *) ((char *) arg0 + (D_8009CD84 * 2 + 0x1A0)), fovy,
                  (f32) defaultViewWidth / ((f32) defaultViewHeight / D_8009CBD4), 10.0f, 5000.0f, 1.0f);
    *(u16 *) ((char *) arg0 + 0x70) &= 0xEFFF;
}

