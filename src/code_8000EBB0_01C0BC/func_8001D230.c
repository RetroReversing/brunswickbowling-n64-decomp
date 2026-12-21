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
s32 registerMatchSaveEntry();
extern char matchModeState[];

typedef struct { unsigned char head[0x18]; int field; } __repair_view18_s32;
/* Enters match mode: resets the match state, sets the mode flag at matchModeState+0x18 to 1, and runs the mode setup on matchModeState. */ s32 func_8001D230(s32 state) {
    do { resetMatchState(state); } while (0);
    (((__repair_view18_s32 *)&matchModeState)->field) = 1;
    registerMatchSaveEntry(matchModeState);
    return 1;
}

