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

M2C_UNK streamPlayerSaveData(void *);                      /* extern */
M2C_UNK memsetBytes(void *, M2C_UNK, M2C_UNK);    /* extern */

/* Clears the player block's state word and its two data areas, then loads the player records from it. */ void func_80021324(void *block) {
    M2C_FIELD(block, s32 *, 0x167C) = 0;
    M2C_FIELD(block, s32 *, 8) = 1;
    memsetBytes(block + 0x20, 0, 0x94C);
    memsetBytes(block + 0x12BC, 0, 0x1E0);
    streamPlayerSaveData(block);
}

