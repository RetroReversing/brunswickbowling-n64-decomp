/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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

M2C_UNK func_8001092C(f64, s32, f64);     /* extern */
extern f64 D_80072690;
extern f64 D_80072698;
extern f64 D_800726A0;
extern f64 D_800726A8;
extern f64 D_800726B0;
extern f64 D_800726B8;
extern M2C_UNK D_8007C4F0;

void func_800077A4(s32 arg0, s32 arg1, M2C_UNK arg2, f64 arg3, f64 arg4, s32 arg5, f64 arg6, void *arg8, void *arg9) { void * temp_s0_new;
    f64 sp28[9];
    f64 temp_fa0;
    f64 temp_fa0_2;
    f64 temp_fa1;
    f64 temp_ft0;
    f64 temp_ft0_2;
    f64 temp_ft1;
    f64 temp_ft1_2;
    f64 temp_ft1_3;
    f64 temp_ft2;
    f64 temp_ft2_2;
    f64 temp_fv1_2;
    f64 var_fs0;
    void *temp_s0;

    temp_s0 = (void *)(((s8 *)&D_8007C4F0)); temp_s0_new = (void *)((char *)temp_s0 + (s32)((arg0 * 0xC8)));
    temp_fa1 = ((((M2C_FIELD(temp_s0_new, f64 *, 0x70) * M2C_FIELD(arg9, f64 *, 0x10)) - (M2C_FIELD(temp_s0_new, f64 *, 0x78) * M2C_FIELD(arg9, f64 *, 8))) + M2C_FIELD(temp_s0_new, f64 *, 0x50)) * M2C_FIELD(arg8, f64 *, 0)) + ((((M2C_FIELD(temp_s0_new, f64 *, 0x78) * M2C_FIELD(arg9, f64 *, 0)) - (M2C_FIELD(temp_s0_new, f64 *, 0x68) * M2C_FIELD(arg9, f64 *, 0x10))) + M2C_FIELD(temp_s0_new, f64 *, 0x58)) * M2C_FIELD(arg8, f64 *, 8)) + ((((M2C_FIELD(temp_s0_new, f64 *, 0x68) * M2C_FIELD(arg9, f64 *, 8)) - (M2C_FIELD(temp_s0_new, f64 *, 0x70) * M2C_FIELD(arg9, f64 *, 0))) + M2C_FIELD(temp_s0_new, f64 *, 0x60)) * M2C_FIELD(arg8, f64 *, 0x10));
    if (D_80072690 < temp_fa1) {
        arg4 -= arg3;
        var_fs0 = D_80072698;
        if (!((2.0 * temp_fa1) <= arg4)) {
            var_fs0 = arg4 / temp_fa1;
        }
        temp_ft2 = (M2C_FIELD(temp_s0_new, f64 *, 0x70) * M2C_FIELD(temp_s0_new, f64 *, 0x28)) - (M2C_FIELD(temp_s0_new, f64 *, 0x78) * M2C_FIELD(temp_s0_new, f64 *, 0x20));
        M2C_FIELD(temp_s0_new, f64 *, 0) = (f64) (M2C_FIELD(temp_s0_new, f64 *, 0) - (var_fs0 * M2C_FIELD(temp_s0_new, f64 *, 0x50)));
        temp_fa0 = var_fs0 * M2C_FIELD(temp_s0_new, f64 *, 0x60);
        M2C_FIELD(temp_s0_new, f64 *, 0x10) = (f64) (M2C_FIELD(temp_s0_new, f64 *, 0x10) - temp_fa0);
        M2C_FIELD(temp_s0_new, f64 *, 8) = (f64) (M2C_FIELD(temp_s0_new, f64 *, 8) - (var_fs0 * M2C_FIELD(temp_s0_new, f64 *, 0x58)));
        sp28[3] = temp_ft2;
        sp28[4] = (M2C_FIELD(temp_s0_new, f64 *, 0x78) * M2C_FIELD(temp_s0_new, f64 *, 0x18)) - (M2C_FIELD(temp_s0_new, f64 *, 0x68) * M2C_FIELD(temp_s0_new, f64 *, 0x28));
        temp_ft0 = (M2C_FIELD(temp_s0_new, f64 *, 0x68) * M2C_FIELD(temp_s0_new, f64 *, 0x20)) - (M2C_FIELD(temp_s0_new, f64 *, 0x70) * M2C_FIELD(temp_s0_new, f64 *, 0x18));
        sp28[5] = temp_ft0;
        M2C_FIELD(temp_s0_new, f64 *, 0x18) = (f64) (M2C_FIELD(temp_s0_new, f64 *, 0x18) - (var_fs0 * temp_ft2));
        M2C_FIELD(temp_s0_new, f64 *, 0x20) = (f64) (M2C_FIELD(temp_s0_new, f64 *, 0x20) - (var_fs0 * sp28[4]));
        temp_ft1 = (M2C_FIELD(temp_s0_new, f64 *, 0x70) * M2C_FIELD(temp_s0_new, f64 *, 0x40)) - (M2C_FIELD(temp_s0_new, f64 *, 0x78) * M2C_FIELD(temp_s0_new, f64 *, 0x38));
        M2C_FIELD(temp_s0_new, f64 *, 0x28) = (f64) (M2C_FIELD(temp_s0_new, f64 *, 0x28) - (var_fs0 * temp_ft0));
        sp28[3] = temp_ft1;
        sp28[4] = (M2C_FIELD(temp_s0_new, f64 *, 0x78) * M2C_FIELD(temp_s0_new, f64 *, 0x30)) - (M2C_FIELD(temp_s0_new, f64 *, 0x68) * M2C_FIELD(temp_s0_new, f64 *, 0x40));
        sp28[5] = (M2C_FIELD(temp_s0_new, f64 *, 0x68) * M2C_FIELD(temp_s0_new, f64 *, 0x38)) - (M2C_FIELD(temp_s0_new, f64 *, 0x70) * M2C_FIELD(temp_s0_new, f64 *, 0x30));
        M2C_FIELD(temp_s0_new, f64 *, 0x30) = (f64) (M2C_FIELD(temp_s0_new, f64 *, 0x30) - (var_fs0 * temp_ft1));
        M2C_FIELD(temp_s0_new, f64 *, 0x38) = (f64) (M2C_FIELD(temp_s0_new, f64 *, 0x38) - (var_fs0 * sp28[4]));
        M2C_FIELD(temp_s0_new, f64 *, 0x40) = (f64) (M2C_FIELD(temp_s0_new, f64 *, 0x40) - (var_fs0 * sp28[5]));
        temp_ft1_2 = (M2C_FIELD(arg9, f64 *, 8) * M2C_FIELD(arg8, f64 *, 0x10)) - (M2C_FIELD(arg9, f64 *, 0x10) * M2C_FIELD(arg8, f64 *, 8));
        sp28[6] = temp_ft1_2;
        temp_ft0_2 = (M2C_FIELD(arg9, f64 *, 0x10) * M2C_FIELD(arg8, f64 *, 0)) - (M2C_FIELD(arg9, f64 *, 0) * M2C_FIELD(arg8, f64 *, 0x10));
        sp28[7] = temp_ft0_2;
        temp_ft2_2 = (M2C_FIELD(arg9, f64 *, 0) * M2C_FIELD(arg8, f64 *, 8)) - (M2C_FIELD(arg9, f64 *, 8) * M2C_FIELD(arg8, f64 *, 0));
        sp28[8] = temp_ft2_2;
        temp_fv1_2 = -(((arg6 + D_800726A8) * temp_fa1) / ((((temp_ft1_2 * temp_ft1_2) + (temp_ft0_2 * temp_ft0_2) + (temp_ft2_2 * temp_ft2_2)) * D_800726A0) + D_800726A8));
        sp28[0] = temp_fv1_2 * M2C_FIELD(arg8, f64 *, 0);
        sp28[1] = temp_fv1_2 * M2C_FIELD(arg8, f64 *, 8);
        sp28[2] = temp_fv1_2 * M2C_FIELD(arg8, f64 *, 0x10);
        func_8001092C(temp_fa0, arg1, temp_fa1);
        temp_fa1 = (M2C_FIELD(temp_s0_new, f64 *, 0x70) * M2C_FIELD(temp_s0_new, f64 *, 0x28)) - (M2C_FIELD(temp_s0_new, f64 *, 0x78) * M2C_FIELD(temp_s0_new, f64 *, 0x20));
        M2C_FIELD(temp_s0_new, f64 *, 0) = (f64) (M2C_FIELD(temp_s0_new, f64 *, 0) + (var_fs0 * M2C_FIELD(temp_s0_new, f64 *, 0x50)));
        M2C_FIELD(temp_s0_new, f64 *, 0x10) = (f64) (M2C_FIELD(temp_s0_new, f64 *, 0x10) + (var_fs0 * M2C_FIELD(temp_s0_new, f64 *, 0x60)));
        M2C_FIELD(temp_s0_new, f64 *, 8) = (f64) (M2C_FIELD(temp_s0_new, f64 *, 8) + (var_fs0 * M2C_FIELD(temp_s0_new, f64 *, 0x58)));
        sp28[3] = temp_fa1;
        sp28[4] = (M2C_FIELD(temp_s0_new, f64 *, 0x78) * M2C_FIELD(temp_s0_new, f64 *, 0x18)) - (M2C_FIELD(temp_s0_new, f64 *, 0x68) * M2C_FIELD(temp_s0_new, f64 *, 0x28));
        temp_ft0 = (M2C_FIELD(temp_s0_new, f64 *, 0x68) * M2C_FIELD(temp_s0_new, f64 *, 0x20)) - (M2C_FIELD(temp_s0_new, f64 *, 0x70) * M2C_FIELD(temp_s0_new, f64 *, 0x18));
        sp28[5] = temp_ft0;
        M2C_FIELD(temp_s0_new, f64 *, 0x18) = (f64) (M2C_FIELD(temp_s0_new, f64 *, 0x18) + (var_fs0 * temp_fa1));
        M2C_FIELD(temp_s0_new, f64 *, 0x20) = (f64) (M2C_FIELD(temp_s0_new, f64 *, 0x20) + (var_fs0 * sp28[4]));
        temp_ft1_3 = (M2C_FIELD(temp_s0_new, f64 *, 0x70) * M2C_FIELD(temp_s0_new, f64 *, 0x40)) - (M2C_FIELD(temp_s0_new, f64 *, 0x78) * M2C_FIELD(temp_s0_new, f64 *, 0x38));
        M2C_FIELD(temp_s0_new, f64 *, 0x28) = (f64) (M2C_FIELD(temp_s0_new, f64 *, 0x28) + (var_fs0 * temp_ft0));
        sp28[3] = temp_ft1_3;
        sp28[4] = (M2C_FIELD(temp_s0_new, f64 *, 0x78) * M2C_FIELD(temp_s0_new, f64 *, 0x30)) - (M2C_FIELD(temp_s0_new, f64 *, 0x68) * M2C_FIELD(temp_s0_new, f64 *, 0x40));
        sp28[5] = (M2C_FIELD(temp_s0_new, f64 *, 0x68) * M2C_FIELD(temp_s0_new, f64 *, 0x38)) - (M2C_FIELD(temp_s0_new, f64 *, 0x70) * M2C_FIELD(temp_s0_new, f64 *, 0x30));
        M2C_FIELD(temp_s0_new, f64 *, 0x30) = (f64) (M2C_FIELD(temp_s0_new, f64 *, 0x30) + (var_fs0 * temp_ft1_3));
        M2C_FIELD(temp_s0_new, f64 *, 0x38) = (f64) (M2C_FIELD(temp_s0_new, f64 *, 0x38) + (var_fs0 * sp28[4]));
        temp_fa0_2 = M2C_FIELD(temp_s0_new, f64 *, 0x28);
        temp_ft1_3 = M2C_FIELD(temp_s0_new, f64 *, 0x20);
        M2C_FIELD(temp_s0_new, f64 *, 0x88) = (f64) (M2C_FIELD(temp_s0_new, f64 *, 8) + (M2C_FIELD(temp_s0_new, f64 *, 0x20) * D_800726B0));
        M2C_FIELD(temp_s0_new, f64 *, 0x80) = (f64) (M2C_FIELD(temp_s0_new, f64 *, 0) + (M2C_FIELD(temp_s0_new, f64 *, 0x18) * D_800726B0));
        M2C_FIELD(temp_s0_new, f64 *, 0x90) = (f64) (M2C_FIELD(temp_s0_new, f64 *, 0x10) + (M2C_FIELD(temp_s0_new, f64 *, 0x28) * D_800726B0));
        M2C_FIELD(temp_s0_new, f64 *, 0xB0) = (f64) (M2C_FIELD(temp_s0_new, f64 *, 0) + M2C_FIELD(temp_s0_new, f64 *, 0x18));
        M2C_FIELD(temp_s0_new, f64 *, 0xB8) = (f64) (M2C_FIELD(temp_s0_new, f64 *, 8) + temp_ft1_3);
        M2C_FIELD(temp_s0_new, f64 *, 0x40) = (f64) (M2C_FIELD(temp_s0_new, f64 *, 0x40) + (var_fs0 * sp28[5]));
        M2C_FIELD(temp_s0_new, f64 *, 0xC0) = (f64) (M2C_FIELD(temp_s0_new, f64 *, 0x10) + temp_fa0_2);
        M2C_FIELD(temp_s0_new, f64 *, 0x98) = (f64) (M2C_FIELD(temp_s0_new, f64 *, 0) + (M2C_FIELD(temp_s0_new, f64 *, 0x18) * D_800726B8));
        M2C_FIELD(temp_s0_new, f64 *, 0xA8) = (f64) (M2C_FIELD(temp_s0_new, f64 *, 0x10) + (temp_fa0_2 * D_800726B8));
        M2C_FIELD(temp_s0_new, f64 *, 0xA0) = (f64) (M2C_FIELD(temp_s0_new, f64 *, 8) + (temp_ft1_3 * D_800726B8));
    }
}
