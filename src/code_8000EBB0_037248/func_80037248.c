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

/* Stores the row index at +6, then sets the row's y at +0x24 to its base at +0x3C plus index * 512. */ void func_80037248(void *row, s16 index) {
    s16 *indexField;
    int scaledIndex;
    s32 baseY;
    indexField = (s16 *)((s8 *)row + 6);
    (*indexField) = index;
    scaledIndex = (u16)*indexField;
    baseY = *(s32 *)((s8 *)row + 0x3C);
    scaledIndex = scaledIndex << 9;
    (*(s32 *)((s8 *)row + 0x24)) = (s32) (baseY + scaledIndex);
}

