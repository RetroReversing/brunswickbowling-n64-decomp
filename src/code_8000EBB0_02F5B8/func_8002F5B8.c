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

M2C_UNK tickRoundPhase();                            /* extern */
M2C_UNK resolveTiebreakRolls(M2C_UNK *);                   /* extern */
M2C_UNK setupGameRound(M2C_UNK *, s32);              /* extern */
M2C_UNK resetVoiceSlotState(M2C_UNK *);                   /* extern */
extern M2C_UNK matchModeState;
extern s32 oilPatternIndex;
extern M2C_UNK hudRec;

/* Advances a round state once per tick: runs the handler for its phase, counts down its timer, and when the timer reaches zero, sets up the next game round. */ s32 func_8002F5B8(void *state) {
    s32 remaining;
    s32 phase;

    phase = M2C_FIELD(state, s32 *, 0x14);
    if (phase != 0) {
        if (phase == 3) {
            tickRoundPhase();
        }
    } else {
        resolveTiebreakRolls(&matchModeState);
    }
    remaining = M2C_FIELD(state, s32 *, 0x18) - 1;
    M2C_FIELD(state, s32 *, 0x18) = remaining;
    if (remaining == 0) {
        resetVoiceSlotState(&hudRec);
        setupGameRound(&hudRec, oilPatternIndex);
    }
    return 1;
}

