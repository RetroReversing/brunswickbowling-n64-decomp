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

extern char scoreBitmap[];
extern char playerScores[];
extern char scoreSlotFlags[];
extern s16 scoreQueueHead;
extern s16 D_8009C52A;

/* Resets score tracking: marks all 62 queue slots as on, clears the queue head, and zeroes the four player score rows and the score bitmap. */ void func_8003FD9C(void) {
    char *bitmapBase;
    char *slotFlagsBase;
    char *slotFlagPtr;
    s32 slotIndex;
    s32 playerIndex;
    s32 rowOffset;
    s32 playerRow;
    s32 var_v1_2;
    s32 byteIndex;
    char *bytePtr;
    s32 flagOn;
    s32 scoreBase;

    flagOn = 1;
    slotIndex = 0x3D;
    slotFlagsBase = scoreSlotFlags;
    slotFlagPtr = slotFlagsBase + (0xF4);
    scoreQueueHead = 0;
    D_8009C52A = 0;
    do {
        *(s32 *)slotFlagPtr = flagOn;
        slotIndex -= 1;
        slotFlagPtr -= 4;
    } while (slotIndex >= 0);
    playerRow = 0;
    scoreBase = (s32)playerScores;
    rowOffset = 0;
for (;;)
{
    playerIndex = 0;
    if (playerRow < 4) {
        for (; playerIndex < 62; playerIndex++) {
            *(s16 *)((rowOffset + playerIndex * 2) + scoreBase) = 0;
        }
        rowOffset += 0x7C;
        playerRow += 1;
        continue;
    }
break;
}
    byteIndex = 0x16;
    bitmapBase = scoreBitmap;
    bytePtr = bitmapBase + 0x16;
    do {
        *(s8 *)bytePtr = 0;
        byteIndex -= 1;
        bytePtr -= 1;
    } while (byteIndex >= 0);
}

