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

/* Returns 1 if the parent's child at +0x1C exists, has a non-zero word at +0x18, and a positive unsigned word at +0x1C; otherwise 0. */ s32 func_8001C198(void *parent) {
    s32 hasState;
    s32 result;
    void *child;

    child = M2C_FIELD(parent, void **, 0x1C);
    result = 0;
    if (child != NULL) {
        hasState = 0;
        if (M2C_FIELD(child, s32 *, 0x18) != 0) {
            hasState = (u32) M2C_FIELD(child, u32 *, 0x1C) > 0U;
        }
        if (hasState != 0) {
            result = 1;
        }
    }
    return result;
}

