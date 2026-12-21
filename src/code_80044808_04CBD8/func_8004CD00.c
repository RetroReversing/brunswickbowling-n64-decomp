#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

M2C_UNK initScorePair(void *, s32, M2C_UNK);        /* extern */
extern void *scoreNodeList[];
extern s32 scoreNodeCount;
extern M2C_UNK scoreNodePool;

/* Takes the next node from the score node pool, initialises it with the two values, and appends it to scoreNodeList. */ void *func_8004CD00(s32 first, M2C_UNK second) {
    void *node;
    u32 count;
    void **listSlot;
    u32 byte_offset;

    node = (void *)((scoreNodeCount * 0xC)); node = (void *)((char *)node + (s32)(&scoreNodePool));
    initScorePair(node, first, second);
    count = scoreNodeCount;
    byte_offset = count * 4U;
    count++;
    listSlot = (void **)((char *)scoreNodeList + byte_offset);
    *listSlot = node;
    scoreNodeCount = count;
    return node;
}

