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
extern s32 D_8009C778;
extern s32 D_8009C780[];
extern s16 roundStartFlag;
extern s32 scoreHeap;
extern char D_8009CE10[];
extern s32 func_80048724;

/* Allocates the score buffers from scoreHeap: a header block, two per-lane
 * blocks, and the cell table, which starts out cleared to 0xFF. */
void func_80048490(void) {
    s32 *block;
    s32 *laneBlock;
    s32 *cellBlock;
    s32 i;
    s32 tag;

    roundStartFlag = 0;
    block = heapAllocAligned(scoreHeap, 0x2E68, 8);
    if (block != NULL) {
        tag = *block;
        D_8009C778 = tag;
    }
    i = 0;
    do {
        laneBlock = heapAllocAligned(scoreHeap, 0x700, 8);
        if (laneBlock != NULL) {
            D_8009C780[i] = *laneBlock;
        }
        i += 1;
    } while (i < 2);
    cellBlock = heapAllocAligned(scoreHeap, 0xBB8, 8);
    if (cellBlock != NULL) {
        scoreCellBuf = *cellBlock;
    }
    memsetBytes(scoreCellBuf, -1, 0xBB8);
    addTypeTwoListEntry(&func_80048724, D_8009CE10, 0x3FD3);
}

