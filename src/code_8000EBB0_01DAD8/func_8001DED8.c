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

extern char D_80075350[];
extern char containerObjectType[];
extern char D_800834E0[];
extern char D_80083534[];
extern char selectMenuList[];

/* Initializes the three menu lists: each gets an empty self-linked node at offset 8 and two handler pointers. */
void func_8001DED8(void) {
    char *listA;
    char *listB;
    char *listC;
    void *nodeA;
    void *nodeB;
    void *nodeC;

    { listA = D_800834E0;
      { { { nodeA = listA + 8; } } }
    }
    M2C_FIELD(listA, s32 **, 0x10) = containerObjectType;
    M2C_FIELD(nodeA, void **, 4) = nodeA;
    M2C_FIELD(listA, void **, 8) = nodeA;
    M2C_FIELD(listA, s32 **, 0x10) = D_80075350;

    listB = D_80083534;
    nodeB = listB + 8;
    M2C_FIELD(listB, s32 **, 0x10) = containerObjectType;
    M2C_FIELD(nodeB, void **, 4) = nodeB;
    M2C_FIELD(listB, void **, 8) = nodeB;
    M2C_FIELD(listB, s32 **, 0x10) = D_80075350;

    listC = selectMenuList;
    nodeC = listC + 8;
    M2C_FIELD(listC, s32 **, 0x10) = containerObjectType;
    M2C_FIELD(nodeC, void **, 4) = nodeC;
    M2C_FIELD(listC, void **, 8) = nodeC;
    M2C_FIELD(listC, s32 **, 0x10) = D_80075350;
}
