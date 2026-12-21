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

/* Stores three 16-bit values into the object at offsets +0x18, +0x3A and +0x1A. Only called through a table, so the field meanings are not yet known. */ void func_800144FC(void *obj, s16 field18, s16 field3A, s16 field1A) {
    M2C_FIELD(obj, s16 *, 0x18) = field18;
    M2C_FIELD(obj, s16 *, 0x3A) = field3A;
    M2C_FIELD(obj, s16 *, 0x1A) = field1A;
}

