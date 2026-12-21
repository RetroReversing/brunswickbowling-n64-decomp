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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */

extern char containerObjectType[];
extern char D_80077178[];
extern char D_8008B110[];

/* Initializes the global container at D_8008B110: sets its type, makes its embedded list head self-linked, and clears field +0x1C. */ void func_8002FD30(void) {
    char *container;
    void *listHead;
    s8 *bytes;
    s32 **typeField;

    do { container = D_8008B110; } while (0);
    bytes = (s8 *)(container);
    typeField = (s32 **)(bytes + (0x10));
    (*typeField) = containerObjectType;
    do { listHead = container + 8; } while (0);
    (*(void **)((s8 *)(listHead) + (4))) = listHead;
    (*(void **)((s8 *)(container) + (8))) = listHead;
    (*(s32 **)((s8 *)(container) + (0x10))) = D_80077178;
    (*(s32 *)((s8 *)(container) + (0x1C))) = 0;
}

