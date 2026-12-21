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

/* Returns how many balls the player has left in the current frame: 0 once the frame's done flag is set, otherwise 1 or 2 from a second flag. Inferred from its caller. */ s32 func_8002C8E8(void *player) {
    int frameDone;
    s32 frameOffset;
    s32 ballsLeft;
    u8 *doneFlag;
    s32 temp2;

    frameOffset = (*(s32 *)((s8 *)player + 0xCC)) * 0x14;
    doneFlag = (u8 *)((s8 *)(frameOffset + (s32)player) + (-7));
    frameDone = *doneFlag;
    if (frameDone == 0) {
        ballsLeft = 1;
        if ((*(u8 *)((s8 *)((*(s32 *)((s8 *)player + 0xCC)) + (((*(s32 *)((s8 *)player + 0xCC)) * 0x13) + player)) + (-0x1B))) == 0) {
            ballsLeft = 2;
        }
    } else {
        ballsLeft = 0;
    }
    return ballsLeft;
}

