#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void *poolPop(s32);                           /* extern */
M2C_UNK func_800716D8(void *, void *);              /* extern */
extern u16 D_8009C790;
extern s32 sceneHeap;

/* Clears the pair's two links, allocates two nodes from sceneHeap, links both
 * into the pair and sets each node's value (valueA, valueB) and its 0x100 field. */
void func_8004C8E8(void *pair, s32 valueA, s32 valueB) {
    void *nodeA;
    void *nodeB;

    M2C_FIELD(pair, s32 *, 4) = 0;
    M2C_FIELD(pair, s32 *, 8) = 0;
    nodeA = poolPop(sceneHeap);
    func_800716D8(pair, nodeA);
    nodeB = poolPop(sceneHeap);
    func_800716D8(pair, nodeB);
    M2C_FIELD(nodeA, s32 *, 0) = valueA;
    M2C_FIELD(nodeA, s32 *, 0xC) = 0;
    M2C_FIELD(nodeA, s16 *, 0x10) = 0x100;
    M2C_FIELD(nodeB, s32 *, 0) = valueB;
    M2C_FIELD(nodeB, s32 *, 0xC) = 0;
    M2C_FIELD(nodeB, s16 *, 0x10) = 0x100;
    D_8009C790 = 0xFE00;
}
