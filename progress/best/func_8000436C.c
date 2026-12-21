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

M2C_UNK accumulateFrameStep(s32, void *, f64 *); /* extern */
M2C_UNK normalizeVec3dIfNonZero(void *, s32);                      /* extern */
extern f64 D_80071D88;
extern f64 D_80071D90;
extern f64 D_80071D98;
extern f64 D_80071DA0;
extern f64 D_80071DA8;
extern f64 D_80071DB0;
extern f64 D_80071DB8;
extern f64 D_80071DC0;
extern f64 D_80071DC8;
extern f64 D_80071DD0;
extern f64 D_80071DD8;
extern f64 D_80071DE0;
extern s32 blinkFrameCount;
extern u8 D_8007C404[];
extern M2C_UNK cameraFrame;
extern M2C_UNK frameRecs;
extern s32 D_8007CCD8;

typedef struct { unsigned char pad[72]; int value; } __repair_field_48;
void func_8000436C(s32 arg0, M2C_UNK arg2, f64 arg3, f64 arg4, void *arg6, void *arg7, f64 *arg8) {
    f64 sp28[9];
    f64 *temp_a0;
    f64 temp_fa0;
    f64 temp_fa1;
    f64 temp_ft0;
    f64 temp_ft0_2;
    f64 temp_ft0_3;
    f64 temp_ft0_4;
    f64 temp_ft1;
    f64 temp_ft1_2;
    f64 temp_ft1_3;
    f64 temp_ft1_4;
    f64 temp_ft1_5;
    f64 temp_ft2;
    f64 temp_ft2_2;
    f64 temp_ft2_3;
    f64 temp_ft3;
    f64 temp_fv1;
    f64 temp_fv1_2;
    f64 var_fs0;
    s32 temp_a1;
s32 __repair_result_temp_a1;
    s32 temp_ft5;
    s32 var_a0;
    s32 var_a0_2;
    void *temp_s0;
    
    s32 sep_upd1;
    

    temp_a1 = ((s8 *)&frameRecs); temp_s0 = temp_a1 + (arg0 * 0xC8);
    temp_ft5 = (s32) ((((M2C_FIELD(arg7, f64 *, 0) * M2C_FIELD(temp_s0, f64 *, 0x18)) + (M2C_FIELD(arg7, f64 *, 8) * M2C_FIELD(temp_s0, f64 *, 0x20)) + (M2C_FIELD(arg7, f64 *, 0x10) * M2C_FIELD(temp_s0, f64 *, 0x28)) + D_80071D88 + D_80071D90) - D_80071D88) * D_80071D98);
    var_a0 = 0;
    if (temp_ft5 >= 0) {
        if (temp_ft5 >= 0x40) {
            var_a0 = 0x3F;
            goto block_5;
        }
        var_a0_2 = temp_ft5 * 8;
    } else {
block_5:
        var_a0_2 = var_a0 * 8;
    }
    temp_a0 = (f64 *)((s8 *)arg8 + var_a0_2);
    { s32 __add_a = ((s8 *)&frameRecs); s32 __add_b = (arg0 * 0xC8); temp_s0 = __add_b + __add_a; }
    M2C_FIELD(arg6, f64 *, 0) = (f64) (M2C_FIELD(arg6, f64 *, 0) + (*temp_a0 * M2C_FIELD(temp_s0, f64 *, 0x18)));
    M2C_FIELD(arg6, f64 *, 8) = (f64) (M2C_FIELD(arg6, f64 *, 8) + (*temp_a0 * M2C_FIELD(temp_s0, f64 *, 0x20)));
    M2C_FIELD(arg6, f64 *, 0x10) = (f64) (M2C_FIELD(arg6, f64 *, 0x10) + (*temp_a0 * M2C_FIELD(temp_s0, f64 *, 0x28)));
    normalizeVec3dIfNonZero(arg6, arg2);
    temp_fa1 = (((((M2C_FIELD(arg7, f64 *, 8) * M2C_FIELD(temp_s0, f64 *, 0x78)) - (M2C_FIELD(arg7, f64 *, 0x10) * M2C_FIELD(temp_s0, f64 *, 0x70))) + M2C_FIELD(&cameraFrame, f64 *, 0x18)) - M2C_FIELD(temp_s0, f64 *, 0x50)) * M2C_FIELD(arg6, f64 *, 0)) + (((((M2C_FIELD(arg7, f64 *, 0x10) * M2C_FIELD(temp_s0, f64 *, 0x68)) - (M2C_FIELD(arg7, f64 *, 0) * M2C_FIELD(temp_s0, f64 *, 0x78))) + M2C_FIELD(&cameraFrame, f64 *, 0x20)) - M2C_FIELD(temp_s0, f64 *, 0x58)) * M2C_FIELD(arg6, f64 *, 8)) + (((((M2C_FIELD(arg7, f64 *, 0) * M2C_FIELD(temp_s0, f64 *, 0x70)) - (M2C_FIELD(arg7, f64 *, 8) * M2C_FIELD(temp_s0, f64 *, 0x68))) + M2C_FIELD(&cameraFrame, f64 *, 0x28)) - M2C_FIELD(temp_s0, f64 *, 0x60)) * M2C_FIELD(arg6, f64 *, 0x10));
    if (D_80071DA0 < temp_fa1) {
        temp_fv1 = arg4 - arg3;
        var_fs0 = D_80071DA8;
        if (!((2.0 * temp_fa1) <= temp_fv1)) {
            var_fs0 = temp_fv1 / temp_fa1;
        }
        {
            u8 *base;
            do { do { base = (u8 *) &cameraFrame; } while (0);
        M2C_FIELD(base, f64 *, 0) = (f64) (M2C_FIELD(&cameraFrame, f64 *, 0) - (var_fs0 * M2C_FIELD(&cameraFrame, f64 *, 0x18)));
        M2C_FIELD(base, f64 *, 8) = (f64) (M2C_FIELD(&cameraFrame, f64 *, 8) - (var_fs0 * M2C_FIELD(&cameraFrame, f64 *, 0x20))); } while (0);
        M2C_FIELD(base, f64 *, 0x10) = (f64) (M2C_FIELD(&cameraFrame, f64 *, 0x10) - (var_fs0 * M2C_FIELD(&cameraFrame, f64 *, 0x28)));
        }
        temp_ft2 = (M2C_FIELD(temp_s0, f64 *, 0x70) * M2C_FIELD(temp_s0, f64 *, 0x28)) - (M2C_FIELD(temp_s0, f64 *, 0x78) * M2C_FIELD(temp_s0, f64 *, 0x20));
        temp_fa0 = var_fs0 * M2C_FIELD(temp_s0, f64 *, 0x60);
        M2C_FIELD(temp_s0, f64 *, 0) = (f64) (M2C_FIELD(temp_s0, f64 *, 0) - (var_fs0 * M2C_FIELD(temp_s0, f64 *, 0x50)));
        M2C_FIELD(temp_s0, f64 *, 0x10) = (f64) (M2C_FIELD(temp_s0, f64 *, 0x10) - temp_fa0);
        M2C_FIELD(temp_s0, f64 *, 8) = (f64) (M2C_FIELD(temp_s0, f64 *, 8) - (var_fs0 * M2C_FIELD(temp_s0, f64 *, 0x58)));
        sp28[3] = temp_ft2;
        sp28[4] = (M2C_FIELD(temp_s0, f64 *, 0x78) * M2C_FIELD(temp_s0, f64 *, 0x18)) - (M2C_FIELD(temp_s0, f64 *, 0x68) * M2C_FIELD(temp_s0, f64 *, 0x28));
        temp_ft0 = (M2C_FIELD(temp_s0, f64 *, 0x68) * M2C_FIELD(temp_s0, f64 *, 0x20)) - (M2C_FIELD(temp_s0, f64 *, 0x70) * M2C_FIELD(temp_s0, f64 *, 0x18));
        sp28[5] = temp_ft0;
        M2C_FIELD(temp_s0, f64 *, 0x18) = (f64) (M2C_FIELD(temp_s0, f64 *, 0x18) - (var_fs0 * temp_ft2));
        M2C_FIELD(temp_s0, f64 *, 0x20) = (f64) (M2C_FIELD(temp_s0, f64 *, 0x20) - (var_fs0 * sp28[4]));
        temp_ft1 = (M2C_FIELD(temp_s0, f64 *, 0x70) * M2C_FIELD(temp_s0, f64 *, 0x40)) - (M2C_FIELD(temp_s0, f64 *, 0x78) * M2C_FIELD(temp_s0, f64 *, 0x38));
        M2C_FIELD(temp_s0, f64 *, 0x28) = (f64) (M2C_FIELD(temp_s0, f64 *, 0x28) - (var_fs0 * temp_ft0));
        sp28[3] = temp_ft1;
        sp28[4] = (M2C_FIELD(temp_s0, f64 *, 0x78) * M2C_FIELD(temp_s0, f64 *, 0x30)) - (M2C_FIELD(temp_s0, f64 *, 0x68) * M2C_FIELD(temp_s0, f64 *, 0x40));
        sp28[5] = (M2C_FIELD(temp_s0, f64 *, 0x68) * M2C_FIELD(temp_s0, f64 *, 0x38)) - (M2C_FIELD(temp_s0, f64 *, 0x70) * M2C_FIELD(temp_s0, f64 *, 0x30));
        M2C_FIELD(temp_s0, f64 *, 0x30) = (f64) (M2C_FIELD(temp_s0, f64 *, 0x30) - (var_fs0 * temp_ft1));
        M2C_FIELD(temp_s0, f64 *, 0x38) = (f64) (M2C_FIELD(temp_s0, f64 *, 0x38) - (var_fs0 * sp28[4]));
        M2C_FIELD(temp_s0, f64 *, 0x40) = (f64) (M2C_FIELD(temp_s0, f64 *, 0x40) - (var_fs0 * sp28[5]));
        temp_ft1_2 = (M2C_FIELD(arg7, f64 *, 8) * M2C_FIELD(arg6, f64 *, 0x10)) - (M2C_FIELD(arg7, f64 *, 0x10) * M2C_FIELD(arg6, f64 *, 8));
        sp28[6] = temp_ft1_2;
        temp_ft0_2 = (M2C_FIELD(arg7, f64 *, 0x10) * M2C_FIELD(arg6, f64 *, 0)) - (M2C_FIELD(arg7, f64 *, 0) * M2C_FIELD(arg6, f64 *, 0x10));
        sp28[7] = temp_ft0_2;
        temp_ft2_2 = (M2C_FIELD(arg7, f64 *, 0) * M2C_FIELD(arg6, f64 *, 8)) - (M2C_FIELD(arg7, f64 *, 8) * M2C_FIELD(arg6, f64 *, 0));
        temp_ft3 = (temp_fa1 * D_80071DB0) / ((((temp_ft1_2 * temp_ft1_2) + (temp_ft0_2 * temp_ft0_2) + (temp_ft2_2 * temp_ft2_2)) * D_80071DB8) + D_80071DC0);
        temp_ft1_3 = temp_ft3 * D_80071DC8;
        sp28[8] = temp_ft2_2;
        temp_fv1_2 = temp_ft1_3 * M2C_FIELD(arg6, f64 *, 0);
        sp28[0] = temp_fv1_2;
        sp28[1] = temp_ft1_3 * M2C_FIELD(arg6, f64 *, 8);
        temp_ft0_3 = temp_ft1_3 * M2C_FIELD(arg6, f64 *, 0x10);
        temp_ft3 = temp_ft3 * D_80071DD0;
        M2C_FIELD(&cameraFrame, f64 *, 0x18) = (f64) (M2C_FIELD(&cameraFrame, f64 *, 0x18) + temp_fv1_2);
        sp28[2] = temp_ft0_3;
        M2C_FIELD(&cameraFrame, f64 *, 0x28) = (f64) (M2C_FIELD(&cameraFrame, f64 *, 0x28) + temp_ft0_3);
        sp28[0] = temp_ft3 * M2C_FIELD(arg6, f64 *, 0);
        sp28[1] = temp_ft3 * M2C_FIELD(arg6, f64 *, 8);
        sp28[2] = temp_ft3 * M2C_FIELD(arg6, f64 *, 0x10);
        accumulateFrameStep(arg0, arg7, sp28);
        M2C_FIELD(&cameraFrame, f64 *, 0) = (f64) (M2C_FIELD(&cameraFrame, f64 *, 0) + (var_fs0 * M2C_FIELD(&cameraFrame, f64 *, 0x18)));
        M2C_FIELD(&cameraFrame, f64 *, 8) = (f64) (M2C_FIELD(&cameraFrame, f64 *, 8) + (var_fs0 * M2C_FIELD(&cameraFrame, f64 *, 0x20)));
        M2C_FIELD(&cameraFrame, f64 *, 0x10) = (f64) (M2C_FIELD(&cameraFrame, f64 *, 0x10) + (var_fs0 * M2C_FIELD(&cameraFrame, f64 *, 0x28)));
        temp_ft2_3 = (M2C_FIELD(temp_s0, f64 *, 0x70) * M2C_FIELD(temp_s0, f64 *, 0x28)) - (M2C_FIELD(temp_s0, f64 *, 0x78) * M2C_FIELD(temp_s0, f64 *, 0x20));
        M2C_FIELD(temp_s0, f64 *, 0) = (f64) (M2C_FIELD(temp_s0, f64 *, 0) + (var_fs0 * M2C_FIELD(temp_s0, f64 *, 0x50)));
        M2C_FIELD(temp_s0, f64 *, 0x10) = (f64) (M2C_FIELD(temp_s0, f64 *, 0x10) + (var_fs0 * M2C_FIELD(temp_s0, f64 *, 0x60)));
        M2C_FIELD(temp_s0, f64 *, 8) = (f64) (M2C_FIELD(temp_s0, f64 *, 8) + (var_fs0 * M2C_FIELD(temp_s0, f64 *, 0x58)));
        sp28[3] = temp_ft2_3;
        sp28[4] = (M2C_FIELD(temp_s0, f64 *, 0x78) * M2C_FIELD(temp_s0, f64 *, 0x18)) - (M2C_FIELD(temp_s0, f64 *, 0x68) * M2C_FIELD(temp_s0, f64 *, 0x28));
        temp_ft0_4 = (M2C_FIELD(temp_s0, f64 *, 0x68) * M2C_FIELD(temp_s0, f64 *, 0x20)) - (M2C_FIELD(temp_s0, f64 *, 0x70) * M2C_FIELD(temp_s0, f64 *, 0x18));
        sp28[5] = temp_ft0_4;
        M2C_FIELD(temp_s0, f64 *, 0x18) = (f64) (M2C_FIELD(temp_s0, f64 *, 0x18) + (var_fs0 * temp_ft2_3));
        M2C_FIELD(temp_s0, f64 *, 0x20) = (f64) (M2C_FIELD(temp_s0, f64 *, 0x20) + (var_fs0 * sp28[4]));
        temp_ft1_5 = (M2C_FIELD(temp_s0, f64 *, 0x70) * M2C_FIELD(temp_s0, f64 *, 0x40)) - (M2C_FIELD(temp_s0, f64 *, 0x78) * M2C_FIELD(temp_s0, f64 *, 0x38));
        M2C_FIELD(temp_s0, f64 *, 0x28) = (f64) (M2C_FIELD(temp_s0, f64 *, 0x28) + (var_fs0 * temp_ft0_4));
        sp28[3] = temp_ft1_5;
        sp28[4] = (M2C_FIELD(temp_s0, f64 *, 0x78) * M2C_FIELD(temp_s0, f64 *, 0x30)) - (M2C_FIELD(temp_s0, f64 *, 0x68) * M2C_FIELD(temp_s0, f64 *, 0x40));
        sp28[5] = (M2C_FIELD(temp_s0, f64 *, 0x68) * M2C_FIELD(temp_s0, f64 *, 0x38)) - (M2C_FIELD(temp_s0, f64 *, 0x70) * M2C_FIELD(temp_s0, f64 *, 0x30));
        M2C_FIELD(temp_s0, f64 *, 0x30) = (f64) (M2C_FIELD(temp_s0, f64 *, 0x30) + (var_fs0 * temp_ft1_5));
        M2C_FIELD(temp_s0, f64 *, 0x38) = (f64) (M2C_FIELD(temp_s0, f64 *, 0x38) + (var_fs0 * sp28[4]));
        M2C_FIELD(temp_s0, f64 *, 0x80) = (f64) (M2C_FIELD(temp_s0, f64 *, 0) + (M2C_FIELD(temp_s0, f64 *, 0x18) * D_80071DD8));
        M2C_FIELD(temp_s0, f64 *, 0x40) = (f64) (M2C_FIELD(temp_s0, f64 *, 0x40) + (var_fs0 * sp28[5]));
        M2C_FIELD(temp_s0, f64 *, 0x88) = (f64) (M2C_FIELD(temp_s0, f64 *, 8) + (M2C_FIELD(temp_s0, f64 *, 0x20) * D_80071DD8));
        M2C_FIELD(temp_s0, f64 *, 0xB0) = (f64) (M2C_FIELD(temp_s0, f64 *, 0) + M2C_FIELD(temp_s0, f64 *, 0x18));
        M2C_FIELD(temp_s0, f64 *, 0xB8) = (f64) (M2C_FIELD(temp_s0, f64 *, 8) + M2C_FIELD(temp_s0, f64 *, 0x20));
        M2C_FIELD(temp_s0, f64 *, 0x90) = (f64) (M2C_FIELD(temp_s0, f64 *, 0x10) + (M2C_FIELD(temp_s0, f64 *, 0x28) * D_80071DD8));
        M2C_FIELD(temp_s0, f64 *, 0x98) = (f64) (M2C_FIELD(temp_s0, f64 *, 0) + (M2C_FIELD(temp_s0, f64 *, 0x18) * D_80071DE0));
        M2C_FIELD(temp_s0, f64 *, 0xC0) = (f64) (M2C_FIELD(temp_s0, f64 *, 0x10) + M2C_FIELD(temp_s0, f64 *, 0x28));
        M2C_FIELD(temp_s0, f64 *, 0xA0) = (f64) (M2C_FIELD(temp_s0, f64 *, 8) + (M2C_FIELD(temp_s0, f64 *, 0x20) * D_80071DE0));
        M2C_FIELD(temp_s0, f64 *, 0xA8) = (f64) (M2C_FIELD(temp_s0, f64 *, 0x10) + (M2C_FIELD(temp_s0, f64 *, 0x28) * D_80071DE0));
        M2C_FIELD(&cameraFrame, s32 *, 0x90) = 1;
        __repair_result_temp_a1 = ((__repair_field_48 *)temp_s0)->value;
        if (__repair_result_temp_a1 == 1) {
            temp_a1 = D_8007CCD8;
            sep_upd1 = (__repair_result_temp_a1 << (0x1E - arg0)) | temp_a1; temp_a1 = sep_upd1;
            D_8007CCD8 = temp_a1;
            *(s32 *)((arg0 * 4) + D_8007C404) = blinkFrameCount;
            ((__repair_field_48 *)temp_s0)->value = 2;
        }
    }
}
