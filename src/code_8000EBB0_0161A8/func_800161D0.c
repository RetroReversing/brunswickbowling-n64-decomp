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

/* Sets obj+4 to obj+8 times scale divided by divisor, rounded to nearest (scale/2 is added before the divide). */ void func_800161D0(void *obj, s32 scale, s32 divisor) {
    M2C_FIELD(obj, s32 *, 4) = (s32) ((s32) ((M2C_FIELD(obj, s32 *, 8) * scale) + (scale >> 1)) / divisor);
}

