#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 objBuildPoseMatrix();
extern s32 blinkFrameCount;
extern u16 D_8007B214[];
extern u16 blinkFrameIndices[];
typedef struct { u8 b[0x48]; } PoseRec;
typedef struct { u8 b[0xCC]; } PinRec;
extern PoseRec *workBuffer;
extern s32 D_8007C42C[];
extern PinRec D_800904A4[];
extern PinRec D_80090C9C[];
extern PinRec D_80092484;
extern PinRec D_80092550;

typedef struct {
    u8 pad0[0x2FA];
    u16 frame;
    u16 prevFrame;
    u8 pad1[0x310 - 0x2FE];
    u8 slot[11];
} PinState;

/* Updates each pin's body and shadow pose for a recorded frame: pins that moved take the next pose from workBuffer, and pins that stayed use their stored slot pose. Then records newFrame as the current frame. */ void func_80032B14(PinState *pinState, u16 newFrame) {
    s32 pinIdx;
    s32 frame;
    s32 pinBit;
    u16 *mask;
    s16 poseIdx;
    PinRec *body;
    PinRec *shadow;

    if (newFrame != 0 && newFrame < blinkFrameCount) {
        pinIdx = 0;
        frame = newFrame;
        mask = &D_8007B214[frame];
        poseIdx = blinkFrameIndices[frame];
        pinState->prevFrame = pinState->frame;
        while (1) {
            if (pinIdx >= 11) {
                break;
            }
            pinBit = 1 << (0xE - pinIdx);
            if (pinIdx < 10) {
                body = &D_800904A4[pinIdx];
                shadow = &D_80090C9C[pinIdx];
            } else {
                body = &D_80092484;
                shadow = &D_80092550;
            }
            if (pinBit & *mask) {
                objBuildPoseMatrix(body, &workBuffer[poseIdx], 0);
                objBuildPoseMatrix(shadow, &workBuffer[poseIdx], 1);
                poseIdx++;
            } else if (pinIdx != 10) {
                if (frame < D_8007C42C[pinIdx]) {
                    objBuildPoseMatrix(body, &workBuffer[pinState->slot[pinIdx]], 0);
                    objBuildPoseMatrix(shadow, &workBuffer[pinState->slot[pinIdx]], 1);
                }
            }
            pinIdx++;
        }
        pinState->frame = newFrame;
    }
}

