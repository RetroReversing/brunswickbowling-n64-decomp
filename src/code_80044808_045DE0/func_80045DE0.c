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

extern f64 D_80079930;
extern f64 D_80079938;

void func_80045DE0(void *arg0, s32 arg1) {
    f32 var_a1_float;
    f64 var_fv0;
    f64 var_fv1;
    s32 var_a1_wide;
    s16 var_a1;

    var_a1_wide = arg1;
    if (var_a1_wide < 0) {
        var_a1_wide = 0;
    } else if (var_a1_wide >= 0x80) {
        var_a1_wide = 0x7F;
    }
    var_a1 = (s16)var_a1_wide;
    M2C_FIELD(arg0, s16 *, 0x22) = var_a1;
    if ((M2C_FIELD(arg0, u8 *, 0x15) == 0) && (M2C_FIELD(arg0, u8 *, 0x16) != 0)) {
        if (M2C_FIELD(arg0, u8 *, 0x17) != 0) {
            var_a1_float = (f32)var_a1;
            var_fv1 = D_80079930;
        } else {
            var_a1_float = (f32)var_a1;
            var_fv1 = D_80079938;
        }
        var_fv0 = (f64)var_a1_float;
        M2C_FIELD(arg0, s16 *, 0x1E) = (s16) (s32) (var_fv0 * var_fv1);
    }
}

