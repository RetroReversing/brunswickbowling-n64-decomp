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

M2C_UNK resetMatchState();                            /* extern */
s32 randRange(M2C_UNK);                         /* extern */
extern M2C_UNK playerPinRecords;
extern M2C_UNK pinRecordTable;

/* Starts a demo match: resets match state, disables pin scoring, points the state at the demo table, and sets a random starting pin count from 5 to 13. */ s32 func_8001D358(void) {
    resetMatchState();
    M2C_FIELD(&playerPinRecords, s32 *, 0) = 1;
    M2C_FIELD(&playerPinRecords, M2C_UNK **, 0xC4) = &pinRecordTable;
    M2C_FIELD(M2C_FIELD(&playerPinRecords, M2C_UNK **, 0xC4), s8 *, 0x15) = (s8) (randRange(9) + 5);
    return 1;
}

