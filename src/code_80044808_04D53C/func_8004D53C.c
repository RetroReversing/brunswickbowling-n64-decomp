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

M2C_UNK poolPush(s32, void *);                 /* extern */
M2C_UNK listRemoveNode(void *);                      /* extern */
extern s32 entryPool;

/* Releases a screen fade task: frees its sub-task if any, detaches it, and returns it to the entry pool. */ void func_8004D53C(void *task) {
    s32 subTask;

    subTask = M2C_FIELD(task, s32 *, 0x14);
    if (subTask != 0) {
        poolPush(subTask, M2C_FIELD(task, void **, 0x18));
    }
    listRemoveNode(task);
    poolPush(entryPool, task);
}

