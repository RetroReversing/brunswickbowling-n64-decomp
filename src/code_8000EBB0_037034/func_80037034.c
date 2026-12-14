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

typedef struct { s32 unk0; s32 unk4; s32 unk8; s32 unkC; } T;
void func_80037034(T *arg0, s32 arg1, s32 arg2) {
    s32 t;

    if (((t = arg1 & 0xFFFF) == 0x18) || (t == 0x1C)) {
        arg0->unkC &= ~(3 << t);
    } else {
        arg0->unkC &= ~(1 << t);
    }
    arg0->unkC |= (arg2 & 0xFFFF) << arg1;
}

