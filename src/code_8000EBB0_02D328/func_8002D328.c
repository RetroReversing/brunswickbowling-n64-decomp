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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_8002C8A4(M2C_UNK *);                   /* extern */
extern M2C_UNK D_80076A68;
extern M2C_UNK D_80076AB0;
extern M2C_UNK D_80089E00;
extern M2C_UNK *D_8008A328;
extern M2C_UNK *D_8008A3B8;

void func_8002D328(void) {
    M2C_UNK **var_a0;
    M2C_UNK **var_a0_2;
    M2C_UNK *var_s1;
    s32 var_s0;
    s32 var_v1;
    s32 var_v1_2;

    var_s1 = &D_80089E00;
    var_s0 = 5;
    do {
        func_8002C8A4(var_s1);
        var_s0 -= 1;
        var_s1 += 55;
    } while (var_s0 != -1);
    var_a0 = &D_8008A328;
    var_v1 = 5;
    do {
        *var_a0 = &D_80076AB0;
        var_v1 -= 1;
        var_a0 += 6;
    } while (var_v1 != -1);
    var_a0_2 = &D_8008A3B8;
    var_v1_2 = 5;
    do {
        *var_a0_2 = &D_80076A68;
        var_v1_2 -= 1;
        var_a0_2 += 71;
    } while (var_v1_2 != -1);
}

