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

void *getPakEntry();

/* Returns 1 when the pak entry at index 14 (0x50-byte entries from pakBase + 0x168A) starts with two zero bytes, meaning it is blank. */ s32 func_80021CAC(s32 pakBase) {
    s32 blank;
    void *entry;

    entry = getPakEntry(pakBase, 0xE);
    blank = 0;
    if (M2C_FIELD(entry, u8 *, 0) == 0) {
        blank = M2C_FIELD(entry, u8 *, 1) == 0;
    }
    return blank;
}

