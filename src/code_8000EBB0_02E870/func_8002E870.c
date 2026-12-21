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

/* Adds amount to the record's total, tracks the current run of the same event kind, and bumps per-kind counters. */ void func_8002E870(void *rec, s32 kind, s32 amount) {
  s32 eventCount;
    u16 streak;
    u8 lastKind;

    M2C_FIELD(rec, s32 *, 0) = (s32) (M2C_FIELD(rec, s32 *, 0) + amount);
    lastKind = M2C_FIELD(rec, u8 *, 0x28);
    if (lastKind == kind) {
        streak = M2C_FIELD(rec, u16 *, 0x26) + 1;
        goto block_5;
    }
    if ((lastKind == 0) || (kind < (s32) lastKind)) {
        streak = 1;
        M2C_FIELD(rec, u8 *, 0x28) = (u8) kind;
block_5:
        M2C_FIELD(rec, u16 *, 0x26) = streak;
    }
    eventCount = M2C_FIELD(rec, u16 *, 0xA) + 1;
    M2C_FIELD(rec, u16 *, 0xA) = (u16) eventCount;
    if (kind == 1) {
        do { M2C_FIELD(rec, u16 *, 0xC) = (u16) (M2C_FIELD(rec, u16 *, 0xC) + 1); } while (0);
    }
    if ((kind < 6) != 0) {
        M2C_FIELD(rec, u16 *, 0xE) = (u16) (M2C_FIELD(rec, u16 *, 0xE) + 1);
    }
}

