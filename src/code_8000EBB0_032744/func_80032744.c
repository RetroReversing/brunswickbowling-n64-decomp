#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern s32 blinkFrameCount;
typedef struct { u8 pad0[0x2E]; u8 list[0x2C0]; } Blink;
extern Blink blinkListHead;

typedef struct {
    u8 pad0[8];
    f64 x;
    f64 y;
    u16 width;
    u16 height;
    s32 value;
} CameraPreset;
extern CameraPreset D_8007D940[];

typedef struct {
    f64 a;
    f64 b;
    f64 c;
    f64 d;
    s16 preset;
    u8 pad22[6];
    s32 animated;
    u8 pad2C[4];
} CameraView;

typedef struct {
    u8 pad0[0x1C];
    u8 list[0x2C0];
    u8 pad2DC[0x22];
    u16 frame;
    u8 pad300[0x38];
    CameraView views[2];
} Screen;

s32 startBallRoll(f64, f64, f64, f64, f64, f64, f64, f64, s32, u16, s32, void *, s32);
void copyMemory(void *, void *, s32);

static __inline__ u8 *Blink_list(Blink *b) { return b->list; }
/* Starts a camera move on the chosen view (second view when useSecondView is set), copying the blink list into the screen first in that case. */ void func_80032744(Screen *screen, s32 useSecondView, s32 animate) {
    CameraView *cameraView;
    s32 rollMode;

    cameraView = useSecondView ? &screen->views[1] : &screen->views[0];
    rollMode = 0;
    if (animate != 0) {
        rollMode = 2;
        if (cameraView->animated != 0) {
            rollMode = 1;
        }
    }
    if (useSecondView != 0) {
        copyMemory(Blink_list(&blinkListHead), screen->list, 0x2C0);
    }
    startBallRoll(cameraView->a, 0.0, cameraView->b, cameraView->c, cameraView->d, 0.0,
                  D_8007D940[cameraView->preset].x, D_8007D940[cameraView->preset].y,
                  D_8007D940[cameraView->preset].width, D_8007D940[cameraView->preset].height,
                  D_8007D940[cameraView->preset].value, Blink_list(&blinkListHead), rollMode);
    screen->frame = blinkFrameCount;
}

