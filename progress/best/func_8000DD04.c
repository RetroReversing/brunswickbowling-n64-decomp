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
extern u8 D_8007C404[];
extern u8 D_8007C4F0[];
extern s32 D_8007CCD8;

typedef struct {
    f64 m0;
    f64 m8;
    f64 m10;
} Rec_func_8000DD04_arg6;
typedef struct {
    f64 m0;
    f64 m8;
    f64 m10;
} Rec_func_8000DD04_arg7;
typedef struct {
    char pad0[0x18];
    f64 m18;
    f64 m20;
    f64 m28;
} Rec_func_8000DD04_temp_v0;
typedef struct {
    char pad0[0x18];
    f64 m18;
    f64 m20;
    f64 m28;
} Rec_func_8000DD04_temp_v0_2;
typedef struct {
    f64 m0;
    f64 m8;
    f64 m10;
} Rec_func_8000DD04_arg8;
typedef struct {
    char pad0[0x18];
    f64 m18;
    f64 m20;
    f64 m28;
} Rec_func_8000DD04_temp_v0_3;
typedef struct {
    char pad0[0x18];
    f64 m18;
    f64 m20;
    f64 m28;
    char pad30[0x20];
    f64 m50;
    f64 m58;
    f64 m60;
    f64 m68;
    f64 m70;
    f64 m78;
} Rec_func_8000DD04_temp_s0;
typedef struct {
    char pad0[0x50];
    f64 m50;
    f64 m58;
    f64 m60;
    f64 m68;
    f64 m70;
    f64 m78;
} Rec_func_8000DD04_temp_v0_4;
typedef struct {
    f64 m0;
    f64 m8;
    f64 m10;
    f64 m18;
    f64 m20;
    f64 m28;
    f64 m30;
    f64 m38;
    f64 m40;
    char pad48[0x8];
    f64 m50;
    f64 m58;
    f64 m60;
    f64 m68;
    f64 m70;
    f64 m78;
} Rec_func_8000DD04_temp_v0_5;
typedef struct {
    f64 m0;
    f64 m8;
    f64 m10;
    f64 m18;
    f64 m20;
    f64 m28;
    f64 m30;
    f64 m38;
    f64 m40;
    char pad48[0x8];
    f64 m50;
    f64 m58;
    f64 m60;
    f64 m68;
    f64 m70;
    f64 m78;
} Rec_func_8000DD04_temp_v0_6;
typedef struct {
    f64 m0;
    f64 m8;
    f64 m10;
    f64 m18;
    f64 m20;
    f64 m28;
    f64 m30;
    f64 m38;
    f64 m40;
    char pad48[0x8];
    f64 m50;
    f64 m58;
    f64 m60;
    f64 m68;
    f64 m70;
    f64 m78;
    f64 m80;
    f64 m88;
    f64 m90;
    f64 m98;
    f64 mA0;
    f64 mA8;
    f64 mB0;
    f64 mB8;
    f64 mC0;
} Rec_func_8000DD04_temp_v0_7;
typedef struct {
    f64 m0;
    f64 m8;
    f64 m10;
    f64 m18;
    f64 m20;
    f64 m28;
    f64 m30;
    f64 m38;
    f64 m40;
    char pad48[0x8];
    f64 m50;
    f64 m58;
    f64 m60;
    f64 m68;
    f64 m70;
    f64 m78;
    f64 m80;
    f64 m88;
    f64 m90;
    f64 m98;
    f64 mA0;
    f64 mA8;
    f64 mB0;
    f64 mB8;
    f64 mC0;
} Rec_func_8000DD04_temp_v0_8;
typedef struct {
    char pad0[0x48];
    s32 m48;
} Rec_func_8000DD04_temp_a2;

void func_8000DD04(s32 arg0, s32 arg1, M2C_UNK arg2, f64 arg3, f64 arg4, void *arg6, void *arg7, void *arg8, s32 arg9, s32 arg10) {
    f64 D_80073198_value;
    f32 __repair_fzero = 0.0f;

  u32 guard_value_2;
  u32 guard_value;
    f64 sp10;
    f64 sp10_1;
    f64 sp10_2;
    f64 sp10_3;
    f64 sp18;
    f64 sp18_1;
    f64 sp18_2;
    f64 sp18_3;
    f64 sp20;
    f64 sp28[15];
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
    
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    s32 var_v1_2;
    void *temp_a2;
    void *temp_a2_entry;
    
    
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v0_7;
    void *temp_v0_8;

    sp28[3] = (((Rec_func_8000DD04_arg6 *) arg6)->m0);
    sp28[4] = (((Rec_func_8000DD04_arg6 *) arg6)->m8);
    { u8 *bp = D_8007C4F0; temp_a2_entry = bp + arg0 * 0xC8; }
    sp28[5] = (((Rec_func_8000DD04_arg6 *) arg6)->m10);
    temp_fs2 = (s32) (((((((Rec_func_8000DD04_arg7 *) arg7)->m0) * (((Rec_func_8000DD04_temp_v0 *) temp_a2_entry)->m18)) + ((((Rec_func_8000DD04_arg7 *) arg7)->m8) * (((Rec_func_8000DD04_temp_v0 *) temp_a2_entry)->m20)) + ((((Rec_func_8000DD04_arg7 *) arg7)->m10) * (((Rec_func_8000DD04_temp_v0 *) temp_a2_entry)->m28)) + D_80073168 + D_80073170) - D_80073168) * D_80073178);
    if (temp_fs2 >= 0) {
        do { var_v1 = 0x3F;
        if ((temp_fs2 >= 0x40)) {
            goto block_6;
        } } while (0);
        var_v0 = temp_fs2 * 8;
    } else {
        var_v1 = 0;
block_6:
        var_v0 = var_v1 * 8;
    }
    temp_fa1 = arg3 / arg4;
    temp_ft1 = *(s32 *)(var_v0 + arg9) * temp_fa1;
    { u8 *bp = D_8007C4F0; temp_v0_2 = bp + arg0 * 0xC8; }
    (((Rec_func_8000DD04_arg6 *) arg6)->m0) = (f64) ((((Rec_func_8000DD04_arg6 *) arg6)->m0) + (temp_ft1 * (((Rec_func_8000DD04_temp_v0_2 *) temp_v0_2)->m18)));
    (((Rec_func_8000DD04_arg6 *) arg6)->m8) = (f64) ((((Rec_func_8000DD04_arg6 *) arg6)->m8) + (temp_ft1 * (((Rec_func_8000DD04_temp_v0_2 *) temp_v0_2)->m20)));
    { u8 *bp = D_8007C4F0; temp_v0_3 = bp + arg1 * 0xC8; }
    (((Rec_func_8000DD04_arg6 *) arg6)->m10) = (f64) ((((Rec_func_8000DD04_arg6 *) arg6)->m10) + (temp_ft1 * (((Rec_func_8000DD04_temp_v0_2 *) temp_v0_2)->m28)));
    temp_a1 = (s32) (((((((Rec_func_8000DD04_arg8 *) arg8)->m0) * (((Rec_func_8000DD04_temp_v0_3 *) temp_v0_3)->m18)) + ((((Rec_func_8000DD04_arg8 *) arg8)->m8) * (((Rec_func_8000DD04_temp_v0_3 *) temp_v0_3)->m20)) + ((((Rec_func_8000DD04_arg8 *) arg8)->m10) * (((Rec_func_8000DD04_temp_v0_3 *) temp_v0_3)->m28)) + D_80073180 + D_80073188) - D_80073180) * D_80073190);
    if (temp_a1 >= 0) {
        var_v1_2 = 0x3F;
        if ((temp_a1 >= 0x40)) {
            goto block_13;
        }
        var_v0_2 = temp_a1 * 8;
    } else {
        var_v1_2 = 0;
block_13:
        var_v0_2 = var_v1_2 * 8;
    }
    temp_ft1_2 = *(s32 *)(var_v0_2 + arg10) * temp_fa1;
    { u8 *bp = D_8007C4F0; temp_a2 = bp + arg1 * 0xC8; }
    (((Rec_func_8000DD04_arg6 *) arg6)->m0) = (f64) ((((Rec_func_8000DD04_arg6 *) arg6)->m0) - (temp_ft1_2 * (((Rec_func_8000DD04_temp_s0 *) temp_a2)->m18)));
    (((Rec_func_8000DD04_arg6 *) arg6)->m8) = (f64) ((((Rec_func_8000DD04_arg6 *) arg6)->m8) - (temp_ft1_2 * (((Rec_func_8000DD04_temp_s0 *) temp_a2)->m20)));
    (((Rec_func_8000DD04_arg6 *) arg6)->m10) = (f64) ((((Rec_func_8000DD04_arg6 *) arg6)->m10) - (temp_ft1_2 * (((Rec_func_8000DD04_temp_s0 *) temp_a2)->m28)));
    func_80010C70(arg6);
    temp_ft2 = ((((Rec_func_8000DD04_arg8 *) arg8)->m8) * (((Rec_func_8000DD04_temp_s0 *) temp_a2)->m78)) - ((((Rec_func_8000DD04_arg8 *) arg8)->m10) * (((Rec_func_8000DD04_temp_s0 *) temp_a2)->m70));
    sp10_1 = temp_ft2;
    temp_ft1_3 = ((((Rec_func_8000DD04_arg8 *) arg8)->m10) * (((Rec_func_8000DD04_temp_s0 *) temp_a2)->m68)) - ((((Rec_func_8000DD04_arg8 *) arg8)->m0) * (((Rec_func_8000DD04_temp_s0 *) temp_a2)->m78));
    sp18_1 = temp_ft1_3;
    temp_ft3 = ((((Rec_func_8000DD04_arg8 *) arg8)->m0) * (((Rec_func_8000DD04_temp_s0 *) temp_a2)->m70)) - ((((Rec_func_8000DD04_arg8 *) arg8)->m8) * (((Rec_func_8000DD04_temp_s0 *) temp_a2)->m68));
    sp20 = temp_ft3;
    temp_ft2_2 = temp_ft2 - (((Rec_func_8000DD04_temp_s0 *) temp_a2)->m50);
    sp10_2 = temp_ft2_2;
    { void *__fence_temp_a2; do { __fence_temp_a2 = temp_a2; } while (0); temp_ft1_4 = temp_ft1_3 - (((Rec_func_8000DD04_temp_s0 *) __fence_temp_a2)->m58); }
    sp18_2 = temp_ft1_4;
    temp_ft3_2 = temp_ft3 - (((Rec_func_8000DD04_temp_s0 *) temp_a2)->m60);
    { u8 *bp = D_8007C4F0; temp_v0_4 = bp + arg0 * 0xC8; }
    sp20 = temp_ft3_2;
    temp_fa1_2 = ((((Rec_func_8000DD04_arg7 *) arg7)->m8) * (((Rec_func_8000DD04_temp_v0_4 *) temp_v0_4)->m78)) - ((((Rec_func_8000DD04_arg7 *) arg7)->m10) * (((Rec_func_8000DD04_temp_v0_4 *) temp_v0_4)->m70));
    sp28[0] = temp_fa1_2;
    temp_fa0 = ((((Rec_func_8000DD04_arg7 *) arg7)->m10) * (((Rec_func_8000DD04_temp_v0_4 *) temp_v0_4)->m68)) - ((((Rec_func_8000DD04_arg7 *) arg7)->m0) * (((Rec_func_8000DD04_temp_v0_4 *) temp_v0_4)->m78));
    sp28[1] = temp_fa0;
    temp_ft0 = ((((Rec_func_8000DD04_arg7 *) arg7)->m0) * (((Rec_func_8000DD04_temp_v0_4 *) temp_v0_4)->m70)) - ((((Rec_func_8000DD04_arg7 *) arg7)->m8) * (((Rec_func_8000DD04_temp_v0_4 *) temp_v0_4)->m68));
    sp28[2] = temp_ft0;
    temp_ft2_3 = temp_ft2_2 + (((Rec_func_8000DD04_temp_v0_4 *) temp_v0_4)->m50);
    sp10_3 = temp_ft2_3;
    temp_ft1_5 = temp_ft1_4 + (((Rec_func_8000DD04_temp_v0_4 *) temp_v0_4)->m58);
    temp_ft2_4 = temp_ft2_3 - temp_fa1_2;
    sp18_3 = temp_ft1_5;
    temp_ft1_6 = temp_ft1_5 - temp_fa0;
    temp_ft3_3 = temp_ft3_2 + (((Rec_func_8000DD04_temp_v0_4 *) temp_v0_4)->m60);
    sp10 = temp_ft2_4;
    temp_ft0_2 = temp_ft3_3 - temp_ft0;
    sp18 = temp_ft1_6;
    sp20 = temp_ft3_3;
    sp20 = temp_ft0_2;
    var_fa1 = (temp_ft2_4 * (((Rec_func_8000DD04_arg6 *) arg6)->m0)) + (temp_ft1_6 * (((Rec_func_8000DD04_arg6 *) arg6)->m8)) + (temp_ft0_2 * (((Rec_func_8000DD04_arg6 *) arg6)->m10));
    D_80073198_value = D_80073198;
    if (var_fa1 <= D_80073198_value) {
        do { do { (((Rec_func_8000DD04_arg6 *) arg6)->m0) = sp28[3];
        (((Rec_func_8000DD04_arg6 *) arg6)->m8) = sp28[4];
        (((Rec_func_8000DD04_arg6 *) arg6)->m10) = sp28[5];
        (((Rec_func_8000DD04_arg6 *) arg6)->m0) = (f64) ((((Rec_func_8000DD04_arg6 *) arg6)->m0) / arg3);
        temp_ft1_7 = sp28[5] / arg3;
        (((Rec_func_8000DD04_arg6 *) arg6)->m10) = temp_ft1_7; } while (0);
        (((Rec_func_8000DD04_arg6 *) arg6)->m8) = (f64) ((((Rec_func_8000DD04_arg6 *) arg6)->m8) / arg3); } while (0);
        var_fa1 = (sp10 * (((Rec_func_8000DD04_arg6 *) arg6)->m0)) + (sp18 * (((Rec_func_8000DD04_arg6 *) arg6)->m8)) + (sp20 * temp_ft1_7);
    }
    if (D_80073198_value < var_fa1) {
        void *temp_a2_a1;
        temp_ft1_8 = (sp10 * sp28[3]) + (sp18 * sp28[4]) + (sp20 * sp28[5]);
        if (D_80073198_value < temp_ft1_8) {
            var_fs0 = ((arg4 - arg3) * arg3) / temp_ft1_8;
            if (D_800731A0 < var_fs0) {
                var_fs0 = D_800731A0;
                goto block_24;
            }
            if (var_fs0 <= D_80073198_value) {
                goto block_25;
            }
block_24:
            { u8 *bp = D_8007C4F0; temp_v0_5 = bp + arg0 * 0xC8; }
            temp_ft2_5 = ((((Rec_func_8000DD04_temp_v0_5 *) temp_v0_5)->m70) * (((Rec_func_8000DD04_temp_v0_5 *) temp_v0_5)->m28)) - ((((Rec_func_8000DD04_temp_v0_5 *) temp_v0_5)->m78) * (((Rec_func_8000DD04_temp_v0_5 *) temp_v0_5)->m20));
            (((Rec_func_8000DD04_temp_v0_5 *) temp_v0_5)->m0) = (f64) ((((Rec_func_8000DD04_temp_v0_5 *) temp_v0_5)->m0) - (var_fs0 * (((Rec_func_8000DD04_temp_v0_5 *) temp_v0_5)->m50)));
            (((Rec_func_8000DD04_temp_v0_5 *) temp_v0_5)->m10) = (f64) ((((Rec_func_8000DD04_temp_v0_5 *) temp_v0_5)->m10) - (var_fs0 * (((Rec_func_8000DD04_temp_v0_5 *) temp_v0_5)->m60)));
            (((Rec_func_8000DD04_temp_v0_5 *) temp_v0_5)->m8) = (f64) ((((Rec_func_8000DD04_temp_v0_5 *) temp_v0_5)->m8) - (var_fs0 * (((Rec_func_8000DD04_temp_v0_5 *) temp_v0_5)->m58)));
            sp28[6] = temp_ft2_5;
            sp28[7] = ((((Rec_func_8000DD04_temp_v0_5 *) temp_v0_5)->m78) * (((Rec_func_8000DD04_temp_v0_5 *) temp_v0_5)->m18)) - ((((Rec_func_8000DD04_temp_v0_5 *) temp_v0_5)->m68) * (((Rec_func_8000DD04_temp_v0_5 *) temp_v0_5)->m28));
            temp_ft0_3 = ((((Rec_func_8000DD04_temp_v0_5 *) temp_v0_5)->m68) * (((Rec_func_8000DD04_temp_v0_5 *) temp_v0_5)->m20)) - ((((Rec_func_8000DD04_temp_v0_5 *) temp_v0_5)->m70) * (((Rec_func_8000DD04_temp_v0_5 *) temp_v0_5)->m18));
            sp28[8] = temp_ft0_3;
            (((Rec_func_8000DD04_temp_v0_5 *) temp_v0_5)->m18) = (f64) ((((Rec_func_8000DD04_temp_v0_5 *) temp_v0_5)->m18) - (var_fs0 * temp_ft2_5));
            (((Rec_func_8000DD04_temp_v0_5 *) temp_v0_5)->m20) = (f64) ((((Rec_func_8000DD04_temp_v0_5 *) temp_v0_5)->m20) - (var_fs0 * sp28[7]));
            temp_ft1_9 = ((((Rec_func_8000DD04_temp_v0_5 *) temp_v0_5)->m70) * (((Rec_func_8000DD04_temp_v0_5 *) temp_v0_5)->m40)) - ((((Rec_func_8000DD04_temp_v0_5 *) temp_v0_5)->m78) * (((Rec_func_8000DD04_temp_v0_5 *) temp_v0_5)->m38));
            (((Rec_func_8000DD04_temp_v0_5 *) temp_v0_5)->m28) = (f64) ((((Rec_func_8000DD04_temp_v0_5 *) temp_v0_5)->m28) - (var_fs0 * temp_ft0_3));
            sp28[6] = temp_ft1_9;
            sp28[7] = ((((Rec_func_8000DD04_temp_v0_5 *) temp_v0_5)->m78) * (((Rec_func_8000DD04_temp_v0_5 *) temp_v0_5)->m30)) - ((((Rec_func_8000DD04_temp_v0_5 *) temp_v0_5)->m68) * (((Rec_func_8000DD04_temp_v0_5 *) temp_v0_5)->m40));
            sp28[8] = ((((Rec_func_8000DD04_temp_v0_5 *) temp_v0_5)->m68) * (((Rec_func_8000DD04_temp_v0_5 *) temp_v0_5)->m38)) - ((((Rec_func_8000DD04_temp_v0_5 *) temp_v0_5)->m70) * (((Rec_func_8000DD04_temp_v0_5 *) temp_v0_5)->m30));
            (((Rec_func_8000DD04_temp_v0_5 *) temp_v0_5)->m30) = (f64) ((((Rec_func_8000DD04_temp_v0_5 *) temp_v0_5)->m30) - (var_fs0 * temp_ft1_9));
            (((Rec_func_8000DD04_temp_v0_5 *) temp_v0_5)->m38) = (f64) ((((Rec_func_8000DD04_temp_v0_5 *) temp_v0_5)->m38) - (var_fs0 * sp28[7]));
            (((Rec_func_8000DD04_temp_v0_5 *) temp_v0_5)->m40) = (f64) ((((Rec_func_8000DD04_temp_v0_5 *) temp_v0_5)->m40) - (var_fs0 * sp28[8]));
            { u8 *bp = D_8007C4F0; temp_v0_6 = bp + arg1 * 0xC8; }
            temp_ft2_6 = ((((Rec_func_8000DD04_temp_v0_6 *) temp_v0_6)->m70) * (((Rec_func_8000DD04_temp_v0_6 *) temp_v0_6)->m28)) - ((((Rec_func_8000DD04_temp_v0_6 *) temp_v0_6)->m78) * (((Rec_func_8000DD04_temp_v0_6 *) temp_v0_6)->m20));
            (((Rec_func_8000DD04_temp_v0_6 *) temp_v0_6)->m0) = (f64) ((((Rec_func_8000DD04_temp_v0_6 *) temp_v0_6)->m0) - (var_fs0 * (((Rec_func_8000DD04_temp_v0_6 *) temp_v0_6)->m50)));
            (((Rec_func_8000DD04_temp_v0_6 *) temp_v0_6)->m10) = (f64) ((((Rec_func_8000DD04_temp_v0_6 *) temp_v0_6)->m10) - (var_fs0 * (((Rec_func_8000DD04_temp_v0_6 *) temp_v0_6)->m60)));
            (((Rec_func_8000DD04_temp_v0_6 *) temp_v0_6)->m8) = (f64) ((((Rec_func_8000DD04_temp_v0_6 *) temp_v0_6)->m8) - (var_fs0 * (((Rec_func_8000DD04_temp_v0_6 *) temp_v0_6)->m58)));
            sp28[6] = temp_ft2_6;
            sp28[7] = ((((Rec_func_8000DD04_temp_v0_6 *) temp_v0_6)->m78) * (((Rec_func_8000DD04_temp_v0_6 *) temp_v0_6)->m18)) - ((((Rec_func_8000DD04_temp_v0_6 *) temp_v0_6)->m68) * (((Rec_func_8000DD04_temp_v0_6 *) temp_v0_6)->m28));
            temp_ft0_4 = ((((Rec_func_8000DD04_temp_v0_6 *) temp_v0_6)->m68) * (((Rec_func_8000DD04_temp_v0_6 *) temp_v0_6)->m20)) - ((((Rec_func_8000DD04_temp_v0_6 *) temp_v0_6)->m70) * (((Rec_func_8000DD04_temp_v0_6 *) temp_v0_6)->m18));
            sp28[8] = temp_ft0_4;
            (((Rec_func_8000DD04_temp_v0_6 *) temp_v0_6)->m18) = (f64) ((((Rec_func_8000DD04_temp_v0_6 *) temp_v0_6)->m18) - (var_fs0 * temp_ft2_6));
            (((Rec_func_8000DD04_temp_v0_6 *) temp_v0_6)->m20) = (f64) ((((Rec_func_8000DD04_temp_v0_6 *) temp_v0_6)->m20) - (var_fs0 * sp28[7]));
            temp_ft1_10 = ((((Rec_func_8000DD04_temp_v0_6 *) temp_v0_6)->m70) * (((Rec_func_8000DD04_temp_v0_6 *) temp_v0_6)->m40)) - ((((Rec_func_8000DD04_temp_v0_6 *) temp_v0_6)->m78) * (((Rec_func_8000DD04_temp_v0_6 *) temp_v0_6)->m38));
            (((Rec_func_8000DD04_temp_v0_6 *) temp_v0_6)->m28) = (f64) ((((Rec_func_8000DD04_temp_v0_6 *) temp_v0_6)->m28) - (var_fs0 * temp_ft0_4));
            sp28[6] = temp_ft1_10;
            sp28[7] = ((((Rec_func_8000DD04_temp_v0_6 *) temp_v0_6)->m78) * (((Rec_func_8000DD04_temp_v0_6 *) temp_v0_6)->m30)) - ((((Rec_func_8000DD04_temp_v0_6 *) temp_v0_6)->m68) * (((Rec_func_8000DD04_temp_v0_6 *) temp_v0_6)->m40));
            sp28[8] = ((((Rec_func_8000DD04_temp_v0_6 *) temp_v0_6)->m68) * (((Rec_func_8000DD04_temp_v0_6 *) temp_v0_6)->m38)) - ((((Rec_func_8000DD04_temp_v0_6 *) temp_v0_6)->m70) * (((Rec_func_8000DD04_temp_v0_6 *) temp_v0_6)->m30));
            (((Rec_func_8000DD04_temp_v0_6 *) temp_v0_6)->m30) = (f64) ((((Rec_func_8000DD04_temp_v0_6 *) temp_v0_6)->m30) - (var_fs0 * temp_ft1_10));
            (((Rec_func_8000DD04_temp_v0_6 *) temp_v0_6)->m38) = (f64) ((((Rec_func_8000DD04_temp_v0_6 *) temp_v0_6)->m38) - (var_fs0 * sp28[7]));
            (((Rec_func_8000DD04_temp_v0_6 *) temp_v0_6)->m40) = (f64) ((((Rec_func_8000DD04_temp_v0_6 *) temp_v0_6)->m40) - (var_fs0 * sp28[8]));
        } else {
block_25:
            var_fs0 = __repair_fzero;
        }
        temp_ft2_7 = ((((Rec_func_8000DD04_arg7 *) arg7)->m8) * (((Rec_func_8000DD04_arg6 *) arg6)->m10)) - ((((Rec_func_8000DD04_arg7 *) arg7)->m10) * (((Rec_func_8000DD04_arg6 *) arg6)->m8));
        sp28[9] = temp_ft2_7;
        temp_ft0_5 = ((((Rec_func_8000DD04_arg7 *) arg7)->m10) * (((Rec_func_8000DD04_arg6 *) arg6)->m0)) - ((((Rec_func_8000DD04_arg7 *) arg7)->m0) * (((Rec_func_8000DD04_arg6 *) arg6)->m10));
        sp28[10] = temp_ft0_5;
        temp_fv1 = ((((Rec_func_8000DD04_arg7 *) arg7)->m0) * (((Rec_func_8000DD04_arg6 *) arg6)->m8)) - ((((Rec_func_8000DD04_arg7 *) arg7)->m8) * (((Rec_func_8000DD04_arg6 *) arg6)->m0));
        sp28[11] = temp_fv1;
        temp_fv1_2 = ((((Rec_func_8000DD04_arg8 *) arg8)->m8) * (((Rec_func_8000DD04_arg6 *) arg6)->m10)) - ((((Rec_func_8000DD04_arg8 *) arg8)->m10) * (((Rec_func_8000DD04_arg6 *) arg6)->m8));
        sp28[9] = temp_fv1_2;
        temp_ft1_11 = ((((Rec_func_8000DD04_arg8 *) arg8)->m10) * (((Rec_func_8000DD04_arg6 *) arg6)->m0)) - ((((Rec_func_8000DD04_arg8 *) arg8)->m0) * (((Rec_func_8000DD04_arg6 *) arg6)->m10));
        sp28[10] = temp_ft1_11;
        temp_ft2_8 = ((((Rec_func_8000DD04_arg8 *) arg8)->m0) * (((Rec_func_8000DD04_arg6 *) arg6)->m8)) - ((((Rec_func_8000DD04_arg8 *) arg8)->m8) * (((Rec_func_8000DD04_arg6 *) arg6)->m0));
        sp28[11] = temp_ft2_8;
        temp_fa0_2 = (var_fa1 * D_800731B0) / ((((temp_ft2_7 * temp_ft2_7) + (temp_ft0_5 * temp_ft0_5) + (temp_fv1 * temp_fv1)) * D_800731A8) + (((temp_fv1_2 * temp_fv1_2) + (temp_ft1_11 * temp_ft1_11) + (temp_ft2_8 * temp_ft2_8)) * D_800731A8) + D_800731B8);
        sp28[0] = temp_fa0_2 * (((Rec_func_8000DD04_arg6 *) arg6)->m0);
        sp28[1] = temp_fa0_2 * (((Rec_func_8000DD04_arg6 *) arg6)->m8);
        sp28[2] = temp_fa0_2 * (((Rec_func_8000DD04_arg6 *) arg6)->m10);
        do { do { do { func_8001092C(arg1, arg8, sp28); } while (0); } while (0); } while (0);
        sp28[0] = -sp28[0];
        sp28[2] = -sp28[2];
        sp28[1] = -sp28[1];
        if (arg0 != 0) temp_a1 = *(s32 *)arg0;
        func_8001092C(arg0, arg7, sp28);
        if (var_fs0 > 0.0) {
            temp_ft2_9 = ((((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->m70) * (((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->m28)) - ((((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->m78) * (((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->m20));
            (((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->m0) = (f64) ((((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->m0) + (var_fs0 * (((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->m50)));
            (((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->m10) = (f64) ((((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->m10) + (var_fs0 * (((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->m60)));
            (((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->m8) = (f64) ((((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->m8) + (var_fs0 * (((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->m58)));
            sp28[6] = temp_ft2_9;
            sp28[7] = ((((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->m78) * (((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->m18)) - ((((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->m68) * (((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->m28));
            temp_ft0_6 = ((((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->m68) * (((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->m20)) - ((((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->m70) * (((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->m18));
            sp28[8] = temp_ft0_6;
            (((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->m18) = (f64) ((((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->m18) + (var_fs0 * temp_ft2_9));
            (((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->m20) = (f64) ((((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->m20) + (var_fs0 * sp28[7]));
            temp_ft1_12 = ((((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->m70) * (((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->m40)) - ((((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->m78) * (((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->m38));
            (((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->m28) = (f64) ((((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->m28) + (var_fs0 * temp_ft0_6));
            sp28[6] = temp_ft1_12;
            sp28[7] = ((((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->m78) * (((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->m30)) - ((((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->m68) * (((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->m40));
            sp28[8] = ((((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->m68) * (((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->m38)) - ((((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->m70) * (((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->m30));
            (((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->m30) = (f64) ((((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->m30) + (var_fs0 * temp_ft1_12));
            (((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->m38) = (f64) ((((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->m38) + (var_fs0 * sp28[7]));
            temp_ft2_10 = (((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->m20);
            (((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->m80) = (f64) ((((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->m0) + ((((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->m18) * D_800731C0));
            (((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->m88) = (f64) ((((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->m8) + ((((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->m20) * D_800731C0));
            temp_fa0_3 = (((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->m28);
            (((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->m90) = (f64) ((((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->m10) + ((((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->m28) * D_800731C0));
            (((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->mB0) = (f64) ((((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->m0) + (((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->m18));
            (((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->mB8) = (f64) ((((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->m8) + temp_ft2_10);
            (((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->m40) = (f64) ((((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->m40) + (var_fs0 * sp28[8]));
            (((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->mC0) = (f64) ((((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->m10) + temp_fa0_3);
            (((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->m98) = (f64) ((((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->m0) + ((((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->m18) * D_800731C8));
            (((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->mA0) = (f64) ((((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->m8) + (temp_ft2_10 * D_800731C8));
            (((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->mA8) = (f64) ((((Rec_func_8000DD04_temp_v0_7 *) ((arg0 * 0xC8) + D_8007C4F0))->m10) + (temp_fa0_3 * D_800731C8));
            { u8 *bp = D_8007C4F0; temp_v0_8 = bp + arg1 * 0xC8; }
            temp_ft2_11 = ((((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m70) * (((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m28)) - ((((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m78) * (((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m20));
            (((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m0) = (f64) ((((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m0) + (var_fs0 * (((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m50)));
            (((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m10) = (f64) ((((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m10) + (var_fs0 * (((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m60)));
            (((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m8) = (f64) ((((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m8) + (var_fs0 * (((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m58)));
            sp28[6] = temp_ft2_11;
            sp28[7] = ((((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m78) * (((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m18)) - ((((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m68) * (((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m28));
            temp_ft0_7 = ((((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m68) * (((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m20)) - ((((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m70) * (((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m18));
            sp28[8] = temp_ft0_7;
            (((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m18) = (f64) ((((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m18) + (var_fs0 * temp_ft2_11));
            (((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m20) = (f64) ((((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m20) + (var_fs0 * sp28[7]));
            temp_ft1_13 = ((((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m70) * (((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m40)) - ((((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m78) * (((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m38));
            (((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m28) = (f64) ((((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m28) + (var_fs0 * temp_ft0_7));
            sp28[6] = temp_ft1_13;
            sp28[7] = ((((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m78) * (((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m30)) - ((((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m68) * (((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m40));
            sp28[8] = ((((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m68) * (((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m38)) - ((((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m70) * (((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m30));
            (((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m30) = (f64) ((((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m30) + (var_fs0 * temp_ft1_13));
            (((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m38) = (f64) ((((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m38) + (var_fs0 * sp28[7]));
            (((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m80) = (f64) ((((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m0) + ((((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m18) * D_800731C0));
            (((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m40) = (f64) ((((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m40) + (var_fs0 * sp28[8]));
            (((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m88) = (f64) ((((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m8) + ((((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m20) * D_800731C0));
            (((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m90) = (f64) ((((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m10) + ((((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m28) * D_800731C0));
            (((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->mB8) = (f64) ((((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m8) + (((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m20));
            (((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m98) = (f64) ((((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m0) + ((((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m18) * D_800731C8));
            (((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->mB0) = (f64) ((((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m0) + (((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m18));
            (((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->mC0) = (f64) ((((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m10) + (((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m28));
            (((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->mA0) = (f64) ((((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m8) + ((((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m20) * D_800731C8));
            (((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->mA8) = (f64) ((((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m10) + ((((Rec_func_8000DD04_temp_v0_8 *) temp_v0_8)->m28) * D_800731C8));
        }
        { u8 *bp = D_8007C4F0; temp_a2_a1 = bp + arg0 * 0xC8; }
        temp_a1 = (((Rec_func_8000DD04_temp_a2 *) temp_a2_a1)->m48);
        if (temp_a1 == 1) {
            D_8007CCD8 |= temp_a1 << (0x1E - arg0);
            *(s32 *)((arg0 * 4) + D_8007C404) = D_8007B210;
            (((Rec_func_8000DD04_temp_a2 *) temp_a2_a1)->m48) = 2;
        }
    }
}
