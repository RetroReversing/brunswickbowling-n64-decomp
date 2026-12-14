#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

extern f64 D_80073428;
extern f64 D_80073430;
extern f64 D_80073438;
extern f64 D_80073440[];
extern f64 D_80073448;
extern s32 D_8007B210;
extern s32 D_8007C400;
extern u8 D_8007C458[];
void func_80010348(void) {
    u8 *base_D_8007C458 = D_8007C458;
    f64 temp_ft0;
    f64 delta;
    f64 updated20;
    f64 threshold;
    f64 k;

    updated20 = (*(f64 *)(base_D_8007C458 + 0x20));
    updated20 += D_80073428;
    temp_ft0 = (*(f64 *)(base_D_8007C458 + 0x10));
    temp_ft0 += D_80073430;
    threshold = D_80073438;
    (*(f64 *)(base_D_8007C458 + 0x20)) = updated20;
    do { if (threshold <= temp_ft0) {
k = D_80073440[0];
do { temp_ft0 -= threshold; delta = (*(f64 *)(base_D_8007C458 + 0x28)) * k; } while (0);
temp_ft0 *= k;
D_8007C400 = D_8007B210;
(*(f64 *)(base_D_8007C458 + 0x28)) = -delta;
(*(f64 *)(base_D_8007C458 + 0x10)) = D_80073448 - temp_ft0;
    } } while (0);
}

