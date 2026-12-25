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

s32 packPlayerRecord();
s32 loadLaneObject();
s32 loadPlayerAnimSet();
extern char playerRecs[];
extern s32 currentPlayer;
extern char playerNames[];
extern char D_8008CB50[];

/* Packs the current player's name and record, then calls the two follow-up routines on the shared buffer at D_8008CB50. */ void func_80013404(void) {
    packPlayerRecord((currentPlayer * 0x5C) + playerNames, (currentPlayer * 0x1C4) + playerRecs, 1);
    loadLaneObject(D_8008CB50, 1);
    loadPlayerAnimSet(D_8008CB50, 0);
}

