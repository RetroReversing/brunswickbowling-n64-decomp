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

extern int statsEnabled;
s32 resetMatchState();
s32 initMatchState();
s32 registerMatchSaveEntry();
extern u8 D_80082760[];
extern char matchModeState[];

/* Starts a match: resets the per-match state, sets the match mode flag at +0x18, and resets the frame counter and the match record. Always returns 1. */ s32 func_8001D2DC(void) {
    resetMatchState();
    { char *modeState = (char *)&matchModeState; *(int *)(modeState + 0x18) = 1; registerMatchSaveEntry(modeState); }
    initMatchState(D_80082760);
    return 1;
    
}

