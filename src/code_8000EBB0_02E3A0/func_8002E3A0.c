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

void copyTileRun(void *, s32, s32, s32, s32, s32);
extern M2C_UNK countTileBuf;

/* Clears *tileCursor, then copies 34 seven-tile runs from column 8 into the count tile layer, each run 7 columns further right starting at column 15. */ void func_8002E3A0(s32 *tileCursor) {
    s16 runIndex = 0;
    *tileCursor = 0;
    do {
        copyTileRun(&countTileBuf, 0, 8, 0, runIndex * 7 + 15, 7);
        runIndex++;
    } while (runIndex < 34);
}

