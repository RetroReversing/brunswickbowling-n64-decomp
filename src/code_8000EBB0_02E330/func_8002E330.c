#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

extern s32 playerCount;
extern void *playerNameTable[];

/* Clears the pin-scoring-disabled flag (+0x34) in each player's record for players whose state at +0x114 is zero. */ void func_8002E330(void *playerPinRecords) {
    s32 playerIndex;
    void *record;

    record = playerPinRecords;
    playerIndex = 0;
for (;;)
{
    if (playerIndex < playerCount) {
        if (M2C_FIELD(M2C_FIELD(playerNameTable[playerIndex], void **, 0x44), s32 *, 0x114) == 0) {
            M2C_FIELD(record, s8 *, 0x34) = 0;
        }
        record += 0x18;
        playerIndex += 1;
        continue;
    }
break;
}
}

