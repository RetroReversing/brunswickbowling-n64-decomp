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

M2C_UNK resetMatchSession(M2C_UNK *, M2C_UNK);          /* extern */
extern s32 promptRec;
extern M2C_UNK pendingVoice;

/* If a prompt record is active, resets the match session and returns 0. Otherwise returns 1. */ s32 func_8001642C(void) {
    if (promptRec != 0)
    {
    resetMatchSession(&pendingVoice, 0);
    return 0;
    }
    return 1;
}

