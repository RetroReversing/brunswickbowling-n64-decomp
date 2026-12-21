#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to sendObjectMessage (matched), with its names changed by decompdecomp */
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

s32 dispatchChildMessage();

/* Sends message (low byte) to the object's child dispatcher, unless the object's +0x18 flag is set, in which case it returns 0. */ s32 func_80023F94(void *object, s32 message) {
    s32 result;

    if (M2C_FIELD(object, s32 *, 0x18) != 0) { result = 0; } else { result = dispatchChildMessage(object, message & 0xFF); }
    return result;
}

