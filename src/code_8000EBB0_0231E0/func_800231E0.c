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

s32 blinkListProcess();
s32 placeCountTile();
extern char blinkListHead[];
extern char D_8008ABE0[];
extern s16 blinkValue;

/* Sets the blink value on a blink object and the global blinkValue, redraws the count tile with it, and refreshes the blink list. */ void func_800231E0(void *blink, s32 value) {
    s32 value16;
    M2C_FIELD(blink, s16 *, 0x14) = value;
    value16 = (s16)value;
    blinkValue = value16;
    placeCountTile(D_8008ABE0, value16);
    blinkListProcess(blinkListHead);
}

