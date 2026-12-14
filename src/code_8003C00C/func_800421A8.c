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

M2C_UNK func_80048B3C(u8 *, s32, u8 *);        /* extern */

typedef struct { s32 w[4]; } __repair_words4;
typedef struct { s32 w[2]; } __repair_words2;
void func_800421A8(s32 arg0, s32 arg1) {
    u8 sp10[56];
    s32 temp_a3;
    s32 temp_v0;
    s32 var_a1;
    u8 *var_a0;
    u8 *var_a2;
    void *var_v1;

    var_a2 = sp10;
    temp_v0 = (arg1 * 0x38) + arg0;
    var_v1 = temp_v0 + 0x48;
    do {
        M2C_FIELD(var_a2, __repair_words4 *, 0x0) = *(__repair_words4 *) ((s8 *) var_v1 + 0x0);
        var_v1 += 0x10;
        var_a2 += 0x10;
    } while (var_v1 != (temp_v0 + 0x78));
    var_a1 = 0;
    var_a0 = sp10;
    M2C_FIELD(var_a2, __repair_words2 *, 0x0) = *(__repair_words2 *) ((s8 *) var_v1 + 0x0);
    sp10[0] = (u8) (sp10[0] >> 1);
    sp10[1] = (u8) (sp10[1] >> 1);
    sp10[2] = (u8) (sp10[2] >> 1);
    loop_1: {
        var_a1 += 1;
        M2C_FIELD(var_a0, u8 *, 0x11) = (u8) -(s32) M2C_FIELD(var_a0, u8 *, 0x11);
        M2C_FIELD(var_a0, s8 *, 8) = (s8) ((u8) M2C_FIELD(var_a0, u8 *, 0xC) >> 3);
        M2C_FIELD(var_a0, s8 *, 9) = (s8) ((u8) M2C_FIELD(var_a0, u8 *, 0xD) >> 3);
        M2C_FIELD(var_a0, s8 *, 0xA) = (s8) ((u8) M2C_FIELD(var_a0, u8 *, 0xE) >> 3);
        var_a0 += 0x10;
    } if (var_a1 < 3) { goto loop_1; }
    func_80048B3C(sp10, var_a1, var_a2);
}

