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

/* Returns 1 when owner's target at +0x14 exists, its flag at +0x18 is set, and its unsigned count at +0x1C is non-zero; otherwise 0. */ s32 func_8001C11C(void *owner) {
    s32 flagSet;
    s32 result;
    void *target;

    target = M2C_FIELD(owner, void **, 0x14);
    result = 0;
    if (target != NULL) {
        flagSet = 0;
        if (M2C_FIELD(target, s32 *, 0x18) != 0) {
            flagSet = (u32) M2C_FIELD(target, u32 *, 0x1C) > 0U;
        }
        if (flagSet != 0) {
            result = 1;
        }
    }
    return result;
}

