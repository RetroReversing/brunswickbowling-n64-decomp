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

M2C_UNK streamBowler(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */

/* Points the stream's slot for teamIndex at its record (stride 0x50, base +0x168A), resets its state, then streams the bowler. */ s32 func_80020A4C(void *stream, s32 teamIndex, M2C_UNK bowler, M2C_UNK team) {
    M2C_FIELD(stream, s32 *, 0) = (s32) (((teamIndex * 0x50) + (s32)stream) + 0x168A);
    M2C_FIELD(stream, s32 *, 8) = 0;
    M2C_FIELD(stream, s32 *, 4) = 8;
    streamBowler(bowler, team, 2);
    return 0;
}

