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

extern char D_80075418[];
extern char containerObjectType[];
extern char D_800835F0[];
extern char D_80083640[];

/* Initializes two lists: each gets an empty self-linked node at offset 8, the container type at +0x10, and a handler pointer. */ void func_8001E378(void) {
    char *listB;
    char *listA;
    void *nodeA;
    void *nodeB;

    { listA = D_800835F0;
 { { { nodeA = listA + 8; } } } }
    M2C_FIELD(listA, s32 **, 0x10) = containerObjectType;
    M2C_FIELD(nodeA, void **, 4) = nodeA;
    M2C_FIELD(listA, void **, 8) = nodeA;
    M2C_FIELD(listA, s32 **, 0x10) = D_80075418;
    listB = D_80083640;
    nodeB = listB + 8;
    M2C_FIELD(D_80083640, s32 **, 0x10) = containerObjectType;
    M2C_FIELD(nodeB, void **, 4) = nodeB;
    M2C_FIELD(listB, void **, 8) = nodeB;
    M2C_FIELD(listB, s32 **, 0x10) = D_80075418;
}

