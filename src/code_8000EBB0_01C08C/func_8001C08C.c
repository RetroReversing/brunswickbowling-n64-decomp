#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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

/* Forwards msg to the target object at owner+0x14, through the target's type handler at vtable slot 0x6C, with the target's base offset applied. */ void func_8001C08C(void *owner, void *msg) {
    void *target;
    void *targetType;

    target = M2C_FIELD(owner, void **, 0x14);
    targetType = M2C_FIELD(target, void **, 0x10);
    M2C_FIELD(targetType, M2C_UNK (**)(void *, void *), 0x6C)(target + M2C_FIELD(targetType, s16 *, 0x68), msg);
}

