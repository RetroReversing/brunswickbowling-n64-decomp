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

s32 pollSlotState();

/* Polls the slot's state machine and, once it is ready, stores the slot number at 0x8C and returns 1. */ s32 func_80040518(void *slots, s32 slot) {
    s32 cmd;

    if (pollSlotState(slots, slot, &cmd, 0) != 0) {
        M2C_FIELD(slots, s32 *, 0x8C) = slot;
        return 1;
    }
    return 0;
}

