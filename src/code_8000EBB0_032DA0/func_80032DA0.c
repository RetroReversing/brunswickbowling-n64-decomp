#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void setLaneTiming(void *, s32, s32);    /* extern */
void setLaneFrame(void *, s16);                 /* extern */
void updatePinPoses(void *, s32);                 /* extern */
void copyVec3ToDoubleNegZ(s32 *, f64 *);        /* extern */
extern f64 D_80077878;
extern s32 blinkTimer;
extern s32 D_80092484;

/* Converts the target time and the blink timer into lane frames, steps the pins forward until the pin height drops below zLimit or the end frame, then sets the lane timing and frame. */ void func_80032DA0(void *lane, s32 targetTime) {
    f64 pinPos[3];
    s16 endFrame;
    s16 frameIndex;
    s32 unusedNext;
    f64 zLimit;

    frameIndex = ((u32) ((targetTime - M2C_FIELD(lane, s32 *, 0x2E4)) * M2C_FIELD(lane, s32 *, 0x2DC)) / M2C_FIELD(lane, u32 *, 0x2E0)) + 1;
    endFrame = ((u32) ((blinkTimer - M2C_FIELD(lane, s32 *, 0x2E4)) * M2C_FIELD(lane, s32 *, 0x2DC)) / M2C_FIELD(lane, u32 *, 0x2E0)) + 1;
    zLimit = D_80077878;
    do {
        updatePinPoses(lane, (u16) ++frameIndex);
        copyVec3ToDoubleNegZ(&D_80092484, pinPos);
    } while (pinPos[2] < zLimit && frameIndex < endFrame);
    setLaneTiming(lane, 1, 1);
    setLaneFrame(lane, frameIndex);
}

