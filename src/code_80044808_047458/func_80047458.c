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

M2C_UNK updatePlacementMatrix(void *, M2C_UNK, s32, s32);   /* extern */

/* Sets a sprite's time (+0x90), marks it active (+0x98), rebuilds its transform matrix from its angles, and sets +0x9C. */ void func_80047458(void *sprite, s32 time) {
    M2C_FIELD(sprite, s32 *, 0x90) = time;
    M2C_FIELD(sprite, s32 *, 0x98) = 1;
    updatePlacementMatrix(sprite + 0x4C, 1, M2C_FIELD(sprite, s32 *, 0x48), M2C_FIELD(sprite, s32 *, 0x44));
    M2C_FIELD(sprite, s32 *, 0x9C) = 1;
}

