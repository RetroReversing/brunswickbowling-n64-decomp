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

/* Walks a score node list from list->+4 and returns the node whose key at +0 equals key, or NULL if none matches. */ void *func_8004CD7C(void *list, s32 key) {
    s32 nextNode;
    void *node;

    node = M2C_FIELD(list, void **, 4);
    do { nextNode = M2C_FIELD(node, s32 *, 4); } while (0);
    if (nextNode != 0) {
for (;;)
{
        if (M2C_FIELD(node, s32 *, 0) != key) {
            if (nextNode == 0) {
                goto block_4;
            }
            continue;
        }
break;
}
    } else {
block_4:
        node = NULL;
    }
    return node;
}

