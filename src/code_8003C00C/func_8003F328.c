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

/* Stores six parameter values on an object (three at +0x80..+0x88, three at +0x8C..+0x94) and clears the two flags at +0xA4 and +0xA8. */ void func_8003F328(void *obj, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    M2C_FIELD(obj, s32 *, 0x80) = arg1;
    M2C_FIELD(obj, s32 *, 0x84) = arg2;
    M2C_FIELD(obj, s32 *, 0x88) = arg3;
    M2C_FIELD(obj, s32 *, 0xA4) = 0;
    M2C_FIELD(obj, s32 *, 0xA8) = 0;
    M2C_FIELD(obj, s32 *, 0x8C) = arg4;
    M2C_FIELD(obj, s32 *, 0x90) = arg5;
    M2C_FIELD(obj, s32 *, 0x94) = arg6;
}

