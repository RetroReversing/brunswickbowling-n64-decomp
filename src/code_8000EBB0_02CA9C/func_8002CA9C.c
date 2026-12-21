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
M2C_UNK resetFrame(void *);                      /* extern */

/* Resets a player's ten frame records (0x14 bytes each, from +4) and sets the current frame to the first one that is not yet done. */ void func_8002CA9C(void *player) {
    s32 frameIdx;
    s32 frameOff;
    s32 frameOff2;
    s32 frameNo;
    s32 frameNo2;

    frameNo = 0;
    frameOff = 4;
    M2C_FIELD(player, s32 *, 0xCC) = 8;
    M2C_FIELD(player, s16 *, 0xD4) = 0x7FE0;
    M2C_FIELD(player, s32 *, 0xD0) = -1;
    do {
        resetFrame(player + frameOff);
        frameNo += 1;
        frameOff += 0x14;
    } while (frameNo < 8);
    frameNo2 = 8;
    frameOff2 = 0xA4;
    do {
        resetSoundChannel(player + frameOff2);
        frameNo2 += 1;
        frameOff2 += 0x14;
    } while (frameNo2 < 0xA);
loop_4:
    frameIdx = M2C_FIELD(player, s32 *, 0xD0);
    if ((frameIdx < 9) && (M2C_FIELD(((frameIdx * 0x14) + player), u8 *, 0x21) != 0)) {
        M2C_FIELD(player, s32 *, 0xD0) = (s32) (frameIdx + 1);
        goto loop_4;
    }
}

