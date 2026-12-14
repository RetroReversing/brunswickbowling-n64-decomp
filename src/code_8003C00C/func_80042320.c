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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
M2C_UNK func_80048B3C(u8 *, s32, s32);

typedef struct { s32 w[4]; } __repair_words4;
typedef struct { s32 w[2]; } __repair_words2;

void func_80042320(s32 arg0, s32 arg1) {
    u8 sp10[0x38];
    u8 *var_a2;
    u32 base;
    u8 *var_v1;
    u8 *end;
    u8 *var_a0;
    s32 var_a1;
    s32 k;

    var_a2 = sp10;
    base = (u32)arg1 * 0x38U + (u32)arg0;
    var_v1 = (u8 *)(base + 0x48U);
    end = (u8 *)(base + 0x78U);
    do {
        *(__repair_words4 *)var_a2 = *(__repair_words4 *)var_v1;
        var_v1 += 0x10;
        var_a2 += 0x10;
    } while (var_v1 != end);
    *(__repair_words2 *)var_a2 = *(__repair_words2 *)var_v1;

    var_a1 = 0;
    k = 100;
    do {
        var_a0 = sp10 + var_a1 * 0x10;
        var_a0[8] = var_a0[0xC] >> 3;
        var_a0[9] = var_a0[0xD] >> 3;
        var_a0[0xA] = var_a0[0xE] >> 3;
        var_a0[0x10] = 0;
        var_a0[0x11] = k;
        var_a1 += 1;
    } while (var_a1 < 3);
    func_80048B3C(sp10, var_a1, k);
}

