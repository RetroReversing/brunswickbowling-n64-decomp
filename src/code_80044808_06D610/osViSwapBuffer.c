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

s32 __osDisableInt();                                /* extern */
M2C_UNK __osRestoreInt(s32);                         /* extern */
extern void *viActiveContext;

/* Queues frameBuffer as the next VI frame with interrupts disabled, and sets the update flag (0x10) in the active VI context. */ void osViSwapBuffer(s32 frameBuffer) {
    s32 savedInt;

    savedInt = __osDisableInt();
    M2C_FIELD(viActiveContext, s32 *, 4) = frameBuffer;
    M2C_FIELD(viActiveContext, u16 *, 0) = (u16) (M2C_FIELD(viActiveContext, u16 *, 0) | 0x10);
    __osRestoreInt(savedInt);
}

