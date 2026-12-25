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

M2C_UNK stepFrameRecords();                            /* extern */
M2C_UNK recordBallFrame();                            /* extern */
M2C_UNK updateBallPhysics();                            /* extern */
M2C_UNK updateFrameRecords();                            /* extern */
M2C_UNK orthonormalizeFrames();                            /* extern */
extern s32 blinkFrameCount;
extern s32 lastBounceFrame;
extern s32 idleTimedOut;
extern s32 updateDivider;

/* Runs the per-frame updates. When updateDivider counts down to zero it runs the periodic task and resets it to 1. Once 480 frames pass since lastBounceFrame it sets idleTimedOut. Returns 1 while not timed out. */ /* Runs the per-frame updates. Every updateDivider frames it runs the periodic task; once 480 frames pass since lastBounceFrame it sets idleTimedOut. Returns 1 while not timed out. */ s32 func_8000FCD0(void) {
    s32 divider;

    updateBallPhysics();
    updateFrameRecords();
    orthonormalizeFrames();
    stepFrameRecords();
    divider = updateDivider - 1;
    updateDivider = divider;
    if ((divider == 0) && (recordBallFrame(), updateDivider = 1, (lastBounceFrame != 0))) {
        if ((blinkFrameCount - lastBounceFrame) >= 0x1E0) {
            idleTimedOut = 1;
        }
    }
    return idleTimedOut == 0;
}

