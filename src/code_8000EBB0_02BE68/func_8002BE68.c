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

/* Clears a sound channel's state bytes and fields, including the per-voice bytes at +6 and +0xF. */ void func_8002BE68(void *channel) {
    s32 i;
    s8 *p;

    i = 0;
    M2C_FIELD(channel, s8 *, 9) = 0;
    M2C_FIELD(channel, s16 *, 4) = 0;
    do {
        p = (s8 *)channel + i;
        i++;
        p[0xF] = 0;
        p[6] = 0;
    } while (i < 3);
    M2C_FIELD(channel, s8 *, 0xD) = 0;
    M2C_FIELD(channel, s8 *, 0xE) = 0;
}

