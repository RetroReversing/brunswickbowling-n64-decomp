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

extern s16 audioMixLevelA;
extern s16 audioMixLevelB;

/* Sets audioMixLevelA if bit 0 of levelMask is set, and audioMixLevelB if bit 1 is set, both to level. */ void func_8005B354(s32 levelMask, s16 level) {
    if (levelMask & 1) {
        audioMixLevelA = level;
    }
    if (levelMask & 2) {
        audioMixLevelB = level;
    }
}

