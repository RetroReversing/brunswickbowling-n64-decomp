#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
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

M2C_UNK recordBowlingRoll(void *, s16, s16);            /* extern */
s32 isFrameOver(void *);                          /* extern */

/* Records a roll into the current frame of the scorecard. When that closes the frame, advances the frame index past any finished frames and clears the pins-standing value; otherwise stores the pins still standing. */
void func_8002C9BC(void *scorecard, s16 pinsStandingBefore, s16 pinsStandingAfter) {
    s32 lastScoredFrame;

    recordBowlingRoll(scorecard + ((M2C_FIELD(scorecard, s32 *, 0xCC) * 0x14) + 4), pinsStandingBefore, pinsStandingAfter);
    if (isFrameOver(scorecard + ((M2C_FIELD(scorecard, s32 *, 0xCC) * 0x14) + 4)) != 0) {
loop_1:
        lastScoredFrame = M2C_FIELD(scorecard, s32 *, 0xD0);
        if ((lastScoredFrame < 9) && (M2C_FIELD(((lastScoredFrame * 0x14) + scorecard), u8 *, 0x21) != 0)) {
            M2C_FIELD(scorecard, s32 *, 0xD0) = (s32) (lastScoredFrame + 1);
            goto loop_1;
        }
        M2C_FIELD(scorecard, s16 *, 0xD4) = 0x7FE0;
        M2C_FIELD(scorecard, s32 *, 0xCC) = (s32) (M2C_FIELD(scorecard, s32 *, 0xCC) + 1);
        return;
    }
    M2C_FIELD(scorecard, s16 *, 0xD4) = pinsStandingAfter;
    if (pinsStandingAfter == 0) {
        M2C_FIELD(scorecard, s16 *, 0xD4) = 0x7FE0;
    }
}

