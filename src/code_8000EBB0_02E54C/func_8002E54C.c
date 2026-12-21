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

M2C_UNK copyTileRun(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
extern M2C_UNK countTileBuf;

/* Decrements the count at *count and redraws the display tiles for the old and new values, skipping the redraw once the count reaches zero. */ void func_8002E54C(s32 *count) {
    s32 newCount;
    s32 oldCount;
    s32 prevCount;

    oldCount = *count;
    if (oldCount > 0) {
        copyTileRun(&countTileBuf, 0, 8, 0, ((oldCount - 1) * 7) + 0xF, 7);
        prevCount = *count;
        newCount = prevCount - 1;
        *count = newCount;
        if (newCount > 0) {
            copyTileRun(&countTileBuf, 0, 1, 0, ((prevCount - 2) * 7) + 0xF, 7);
        }
    }
}

