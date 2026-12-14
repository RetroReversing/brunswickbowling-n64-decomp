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

void func_80011460(void *, s32, s32);
s32 func_800114EC(void *, s32);

void func_80011664(void *arg0, s32 *arg1, s32 arg2) {
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        func_80011460(arg0, *arg1, arg2);
        return;
    }
    *arg1 = func_800114EC(arg0, arg2);
}

