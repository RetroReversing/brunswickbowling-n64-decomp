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

/* Erases the previous count tile and draws the next one; stops once all 34 slots are filled. */ void func_8002E4A8(s32 *count) {
    s32 current;
    s32 temp_v1_2;

    current = *count;
    if (current < 0x22) {
        if (current > 0) {
            copyTileRun(&countTileBuf, 0, 0xFD, 0, ((current - 1) * 7) + 0x13, 3);
        }
        copyTileRun(&countTileBuf, 0, 1, 0, ((*count)++ * 7) + 0xF, 7);
    }
}

