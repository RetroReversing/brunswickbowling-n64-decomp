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

M2C_UNK restoreBlinkItem();                            /* extern */

/* Forwards blink events with IDs 0x209 to 0x20B to the handler; other IDs are ignored. Always returns 0. */ s32 func_8002D5D0(s32 ctx, s32 data, s32 eventId) {
    if ((eventId < 0x20C)) {
        if ((eventId >= 0x209)) {
            restoreBlinkItem(ctx, data, eventId);
        }
    }
    return 0;
}

