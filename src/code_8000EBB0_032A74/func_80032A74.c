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

/* Sets a lane's frame span (span * 120) and frame scale (scale * 1000), the values setLaneFrame divides by. */ void func_80032A74(void *lane, s16 span, s16 scale) {
    M2C_FIELD(lane, s32 *, 0x2DC) = (s32) (span * 0x78);
    M2C_FIELD(lane, s32 *, 0x2E0) = (s32) (scale * 0x3E8);
}

