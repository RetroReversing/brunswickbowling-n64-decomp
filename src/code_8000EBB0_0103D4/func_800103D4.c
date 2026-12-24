#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct {
    f64 pos;
    f64 unk8;
    f64 frame;
    u8 pad18[0x78];
    s32 active;
} CameraState;

typedef struct {
    u8 pad0[0x48];
    s32 state;
    u8 pad4C[0xC];
    f64 time;
    u8 pad60[0x68];
} FrameRec;

extern CameraState cameraFrame;
extern FrameRec frameRecs[];
extern s32 blinkFrameCount;
extern s32 D_8007C3FC;
extern f64 D_8007CCC8;
void updateBounce(void);
void func_800100C8(f64, f64);
void func_8000FD5C(f64);

void func_800103D4(void) {
    s32 i;

    if (D_8007C3FC != 0) {
        updateBounce();
    } else if (cameraFrame.frame > 189.046875) {
        D_8007C3FC = blinkFrameCount;
        updateBounce();
    } else if (cameraFrame.active != 0 && cameraFrame.pos >= 0.0 && cameraFrame.pos <= 10.375) {
        func_800100C8(D_8007CCC8, 0.0067013888888888895);
    } else if (cameraFrame.pos < 0.0 || cameraFrame.pos > 10.375) {
        func_8000FD5C(0.0067013888888888895);
    }
    for (i = 0; i < 10; i++) {
        if ((u32) (frameRecs[i].state - 2) < 2) {
            frameRecs[i].time += 0.0067013888888888895;
        }
    }
}

