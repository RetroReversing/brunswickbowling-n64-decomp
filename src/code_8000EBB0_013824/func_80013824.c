#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

/* Initializes a tempo event node from a source template: copies the template's fields, then sets the event's index, channel and value and clears its link state. */ void func_80013824(void *event, void *source, s32 eventIndex, s16 channel, s32 value) {
    M2C_FIELD(event, s32 *, 0x14) = (s32) M2C_FIELD(source, s32 *, 0);
    M2C_FIELD(event, s32 *, 0x1C) = -1;
    M2C_FIELD(event, s32 *, 0x20) = 0;
    M2C_FIELD(event, s32 *, 0x34) = (s32) M2C_FIELD(source, s32 *, 4);
    M2C_FIELD(event, s32 *, 0x38) = (s32) M2C_FIELD(source, s32 *, 8);
    M2C_FIELD(event, s32 *, 0x3C) = eventIndex;
    M2C_FIELD(event, s16 *, 0x18) = channel;
    M2C_FIELD(event, s16 *, 0x1A) = (s16) value;
    M2C_FIELD(event, s32 *, 0x1C) = (s32) M2C_FIELD(source, s32 *, 0xC);
}

