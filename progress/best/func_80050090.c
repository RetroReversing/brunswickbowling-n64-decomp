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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

f64 func_8005A340();
f64 func_8005A420();
extern f32 D_80079C50;

void func_80050090(void *arg0, f32 arg1, f32 arg2, f32 arg3) {
    volatile u64 scratch;
  f32 lit_0p0;
    f32 temp_fa0;
    f32 temp_fs0_2;
    f32 temp_fs2_2;
    f32 temp_fs3;
    f32 temp_fs4;
    f32 temp_fs5;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft3;
    f32 temp_ft5;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f64 temp_fs0;
    f64 temp_fs1;
    f64 temp_fs2;

    do { temp_fs2 = (f64) arg1; } while (0);
    temp_fs5 = (f32) func_8005A420(arg0);
    temp_fs0 = (f64) arg2;
    temp_fs4 = (f32) func_8005A340(temp_fs2);
    temp_fs3 = (f32) func_8005A420(temp_fs0);
    temp_fs1 = (f64) arg3;
    temp_fs2_2 = (f32) func_8005A340(temp_fs0);
    temp_fs0_2 = (f32) func_8005A420(temp_fs1);
    temp_fv0 = (f32) func_8005A340(temp_fs1);
    temp_fv1 = temp_fs5 * temp_fs2_2;
    temp_ft5 = temp_fs3 * temp_fv0;
    temp_ft0 = temp_fs4 * temp_fs2_2;
    temp_ft3 = temp_fs5 * temp_fv0;
    temp_fa0 = temp_fs4 * temp_fv0;
    temp_fv1_2 = temp_fv1 * temp_fv0;
    temp_ft0_2 = temp_ft0 * temp_fv0;
    M2C_FIELD(arg0, f32 *, 8) = (f32) -temp_fs2_2;
    M2C_FIELD(arg0, f32 *, 0) = (f32) (temp_fs3 * temp_fs0_2);
    lit_0p0 = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) (temp_fs4 * temp_fs3);
    M2C_FIELD(arg0, f32 *, 4) = temp_ft5;
    M2C_FIELD(arg0, f32 *, 0x1C) = lit_0p0;
    M2C_FIELD(arg0, f32 *, 0xC) = lit_0p0;
    M2C_FIELD(arg0, f32 *, 0x34) = lit_0p0;
    M2C_FIELD(arg0, f32 *, 0x2C) = lit_0p0;
    M2C_FIELD(arg0, f32 *, 0x30) = lit_0p0;
    M2C_FIELD(arg0, f32 *, 0x38) = lit_0p0;
    M2C_FIELD(arg0, f32 *, 0x3C) = (f32) D_80079C50;
    M2C_FIELD(arg0, f32 *, 0x10) = (f32) ((temp_ft0 * temp_fs0_2) - temp_ft3);
    M2C_FIELD(arg0, f32 *, 0x28) = (f32) (temp_fs5 * temp_fs3);
    M2C_FIELD(arg0, f32 *, 0x14) = (f32) (temp_ft0_2 + (temp_fs5 * temp_fs0_2));
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) ((temp_fv1 * temp_fs0_2) + temp_fa0);
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) (temp_fv1_2 - (temp_fs4 * temp_fs0_2));
}
