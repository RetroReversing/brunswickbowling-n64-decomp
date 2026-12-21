#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

extern char frameRecs[];

/* Returns a 10-bit mask with bit (14 - i) set for each frame record i whose state at 0x48 is 1 or 2. */ s16 func_8000EBB0(void) {
    s32 *rec;
    s16 mask;
    s32 i;

    mask = 0;
    i = 0;
    rec = frameRecs;
    do {
        if ((u32) (M2C_FIELD(rec, s32 *, i * 0xC8 + 0x48) - 1) < 2U) {
            mask |= 1 << (0xE - i);
        }
        i += 1;
    } while (i < 0xA);
    return mask;
}

