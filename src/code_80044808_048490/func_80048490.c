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

s32 *heapAllocAligned();
s32 addTypeTwoListEntry();
s32 memsetBytes();
extern s32 scoreCellBuf;
extern s32 roundEntries;
extern s32 slotLightSets[];
extern s16 roundEntryCount;
extern s32 sceneHeap;
extern char blackFillObj[];
extern s32 emitRoundDisplayLists;

/* Allocates the score buffers from sceneHeap: a header block, two per-lane
 * blocks, and the cell table, which starts out cleared to 0xFF. */
void func_80048490(void) {
    s32 *block;
    s32 *laneBlock;
    s32 *cellBlock;
    s32 i;
    s32 tag;

    roundEntryCount = 0;
    block = heapAllocAligned(sceneHeap, 0x2E68, 8);
    if (block != NULL) {
        tag = *block;
        roundEntries = tag;
    }
    i = 0;
    do {
        laneBlock = heapAllocAligned(sceneHeap, 0x700, 8);
        if (laneBlock != NULL) {
            slotLightSets[i] = *laneBlock;
        }
        i += 1;
    } while (i < 2);
    cellBlock = heapAllocAligned(sceneHeap, 0xBB8, 8);
    if (cellBlock != NULL) {
        scoreCellBuf = *cellBlock;
    }
    memsetBytes(scoreCellBuf, -1, 0xBB8);
    addTypeTwoListEntry(&emitRoundDisplayLists, blackFillObj, 0x3FD3);
}

