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

s32 maxSlotState();                                /* extern */

/* Sets owner's result slot index to the first of its four slots whose state is 4, or -1 if none is; only runs when maxSlotState() is 4. */ void func_80040564(void *owner) {
    s32 i;
    void *ownerCopy;

    M2C_FIELD(owner, s32 *, 0x8C) = -1;
    if (maxSlotState() == 4) {
        ownerCopy = owner;
        i = 0;
        do {
            if ((M2C_FIELD(ownerCopy, s32 *, i * 4 + 0x6C) == 4) && (M2C_FIELD(owner, s32 *, 0x8C) == -1)) {
                M2C_FIELD(owner, s32 *, 0x8C) = i;
            }
            i += 1;
        } while (i < 4);
    }
}

