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

s32 *heapAllocAligned(s32, M2C_UNK, M2C_UNK);          /* extern */
M2C_UNK addTypeTwoListEntry(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern s32 sceneHeap;
extern M2C_UNK blackFillObj;
extern s32 drawQueueBase;
extern s32 drawQueueCount;
extern s32 recordCount;
extern M2C_UNK flushDrawQueue;

/* Resets the draw queue, allocates its storage from the score heap, and registers the queue's callback. */ void func_80051128(void) {
    s32 *queueBlock;

    drawQueueCount = 0;
    recordCount = 0;
    queueBlock = heapAllocAligned(sceneHeap, 0x5460, 8);
    if (queueBlock != NULL) {
        drawQueueBase = *queueBlock;
    }
    addTypeTwoListEntry(&flushDrawQueue, &blackFillObj, 0x3FD2);
}

