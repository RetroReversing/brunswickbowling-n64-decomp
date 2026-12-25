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

M2C_UNK markAssignedPakRows(void *);                      /* extern */
M2C_UNK buildBowlerStats(void *);                      /* extern */
M2C_UNK stepTween(void *);                      /* extern */
s32 getCurrentEventIndex();                                /* extern */

/* Keeps a bowler's stats in step with the current selection: rebuilds them when the selected index changes, then refreshes the view when the stored value differs. */ void func_8001F098(void *bowler) {
    s16 value;
    s32 index;

    index = getCurrentEventIndex();
    if ((index >= 0) && (index != M2C_FIELD(bowler, s32 *, 0x50))) {
        M2C_FIELD(bowler, s32 *, 0x50) = index;
        buildBowlerStats(bowler);
        goto block_5;
    }
    value = M2C_FIELD(bowler, s16 *, 0x4C);
    if (M2C_FIELD(bowler, s32 *, 0x54) != value) {
        M2C_FIELD(bowler, s32 *, 0x54) = (s32) value;
block_5:
        markAssignedPakRows(bowler);
    }
    stepTween(bowler);
}

