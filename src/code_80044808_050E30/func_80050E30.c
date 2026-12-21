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

extern u32 scoreRecordCount;
extern void *scoreRecords;

/* Called after the score record table loads: zeroes the word at +0x1C of every 0x28-byte score record. */ void func_80050E30(void) {
    u32 recordIndex;
    void *record;

    record = scoreRecords;
    recordIndex = 0;
    if (scoreRecordCount != 0) {
        do {
            recordIndex += 1;
            M2C_FIELD(record, s32 *, 0x1C) = 0;
            record += 0x28;
        } while (recordIndex < (u32) scoreRecordCount);
    }
}

