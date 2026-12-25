#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { f64 v[9]; } Pose;
typedef struct { u8 pad[0xA0]; s32 hidden; u8 pad2[0x28]; } Obj;
typedef struct { u8 pad[0x2FA]; s16 busy; s16 frame; u8 pad2[0x12]; u8 slot[10]; } Lane;
void objBuildPoseMatrix(void *, void *, s32);
extern u16 D_8007B214;
extern u16 blinkFrameIndices[];
extern u16 D_8007BB06;
extern Pose *workBuffer;
extern Obj D_800904A4[];
extern Obj D_80090C9C[];
extern Obj D_80091494[];
extern Obj D_80091C8C[];
extern Obj D_80092484;

/* Resets the lane and sets up the ten pins: a standing pin gets its pose
 * matrices built from the next work slot, a fallen pin is hidden. The
 * standing mask is read from the top bit down. */
void func_80032870(Lane *lane)
{
    Pose pose;
    s16 standingMask;
    s32 poseSlot;
    s32 pinIdx;

    lane->busy = 1;
    lane->frame = 0;
    poseSlot = blinkFrameIndices[0];
    standingMask = D_8007B214;
    pinIdx = 0;
    while (1) {
        if (pinIdx >= 10) {
            break;
        }
        standingMask <<= 1;
        if (standingMask < 0) {
            objBuildPoseMatrix(&D_800904A4[pinIdx], &workBuffer[poseSlot], 0);
            D_800904A4[pinIdx].hidden = 0;
            objBuildPoseMatrix(&D_80090C9C[pinIdx], &workBuffer[poseSlot], 1);
            D_80090C9C[pinIdx].hidden = 0;
            pose = workBuffer[poseSlot];
            pose.v[6] = 1.0;
            pose.v[8] = 0.0;
            objBuildPoseMatrix(&D_80091494[pinIdx], &pose, 0);
            D_80091494[pinIdx].hidden = 0;
            objBuildPoseMatrix(&D_80091C8C[pinIdx], &pose, 1);
            D_80091C8C[pinIdx].hidden = 0;
            lane->slot[pinIdx] = poseSlot;
            poseSlot++;
        } else {
            D_800904A4[pinIdx].hidden = 1;
            D_80090C9C[pinIdx].hidden = 1;
            lane->slot[pinIdx] = 0;
            D_80091494[pinIdx].hidden = 1;
            D_80091C8C[pinIdx].hidden = 1;
        }
        pinIdx++;
    }
    objBuildPoseMatrix(&D_80092484, &workBuffer[D_8007BB06], 1);
}

