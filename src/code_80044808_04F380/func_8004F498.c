#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
void releaseFadeTask(void *);
void emitFillRectDl(s16 *rect, u32 arg1);
extern u16 defaultViewWidth;
extern u16 defaultViewHeight;
extern void *fadeTask;
extern s32 fadeColor;
extern f32 fadeElapsed;
extern f32 fadeDuration;
extern u32 D_8009DB84;

typedef struct { s16 a; s16 b; s16 c; s16 d; } Quad;

/* Per-frame fade task: advances fadeElapsed by one 60 Hz frame, draws the full-screen fill with the current alpha, and releases the task when the fade completes. */ void func_8004F498(void) {
    Quad fillRect;
    Quad screenRect;
    f32 alpha;

    screenRect.a = 0;
    screenRect.b = 0;
    screenRect.c = defaultViewWidth - 1;
    screenRect.d = defaultViewHeight - 1;
    fillRect = screenRect;
    fadeElapsed += D_8009DB84 * 0.01666666;
    if (fadeDuration < fadeElapsed) {
        fadeElapsed = fadeDuration;
    }
    alpha = (1.0 - fadeElapsed / fadeDuration) * 255.0;
    if (255.0 < alpha) {
        alpha = 255.0f;
    }
    emitFillRectDl((s16 *) &fillRect, fadeColor | ((s32) alpha << 0x18));
    if (fadeElapsed == fadeDuration) {
        releaseFadeTask(fadeTask);
        fadeTask = 0;
    }
}

