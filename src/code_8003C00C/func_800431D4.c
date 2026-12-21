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

extern s16 voiceSlotBase;
extern s32 D_8008F1C8;

/* Clears the voice slot base to -1, zeroes D_8008F1C8, and sets state+0x2E8 to -1 (no slot selected). */ void func_800431D4(void *state) {
    voiceSlotBase = -1;
    D_8008F1C8 = 0;
    M2C_FIELD(state, s32 *, 0x2E8) = -1;
}

