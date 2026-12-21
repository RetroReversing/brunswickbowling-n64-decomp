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

M2C_UNK pollSlotState(void *, s32, M2C_UNK *, M2C_UNK); /* extern */

/**
 * rename locals, comment
 */
s32 func_800405D4(void *slots) {
    M2C_UNK cmd;
    s32 state;
    s32 slot;
    s32 maxState;
    void *slotPtr;

    maxState = 0;
    slot = 0;
    slotPtr = slots;
    do {
        pollSlotState(slots, slot, &cmd, 0);
        state = M2C_FIELD(slotPtr, s32 *, 0x6C);
        if (maxState < state) {
            maxState = state;
        }
        slot += 1;
        slotPtr += 4;
    } while (slot < 4);
    return maxState;
}

