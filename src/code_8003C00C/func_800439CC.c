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

s32 randRange();
extern s32 oilPatternIndex;
extern s32 randomDelayTable;

/* When the game state is 14, fills the 10-entry delay table with random delays of 6 to 11 frames. */ void func_800439CC(void) {
    char *entry;
    s32 i;

    if ((oilPatternIndex ^ 0xE) == 0) {
        i = 0;
        entry = &randomDelayTable;
        do {
            *(s32 *)entry = randRange(6) + 6;
            i += 1;
            entry += 4;
        } while (i < 0xA);
    }
}

