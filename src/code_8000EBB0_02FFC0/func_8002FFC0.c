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

M2C_UNK checkTiebreak(void *);                      /* extern */
M2C_UNK advanceGamePhase();                            /* extern */

/**
 * Tick a player's countdown timer.
 */
/* Clears the flag at 0x20, counts down the timer byte at 0x49, runs the timeout handler on expiry, then checks for a tiebreak if the flag is still clear. */ void func_8002FFC0(void *player) {
    u8 timeLeft;

    M2C_FIELD(player, s32 *, 0x20) = 0;
    timeLeft = M2C_FIELD(player, u8 *, 0x49) - 1;
    M2C_FIELD(player, u8 *, 0x49) = timeLeft;
    if (!(timeLeft & 0xFF)) {
        advanceGamePhase();
    }
    if (M2C_FIELD(player, s32 *, 0x20) == 0) {
        checkTiebreak(player);
    }
}

