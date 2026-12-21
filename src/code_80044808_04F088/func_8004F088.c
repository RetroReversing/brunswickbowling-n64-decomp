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

M2C_UNK clearScoreEntryDirty();                            /* extern */

/* Zeroes two s16 fields at +0x24 and +0x26, then clears the entry's dirty state, for a newly allocated score window. */ /* Clears the window's scroll offsets (+0x24, +0x26) and its dirty flag so it redraws from a clean state. */ void func_8004F088(void *window) {
    M2C_FIELD(window, s16 *, 0x24) = 0;
    M2C_FIELD(window, s16 *, 0x26) = 0;
    clearScoreEntryDirty();
}

