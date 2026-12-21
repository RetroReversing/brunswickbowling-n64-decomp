void releaseFadeTask(void *);
s32 func_8004F380(void *, s32);
extern f64 D_80079C28;
extern f64 D_80079C30;
extern f64 D_80079C38;
extern f32 D_80079C40;
extern u16 defaultViewWidth;
extern u16 defaultViewHeight;
extern void *fadeTask;
extern s32 fadeColor;
extern f32 fadeElapsed;
extern f32 fadeDuration;
extern s32 D_8009DB84;

typedef struct { s32 word; } __attribute__((packed)) UW;
typedef struct { s16 a; s16 b; s16 c; s16 d; } Quad;

void updateScreenFade(void) {
    Quad dst;
    Quad src;
    f64 dv;
    f32 cur;
    f32 ft;
    s32 iv;

    cur = fadeElapsed;
    src.a = 0;
    src.b = 0;
    iv = D_8009DB84;
    dv = (f64) iv;
    src.c = defaultViewWidth - 1;
    src.d = defaultViewHeight - 1;
    dst = src;
    if (iv < 0) {
        dv += D_80079C28;
    }
    fadeElapsed = (f32) ((dv * D_80079C30) + (f64) cur);
    if (fadeDuration < fadeElapsed) {
        fadeElapsed = fadeDuration;
    }
    ft = (f32) ((f64) (fadeElapsed / fadeDuration) * D_80079C38);
    if (D_80079C38 < (f64) ft) {
        ft = 255.0f;
    }
    func_8004F380(&dst, fadeColor | ((s32) ft << 0x18));
    if (fadeElapsed == fadeDuration) {
        releaseFadeTask(fadeTask);
        fadeTask = NULL;
    }
}
