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

M2C_UNK func_8000436C(s32, f64, f64 *, f64 *, M2C_UNK *); /* extern */
M2C_UNK accumulateFrameStep(f64, f64, s32, f64 *, f64 *); /* extern */
f64 func_80057DC0(f64);                             /* extern */
extern f64 D_80071BF0;
extern f64 D_80071BF8;
extern f64 D_80071C00;
extern f64 D_80071C08;
extern f64 D_80071C10;
extern f64 D_80071C18;
extern f64 D_80071C20;
extern f64 D_80071C28;
extern f64 D_80071C30;
extern f64 D_80071C38;
extern f64 D_80071C40;
extern f64 D_80071C48;
extern f64 D_80071C50;
extern f64 D_80071C58;
extern f64 D_80071C60;
extern f64 D_80071C68;
extern f64 D_80071C70;
extern f64 D_80071C78;
extern f64 D_80071C80;
extern f64 D_80071C88;
extern f64 D_80071C90;
extern f64 D_80071C98;
extern f64 D_80071CA0;
extern f64 D_80071CA8;
extern f64 D_80071CB0;
extern f64 D_80071CB8;
extern f64 D_80071CC0;
extern f64 D_80071CC8;
extern f64 D_80071CD0;
extern f64 D_80071CD8;
extern f64 D_80071CE0;
extern f64 D_80071CE8;
extern f64 D_80071CF0;
extern f64 D_80071CF8;
extern f64 D_80071D00;
extern f64 D_80071D08;
extern f64 D_80071D10;
extern f64 D_80071D18;
extern f64 D_80071D20;
extern f64 D_80071D28;
extern f64 D_80071D30;
extern f64 D_80071D38;
extern f64 D_80071D40;
extern f64 D_80071D48;
extern f64 D_80071D50;
extern f64 D_80071D58;
extern f64 D_80071D60;
extern f64 D_80071D68;
extern f64 D_80071D70;
extern f64 D_80071D78;
extern f64 D_80071D80;
extern s32 blinkFrameCount;
extern u8 D_8007C404[];
extern M2C_UNK cameraFrame;
extern M2C_UNK frameRecs;
extern volatile s32 D_8007CCD8;
extern M2C_UNK D_8007CD00;
extern M2C_UNK D_8007CF00;

void func_8000359C(s32 arg0) {
    f64 var_fv1;
    s32 arg0_late;
    M2C_UNK *hoist_D_8007C458;
    f64 sp28[3];
    f64 sp40[3];
    f64 sp58[9];
    f64 spA0[12];
    f64 temp_fa0;
    f64 temp_fa0_10;
    f64 temp_fa0_11;
    f64 temp_fa0_12;
    f64 temp_fa0_13;
    f64 temp_fa0_14;
    f64 temp_fa0_2;
    f64 temp_fa0_3;
    f64 temp_fa0_4;
    f64 temp_fa0_5;
    f64 temp_fa0_6;
    f64 temp_fa0_7;
    f64 temp_fa0_8;
    f64 temp_fa0_9;
    f64 temp_fa1;
    f64 temp_fs1;
    f64 temp_fs2;
    f64 temp_fs3;
    f64 temp_fs3_2;
    f64 temp_fs4;
    f64 temp_fs4_2;
    f64 temp_fs4_3;
    f64 temp_fs4_4;
    f64 temp_fs4_5;
    f64 temp_fs5;
    f64 temp_fs5_2;
    f64 temp_fs5_3;
    f64 temp_fs5_4;
    f64 temp_fs5_5;
    f64 temp_fs5_6;
    f64 temp_fs5_7;
    f64 temp_ft0;
    f64 temp_ft0_2;
    f64 temp_ft0_3;
    f64 temp_ft0_4;
    f64 temp_ft0_5;
    f64 temp_ft1;
    f64 temp_ft1_2;
    f64 temp_ft1_3;
    f64 temp_ft1_4;
    f64 temp_ft1_5;
    f64 temp_ft1_6;
    f64 temp_ft2;
    f64 temp_ft3;
    f64 temp_ft4;
    f64 temp_ft5;
    f64 temp_fv0;
    f64 temp_fv0_2;
    f64 temp_fv0_3;
    f64 temp_fv0_4;
    f64 temp_fv0_5;
    f64 temp_fv0_6;
    f64 temp_fv0_7;
    f64 temp_fv0_8;
    f64 temp_fv0_9;
    f64 temp_fv1;
    f64 temp_fv1_2;
    f64 temp_fv1_3;
    f64 temp_fv1_4;
    f64 temp_fv1_5;
    f64 temp_fv1_6;
    f64 temp_fv1_7;
    f64 var_fs0;
    f64 var_fs0_2;
    f64 var_fs0_3;
    f64 var_fs0_4;
    f64 var_fs0_5;
    f64 var_fs0_6;
    f64 var_fs0_7;
    f64 var_fs0_8;
    f64 var_fs3;
    f64 var_fs3_2;
    f64 var_fs4_2;
    f64 var_fv0_2;
    f64 var_fv0_3;
    f64 var_fv0_4;
    f64 var_fv1_2;
    f64 var_fv1_3;
    f64 var_fv1_4;
    s32 temp_a2;
    void *temp_a1;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s0_4;
    void *temp_v0;
    void *temp_v0_2;
    s32 upd1;
    s32 sep_upd1;

    { long long phantom_wide = arg0; }
    arg0_late = arg0;
    temp_s0 = (void *)((arg0 * 0xC8)); temp_s0 = (void *)((char *)temp_s0 + (s32)(&frameRecs));
    if (M2C_FIELD(temp_s0, s32 *, 0x48) == 1) {
        hoist_D_8007C458 = &cameraFrame;
        if ((M2C_FIELD(hoist_D_8007C458, f64 *, 0) >= 0.0) && (M2C_FIELD(hoist_D_8007C458, f64 *, 0) <= D_80071BF0)) {
            temp_fa0 = M2C_FIELD(temp_s0, f64 *, 0);
            temp_fa0 = temp_fa0 - M2C_FIELD(hoist_D_8007C458, f64 *, 0);
            sp28[0] = temp_fa0;
            temp_fv0 = func_80057DC0(temp_fa0);
            temp_fs3 = D_80071BF8;
            if (!(temp_fs3 < temp_fv0)) {
                temp_fa0_2 = M2C_FIELD(temp_s0, f64 *, 0x10);
                temp_fa0_2 = temp_fa0_2 - M2C_FIELD(hoist_D_8007C458, f64 *, 0x10);
                sp28[2] = temp_fa0_2;
                temp_fv0_2 = func_80057DC0(temp_fa0_2);
                if (temp_fv0 < temp_fv0_2) {
                    f64 var_fs4_a1;
                    temp_fs5 = D_80071C00;
                    var_fs4_a1 = D_80071C08;
                    var_fs0 = (temp_fv0_2 * temp_fs5);
                    var_fs0 += (temp_fv0 * var_fs4_a1);
                    if (!(temp_fs3 < var_fs0)) {
                        f64 var_fv0_a1;
                        sp28[1] = D_80071C10;
                        var_fv0_a1 = func_80057DC0(D_80071C10);
                        if (!(var_fv0_a1 <= temp_fv0_2)) {
                            var_fv1 = (var_fv0_a1 * temp_fs5) - (temp_fv0_2 * D_80071C18);
                            goto block_12;
                        }
                        var_fs0_2 = var_fs0 + (var_fv0_a1 * var_fs4_a1); goto block_10;
                        goto block_13;
                    }
                } else {
                    f64 var_fs4_a2;
                    temp_fs5_2 = D_80071C20;
                    var_fs4_a2 = D_80071C28;
                    var_fs0 = (temp_fv0 * temp_fs5_2) + (temp_fv0_2 * var_fs4_a2);
                    if (!(temp_fs3 < var_fs0)) {
                        f64 var_fv0_a2;
                        sp28[1] = D_80071C30;
                        var_fv0_a2 = func_80057DC0(D_80071C30);
                        if (var_fv0_a2 <= temp_fv0) {
var_fs0_2 = var_fs0 + (var_fv0_a2 * var_fs4_a2);
block_10: ;
                        } else {
                            var_fv1 = (var_fv0_a2 * temp_fs5_2) - (temp_fv0 * D_80071C38);
block_12:
                            var_fs0_2 = var_fs0 + var_fv1;
                        }
block_13:
                        if (var_fs0_2 <= D_80071C40) {
                            temp_fs4 = sp28[0] / var_fs0_2;
                            spA0[4] = M2C_FIELD(hoist_D_8007C458, f64 *, 0x18);
                            temp_fs5_3 = sp28[1] / var_fs0_2;
                            spA0[5] = M2C_FIELD(hoist_D_8007C458, f64 *, 0x20);
                            temp_fv0_3 = sp28[2] / var_fs0_2;
                            spA0[6] = M2C_FIELD(hoist_D_8007C458, f64 *, 0x28);
                            spA0[3] = temp_fv0_3;
                            sp28[0] = temp_fs4;
                            sp28[1] = temp_fs5_3;
                            sp28[2] = temp_fv0_3;
                            sp40[0] = M2C_FIELD(hoist_D_8007C458, f64 *, 0x18);
                            temp_fs1 = (M2C_FIELD(hoist_D_8007C458, f64 *, 0x18) * temp_fs4) + (M2C_FIELD(hoist_D_8007C458, f64 *, 0x20) * temp_fs5_3) + (M2C_FIELD(hoist_D_8007C458, f64 *, 0x28) * temp_fv0_3);
                            sp40[1] = M2C_FIELD(hoist_D_8007C458, f64 *, 0x20);
                            sp40[2] = M2C_FIELD(hoist_D_8007C458, f64 *, 0x28);
                            if (D_80071C48 < temp_fs1) {
                                temp_fv1 = D_80071C40 - var_fs0_2;
                                spA0[7] = D_80071C50;
                                if (!((2.0 * temp_fs1) <= temp_fv1)) {
                                    spA0[7] = temp_fv1 / temp_fs1;
                                }
                                temp_ft5 = spA0[3] * D_80071C58;
                                spA0[11] = temp_fs4 * D_80071C58;
                                spA0[10] = temp_ft5;
                                temp_fa1 = (spA0[3] * D_80071C60) - (temp_ft5 * temp_fs5_3);
                                temp_fa0_3 = (temp_ft5 * temp_fs4) - (spA0[11] * spA0[3]);
                                temp_ft3 = (spA0[11] * temp_fs5_3) - (temp_fs4 * D_80071C60);
                                temp_ft1 = (temp_fs1 * D_80071C70) / ((((temp_fa1 * temp_fa1) + (temp_fa0_3 * temp_fa0_3) + (temp_ft3 * temp_ft3)) * D_80071C68) + D_80071C78);
                                temp_fv1_2 = temp_ft1 * D_80071C80;
                                temp_fs2 = temp_fv1_2 * temp_fs4;
                                temp_ft4 = temp_fv1_2 * temp_fs5_3;
                                temp_fs3_2 = temp_fv1_2 * spA0[3];
                                temp_fv1_3 = temp_ft1 * D_80071C88;
                                spA0[8] = temp_ft4;
                                spA0[9] = temp_fv1_3 * spA0[3];
                                spA0[0] = spA0[11];
                                spA0[1] = temp_fs5_3 * D_80071C58;
                                spA0[2] = spA0[10];
                                spA0[1] = D_80071C60;
                                {
                                    u8 *base;
                                    do { base = (u8 *) &cameraFrame; } while (0);
                                M2C_FIELD(base, f64 *, 0) = (f64) (M2C_FIELD(hoist_D_8007C458, f64 *, 0) - (spA0[7] * spA0[4]));
                                M2C_FIELD(base, f64 *, 0x10) = (f64) (M2C_FIELD(hoist_D_8007C458, f64 *, 0x10) - (spA0[7] * spA0[6]));
                                M2C_FIELD(base, f64 *, 8) = (f64) (M2C_FIELD(hoist_D_8007C458, f64 *, 8) - (spA0[7] * spA0[5]));
                                }
                                sp58[6] = temp_fa1;
                                sp58[7] = temp_fa0_3;
                                sp58[8] = temp_ft3;
                                sp58[0] = temp_fs2;
                                sp58[2] = temp_fs3_2;
                                sp58[1] = temp_ft4;
                                M2C_FIELD(hoist_D_8007C458, f64 *, 0x18) = (f64) (spA0[4] + temp_fs2);
                                M2C_FIELD(hoist_D_8007C458, f64 *, 0x28) = (f64) (spA0[6] + temp_fs3_2);
                                sp58[0] = temp_fv1_3 * temp_fs4;
                                sp58[1] = temp_fv1_3 * temp_fs5_3;
                                sp58[2] = spA0[9];
                                accumulateFrameStep(temp_fa0_3, temp_fa1, arg0, spA0, sp58);
                                temp_a1 = (arg0 * 50) + &frameRecs;
                                M2C_FIELD(hoist_D_8007C458, f64 *, 0) = (f64) (M2C_FIELD(hoist_D_8007C458, f64 *, 0) + (spA0[7] * M2C_FIELD(hoist_D_8007C458, f64 *, 0x18)));
                                M2C_FIELD(hoist_D_8007C458, f64 *, 8) = (f64) (M2C_FIELD(hoist_D_8007C458, f64 *, 8) + (spA0[7] * M2C_FIELD(hoist_D_8007C458, f64 *, 0x20)));
                                M2C_FIELD(hoist_D_8007C458, f64 *, 0x10) = (f64) (M2C_FIELD(hoist_D_8007C458, f64 *, 0x10) + (spA0[7] * M2C_FIELD(hoist_D_8007C458, f64 *, 0x28)));
                                temp_ft2 = (M2C_FIELD(temp_a1, f64 *, 0x70) * M2C_FIELD(temp_a1, f64 *, 0x28)) - (M2C_FIELD(temp_a1, f64 *, 0x78) * M2C_FIELD(temp_a1, f64 *, 0x20));
                                M2C_FIELD(temp_a1, f64 *, 0) = (f64) (M2C_FIELD(temp_a1, f64 *, 0) + (spA0[7] * M2C_FIELD(temp_a1, f64 *, 0x50)));
                                M2C_FIELD(temp_a1, f64 *, 0x10) = (f64) (M2C_FIELD(temp_a1, f64 *, 0x10) + (spA0[7] * M2C_FIELD(temp_a1, f64 *, 0x60)));
                                M2C_FIELD(temp_a1, f64 *, 8) = (f64) (M2C_FIELD(temp_a1, f64 *, 8) + (spA0[7] * M2C_FIELD(temp_a1, f64 *, 0x58)));
                                sp58[3] = temp_ft2;
                                sp58[4] = (M2C_FIELD(temp_a1, f64 *, 0x78) * M2C_FIELD(temp_a1, f64 *, 0x18)) - (M2C_FIELD(temp_a1, f64 *, 0x68) * M2C_FIELD(temp_a1, f64 *, 0x28));
                                temp_ft0 = (M2C_FIELD(temp_a1, f64 *, 0x68) * M2C_FIELD(temp_a1, f64 *, 0x20)) - (M2C_FIELD(temp_a1, f64 *, 0x70) * M2C_FIELD(temp_a1, f64 *, 0x18));
                                sp58[5] = temp_ft0;
                                M2C_FIELD(temp_a1, f64 *, 0x18) = (f64) (M2C_FIELD(temp_a1, f64 *, 0x18) + (spA0[7] * temp_ft2));
                                M2C_FIELD(temp_a1, f64 *, 0x20) = (f64) (M2C_FIELD(temp_a1, f64 *, 0x20) + (spA0[7] * sp58[4]));
                                temp_ft1_2 = (M2C_FIELD(temp_a1, f64 *, 0x70) * M2C_FIELD(temp_a1, f64 *, 0x40)) - (M2C_FIELD(temp_a1, f64 *, 0x78) * M2C_FIELD(temp_a1, f64 *, 0x38));
                                M2C_FIELD(temp_a1, f64 *, 0x28) = (f64) (M2C_FIELD(temp_a1, f64 *, 0x28) + (spA0[7] * temp_ft0));
                                sp58[3] = temp_ft1_2;
                                sp58[4] = (M2C_FIELD(temp_a1, f64 *, 0x78) * M2C_FIELD(temp_a1, f64 *, 0x30)) - (M2C_FIELD(temp_a1, f64 *, 0x68) * M2C_FIELD(temp_a1, f64 *, 0x40));
                                sp58[5] = (M2C_FIELD(temp_a1, f64 *, 0x68) * M2C_FIELD(temp_a1, f64 *, 0x38)) - (M2C_FIELD(temp_a1, f64 *, 0x70) * M2C_FIELD(temp_a1, f64 *, 0x30));
                                M2C_FIELD(temp_a1, f64 *, 0x30) = (f64) (M2C_FIELD(temp_a1, f64 *, 0x30) + (spA0[7] * temp_ft1_2));
                                M2C_FIELD(temp_a1, f64 *, 0x38) = (f64) (M2C_FIELD(temp_a1, f64 *, 0x38) + (spA0[7] * sp58[4]));
                                M2C_FIELD(temp_a1, f64 *, 0x80) = (f64) (M2C_FIELD(temp_a1, f64 *, 0) + (M2C_FIELD(temp_a1, f64 *, 0x18) * D_80071C90));
                                M2C_FIELD(temp_a1, f64 *, 0x40) = (f64) (M2C_FIELD(temp_a1, f64 *, 0x40) + (spA0[7] * sp58[5]));
                                M2C_FIELD(temp_a1, f64 *, 0x88) = (f64) (M2C_FIELD(temp_a1, f64 *, 8) + (M2C_FIELD(temp_a1, f64 *, 0x20) * D_80071C90));
                                spA0[11] = M2C_FIELD(temp_a1, f64 *, 0x28) * D_80071C98;
                                M2C_FIELD(temp_a1, f64 *, 0xB0) = (f64) (M2C_FIELD(temp_a1, f64 *, 0) + M2C_FIELD(temp_a1, f64 *, 0x18));
                                M2C_FIELD(temp_a1, f64 *, 0x90) = (f64) (M2C_FIELD(temp_a1, f64 *, 0x10) + (M2C_FIELD(temp_a1, f64 *, 0x28) * D_80071C90));
                                M2C_FIELD(temp_a1, f64 *, 0xB8) = (f64) (M2C_FIELD(temp_a1, f64 *, 8) + M2C_FIELD(temp_a1, f64 *, 0x20));
                                M2C_FIELD(temp_a1, f64 *, 0xC0) = (f64) (M2C_FIELD(temp_a1, f64 *, 0x10) + M2C_FIELD(temp_a1, f64 *, 0x28));
                                temp_a2 = M2C_FIELD(temp_a1, s32 *, 0x48);
                                M2C_FIELD(temp_a1, f64 *, 0x98) = (f64) (M2C_FIELD(temp_a1, f64 *, 0) + (M2C_FIELD(temp_a1, f64 *, 0x18) * D_80071C98));
                                M2C_FIELD(temp_a1, f64 *, 0xA0) = (f64) (M2C_FIELD(temp_a1, f64 *, 8) + (M2C_FIELD(temp_a1, f64 *, 0x20) * D_80071C98));
                                M2C_FIELD(temp_a1, f64 *, 0xA8) = (f64) (M2C_FIELD(temp_a1, f64 *, 0x10) + spA0[11]);
                                if (temp_a2 != 1) {
                                    goto repair_exit;
                                }
                                upd1 = D_8007CCD8;
                                sep_upd1 = (temp_a2 << (0x1E - arg0)) | upd1; upd1 = sep_upd1;
                                D_8007CCD8 = upd1;
                                *(s32 *)((arg0 * 4) + D_8007C404) = blinkFrameCount;
                                M2C_FIELD(temp_a1, s32 *, 0x48) = 2;
                                M2C_FIELD(hoist_D_8007C458, s32 *, 0x90) = 1;
                            }
                        }
                    }
                }
            }
        } else {
            goto block_22;
        }
    } else {
block_22:
        temp_s0_2 = (arg0 * 50) + &frameRecs;
        temp_fa0_4 = M2C_FIELD(temp_s0_2, f64 *, 0);
        temp_fa0_4 = temp_fa0_4 - M2C_FIELD(hoist_D_8007C458, f64 *, 0);
        sp28[0] = temp_fa0_4;
        temp_fv0_4 = func_80057DC0(temp_fa0_4);
        temp_fa0_4 = D_80071CA0;
        if (!(temp_fa0_4 < temp_fv0_4)) {
            temp_fa0_5 = M2C_FIELD(temp_s0_2, f64 *, 0x10);
            temp_fa0_5 = temp_fa0_5 - M2C_FIELD(hoist_D_8007C458, f64 *, 0x10);
            sp28[2] = temp_fa0_5;
            temp_fv0_5 = func_80057DC0(temp_fa0_5);
            if (temp_fv0_4 < temp_fv0_5) {
                temp_fs5_4 = D_80071CA8;
                var_fs4_2 = D_80071CB0;
                var_fs0_3 = (temp_fv0_5 * temp_fs5_4) + (temp_fv0_4 * var_fs4_2);
                if (!(temp_fa0_4 < var_fs0_3)) {
                    temp_fa0_6 = M2C_FIELD(temp_s0_2, f64 *, 8);
                    temp_fa0_6 = temp_fa0_6 - M2C_FIELD(hoist_D_8007C458, f64 *, 8);
                    sp28[1] = temp_fa0_6;
                    var_fv0_2 = func_80057DC0(temp_fa0_6);
                    if (!(var_fv0_2 <= temp_fv0_5)) {
                        var_fv1_2 = (var_fv0_2 * temp_fs5_4) - (temp_fv0_5 * D_80071CB8);
                        goto block_31;
                    }
                    goto block_29;
                    goto block_32;
                }
            } else {
                temp_fs5_5 = D_80071CC0;
                var_fs4_2 = D_80071CC8;
                var_fs0_3 = (temp_fv0_4 * temp_fs5_5) + (temp_fv0_5 * var_fs4_2);
                if (!(temp_fa0_4 < var_fs0_3)) {
                    temp_fa0_7 = M2C_FIELD(temp_s0_2, f64 *, 8);
                    temp_fa0_7 = temp_fa0_7 - M2C_FIELD(hoist_D_8007C458, f64 *, 8);
                    sp28[1] = temp_fa0_7;
                    var_fv0_2 = func_80057DC0(temp_fa0_7);
                    if (var_fv0_2 <= temp_fv0_4) {
block_29:
                        var_fs0_4 = var_fs0_3 + (var_fv0_2 * var_fs4_2);
                    } else {
                        var_fv1_2 = (var_fv0_2 * temp_fs5_5) - (temp_fv0_4 * D_80071CD0);
block_31:
                        var_fs0_4 = var_fs0_3 + var_fv1_2;
                    }
block_32:
                    if (var_fs0_4 <= D_80071CD8) {
                        if (var_fs0_4 <= D_80071CE0) {
                            if (var_fs0_4 <= D_80071CE8) {
                                sp40[0] = sp28[0] * D_80071CF0;
                                sp40[1] = sp28[1] * D_80071CF0;
                                sp40[2] = sp28[2] * D_80071CF0;
                                func_8000436C(arg0, D_80071CE8, sp28, sp40, &D_8007CF00);
                            }
                            temp_s0_3 = (arg0 * 50) + &frameRecs;
                            temp_fa0_8 = M2C_FIELD(temp_s0_3, f64 *, 0x80);
                            temp_fa0_8 = temp_fa0_8 - M2C_FIELD(hoist_D_8007C458, f64 *, 0);
                            sp28[0] = temp_fa0_8;
                            temp_fv0_6 = func_80057DC0(temp_fa0_8);
                            temp_fs5_6 = D_80071CF8;
                            if (!(temp_fs5_6 < temp_fv0_6)) {
                                temp_fa0_9 = M2C_FIELD(temp_s0_3, f64 *, 0x90);
                                temp_fa0_9 = temp_fa0_9 - M2C_FIELD(hoist_D_8007C458, f64 *, 0x10);
                                sp28[2] = temp_fa0_9;
                                temp_fv0_7 = func_80057DC0(temp_fa0_9);
                                if (temp_fv0_6 < temp_fv0_7) {
                                    temp_fs4_2 = D_80071D00;
                                    var_fs3 = D_80071D08;
                                    var_fs0_5 = (temp_fv0_7 * temp_fs4_2) + (temp_fv0_6 * var_fs3);
                                    if (!(temp_fs5_6 < var_fs0_5)) {
                                        temp_fa0_10 = M2C_FIELD(temp_s0_3, f64 *, 0x88);
                                        temp_fa0_10 = temp_fa0_10 - M2C_FIELD(hoist_D_8007C458, f64 *, 8);
                                        sp28[1] = temp_fa0_10;
                                        var_fv0_3 = func_80057DC0(temp_fa0_10);
                                        if (!(var_fv0_3 <= temp_fv0_7)) {
                                            var_fv1_3 = (var_fv0_3 * temp_fs4_2) - (temp_fv0_7 * D_80071D10);
                                            goto block_45;
                                        }
                                        goto block_43;
                                        goto block_46;
                                    }
                                } else {
                                    temp_fs4_3 = D_80071D18;
                                    var_fs3 = D_80071D20;
                                    var_fs0_5 = (temp_fv0_6 * temp_fs4_3) + (temp_fv0_7 * var_fs3);
                                    if (!(temp_fs5_6 < var_fs0_5)) {
                                        temp_fa0_11 = M2C_FIELD(temp_s0_3, f64 *, 0x88);
                                        temp_fa0_11 = temp_fa0_11 - M2C_FIELD(hoist_D_8007C458, f64 *, 8);
                                        sp28[1] = temp_fa0_11;
                                        var_fv0_3 = func_80057DC0(temp_fa0_11);
                                        if (var_fv0_3 <= temp_fv0_6) {
block_43:
                                            var_fs0_6 = var_fs0_5 + (var_fv0_3 * var_fs3);
                                        } else {
                                            var_fv1_3 = (var_fv0_3 * temp_fs4_3) - (temp_fv0_6 * D_80071D28);
block_45:
                                            var_fs0_6 = var_fs0_5 + var_fv1_3;
                                        }
block_46:
                                        if (var_fs0_6 <= D_80071D30) {
                                            temp_fv1_4 = sp28[0] * D_80071D38;
                                            temp_ft0_2 = sp28[1] * D_80071D38;
                                            temp_ft1_3 = sp28[2] * D_80071D38;
                                            temp_v0 = (arg0 * 50) + &frameRecs;
                                            sp40[0] = temp_fv1_4;
                                            sp40[1] = temp_ft0_2;
                                            sp40[2] = temp_ft1_3;
                                            temp_fv1_5 = temp_fv1_4 + M2C_FIELD(temp_v0, f64 *, 0x80);
                                            sp40[0] = temp_fv1_5;
                                            temp_ft0_3 = temp_ft0_2 + M2C_FIELD(temp_v0, f64 *, 0x88);
                                            sp40[1] = temp_ft0_3;
                                            temp_ft1_4 = temp_ft1_3 + M2C_FIELD(temp_v0, f64 *, 0x90);
                                            sp40[2] = temp_ft1_4;
                                            sp40[0] = temp_fv1_5 - M2C_FIELD(temp_v0, f64 *, 0);
                                            sp40[1] = temp_ft0_3 - M2C_FIELD(temp_v0, f64 *, 8);
                                            sp40[2] = temp_ft1_4 - M2C_FIELD(temp_v0, f64 *, 0x10);
                                            func_8000436C(arg0, D_80071D30, sp28, sp40, &D_8007CD00);
                                        }
                                    }
                                }
                            }
                        }
                        temp_s0_4 = (arg0 * 50) + &frameRecs;
                        temp_fa0_12 = M2C_FIELD(temp_s0_4, f64 *, 0x98);
                        temp_fa0_12 = temp_fa0_12 - M2C_FIELD(hoist_D_8007C458, f64 *, 0);
                        sp28[0] = temp_fa0_12;
                        temp_fv0_8 = func_80057DC0(temp_fa0_12);
                        temp_fs5_7 = D_80071D40;
                        if (!(temp_fs5_7 < temp_fv0_8)) {
                            temp_fa0_13 = M2C_FIELD(temp_s0_4, f64 *, 0xA8);
                            temp_fa0_13 = temp_fa0_13 - M2C_FIELD(hoist_D_8007C458, f64 *, 0x10);
                            sp28[2] = temp_fa0_13;
                            temp_fv0_9 = func_80057DC0(temp_fa0_13);
                            if (temp_fv0_8 < temp_fv0_9) {
                                temp_fs4_4 = D_80071D48;
                                var_fs3_2 = D_80071D50;
                                var_fs0_7 = (temp_fv0_9 * temp_fs4_4) + (temp_fv0_8 * var_fs3_2);
                                if (!(temp_fs5_7 < var_fs0_7)) {
                                    temp_fa0_14 = M2C_FIELD(temp_s0_4, f64 *, 0xA0);
                                    temp_fa0_14 = temp_fa0_14 - M2C_FIELD(hoist_D_8007C458, f64 *, 8);
                                    sp28[1] = temp_fa0_14;
                                    var_fv0_4 = func_80057DC0(temp_fa0_14);
                                    if (!(var_fv0_4 <= temp_fv0_9)) {
                                        var_fv1_4 = (var_fv0_4 * temp_fs4_4) - (temp_fv0_9 * D_80071D58);
                                        goto block_58;
                                    }
                                    goto block_56;
                                    goto block_59;
                                }
                            } else {
                                temp_fs4_5 = D_80071D60;
                                var_fs3_2 = D_80071D68;
                                var_fs0_7 = (temp_fv0_8 * temp_fs4_5) + (temp_fv0_9 * var_fs3_2);
                                if (!(temp_fs5_7 < var_fs0_7)) {
                                    temp_fs5_7 = M2C_FIELD(temp_s0_4, f64 *, 0xA0);
                                    temp_fs5_7 = temp_fs5_7 - M2C_FIELD(hoist_D_8007C458, f64 *, 8);
                                    sp28[1] = temp_fs5_7;
                                    var_fv0_4 = func_80057DC0(temp_fs5_7);
                                    if (var_fv0_4 <= temp_fv0_8) {
block_56:
                                        var_fs0_8 = var_fs0_7 + (var_fv0_4 * var_fs3_2);
                                    } else {
                                        var_fv1_4 = (var_fv0_4 * temp_fs4_5) - (temp_fv0_8 * D_80071D70);
block_58:
                                        var_fs0_8 = var_fs0_7 + var_fv1_4;
                                    }
block_59:
                                    if (var_fs0_8 <= D_80071D78) {
                                        temp_fv1_6 = sp28[0] * D_80071D80;
                                        temp_ft0_4 = sp28[1] * D_80071D80;
                                        temp_ft1_5 = sp28[2] * D_80071D80;
                                        temp_v0_2 = (arg0 * 50) + &frameRecs;
                                        sp40[0] = temp_fv1_6;
                                        sp40[1] = temp_ft0_4;
                                        sp40[2] = temp_ft1_5;
                                        temp_fv1_7 = temp_fv1_6 + M2C_FIELD(temp_v0_2, f64 *, 0x98);
                                        sp40[0] = temp_fv1_7;
                                        temp_ft0_5 = temp_ft0_4 + M2C_FIELD(temp_v0_2, f64 *, 0xA0);
                                        sp40[1] = temp_ft0_5;
                                        temp_ft1_6 = temp_ft1_5 + M2C_FIELD(temp_v0_2, f64 *, 0xA8);
                                        sp40[2] = temp_ft1_6;
                                        sp40[0] = temp_fv1_7 - M2C_FIELD(temp_v0_2, f64 *, 0);
                                        sp40[1] = temp_ft0_5 - M2C_FIELD(temp_v0_2, f64 *, 8);
                                        sp40[2] = temp_ft1_6 - M2C_FIELD(temp_v0_2, f64 *, 0x10);
                                        func_8000436C(arg0_late, D_80071D78, sp28, sp40, &D_8007CF00);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return;
repair_exit:
    M2C_FIELD(hoist_D_8007C458, s32 *, 0x90) = 1;
                                    return;
}
