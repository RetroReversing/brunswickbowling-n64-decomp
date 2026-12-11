/* Partial candidate from function #257698038653 in project #60; rechecked locally. */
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

M2C_UNK cordicSinCos(f64, f64 *, M2C_UNK *);       /* extern */
extern f64 D_8007A100;
extern f64 D_8007A108;
extern f64 D_8007A110;
extern f64 D_8007A118;
extern f64 D_8007A120;
extern f64 D_8007A128;

f64 func_8005A340(f64 arg0) {
    f64 sp10;
    M2C_UNK sp18;
    f64 temp_fa0;
    f64 var_fv0;
    f64 var_fv0_2;
    s32 temp_fv1;
    s32 var_v0;
    s32 var_v1;

    do { var_fv0_2 = (-0.5); } while (0);
    if (arg0 >= 0.0) {
        do { do { do { var_fv0_2 = D_8007A110; } while (0); } while (0); } while (0);
    }
    do { temp_fv1 = (s32) ((arg0 / D_8007A100) + var_fv0_2); } while (0);
    temp_fa0 = arg0 - ((f64) temp_fv1 * D_8007A118);
    var_v0 = 1;
    if (!(temp_fa0 < D_8007A120)) {
        var_v0 = 0;
    }
    var_v1 = 1;
    if (!(D_8007A128 < temp_fa0)) {
        var_v1 = 0;
    }
    var_fv0 = temp_fa0;
    if (!(var_v0 & var_v1)) {
        cordicSinCos(temp_fa0, &sp10, &sp18);
        var_fv0 = sp10;
        if (temp_fv1 & 1) {
            var_fv0 = -var_fv0;
        }
    }
    return var_fv0;
}
