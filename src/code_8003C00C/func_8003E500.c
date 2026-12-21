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

extern M2C_UNK D_80083A20;
extern M2C_UNK D_80083A88;

/* Copies two table entries for index into obj+0x6C and obj+0x70; an index of -1 clears both fields. */ void func_8003E500(void *obj, s32 index) {

    if (index == -1) {
        M2C_FIELD(obj, s32 *, 0x6C) = 0;
        M2C_FIELD(obj, s32 *, 0x70) = 0;
        return;
    }
    do {
    M2C_FIELD(obj, s32 *, 0x6C) = (s32) ((u32 *) &D_80083A20)[index];
    do { M2C_FIELD(obj, s32 *, 0x70) = (s32) ((u32 *) &D_80083A88)[index]; } while (0);
    } while (0);
}

