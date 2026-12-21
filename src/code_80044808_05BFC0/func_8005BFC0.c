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

s32 audHeapAlloc(s32);                             /* extern */
extern s32 ringReadIndex;
extern s32 ringWriteIndex;
extern s32 ringCapacity;
extern s32 ringEntries;

/* Allocates the audio ring buffer for a clamped entry count (64..1024, 8 bytes each) and resets its read and write indices. */ void func_8005BFC0(s32 count) {
    s32 capacity;

    capacity = count;
    if (capacity < 0x40) {
        capacity = 0x40;
    } else if (capacity >= 0x401) {
        capacity = 0x400;
    }
    ringEntries = audHeapAlloc(capacity * 8);
    ringCapacity = capacity;
    ringWriteIndex = 0;
    ringReadIndex = 0;
}

