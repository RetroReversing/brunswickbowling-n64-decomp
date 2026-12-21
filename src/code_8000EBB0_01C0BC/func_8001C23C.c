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

s32 listInsertAfter();

/* Unlinks a node from its doubly linked list (next at +0, prev at +4) and re-inserts it after the node stored in *anchorPtr. */ void func_8001C23C(void *node, s32 *anchorPtr) {
    s32 anchor;

    M2C_FIELD(M2C_FIELD(node, void **, 0), void ***, 4) = (void **) M2C_FIELD(node, void ***, 4);
    *M2C_FIELD(node, void ***, 4) = M2C_FIELD(node, void **, 0);
    anchor = *anchorPtr;
    listInsertAfter(node, &anchor);
}

