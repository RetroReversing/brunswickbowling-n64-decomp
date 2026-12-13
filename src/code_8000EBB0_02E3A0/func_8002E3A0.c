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

void func_80037264(void *, s32, s32, s32, s32, s32);
extern M2C_UNK D_8008C0D0;

void func_8002E3A0(s32 *arg0) {
    s16 index = 0;
    *arg0 = 0;
    do {
        func_80037264(&D_8008C0D0, 0, 8, 0, index * 7 + 15, 7);
        index++;
    } while (index < 34);
}

