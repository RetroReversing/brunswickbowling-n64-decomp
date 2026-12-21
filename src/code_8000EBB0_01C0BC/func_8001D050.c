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

s32 stepTween();                                /* extern */

/* Runs the tween step; once the tween has stopped and a finish callback is set, calls that callback and returns 0, otherwise returns the step result. */ /* Steps the tween on this object; once it has stopped and a finish callback is set, calls that callback and returns 0, otherwise returns the step result. */ s32 func_8001D050(void *arg0) {
    s32 stepResult;
    void *owner;

    stepResult = stepTween();
    if ((M2C_FIELD(arg0, s32 *, 0x18) == 0) && (M2C_FIELD(arg0, s32 *, 0x60) != 0)) {
        owner = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(owner, M2C_UNK (**)(void *), 0x54)(arg0 + M2C_FIELD(owner, s16 *, 0x50));
        return 0;
    }
    return stepResult;
}

