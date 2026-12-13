#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

M2C_UNK func_80011700(void *);                      /* extern */
extern u8 D_8007D700[];

void func_8001140C(void) {
    u8 *base;

    base = D_8007D700;
    func_80011700(base + 0x18);
    M2C_FIELD(D_8007D700, s32 *, 0) = 0;
    M2C_FIELD(base, s32 *, 8) = 1;
    M2C_FIELD(base, s32 *, 4) = 0;
    M2C_FIELD(base, s32 *, 0x14) = -1;
    M2C_FIELD(base, s32 *, 0x10) = -1;
}

