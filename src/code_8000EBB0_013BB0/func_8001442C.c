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

extern M2C_UNK D_80073DA8;
extern M2C_UNK D_80073DF0;
extern M2C_UNK containerObjectType;
extern M2C_UNK tempoEventTable;
extern M2C_UNK playerDetailItems;

/* Initialises two object pools at boot: five 0x4C-byte entries in the first pool and eleven 0x10-byte slots in the second, each pointing at a class descriptor and its own self-link. */ void func_8001442C(void) {
    M2C_UNK *var_a0;
    M2C_UNK *var_a0_2;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a2_2;
    M2C_UNK *var_t0_2;
    M2C_UNK *var_a3_2;
    void *temp_v0;
    void *temp_v0_2;
    void *var_v1;
    void *var_v1_2;

    var_a0 = &tempoEventTable;
    var_a1 = 5;
    var_v1 = (void *)(&tempoEventTable); var_v1 = (void *)((char *)var_v1 + (s32)(0x10));
    do {
        temp_v0 = (s8 *) var_a0 + 8;
        { void *__fence_var_v1; do { __fence_var_v1 = var_v1; } while (0); M2C_FIELD(__fence_var_v1, M2C_UNK **, 0) = &containerObjectType; }
        { void *__fence_var_v1; do { __fence_var_v1 = var_v1; } while (0); M2C_FIELD(__fence_var_v1, void **, -4) = temp_v0; }
        { void *__fence_var_v1; do { __fence_var_v1 = var_v1; } while (0); M2C_FIELD(__fence_var_v1, void **, -8) = temp_v0; }
        { void *__fence_var_v1; do { __fence_var_v1 = var_v1; } while (0); M2C_FIELD(__fence_var_v1, M2C_UNK **, 0) = &D_80073DF0; }
        var_v1 += 0x4C;
        var_a1 -= 1;
        var_a0 += 19;
    } while (var_a1 != -1);
    var_a0_2 = &playerDetailItems;
    var_a1_2 = 0xB;
    var_t0_2 = &containerObjectType;
    var_a3_2 = &D_80073DA8;
    var_a2_2 = -1;
    var_v1_2 = (M2C_UNK *)((s8 *)&playerDetailItems + 0x10);
    for (; var_a1_2 != var_a2_2; --var_a1_2) {
        temp_v0_2 = (s8 *) var_a0_2 + 8;
        M2C_FIELD(var_v1_2, M2C_UNK **, 0) = var_t0_2;
        M2C_FIELD(var_v1_2, void **, -4) = temp_v0_2;
        M2C_FIELD(var_v1_2, void **, -8) = temp_v0_2;
        M2C_FIELD(var_v1_2, M2C_UNK **, 0) = var_a3_2;
        { s32 old, add, sum; do { do { do { do { old = var_v1_2; } while (0); } while (0); } while (0); } while (0);add = 0x40;sum = old + add;do { do { var_v1_2 = sum; } while (0); } while (0); }
        var_a0_2 += 16;
    }
}

