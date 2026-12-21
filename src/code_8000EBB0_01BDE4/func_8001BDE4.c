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

M2C_UNK listInsertAfter(void *, void **);             /* extern */

typedef struct { void *sp10; u32 pad10; void *sp18; u32 pad18; void *sp20; u32 pad20; void *sp28; u32 pad28; void *sp30; u32 pad30; void *sp38; u32 pad38; } stack_locals;
/* Makes item the current entry if the queue is empty, linking it into the queue's list; otherwise stores it as the pending entry and notifies the current one. */ void func_8001BDE4(void *queue, void *item) {
    void *first;
    void *itemCls;
    void *activeCls;
    void *active;
    stack_locals scratch;

    if (M2C_FIELD(queue, void **, 0x14) == NULL) {
        M2C_FIELD(queue, void **, 0x14) = item;
        if (item != NULL) {
            itemCls = M2C_FIELD(item, void **, 0x10);
            M2C_FIELD(itemCls, M2C_UNK (**)(void *), 0x4C)(item + M2C_FIELD(itemCls, s16 *, 0x48));
            first = M2C_FIELD(queue, void **, 0x14);
            scratch.sp38 = queue + 8;
            scratch.sp18 = first;
            scratch.sp30 = first;
            scratch.sp28 = first;
            listInsertAfter(first, &scratch.sp38);
            scratch.sp20 = scratch.sp28;
            scratch.sp10 = scratch.sp18;
        }
    } else {
        M2C_FIELD(queue, void **, 0x18) = item;
        active = M2C_FIELD(queue, void **, 0x14);
        activeCls = M2C_FIELD(active, void **, 0x10);
        M2C_FIELD(activeCls, M2C_UNK (**)(void *), 0x5C)(active + M2C_FIELD(activeCls, s16 *, 0x58));
    }
}

