#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
void releaseFadeTask(void *);
void func_8004F380(s16 *rect, u32 arg1);
extern u16 defaultViewWidth;
extern u16 defaultViewHeight;
extern void *fadeTask;
extern s32 fadeColor;
extern f32 fadeElapsed;
extern f32 fadeDuration;
extern u32 D_8009DB84;

typedef struct { s16 a; s16 b; s16 c; s16 d; } Quad;

void func_8004F498(void) {
    Quad dst;
    Quad src;
    f32 ft;

    src.a = 0;
    src.b = 0;
    src.c = defaultViewWidth - 1;
    src.d = defaultViewHeight - 1;
    dst = src;
    fadeElapsed += D_8009DB84 * 0.01666666;
    if (fadeDuration < fadeElapsed) {
        fadeElapsed = fadeDuration;
    }
    ft = (1.0 - fadeElapsed / fadeDuration) * 255.0;
    if (255.0 < ft) {
        ft = 255.0f;
    }
    func_8004F380((s16 *) &dst, fadeColor | ((s32) ft << 0x18));
    if (fadeElapsed == fadeDuration) {
        releaseFadeTask(fadeTask);
        fadeTask = 0;
    }
}

