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
extern M2C_UNK playerNameTable;

/* Walks the other players in turn order from playerIdx and returns 1 once each one has finished or is waiting on the turn; returns 0 as soon as one is still busy. */ s32 func_8002DC00(void *turn, s32 playerIdx) {
    s32 nextIdx;
    s32 count;
    s32 done;
    void *other;
    M2C_UNK *players;

    count = playerCount;
    players = &playerNameTable;

    nextIdx = playerIdx + 1;
for (;;)
{
    if (nextIdx >= count) {
        nextIdx = 0;
    }
    if (nextIdx == M2C_FIELD(turn, s32 *, 0xC)) {
        return 1;
    }
    other = M2C_FIELD((players)[nextIdx], void **, 0x44);
    done = 0;
    if (((M2C_FIELD(turn, s32 *, 4) != 0) && (M2C_FIELD(other, s32 *, 0x118) == 0) && (M2C_FIELD(turn, s32 *, 8) == 0)) || (M2C_FIELD(other, s32 *, 0x114) != 0)) {
        done = 1;
    }
    nextIdx += 1;
    if (done == 0) {
        return 0;
    }
    continue;
break;
}
}

