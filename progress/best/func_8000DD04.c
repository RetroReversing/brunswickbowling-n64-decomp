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

void func_8001092C(s32, void *, void *); /* matched callee */
void func_80010C70(void *); /* matched callee */
extern f64 D_80073168;
extern f64 D_80073170;
extern f64 D_80073178;
extern f64 D_80073180;
extern f64 D_80073188;
extern f64 D_80073190;
extern f64 D_80073198;
extern f64 D_800731A0;
extern f64 D_800731A8;
extern f64 D_800731B0;
extern f64 D_800731B8;
extern f64 D_800731C0;
extern f64 D_800731C8;
extern s32 D_8007B210;
extern M2C_UNK D_8007C404;
extern M2C_UNK D_8007C4F0;
extern s32 D_8007CCD8;

void func_8000DD04(s32 arg0, s32 arg1, M2C_UNK arg2, f64 arg3, f64 arg4, void *arg6, void *arg7, void *arg8, s32 arg9, s32 arg10) {
    f64 sp10;
    f64 sp18;
    f64 sp20;
    f64 sp28[12];
    f64 temp_fa0;
    f64 temp_fa0_2;
    f64 temp_fa0_3;
    f64 temp_fa1;
    f64 temp_fa1_2;
    f64 temp_ft0;
    f64 temp_ft0_2;
    f64 temp_ft0_3;
    f64 temp_ft0_4;
    f64 temp_ft0_5;
    f64 temp_ft0_6;
    f64 temp_ft0_7;
    f64 temp_ft1;
    f64 temp_ft1_10;
    f64 temp_ft1_11;
    f64 temp_ft1_12;
    f64 temp_ft1_13;
    f64 temp_ft1_2;
    f64 temp_ft1_3;
    f64 temp_ft1_4;
    f64 temp_ft1_5;
    f64 temp_ft1_6;
    f64 temp_ft1_7;
    f64 temp_ft1_8;
    f64 temp_ft1_9;
    f64 temp_ft2;
    f64 temp_ft2_10;
    f64 temp_ft2_11;
    f64 temp_ft2_2;
    f64 temp_ft2_3;
    f64 temp_ft2_4;
    f64 temp_ft2_5;
    f64 temp_ft2_6;
    f64 temp_ft2_7;
    f64 temp_ft2_8;
    f64 temp_ft2_9;
    f64 temp_ft3;
    f64 temp_ft3_2;
    f64 temp_ft3_3;
    f64 temp_fv1;
    f64 temp_fv1_2;
    f64 var_fa1;
    f64 var_fs0;
    s32 temp_a1;
    s32 temp_fs2;
    s32 temp_fs2_2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    s32 var_v1_2;
    void *temp_a2;
    void *temp_s0;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v0_7;
    void *temp_v0_8;

    sp28[3] = M2C_FIELD(arg6, f64 *, 0);
    sp28[4] = M2C_FIELD(arg6, f64 *, 8);
    temp_v0 = (arg0 * 0xC8) + &D_8007C4F0;
    sp28[5] = M2C_FIELD(arg6, f64 *, 0x10);
    temp_fs2 = (s32) ((((M2C_FIELD(arg7, f64 *, 0) * M2C_FIELD(temp_v0, f64 *, 0x18)) + (M2C_FIELD(arg7, f64 *, 8) * M2C_FIELD(temp_v0, f64 *, 0x20)) + (M2C_FIELD(arg7, f64 *, 0x10) * M2C_FIELD(temp_v0, f64 *, 0x28)) + D_80073168 + D_80073170) - D_80073168) * D_80073178);
    if (temp_fs2 >= 0) {
        if (temp_fs2 >= 0x40) {
            var_v1 = 0x3F;
            goto block_6;
        }
        var_v0 = temp_fs2 * 8;
    } else {
        var_v1 = 0;
block_6:
        var_v0 = var_v1 * 8;
    }
    temp_fa1 = arg3 / arg4;
    temp_ft1 = *(s32 *)(var_v0 + arg9) * temp_fa1;
    temp_v0_2 = (arg0 * 0xC8) + &D_8007C4F0;
    M2C_FIELD(arg6, f64 *, 0) = (f64) (M2C_FIELD(arg6, f64 *, 0) + (temp_ft1 * M2C_FIELD(temp_v0_2, f64 *, 0x18)));
    M2C_FIELD(arg6, f64 *, 8) = (f64) (M2C_FIELD(arg6, f64 *, 8) + (temp_ft1 * M2C_FIELD(temp_v0_2, f64 *, 0x20)));
    temp_v0_3 = (arg1 * 0xC8) + &D_8007C4F0;
    M2C_FIELD(arg6, f64 *, 0x10) = (f64) (M2C_FIELD(arg6, f64 *, 0x10) + (temp_ft1 * M2C_FIELD(temp_v0_2, f64 *, 0x28)));
    temp_fs2_2 = (s32) ((((M2C_FIELD(arg8, f64 *, 0) * M2C_FIELD(temp_v0_3, f64 *, 0x18)) + (M2C_FIELD(arg8, f64 *, 8) * M2C_FIELD(temp_v0_3, f64 *, 0x20)) + (M2C_FIELD(arg8, f64 *, 0x10) * M2C_FIELD(temp_v0_3, f64 *, 0x28)) + D_80073180 + D_80073188) - D_80073180) * D_80073190);
    if (temp_fs2_2 >= 0) {
        if (temp_fs2_2 >= 0x40) {
            var_v1_2 = 0x3F;
            goto block_13;
        }
        var_v0_2 = temp_fs2_2 * 8;
    } else {
        var_v1_2 = 0;
block_13:
        var_v0_2 = var_v1_2 * 8;
    }
    temp_ft1_2 = *(s32 *)(var_v0_2 + arg10) * temp_fa1;
    temp_s0 = (arg1 * 0xC8) + &D_8007C4F0;
    M2C_FIELD(arg6, f64 *, 0) = (f64) (M2C_FIELD(arg6, f64 *, 0) - (temp_ft1_2 * M2C_FIELD(temp_s0, f64 *, 0x18)));
    M2C_FIELD(arg6, f64 *, 8) = (f64) (M2C_FIELD(arg6, f64 *, 8) - (temp_ft1_2 * M2C_FIELD(temp_s0, f64 *, 0x20)));
    M2C_FIELD(arg6, f64 *, 0x10) = (f64) (M2C_FIELD(arg6, f64 *, 0x10) - (temp_ft1_2 * M2C_FIELD(temp_s0, f64 *, 0x28)));
    func_80010C70(arg6);
    temp_ft2 = (M2C_FIELD(arg8, f64 *, 8) * M2C_FIELD(temp_s0, f64 *, 0x78)) - (M2C_FIELD(arg8, f64 *, 0x10) * M2C_FIELD(temp_s0, f64 *, 0x70));
    sp10 = temp_ft2;
    temp_ft1_3 = (M2C_FIELD(arg8, f64 *, 0x10) * M2C_FIELD(temp_s0, f64 *, 0x68)) - (M2C_FIELD(arg8, f64 *, 0) * M2C_FIELD(temp_s0, f64 *, 0x78));
    sp18 = temp_ft1_3;
    temp_ft3 = (M2C_FIELD(arg8, f64 *, 0) * M2C_FIELD(temp_s0, f64 *, 0x70)) - (M2C_FIELD(arg8, f64 *, 8) * M2C_FIELD(temp_s0, f64 *, 0x68));
    sp20 = temp_ft3;
    temp_ft2_2 = temp_ft2 - M2C_FIELD(temp_s0, f64 *, 0x50);
    sp10 = temp_ft2_2;
    temp_ft1_4 = temp_ft1_3 - M2C_FIELD(temp_s0, f64 *, 0x58);
    sp18 = temp_ft1_4;
    temp_ft3_2 = temp_ft3 - M2C_FIELD(temp_s0, f64 *, 0x60);
    temp_v0_4 = (arg0 * 0xC8) + &D_8007C4F0;
    sp20 = temp_ft3_2;
    temp_fa1_2 = (M2C_FIELD(arg7, f64 *, 8) * M2C_FIELD(temp_v0_4, f64 *, 0x78)) - (M2C_FIELD(arg7, f64 *, 0x10) * M2C_FIELD(temp_v0_4, f64 *, 0x70));
    sp28[0] = temp_fa1_2;
    temp_fa0 = (M2C_FIELD(arg7, f64 *, 0x10) * M2C_FIELD(temp_v0_4, f64 *, 0x68)) - (M2C_FIELD(arg7, f64 *, 0) * M2C_FIELD(temp_v0_4, f64 *, 0x78));
    sp28[1] = temp_fa0;
    temp_ft0 = (M2C_FIELD(arg7, f64 *, 0) * M2C_FIELD(temp_v0_4, f64 *, 0x70)) - (M2C_FIELD(arg7, f64 *, 8) * M2C_FIELD(temp_v0_4, f64 *, 0x68));
    sp28[2] = temp_ft0;
    temp_ft2_3 = temp_ft2_2 + M2C_FIELD(temp_v0_4, f64 *, 0x50);
    sp10 = temp_ft2_3;
    temp_ft1_5 = temp_ft1_4 + M2C_FIELD(temp_v0_4, f64 *, 0x58);
    temp_ft2_4 = temp_ft2_3 - temp_fa1_2;
    sp18 = temp_ft1_5;
    temp_ft1_6 = temp_ft1_5 - temp_fa0;
    temp_ft3_3 = temp_ft3_2 + M2C_FIELD(temp_v0_4, f64 *, 0x60);
    sp10 = temp_ft2_4;
    temp_ft0_2 = temp_ft3_3 - temp_ft0;
    sp18 = temp_ft1_6;
    sp20 = temp_ft3_3;
    sp20 = temp_ft0_2;
    var_fa1 = (temp_ft2_4 * M2C_FIELD(arg6, f64 *, 0)) + (temp_ft1_6 * M2C_FIELD(arg6, f64 *, 8)) + (temp_ft0_2 * M2C_FIELD(arg6, f64 *, 0x10));
    if (var_fa1 <= D_80073198) {
        M2C_FIELD(arg6, f64 *, 0) = sp28[3];
        M2C_FIELD(arg6, f64 *, 8) = sp28[4];
        M2C_FIELD(arg6, f64 *, 0x10) = sp28[5];
        M2C_FIELD(arg6, f64 *, 0) = (f64) (M2C_FIELD(arg6, f64 *, 0) / arg3);
        temp_ft1_7 = sp28[5] / arg3;
        M2C_FIELD(arg6, f64 *, 0x10) = temp_ft1_7;
        M2C_FIELD(arg6, f64 *, 8) = (f64) (M2C_FIELD(arg6, f64 *, 8) / arg3);
        var_fa1 = (sp10 * M2C_FIELD(arg6, f64 *, 0)) + (sp18 * M2C_FIELD(arg6, f64 *, 8)) + (sp20 * temp_ft1_7);
    }
    if (D_80073198 < var_fa1) {
        temp_ft1_8 = (sp10 * sp28[3]) + (sp18 * sp28[4]) + (sp20 * sp28[5]);
        if (D_80073198 < temp_ft1_8) {
            var_fs0 = ((arg4 - arg3) * arg3) / temp_ft1_8;
            if (D_800731A0 < var_fs0) {
                var_fs0 = D_800731A0;
                goto block_24;
            }
            if (var_fs0 <= D_80073198) {
                goto block_25;
            }
block_24:
            temp_v0_5 = (arg0 * 0xC8) + &D_8007C4F0;
            temp_ft2_5 = (M2C_FIELD(temp_v0_5, f64 *, 0x70) * M2C_FIELD(temp_v0_5, f64 *, 0x28)) - (M2C_FIELD(temp_v0_5, f64 *, 0x78) * M2C_FIELD(temp_v0_5, f64 *, 0x20));
            M2C_FIELD(temp_v0_5, f64 *, 0) = (f64) (M2C_FIELD(temp_v0_5, f64 *, 0) - (var_fs0 * M2C_FIELD(temp_v0_5, f64 *, 0x50)));
            M2C_FIELD(temp_v0_5, f64 *, 0x10) = (f64) (M2C_FIELD(temp_v0_5, f64 *, 0x10) - (var_fs0 * M2C_FIELD(temp_v0_5, f64 *, 0x60)));
            M2C_FIELD(temp_v0_5, f64 *, 8) = (f64) (M2C_FIELD(temp_v0_5, f64 *, 8) - (var_fs0 * M2C_FIELD(temp_v0_5, f64 *, 0x58)));
            sp28[6] = temp_ft2_5;
            sp28[7] = (M2C_FIELD(temp_v0_5, f64 *, 0x78) * M2C_FIELD(temp_v0_5, f64 *, 0x18)) - (M2C_FIELD(temp_v0_5, f64 *, 0x68) * M2C_FIELD(temp_v0_5, f64 *, 0x28));
            temp_ft0_3 = (M2C_FIELD(temp_v0_5, f64 *, 0x68) * M2C_FIELD(temp_v0_5, f64 *, 0x20)) - (M2C_FIELD(temp_v0_5, f64 *, 0x70) * M2C_FIELD(temp_v0_5, f64 *, 0x18));
            sp28[8] = temp_ft0_3;
            M2C_FIELD(temp_v0_5, f64 *, 0x18) = (f64) (M2C_FIELD(temp_v0_5, f64 *, 0x18) - (var_fs0 * temp_ft2_5));
            M2C_FIELD(temp_v0_5, f64 *, 0x20) = (f64) (M2C_FIELD(temp_v0_5, f64 *, 0x20) - (var_fs0 * sp28[7]));
            temp_ft1_9 = (M2C_FIELD(temp_v0_5, f64 *, 0x70) * M2C_FIELD(temp_v0_5, f64 *, 0x40)) - (M2C_FIELD(temp_v0_5, f64 *, 0x78) * M2C_FIELD(temp_v0_5, f64 *, 0x38));
            M2C_FIELD(temp_v0_5, f64 *, 0x28) = (f64) (M2C_FIELD(temp_v0_5, f64 *, 0x28) - (var_fs0 * temp_ft0_3));
            sp28[6] = temp_ft1_9;
            sp28[7] = (M2C_FIELD(temp_v0_5, f64 *, 0x78) * M2C_FIELD(temp_v0_5, f64 *, 0x30)) - (M2C_FIELD(temp_v0_5, f64 *, 0x68) * M2C_FIELD(temp_v0_5, f64 *, 0x40));
            sp28[8] = (M2C_FIELD(temp_v0_5, f64 *, 0x68) * M2C_FIELD(temp_v0_5, f64 *, 0x38)) - (M2C_FIELD(temp_v0_5, f64 *, 0x70) * M2C_FIELD(temp_v0_5, f64 *, 0x30));
            M2C_FIELD(temp_v0_5, f64 *, 0x30) = (f64) (M2C_FIELD(temp_v0_5, f64 *, 0x30) - (var_fs0 * temp_ft1_9));
            M2C_FIELD(temp_v0_5, f64 *, 0x38) = (f64) (M2C_FIELD(temp_v0_5, f64 *, 0x38) - (var_fs0 * sp28[7]));
            M2C_FIELD(temp_v0_5, f64 *, 0x40) = (f64) (M2C_FIELD(temp_v0_5, f64 *, 0x40) - (var_fs0 * sp28[8]));
            temp_v0_6 = (arg1 * 0xC8) + &D_8007C4F0;
            temp_ft2_6 = (M2C_FIELD(temp_v0_6, f64 *, 0x70) * M2C_FIELD(temp_v0_6, f64 *, 0x28)) - (M2C_FIELD(temp_v0_6, f64 *, 0x78) * M2C_FIELD(temp_v0_6, f64 *, 0x20));
            M2C_FIELD(temp_v0_6, f64 *, 0) = (f64) (M2C_FIELD(temp_v0_6, f64 *, 0) - (var_fs0 * M2C_FIELD(temp_v0_6, f64 *, 0x50)));
            M2C_FIELD(temp_v0_6, f64 *, 0x10) = (f64) (M2C_FIELD(temp_v0_6, f64 *, 0x10) - (var_fs0 * M2C_FIELD(temp_v0_6, f64 *, 0x60)));
            M2C_FIELD(temp_v0_6, f64 *, 8) = (f64) (M2C_FIELD(temp_v0_6, f64 *, 8) - (var_fs0 * M2C_FIELD(temp_v0_6, f64 *, 0x58)));
            sp28[6] = temp_ft2_6;
            sp28[7] = (M2C_FIELD(temp_v0_6, f64 *, 0x78) * M2C_FIELD(temp_v0_6, f64 *, 0x18)) - (M2C_FIELD(temp_v0_6, f64 *, 0x68) * M2C_FIELD(temp_v0_6, f64 *, 0x28));
            temp_ft0_4 = (M2C_FIELD(temp_v0_6, f64 *, 0x68) * M2C_FIELD(temp_v0_6, f64 *, 0x20)) - (M2C_FIELD(temp_v0_6, f64 *, 0x70) * M2C_FIELD(temp_v0_6, f64 *, 0x18));
            sp28[8] = temp_ft0_4;
            M2C_FIELD(temp_v0_6, f64 *, 0x18) = (f64) (M2C_FIELD(temp_v0_6, f64 *, 0x18) - (var_fs0 * temp_ft2_6));
            M2C_FIELD(temp_v0_6, f64 *, 0x20) = (f64) (M2C_FIELD(temp_v0_6, f64 *, 0x20) - (var_fs0 * sp28[7]));
            temp_ft1_10 = (M2C_FIELD(temp_v0_6, f64 *, 0x70) * M2C_FIELD(temp_v0_6, f64 *, 0x40)) - (M2C_FIELD(temp_v0_6, f64 *, 0x78) * M2C_FIELD(temp_v0_6, f64 *, 0x38));
            M2C_FIELD(temp_v0_6, f64 *, 0x28) = (f64) (M2C_FIELD(temp_v0_6, f64 *, 0x28) - (var_fs0 * temp_ft0_4));
            sp28[6] = temp_ft1_10;
            sp28[7] = (M2C_FIELD(temp_v0_6, f64 *, 0x78) * M2C_FIELD(temp_v0_6, f64 *, 0x30)) - (M2C_FIELD(temp_v0_6, f64 *, 0x68) * M2C_FIELD(temp_v0_6, f64 *, 0x40));
            sp28[8] = (M2C_FIELD(temp_v0_6, f64 *, 0x68) * M2C_FIELD(temp_v0_6, f64 *, 0x38)) - (M2C_FIELD(temp_v0_6, f64 *, 0x70) * M2C_FIELD(temp_v0_6, f64 *, 0x30));
            M2C_FIELD(temp_v0_6, f64 *, 0x30) = (f64) (M2C_FIELD(temp_v0_6, f64 *, 0x30) - (var_fs0 * temp_ft1_10));
            M2C_FIELD(temp_v0_6, f64 *, 0x38) = (f64) (M2C_FIELD(temp_v0_6, f64 *, 0x38) - (var_fs0 * sp28[7]));
            M2C_FIELD(temp_v0_6, f64 *, 0x40) = (f64) (M2C_FIELD(temp_v0_6, f64 *, 0x40) - (var_fs0 * sp28[8]));
        } else {
block_25:
            var_fs0 = 0.0;
        }
        temp_ft2_7 = (M2C_FIELD(arg7, f64 *, 8) * M2C_FIELD(arg6, f64 *, 0x10)) - (M2C_FIELD(arg7, f64 *, 0x10) * M2C_FIELD(arg6, f64 *, 8));
        sp28[9] = temp_ft2_7;
        temp_ft0_5 = (M2C_FIELD(arg7, f64 *, 0x10) * M2C_FIELD(arg6, f64 *, 0)) - (M2C_FIELD(arg7, f64 *, 0) * M2C_FIELD(arg6, f64 *, 0x10));
        sp28[10] = temp_ft0_5;
        temp_fv1 = (M2C_FIELD(arg7, f64 *, 0) * M2C_FIELD(arg6, f64 *, 8)) - (M2C_FIELD(arg7, f64 *, 8) * M2C_FIELD(arg6, f64 *, 0));
        sp28[11] = temp_fv1;
        temp_fv1_2 = (M2C_FIELD(arg8, f64 *, 8) * M2C_FIELD(arg6, f64 *, 0x10)) - (M2C_FIELD(arg8, f64 *, 0x10) * M2C_FIELD(arg6, f64 *, 8));
        sp28[9] = temp_fv1_2;
        temp_ft1_11 = (M2C_FIELD(arg8, f64 *, 0x10) * M2C_FIELD(arg6, f64 *, 0)) - (M2C_FIELD(arg8, f64 *, 0) * M2C_FIELD(arg6, f64 *, 0x10));
        sp28[10] = temp_ft1_11;
        temp_ft2_8 = (M2C_FIELD(arg8, f64 *, 0) * M2C_FIELD(arg6, f64 *, 8)) - (M2C_FIELD(arg8, f64 *, 8) * M2C_FIELD(arg6, f64 *, 0));
        sp28[11] = temp_ft2_8;
        temp_fa0_2 = (var_fa1 * D_800731B0) / ((((temp_ft2_7 * temp_ft2_7) + (temp_ft0_5 * temp_ft0_5) + (temp_fv1 * temp_fv1)) * D_800731A8) + (((temp_fv1_2 * temp_fv1_2) + (temp_ft1_11 * temp_ft1_11) + (temp_ft2_8 * temp_ft2_8)) * D_800731A8) + D_800731B8);
        sp28[0] = temp_fa0_2 * M2C_FIELD(arg6, f64 *, 0);
        sp28[1] = temp_fa0_2 * M2C_FIELD(arg6, f64 *, 8);
        sp28[2] = temp_fa0_2 * M2C_FIELD(arg6, f64 *, 0x10);
        func_8001092C(arg1, arg8, sp28);
        sp28[0] = -sp28[0];
        sp28[2] = -sp28[2];
        sp28[1] = -sp28[1];
        func_8001092C(arg0, arg7, sp28);
        if (var_fs0 > 0.0) {
            temp_v0_7 = (arg0 * 0xC8) + &D_8007C4F0;
            temp_ft2_9 = (M2C_FIELD(temp_v0_7, f64 *, 0x70) * M2C_FIELD(temp_v0_7, f64 *, 0x28)) - (M2C_FIELD(temp_v0_7, f64 *, 0x78) * M2C_FIELD(temp_v0_7, f64 *, 0x20));
            M2C_FIELD(temp_v0_7, f64 *, 0) = (f64) (M2C_FIELD(temp_v0_7, f64 *, 0) + (var_fs0 * M2C_FIELD(temp_v0_7, f64 *, 0x50)));
            M2C_FIELD(temp_v0_7, f64 *, 0x10) = (f64) (M2C_FIELD(temp_v0_7, f64 *, 0x10) + (var_fs0 * M2C_FIELD(temp_v0_7, f64 *, 0x60)));
            M2C_FIELD(temp_v0_7, f64 *, 8) = (f64) (M2C_FIELD(temp_v0_7, f64 *, 8) + (var_fs0 * M2C_FIELD(temp_v0_7, f64 *, 0x58)));
            sp28[6] = temp_ft2_9;
            sp28[7] = (M2C_FIELD(temp_v0_7, f64 *, 0x78) * M2C_FIELD(temp_v0_7, f64 *, 0x18)) - (M2C_FIELD(temp_v0_7, f64 *, 0x68) * M2C_FIELD(temp_v0_7, f64 *, 0x28));
            temp_ft0_6 = (M2C_FIELD(temp_v0_7, f64 *, 0x68) * M2C_FIELD(temp_v0_7, f64 *, 0x20)) - (M2C_FIELD(temp_v0_7, f64 *, 0x70) * M2C_FIELD(temp_v0_7, f64 *, 0x18));
            sp28[8] = temp_ft0_6;
            M2C_FIELD(temp_v0_7, f64 *, 0x18) = (f64) (M2C_FIELD(temp_v0_7, f64 *, 0x18) + (var_fs0 * temp_ft2_9));
            M2C_FIELD(temp_v0_7, f64 *, 0x20) = (f64) (M2C_FIELD(temp_v0_7, f64 *, 0x20) + (var_fs0 * sp28[7]));
            temp_ft1_12 = (M2C_FIELD(temp_v0_7, f64 *, 0x70) * M2C_FIELD(temp_v0_7, f64 *, 0x40)) - (M2C_FIELD(temp_v0_7, f64 *, 0x78) * M2C_FIELD(temp_v0_7, f64 *, 0x38));
            M2C_FIELD(temp_v0_7, f64 *, 0x28) = (f64) (M2C_FIELD(temp_v0_7, f64 *, 0x28) + (var_fs0 * temp_ft0_6));
            sp28[6] = temp_ft1_12;
            sp28[7] = (M2C_FIELD(temp_v0_7, f64 *, 0x78) * M2C_FIELD(temp_v0_7, f64 *, 0x30)) - (M2C_FIELD(temp_v0_7, f64 *, 0x68) * M2C_FIELD(temp_v0_7, f64 *, 0x40));
            sp28[8] = (M2C_FIELD(temp_v0_7, f64 *, 0x68) * M2C_FIELD(temp_v0_7, f64 *, 0x38)) - (M2C_FIELD(temp_v0_7, f64 *, 0x70) * M2C_FIELD(temp_v0_7, f64 *, 0x30));
            M2C_FIELD(temp_v0_7, f64 *, 0x30) = (f64) (M2C_FIELD(temp_v0_7, f64 *, 0x30) + (var_fs0 * temp_ft1_12));
            M2C_FIELD(temp_v0_7, f64 *, 0x38) = (f64) (M2C_FIELD(temp_v0_7, f64 *, 0x38) + (var_fs0 * sp28[7]));
            temp_ft2_10 = M2C_FIELD(temp_v0_7, f64 *, 0x20);
            M2C_FIELD(temp_v0_7, f64 *, 0x80) = (f64) (M2C_FIELD(temp_v0_7, f64 *, 0) + (M2C_FIELD(temp_v0_7, f64 *, 0x18) * D_800731C0));
            M2C_FIELD(temp_v0_7, f64 *, 0x88) = (f64) (M2C_FIELD(temp_v0_7, f64 *, 8) + (M2C_FIELD(temp_v0_7, f64 *, 0x20) * D_800731C0));
            temp_fa0_3 = M2C_FIELD(temp_v0_7, f64 *, 0x28);
            M2C_FIELD(temp_v0_7, f64 *, 0x90) = (f64) (M2C_FIELD(temp_v0_7, f64 *, 0x10) + (M2C_FIELD(temp_v0_7, f64 *, 0x28) * D_800731C0));
            M2C_FIELD(temp_v0_7, f64 *, 0xB0) = (f64) (M2C_FIELD(temp_v0_7, f64 *, 0) + M2C_FIELD(temp_v0_7, f64 *, 0x18));
            M2C_FIELD(temp_v0_7, f64 *, 0xB8) = (f64) (M2C_FIELD(temp_v0_7, f64 *, 8) + temp_ft2_10);
            M2C_FIELD(temp_v0_7, f64 *, 0x40) = (f64) (M2C_FIELD(temp_v0_7, f64 *, 0x40) + (var_fs0 * sp28[8]));
            M2C_FIELD(temp_v0_7, f64 *, 0xC0) = (f64) (M2C_FIELD(temp_v0_7, f64 *, 0x10) + temp_fa0_3);
            M2C_FIELD(temp_v0_7, f64 *, 0x98) = (f64) (M2C_FIELD(temp_v0_7, f64 *, 0) + (M2C_FIELD(temp_v0_7, f64 *, 0x18) * D_800731C8));
            M2C_FIELD(temp_v0_7, f64 *, 0xA0) = (f64) (M2C_FIELD(temp_v0_7, f64 *, 8) + (temp_ft2_10 * D_800731C8));
            M2C_FIELD(temp_v0_7, f64 *, 0xA8) = (f64) (M2C_FIELD(temp_v0_7, f64 *, 0x10) + (temp_fa0_3 * D_800731C8));
            temp_v0_8 = (arg1 * 0xC8) + &D_8007C4F0;
            temp_ft2_11 = (M2C_FIELD(temp_v0_8, f64 *, 0x70) * M2C_FIELD(temp_v0_8, f64 *, 0x28)) - (M2C_FIELD(temp_v0_8, f64 *, 0x78) * M2C_FIELD(temp_v0_8, f64 *, 0x20));
            M2C_FIELD(temp_v0_8, f64 *, 0) = (f64) (M2C_FIELD(temp_v0_8, f64 *, 0) + (var_fs0 * M2C_FIELD(temp_v0_8, f64 *, 0x50)));
            M2C_FIELD(temp_v0_8, f64 *, 0x10) = (f64) (M2C_FIELD(temp_v0_8, f64 *, 0x10) + (var_fs0 * M2C_FIELD(temp_v0_8, f64 *, 0x60)));
            M2C_FIELD(temp_v0_8, f64 *, 8) = (f64) (M2C_FIELD(temp_v0_8, f64 *, 8) + (var_fs0 * M2C_FIELD(temp_v0_8, f64 *, 0x58)));
            sp28[6] = temp_ft2_11;
            sp28[7] = (M2C_FIELD(temp_v0_8, f64 *, 0x78) * M2C_FIELD(temp_v0_8, f64 *, 0x18)) - (M2C_FIELD(temp_v0_8, f64 *, 0x68) * M2C_FIELD(temp_v0_8, f64 *, 0x28));
            temp_ft0_7 = (M2C_FIELD(temp_v0_8, f64 *, 0x68) * M2C_FIELD(temp_v0_8, f64 *, 0x20)) - (M2C_FIELD(temp_v0_8, f64 *, 0x70) * M2C_FIELD(temp_v0_8, f64 *, 0x18));
            sp28[8] = temp_ft0_7;
            M2C_FIELD(temp_v0_8, f64 *, 0x18) = (f64) (M2C_FIELD(temp_v0_8, f64 *, 0x18) + (var_fs0 * temp_ft2_11));
            M2C_FIELD(temp_v0_8, f64 *, 0x20) = (f64) (M2C_FIELD(temp_v0_8, f64 *, 0x20) + (var_fs0 * sp28[7]));
            temp_ft1_13 = (M2C_FIELD(temp_v0_8, f64 *, 0x70) * M2C_FIELD(temp_v0_8, f64 *, 0x40)) - (M2C_FIELD(temp_v0_8, f64 *, 0x78) * M2C_FIELD(temp_v0_8, f64 *, 0x38));
            M2C_FIELD(temp_v0_8, f64 *, 0x28) = (f64) (M2C_FIELD(temp_v0_8, f64 *, 0x28) + (var_fs0 * temp_ft0_7));
            sp28[6] = temp_ft1_13;
            sp28[7] = (M2C_FIELD(temp_v0_8, f64 *, 0x78) * M2C_FIELD(temp_v0_8, f64 *, 0x30)) - (M2C_FIELD(temp_v0_8, f64 *, 0x68) * M2C_FIELD(temp_v0_8, f64 *, 0x40));
            sp28[8] = (M2C_FIELD(temp_v0_8, f64 *, 0x68) * M2C_FIELD(temp_v0_8, f64 *, 0x38)) - (M2C_FIELD(temp_v0_8, f64 *, 0x70) * M2C_FIELD(temp_v0_8, f64 *, 0x30));
            M2C_FIELD(temp_v0_8, f64 *, 0x30) = (f64) (M2C_FIELD(temp_v0_8, f64 *, 0x30) + (var_fs0 * temp_ft1_13));
            M2C_FIELD(temp_v0_8, f64 *, 0x38) = (f64) (M2C_FIELD(temp_v0_8, f64 *, 0x38) + (var_fs0 * sp28[7]));
            M2C_FIELD(temp_v0_8, f64 *, 0x80) = (f64) (M2C_FIELD(temp_v0_8, f64 *, 0) + (M2C_FIELD(temp_v0_8, f64 *, 0x18) * D_800731C0));
            M2C_FIELD(temp_v0_8, f64 *, 0x40) = (f64) (M2C_FIELD(temp_v0_8, f64 *, 0x40) + (var_fs0 * sp28[8]));
            M2C_FIELD(temp_v0_8, f64 *, 0x88) = (f64) (M2C_FIELD(temp_v0_8, f64 *, 8) + (M2C_FIELD(temp_v0_8, f64 *, 0x20) * D_800731C0));
            M2C_FIELD(temp_v0_8, f64 *, 0x90) = (f64) (M2C_FIELD(temp_v0_8, f64 *, 0x10) + (M2C_FIELD(temp_v0_8, f64 *, 0x28) * D_800731C0));
            M2C_FIELD(temp_v0_8, f64 *, 0xB8) = (f64) (M2C_FIELD(temp_v0_8, f64 *, 8) + M2C_FIELD(temp_v0_8, f64 *, 0x20));
            M2C_FIELD(temp_v0_8, f64 *, 0x98) = (f64) (M2C_FIELD(temp_v0_8, f64 *, 0) + (M2C_FIELD(temp_v0_8, f64 *, 0x18) * D_800731C8));
            M2C_FIELD(temp_v0_8, f64 *, 0xB0) = (f64) (M2C_FIELD(temp_v0_8, f64 *, 0) + M2C_FIELD(temp_v0_8, f64 *, 0x18));
            M2C_FIELD(temp_v0_8, f64 *, 0xC0) = (f64) (M2C_FIELD(temp_v0_8, f64 *, 0x10) + M2C_FIELD(temp_v0_8, f64 *, 0x28));
            M2C_FIELD(temp_v0_8, f64 *, 0xA0) = (f64) (M2C_FIELD(temp_v0_8, f64 *, 8) + (M2C_FIELD(temp_v0_8, f64 *, 0x20) * D_800731C8));
            M2C_FIELD(temp_v0_8, f64 *, 0xA8) = (f64) (M2C_FIELD(temp_v0_8, f64 *, 0x10) + (M2C_FIELD(temp_v0_8, f64 *, 0x28) * D_800731C8));
        }
        temp_a2 = (arg0 * 0xC8) + &D_8007C4F0;
        temp_a1 = M2C_FIELD(temp_a2, s32 *, 0x48);
        if (temp_a1 == 1) {
            D_8007CCD8 |= temp_a1 << (0x1E - arg0);
            *(s32 *)((arg0 * 4) + &D_8007C404) = D_8007B210;
            M2C_FIELD(temp_a2, s32 *, 0x48) = 2;
        }
    }
}
