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

extern CameraState ballState;
extern FrameRec frameRecs[];
extern s32 blinkFrameCount;
extern s32 D_8007C3FC;
extern f64 D_8007CCC8;
void updateBounce(void);
void applyBallFriction(f64, f64);
void applyBallContact(f64);

/* Per-frame ball update: once ballState.frame passes 189 the bounce phase starts; otherwise applies rolling friction on the lane or floor/gutter contact, then advances the timers of active frame records. */ /* Per-frame ball update: runs the bounce phase after the ball has risen past frame 189, otherwise applies rolling friction on the lane or floor/gutter contact, then advances the timers of active frame records. */ void func_800103D4(void) {
    s32 recIdx;

    if (D_8007C3FC != 0) {
        updateBounce();
    } else if (ballState.frame > 189.046875) {
        D_8007C3FC = blinkFrameCount;
        updateBounce();
    } else if (ballState.active != 0 && ballState.pos >= 0.0 && ballState.pos <= 10.375) {
        applyBallFriction(D_8007CCC8, 0.0067013888888888895);
    } else if (ballState.pos < 0.0 || ballState.pos > 10.375) {
        applyBallContact(0.0067013888888888895);
    }
    for (recIdx = 0; recIdx < 10; recIdx++) {
        if ((u32) (frameRecs[recIdx].state - 2) < 2) {
            frameRecs[recIdx].time += 0.0067013888888888895;
        }
    }
}

