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

M2C_UNK removeScoreEntry(M2C_UNK *, s32);              /* extern */
M2C_UNK buildPakSelectMenu(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK saveStream;
extern M2C_UNK pfsOpState;
extern s32 pendingDeleteIndex;

/* Confirms a pending bowler delete: rebuilds the select menu (mode 2, no selection), removes pendingDeleteIndex from saveStream, and returns 1. */ /* Confirms a pending bowler delete: closes the pfs menu state with -1, removes pendingDeleteIndex from saveStream, and returns 1. */ s32 func_8001EC30(void) {
    buildPakSelectMenu(&pfsOpState, 2, -1);
    removeScoreEntry(&saveStream, pendingDeleteIndex);
    return 1;
}

