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

s32 streamBits();
s32 streamBitsValue();
s32 serializeValue();
extern char saveStream[];
extern char D_8008AE50[];
extern char D_8008AE7C[];

/* Streams the second half of a bowler's fields via saveStream, and re-links the record pointer at +0x48 to its index in the D_8008AE50 table. */ void func_80012E10(void *bowler) {
    s32 recordIndex;
    void *record;
    void *recordPtr;

    streamBitsValue(saveStream, bowler + 0x30, 0xB);
    streamBitsValue(saveStream, bowler + 0x32, 0xB);
    streamBitsValue(saveStream, bowler + 0x34, 0xB);
    streamBitsValue(saveStream, bowler + 0x36, 0xD);
    streamBitsValue(saveStream, bowler + 0x38, 0xE);
    streamBitsValue(saveStream, bowler + 0x3A, 9);
    streamBitsValue(saveStream, bowler + 0x3C, 0xA);
    streamBits(saveStream, bowler + 0x3E, 6);
    streamBits(saveStream, bowler + 0x3F, 5);
    streamBits(saveStream, bowler + 0x40, 5);
    streamBits(saveStream, bowler + 0x41, 5);
    streamBits(saveStream, bowler + 0x42, 5);
    serializeValue(saveStream, bowler + 0x28, 1);
    record = M2C_FIELD(bowler, void **, 0x48);
    if (record != NULL) {
        recordIndex = ((s32) -(((s32)record - (s32)&D_8008AE7C) * 0x45D1745D) >> 2) + 1;
    } else {
        recordIndex = 0;
    }
    serializeValue(saveStream, &recordIndex, 5);
    if (recordIndex != 0) {
        recordPtr = (recordIndex * 0x2C) + D_8008AE50;
    } else {
        recordPtr = NULL;
    }
    M2C_FIELD(bowler, void **, 0x48) = recordPtr;
}

