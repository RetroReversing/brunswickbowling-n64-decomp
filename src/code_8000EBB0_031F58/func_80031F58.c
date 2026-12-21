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

M2C_UNK tickPlayerTimer(void *);                      /* extern */
s32 isPlayerIdFree(void *);                          /* extern */
M2C_UNK resolveTiebreakRolls(void *);                      /* extern */

/* Keeps working on a player until it holds a free slot: ticks its timer while the slot is free, otherwise resolves tiebreak rolls. */ void func_80031F58(void *player) {
    s32 done;

for (;;)
{
    done = 0;
    if (M2C_FIELD(player, s32 *, 0x44) == 9) {
        done = isPlayerIdFree(player) != 0;
    }
    if (done == 0) {
        if (isPlayerIdFree(player) != 0) {
            tickPlayerTimer(player);
        } else {
            resolveTiebreakRolls(player);
        }
        continue;
    }
break;
}
}

