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

M2C_UNK resetSoundChannel(void *);                      /* extern */
M2C_UNK recordBowlingRoll(void *, s16, s16, M2C_UNK);   /* extern */

/* Records a roll for the player's current frame: frames 0-11 use that frame's slot, and rolls after that use the bonus slot. Sets the flag at +0x118 when the roll argument is zero. */ void func_8002D1A8(void *player, s16 arg1, s16 arg2, M2C_UNK arg3) {
    s32 frame;
    void *bonusSlot;
    void *slot;

    frame = M2C_FIELD(player, s32 *, 0x108);
    if (frame < 0xC) {
        slot = player + ((frame * 0x14) + 4);
      recordBowlingRoll(slot, arg1, arg2, arg3);
    } else {
        bonusSlot = player + 0xF4;
        resetSoundChannel(bonusSlot);
        slot = bonusSlot;
      recordBowlingRoll(slot, arg1, arg2, arg3);
    }
    M2C_FIELD(player, s32 *, 0x118) = (s32) ((arg2 << 0x10) == 0);
}

