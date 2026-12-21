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

M2C_UNK memMoveBytes(s32, s32, M2C_UNK);           /* extern */
extern s32 ringReadIndex;
extern s32 ringWriteIndex;
extern s32 ringCapacity;
extern s32 ringEntries;

/* Copies one 8-byte entry into the ring buffer at the write index; returns 0 without writing if the buffer is full. */
s32 func_8005C0A4(s32 entry) {
    s32 nextWrite;

    nextWrite = (s32) (ringWriteIndex + 1) % (s32) ringCapacity;
    if (nextWrite == ringReadIndex) {
        return 0;
    }
    memMoveBytes(ringEntries + (ringWriteIndex * 8), entry, 8);
    ringWriteIndex = nextWrite;
    return 1;
}
