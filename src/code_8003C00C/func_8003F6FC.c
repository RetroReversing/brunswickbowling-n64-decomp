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

/* Sets the panel's size and position fields, stores source at +0x78, and clears its flags. */ void func_8003F6FC(void *panel, s32 source) {
    M2C_FIELD(panel, s32 *, 0x80) = 0x10A;
    M2C_FIELD(panel, s32 *, 0x88) = 0x20;
    M2C_FIELD(panel, s32 *, 0x8C) = 0x20;
    M2C_FIELD(panel, s32 *, 0x90) = 0x40;
    M2C_FIELD(panel, s32 *, 0x78) = source;
    M2C_FIELD(panel, s32 *, 0x94) = 0;
    M2C_FIELD(panel, s32 *, 0xA8) = 1;
    M2C_FIELD(panel, s32 *, 0xA4) = 0;
}

