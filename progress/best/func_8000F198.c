/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2 -fno-schedule-insns -fno-schedule-insns2, tried by autopilot */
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

s32 func_8000F784();
s32 func_8000F968();
s32 func_8000FD5C(f64);                         /* extern */
s32 func_800100C8(f64, f64);                    /* extern */
s32 func_80010274();
void normalizeVec3d(void *);
extern f64 D_80073288;
extern f64 D_80073290;
extern f64 D_80073298;
extern f64 D_800732A0;
extern f64 D_800732A8;
extern f64 D_800732B0;
extern f64 D_800732B8;
extern f64 D_800732C0;
extern f64 D_800732C8;
extern f64 D_800732D0;
extern f64 D_800732D8;
extern f64 D_800732E0;
extern f64 D_800732E8;
extern f64 D_800732F0;
extern f64 D_800732F8;
extern f64 D_80073300;
extern f64 D_80073308;
extern f64 D_80073310;
extern f64 D_80073318;
extern f64 D_80073320;
extern f64 D_80073328;
extern f64 D_80073330;
extern s32 D_8007C3F8;
extern char cameraFrame[];
extern f64 D_8007CCC8;
extern u8 *D_8007CCD0;
extern s32 D_8007CCD4;
extern s32 D_8007CCD8;
extern s32 idleTimedOut;
extern u16 D_80099130;
extern u16 D_80099132;
extern u16 D_80099134;
extern s32 D_80099138;

typedef struct {
    f64 m0;
    char pad8[0x8];
    f64 m10;
    f64 m18;
    char pad20[0x8];
    f64 m28;
    char pad30[0x30];
    f64 m60;
    f64 m68;
    f64 m70;
    f64 m78;
    f64 m80;
    f64 m88;
    s32 m90;
} Rec_func_8000F198_D_8007C458;

void func_8000F198(void) {
int __repair_literal;

    u16 old_value;
    f64 temp_fa0;
    f64 temp_fa1;
    f64 temp_fa1_2;
    f64 temp_fv1;
    f64 var_fa0;
    s32 temp_ft5;
    s32 temp_ft5_2;
    s32 temp_ft5_3;
    s32 temp_ft5_4;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_s4;
    s32 var_v0;
    u16 *temp_a0_2;
    u16 *temp_a0_3;
    u16 temp_a0;
    char *__base_D_8007C458;
    s32 *__base_D_8007CCD4;
    u16 *__base_D_80099130;
    u16 *__base_D_80099132;
    u8 **__base_D_8007CCD0;

    var_s4 -= 1;
    D_8007CCD8 = 0;
    func_8000F784();
    __base_D_8007C458 = cameraFrame;
    __base_D_8007CCD4 = &D_8007CCD4;
    __base_D_8007CCD0 = &D_8007CCD0;
    __base_D_80099130 = &D_80099130;
    do { __base_D_80099132 = &D_80099132; } while (0);
    while (1) {
        if ((var_s4 == 0) && (idleTimedOut == 0)) {
                    if (((((Rec_func_8000F198_D_8007C458 *) __base_D_8007C458)->m90) != 0) && ((((((Rec_func_8000F198_D_8007C458 *) __base_D_8007C458)->m0) >= 0.0) && ((((Rec_func_8000F198_D_8007C458 *) __base_D_8007C458)->m0) < 10.375)) || (D_8007C3F8 != 0))) {
                        if (((((Rec_func_8000F198_D_8007C458 *) __base_D_8007C458)->m10) < D_80073290) && (D_8007C3F8 == 0)) {
                            temp_ft5_2 = (s32) ((((Rec_func_8000F198_D_8007C458 *) __base_D_8007C458)->m10) * D_80073298);
                            temp_ft5 = (s32) ((((Rec_func_8000F198_D_8007C458 *) __base_D_8007C458)->m0) / D_800732A0);
                            if ((*__base_D_8007CCD4) == 1) {
                                var_fa0 = D_800732B0;
                                if ((((Rec_func_8000F198_D_8007C458 *) __base_D_8007C458)->m10) < D_800732A8) {

                                } else {
                                    goto block_22;
                                }
                            } else {
__repair_literal = 2;

                                var_a2 = (u16)(*(u16 *)((temp_ft5 * __repair_literal) + ((temp_ft5_2 * 32) + (*__base_D_8007CCD0))));
                                var_v0 = var_a2 & 0xFFFF;
                                if ((u16) (*__base_D_80099132) < (u16) (*__base_D_80099130)) {
                                    var_v0 = (var_a2 + ((s32) ((s32) (*__base_D_80099130) - (s32) (*__base_D_80099132)) / 8)) & 0xFFFF;
                                }
                                temp_fv1 = (f64) var_v0 * D_800732B8;
                                if (temp_fv1 > 0.0) {
                                    if (temp_fv1 < D_800732C0) {
                                        var_fa0 = D_800732D0 - (temp_fv1 * D_800732C8);
                                    } else {
                                        var_fa0 = D_800732E0 - (temp_fv1 * D_800732D8);
                                    }
                                    if (D_8007CCC8 < var_fa0) {
                                        var_fa0 = D_8007CCC8;
                                    }
                                } else {
            block_22:
                                    var_fa0 = D_8007CCC8;
                                }
                            }
                            if ((*__base_D_8007CCD4) != 0) {
                                var_a2 = (s32) *(u16 *)((temp_ft5 * 2) + ((temp_ft5_2 * 32) + (*__base_D_8007CCD0))) / (s32) (1 << (0xA - D_80099138));
                                if ((u16) (*__base_D_80099132) < (u16) (*__base_D_80099130)) {
                                    var_a2 -= (s32) ((s32) (*__base_D_80099130) - (s32) (*__base_D_80099132)) / 8;
                                }
                                temp_a0_2 = (temp_ft5 * 2) + ((temp_ft5_2 << 5) + (*__base_D_8007CCD0));
                                old_value = *temp_a0_2;
                                (*__base_D_80099130) += var_a2;
                                *temp_a0_2 = old_value - var_a2;
                            }
                            if ((u16) D_80099134 < (u16) (*__base_D_80099130)) {
                                (*__base_D_80099130) -= D_80099134;
                            } else {
                                (*__base_D_80099130) = 0;
                            }
                        } else {
                            var_fa0 = D_8007CCC8;
                        }
                        func_800100C8(var_fa0, D_800732E8);
                    } else if (((((Rec_func_8000F198_D_8007C458 *) __base_D_8007C458)->m0) >= 0.0) && ((((Rec_func_8000F198_D_8007C458 *) __base_D_8007C458)->m0) <= 10.375) && ((*__base_D_8007CCD4) != 0) && ((((Rec_func_8000F198_D_8007C458 *) __base_D_8007C458)->m10) < D_800732F0)) {
                        temp_ft5_4 = (s32) ((((Rec_func_8000F198_D_8007C458 *) __base_D_8007C458)->m10) * D_800732F8);
                        var_a2 = (s32) ((((Rec_func_8000F198_D_8007C458 *) __base_D_8007C458)->m0) / D_80073300);
                        var_a2_2 = (s32) *(u16 *)((var_a2 * 2) + ((temp_ft5_4 << 5) + (*__base_D_8007CCD0))) / (s32) (1 << (0xA - D_80099138));
                        if ((u16) (*__base_D_80099132) < (u16) (*__base_D_80099130)) {
                            var_a2_2 -= (s32) ((s32) (*__base_D_80099130) - (s32) (*__base_D_80099132)) / 8;
                        }
                        temp_a0_3 = (var_a2 * 2) + ((temp_ft5_4 << 5) + (*__base_D_8007CCD0));
                        (*__base_D_80099130) += var_a2_2;
                        *temp_a0_3 -= var_a2_2;
                    }
                    (((Rec_func_8000F198_D_8007C458 *) __base_D_8007C458)->m0) += (((Rec_func_8000F198_D_8007C458 *) __base_D_8007C458)->m18);
                    (((Rec_func_8000F198_D_8007C458 *) __base_D_8007C458)->m10) += (((Rec_func_8000F198_D_8007C458 *) __base_D_8007C458)->m28);
                    func_80010274();
                    normalizeVec3d(__base_D_8007C458 + 0x60);
                    temp_fa1 = ((((Rec_func_8000F198_D_8007C458 *) __base_D_8007C458)->m60) * (((Rec_func_8000F198_D_8007C458 *) __base_D_8007C458)->m78)) + ((((Rec_func_8000F198_D_8007C458 *) __base_D_8007C458)->m68) * (((Rec_func_8000F198_D_8007C458 *) __base_D_8007C458)->m80)) + ((((Rec_func_8000F198_D_8007C458 *) __base_D_8007C458)->m70) * (((Rec_func_8000F198_D_8007C458 *) __base_D_8007C458)->m88));
                    temp_fa0 = (((Rec_func_8000F198_D_8007C458 *) __base_D_8007C458)->m80) - (temp_fa1 * (((Rec_func_8000F198_D_8007C458 *) __base_D_8007C458)->m68));
                    (((Rec_func_8000F198_D_8007C458 *) __base_D_8007C458)->m78) -= (temp_fa1 * (((Rec_func_8000F198_D_8007C458 *) __base_D_8007C458)->m60));
                    (((Rec_func_8000F198_D_8007C458 *) __base_D_8007C458)->m80) = temp_fa0;
                    (((Rec_func_8000F198_D_8007C458 *) __base_D_8007C458)->m88) -= (temp_fa1 * (((Rec_func_8000F198_D_8007C458 *) __base_D_8007C458)->m70));
                    normalizeVec3d(__base_D_8007C458 + 0x78);
                    temp_fa0 = (((Rec_func_8000F198_D_8007C458 *) __base_D_8007C458)->m10) + (((Rec_func_8000F198_D_8007C458 *) __base_D_8007C458)->m28);
                    if (D_80073308 < temp_fa0) {
                        temp_fa1_2 = ((((Rec_func_8000F198_D_8007C458 *) __base_D_8007C458)->m0) + (((Rec_func_8000F198_D_8007C458 *) __base_D_8007C458)->m18)) * D_80073310;
                        if ((D_80073318 <= (temp_fa1_2 + temp_fa0)) && ((temp_fa1_2 - temp_fa0) <= D_80073320)) {
                            var_s4 = 1;
                        }
                    }
                    if (((((Rec_func_8000F198_D_8007C458 *) __base_D_8007C458)->m0) < 0.0) || (10.375 < (((Rec_func_8000F198_D_8007C458 *) __base_D_8007C458)->m0))) {
                        if (D_80073328 < ((((Rec_func_8000F198_D_8007C458 *) __base_D_8007C458)->m10) + (((Rec_func_8000F198_D_8007C458 *) __base_D_8007C458)->m28))) {
                            var_s4 = 1;
                        } else {
                            func_8000FD5C(D_80073330);
                        }
                    }
                    func_8000F968();
                    func_8000F784();
        } else {
            break;
        }
    }
}
