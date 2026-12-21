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

/* Returns TRUE when obj's target record (at +0x14) exists and its +0x18 field is non-zero. */ s32 func_8001C14C(void *obj) {
    s32 active;
    void *target;

    target = M2C_FIELD(obj, void **, 0x14);
    active = 0;
    if (target != NULL) {
        active = M2C_FIELD(target, s32 *, 0x18) != 0;
    }
    return active;
}

