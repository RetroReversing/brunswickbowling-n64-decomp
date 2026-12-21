#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* draft from the matched look-alike initObjectContainers (100% similar), tried by autopilot */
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

extern char containerObjectType[];
extern char D_800766B0[];
extern char D_80089C70[];
extern char D_80089CA8[];

/* Initializes two message lists: each gets an empty self-linked node at offset 8, the container type at +0x10, and the slot message handler table. */ void func_8002B2A0(void) {
    char *listB;
    char *listA;
    void *nodeA;
    void *nodeB;
    s32 **typeField;

    listA = D_80089C70;
    nodeA = listA + 8;
    (*(s32 **)((s8 *)listA + 0x10)) = containerObjectType;
    (*(void **)((s8 *)nodeA + 4)) = nodeA;
    (*(void **)((s8 *)listA + 8)) = nodeA;
    (*(s32 **)((s8 *)listA + 0x10)) = D_800766B0;
    listB = D_80089CA8;
    nodeB = listB + 8;
    typeField = (s32 **)((s8 *)listB + 0x10);
    (*typeField) = containerObjectType;
    (*(void **)((s8 *)nodeB + 4)) = nodeB;
    (*(void **)((s8 *)listB + 8)) = nodeB;
    (*(s32 **)((s8 *)listB + 0x10)) = D_800766B0;
}

