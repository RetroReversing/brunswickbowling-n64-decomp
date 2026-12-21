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

s32 initControllerPak(s32);                             /* extern */

/* Initializes the controller pak in slot, storing the error code in errOut (or a local if NULL). Returns 1 on success; on failure marks obj+0x6C[slot] as -1 and returns 0. */ s32 func_8004011C(s32 obj, s32 slot, s32 *errOut) {
    s32 errLocal;
    s32 *errPtr;
    s32 err;

    errPtr = errOut;
    if (errPtr == NULL) {
        errPtr = &errLocal;
    }
    err = initControllerPak(slot);
    *errPtr = err;
    if (err == 0) {
        return 1;
    }
    M2C_FIELD((obj + ((slot << 2))), s32 *, 0x6C) = -1;
    return 0;
    return 1;
}

