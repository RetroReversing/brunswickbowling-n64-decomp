#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 objBuildPoseMatrix();
extern s32 blinkFrameCount;
extern u16 D_8007B214[];
extern u16 D_8007BB04[];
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

void func_80032B14(PinState *arg0, u16 arg1) {
    s32 i;
    s32 frame;
    s32 bit;
    u16 *mask;
    s16 obj;
    PinRec *body;
    PinRec *shadow;

    if (arg1 != 0 && arg1 < blinkFrameCount) {
        i = 0;
        frame = arg1;
        mask = &D_8007B214[frame];
        obj = D_8007BB04[frame];
        arg0->prevFrame = arg0->frame;
        while (1) {
            if (i >= 11) {
                break;
            }
            bit = 1 << (0xE - i);
            if (i < 10) {
                body = &D_800904A4[i];
                shadow = &D_80090C9C[i];
            } else {
                body = &D_80092484;
                shadow = &D_80092550;
            }
            if (bit & *mask) {
                objBuildPoseMatrix(body, &workBuffer[obj], 0);
                objBuildPoseMatrix(shadow, &workBuffer[obj], 1);
                obj++;
            } else if (i != 10) {
                if (frame < D_8007C42C[i]) {
                    objBuildPoseMatrix(body, &workBuffer[arg0->slot[i]], 0);
                    objBuildPoseMatrix(shadow, &workBuffer[arg0->slot[i]], 1);
                }
            }
            i++;
        }
        arg0->frame = arg1;
    }
}

