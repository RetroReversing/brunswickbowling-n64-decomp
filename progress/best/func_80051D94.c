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

extern f32 D_80079CB4;
extern f32 D_80079CB8;
extern M2C_UNK D_80096FC0;
extern u16 defaultViewWidth;
extern u16 defaultViewHeight;
extern s32 D_8009DB14;
extern s32 D_8009DB18;

void *func_80051D94(void *arg0, void *arg1, s32 arg2) {
    u8 dead_count = 0;
int *__repair_home2 = &arg2;
    { long long phantom_wide2 = arg2; }

    { long long phantom_wide = arg2; }
    s32 sp0 ; s32 unset_t9 ;
    s32 sp8 ; s32 sp4 ;
    s32 sp14 ; s32 sp10 ;
    f32 temp_ft2;
    f32 temp_ft3;
    f32 var_fv0;
    f32 var_fv1;
    s16 temp_a0_2;
    s16 temp_v0_3;
    s16 temp_v0_4;
    int temp_v0_5 ;
    s16 temp_v0_6;
    s16 var_s1;
    s32 *var_t0;
    s32 temp_a1 ; s32 temp_a0 ;
    s32 temp_a2 ; s32 temp_a1_2 ;
    s32 temp_fa1_2 ; s32 temp_fa1 ;
    s32 temp_t7 ; s32 temp_lo ;
    s32 temp_v0 ; s32 temp_t8 ;
    s32 temp_v0_7 ; s32 temp_v0_2 ;
    s32 temp_v1_2 ; s32 temp_v1 ;
    s32 var_a1 ; s32 var_a0 ;
    s32 var_a2 ; s32 var_a1_2 ;
    s32 var_a3 ; s32 var_a2_2 ;
    s32 var_fp ; s32 var_a3_2 ;
    s32 var_s0 ; s32 var_lo ;
    s32 var_s3 ; s32 var_s2 ;
    s32 var_t2 ; s32 var_s6 ;
    s32 var_t5 ; s32 var_t3 ;
    s32 var_v0 ; s32 var_t6 ;
    s32 var_v0_3 ; s32 var_v0_2 ;
    s32 var_v0_5 ; s32 var_v0_4 ;
    s32 var_v1_2 ; s32 var_v1 ;
    s32 var_v1_4 ; s32 var_v1_3 ;
    s32 var_v1_6 ; s32 var_v1_5 ;
    void *temp_t0;
    void *temp_t0_10;
    void *temp_t0_11;
    void *temp_t0_12;
    void *temp_t0_13;
    void *temp_t0_14;
    void *temp_t0_15;
    void *temp_t0_16;
    void *temp_t0_2;
    void *temp_t0_3;
    void *temp_t0_4;
    void *temp_t0_5;
    void *temp_t0_6;
    void *temp_t0_7;
    void *temp_t0_8;
    void *temp_t0_9;
    void *temp_t1;
    void *temp_t1_2;
    void *temp_t1_3;
    void *temp_t1_4;
    void *var_t0_2;
    void *var_t1;

    var_t5 = 0;
    var_t6 = 0;
    var_fp = 1;
    var_s6 = 1;
    do { sp10 = (s32) M2C_FIELD(arg0, u16 *, 0xA); } while (0);
    sp0 = (s32) M2C_FIELD(arg0, u16 *, 0xC);
    M2C_FIELD(arg1, s32 *, 0) = 0x06000000;
    M2C_FIELD(arg1, M2C_UNK **, 4) = &D_80096FC0;
    temp_t1 = (void *) ((8) + (s32) arg1);
    if (M2C_FIELD(arg0, s32 *, 0) & 0x800000) {
        var_t5 = sp10;
        var_s6 = -1;
        sp10 = 0;
    }
    temp_t1_2 = (void *) ((8) + (s32) temp_t1);
    temp_t1_3 = (void *) ((8) + (s32) temp_t1_2);
    M2C_FIELD(arg1, s32 *, 8) = 0xE7000000;
    M2C_FIELD(temp_t1, s32 *, 4) = 0;
    M2C_FIELD(temp_t1, s32 *, 8) = 0xBA001402;
    M2C_FIELD(temp_t1_2, s32 *, 4) = 0;
    M2C_FIELD(temp_t1_2, s32 *, 8) = 0xB900031D;
    M2C_FIELD(temp_t1_3, s32 *, 4) = 0x504240;
    var_t1 = (void *) ((8) + (s32) temp_t1_3);
    if (M2C_FIELD(arg0, s32 *, 0) & 0x400000) {
        var_t6 = sp0;
        var_fp = -1;
        sp0 = 0;
    }
    temp_ft3 = (f32) var_s6;
    temp_ft2 = (f32) var_fp;
    sp4 = var_t5;
    sp8 = var_t6;
    if ((var_t6 * var_fp) < sp0) {
        do {
            var_s2 = D_8009DB18;
            temp_v0 = sp0 - var_t6;
            var_v1 = temp_v0;
            if (temp_v0 < 0) {
                var_v1 = -var_v1;
            }
            if (var_v1 < var_s2) {
                var_s2 = var_v1;
            }
            var_t0 = var_t1 - 4; if ((var_t5 * var_s6) < sp10) {
                do {
                    var_s0 = D_8009DB14;
                    temp_v0_2 = sp10 - var_t5;
                    var_v1_2 = temp_v0_2;
                    if (temp_v0_2 < 0) {
                        var_v1_2 = -var_v1_2;
                    }
                    if (var_v1_2 < var_s0) {
                        var_s0 = var_v1_2;
                    }
                    if (var_t5 == sp4) {
                        var_s1 = M2C_FIELD(arg0, s16 *, 4);
                    }
                    if (sp8 == var_t6) {
                        dead_count = (dead_count + 1) & 7;
                    }
                    temp_t7 = (s32) ((f32) var_s1 + (((f32) var_s0 * M2C_FIELD(arg0, f32 *, 0x20)) - D_80079CB4)) + 1;
                    temp_t8 = (s32) ((f32) unset_t9 + (((f32) var_s2 * M2C_FIELD(arg0, f32 *, 0x24)) - D_80079CB4)) + 1;
                    if (var_s6 == -1) {
                        var_t2 = var_t5 - var_s0;
                        var_t2 = var_t5 - 1;
                        var_t3 = var_t2;
                        var_a2 = var_t6;
                    } else {
                        var_t2 = var_t5;
                        var_t3 = (var_t5 + var_s0) - 1;
                        var_s3 = var_t5;
                        var_a2 = var_t6;
                    }
                    if (var_fp == -1) {
                        var_a2 = var_t6 - var_s2;
                        var_a3 = var_t6;
                        sp14 = var_t6;
                    } else {
                        var_a3 = (var_t6 + var_s2) - 1;
                        sp14 = var_t6;
                    }
                    if ((*__repair_home2) == 1) {
                        temp_t0 = (void *) ((8) + (s32) var_t0);
                        var_t1 += 0x38;
                        var_a1 = ((var_t2 * 4) & 0xFFF) << 0xC;
                        var_a2_2 = (var_a2 * 4) & 0xFFF;
                        var_a0 = ((var_t3 * 4) & 0xFFF) << 0xC;
                        var_a3_2 = (var_a3 * 4) & 0xFFF;
                        do { M2C_FIELD(temp_t0, s32 *, -4) = (s32) (((M2C_FIELD(arg0, u16 *, 0xA) - 1) & 0xFFF) | 0xFD480000); } while (0);
                        var_v1_3 = (((s32) ((var_t3 - var_t2) + 8) >> 3) & 0x1FF) << 9;
                        M2C_FIELD(var_t0, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
                        var_t0_2 = (void *) ((8) + (s32) temp_t0);
                        var_v0 = 0xF5480000;
                        goto block_43;
                    }
                    if ((*__repair_home2) >= 2) {
                        if ((*__repair_home2) == 2) {
                            temp_t0_2 = (void *) ((8) + (s32) var_t0);
                            var_t1 += 0x38;
                            var_a1 = ((var_t2 * 4) & 0xFFF) << 0xC;
                            var_a2_2 = (var_a2 * 4) & 0xFFF;
                            var_a0 = ((var_t3 * 4) & 0xFFF) << 0xC;
                            var_a3_2 = (var_a3 * 4) & 0xFFF;
                            M2C_FIELD(temp_t0_2, s32 *, -4) = (s32) (((M2C_FIELD(arg0, u16 *, 0xA) - 1) & 0xFFF) | 0xFD100000);
                            var_v1_3 = (((s32) (((var_t3 - var_t2) * 2) + 9) >> 3) & 0x1FF) << 9;
                            M2C_FIELD(var_t0, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
                            var_t0_2 = (void *) ((8) + (s32) temp_t0_2);
                            var_v0 = 0xF5100000;
                            goto block_43;
                        }
                        var_a1_2 = 0;
                        if ((*__repair_home2) != 5) {

                        } else {
                            temp_t0_3 = (void *) ((8) + (s32) var_t0);
                            var_t1 += 0x38;
                            var_a1 = ((var_t2 * 4) & 0xFFF) << 0xC;
                            var_a2_2 = (var_a2 * 4) & 0xFFF;
                            var_a0 = ((var_t3 * 4) & 0xFFF) << 0xC;
                            var_a3_2 = (var_a3 * 4) & 0xFFF;
                            M2C_FIELD(temp_t0_3, s32 *, -4) = (s32) (((M2C_FIELD(arg0, u16 *, 0xA) - 1) & 0xFFF) | 0xFD180000);
                            var_v1_3 = (((s32) (((var_t3 - var_t2) * 2) + 9) >> 3) & 0x1FF) << 9;
                            M2C_FIELD(var_t0, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
                            var_t0_2 = (void *) ((8) + (s32) temp_t0_3);
                            var_v0 = 0xF5180000;
block_43:
                            temp_v1 = var_v1_3 | var_v0;
                            M2C_FIELD(var_t0_2, s32 *, -4) = temp_v1;
                            M2C_FIELD(var_t0_2, s32 *, 0) = 0x07000000;
                            temp_t0_4 = (void *) ((8) + (s32) var_t0_2);
                            M2C_FIELD(temp_t0_4, s32 *, -4) = 0xE6000000;
                            M2C_FIELD(var_t0_2, s32 *, 8) = 0;
                            temp_t0_5 = (void *) ((8) + (s32) temp_t0_4);
                            M2C_FIELD(temp_t0_5, s32 *, -4) = (s32) (var_a1 | (var_a2_2 | 0xF4000000));
                            M2C_FIELD(temp_t0_4, s32 *, 8) = (s32) (var_a0 | (var_a3_2 | 0x07000000));
                            temp_t0_6 = (void *) ((8) + (s32) temp_t0_5);
                            M2C_FIELD(temp_t0_6, s32 *, -4) = 0xE7000000;
                            M2C_FIELD(temp_t0_5, s32 *, 8) = 0;
                            temp_t0_7 = (void *) ((8) + (s32) temp_t0_6);
                            M2C_FIELD(temp_t0_7, s32 *, -4) = temp_v1;
                            M2C_FIELD(temp_t0_6, s32 *, 8) = 0;
                            var_t0 = (void *) ((8) + (s32) temp_t0_7);
                            M2C_FIELD(var_t0, s32 *, -4) = (s32) (var_a1 | (var_a2_2 | 0xF2000000));
                            M2C_FIELD(temp_t0_7, s32 *, 8) = (s32) (var_a0 | var_a3_2);
                            goto block_44;
                        }
                    } else {
                        var_a1_2 = 0;
                        if ((*__repair_home2) != 0) {

                        } else {
                            temp_t0_8 = (void *) ((8) + (s32) var_t0);
                            var_t1 += 0x38;
                            temp_a0 = (((s32) (((s32) ((var_t3 - var_t2) + 1) >> 1) + 7) >> 3) & 0x1FF) << 9;
                            temp_a1 = (var_a2 * 4) & 0xFFF;
                            var_a3 = (var_a3 * 4) & 0xFFF;
                            M2C_FIELD(temp_t0_8, s32 *, -4) = (s32) (((((u16) M2C_FIELD(arg0, u16 *, 0xA) >> 1) - 1) & 0xFFF) | 0xFD480000);
                            M2C_FIELD(var_t0, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
                            temp_t0_9 = (void *) ((8) + (s32) temp_t0_8);
                            M2C_FIELD(temp_t0_9, s32 *, -4) = (s32) (temp_a0 | 0xF5480000);
                            M2C_FIELD(temp_t0_8, s32 *, 8) = 0x07000000;
                            temp_t0_10 = (void *) ((8) + (s32) temp_t0_9);
                            M2C_FIELD(temp_t0_10, s32 *, -4) = 0xE6000000;
                            M2C_FIELD(temp_t0_9, s32 *, 8) = 0;
                            temp_t0_11 = (void *) ((8) + (s32) temp_t0_10);
                            M2C_FIELD(temp_t0_11, s32 *, -4) = (s32) ((((var_t2 * 2) & 0xFFF) << 0xC) | (temp_a1 | 0xF4000000));
                            M2C_FIELD(temp_t0_10, s32 *, 8) = (s32) ((((var_t3 * 2) & 0xFFF) << 0xC) | (var_a3 | 0x07000000));
                            temp_t0_12 = (void *) ((8) + (s32) temp_t0_11);
                            M2C_FIELD(temp_t0_12, s32 *, -4) = 0xE7000000;
                            M2C_FIELD(temp_t0_11, s32 *, 8) = 0;
                            temp_t0_13 = (void *) ((8) + (s32) temp_t0_12);
                            M2C_FIELD(temp_t0_13, s32 *, -4) = (s32) (temp_a0 | 0xF5400000);
                            M2C_FIELD(temp_t0_12, s32 *, 8) = 0;
                            var_t0 = (void *) ((8) + (s32) temp_t0_13);
                            M2C_FIELD(var_t0, s32 *, -4) = (s32) ((((var_t2 * 4) & 0xFFF) << 0xC) | (temp_a1 | 0xF2000000));
                            M2C_FIELD(temp_t0_13, s32 *, 8) = (s32) ((((var_t3 * 4) & 0xFFF) << 0xC) | var_a3);
block_44:
                            var_a1_2 = 0;
                        }
                    }
                    if ((var_s1 < 0) || (unset_t9 < 0) || (temp_t7 < 0) || (temp_t8 < 0)) {
                        var_a1_2 = 1;
                    }
                    if (((s32) defaultViewWidth < var_s1) || ((s32) defaultViewHeight < unset_t9) || ((s32) defaultViewWidth < temp_t7) || ((s32) defaultViewHeight < temp_t8)) {
                        var_a1_2 = 1;
                    }
                    if (var_a1_2 != 0) {
                        temp_v0_3 = temp_t7 * 4;
                        temp_t1_4 = (void *) ((8) + (s32) var_t1);
                        if (temp_v0_3 > 0) {
                            var_v1_4 = ((temp_v0_3 & 0xFFF) << 0xC) | 0xE4000000;
                        } else {
                            var_v1_4 = 0xE4000000;
                        }
                        temp_v0_4 = temp_t8 * 4;
                        M2C_FIELD(var_t1, s32 *, 0) = var_v1_4;
                        if (temp_v0_4 > 0) {
                            M2C_FIELD(var_t1, s32 *, 0) = (s32) (var_v1_4 | (temp_v0_4 & 0xFFF));
                        }
                        temp_v0_5 = var_s1 * 4;
                        if (temp_v0_5 <= 0) {
                            var_v1_5 = 0;
                        } else {
                            var_v1_5 = (temp_v0_5 & 0xFFF) << 0xC;
                        }
                        temp_v0_6 = unset_t9 * 4;
                        M2C_FIELD(var_t1, s32 *, 4) = var_v1_5;
                        if (temp_v0_6 > 0) {
                            M2C_FIELD(var_t1, s32 *, 4) = (s32) (var_v1_5 | (temp_v0_6 & 0xFFF));
                        }
                        temp_t0_14 = (void *) ((8 + 8) + (s32) var_t0);
                        temp_v1_2 = var_s3 << 5;
                        M2C_FIELD(temp_t0_14, s32 *, -4) = 0xB4000000;
                        temp_a0_2 = var_s1 * 4;
                        temp_a1_2 = sp14 << 5;
                        if (temp_a0_2 < 0) {
                            temp_fa1 = (s32) ((temp_ft3 / M2C_FIELD(arg0, f32 *, 0x20)) * D_80079CB8);
                            temp_lo = temp_a0_2 * (s16) temp_fa1;
                            if ((s16) temp_fa1 < 0) {
                                temp_v0_7 = temp_lo >> 7;
                                var_v0_2 = temp_v1_2 - temp_v0_7;
                                if (temp_v0_7 < 0) {
                                    var_v0_3 = 0;
                                    goto block_72;
                                }
                            } else {
                                var_v0_3 = temp_lo >> 7;
                                if (var_v0_3 > 0) {
                                    var_v0_3 = 0;
                                }
block_72:
                                var_v0_2 = temp_v1_2 - var_v0_3;
                            }
                            var_v1_6 = var_v0_2 << 0x10;
                        } else {
                            var_v1_6 = temp_v1_2 << 0x10;
                        }
                        var_v0_4 = temp_a1_2 & 0xFFFF;
                        if (unset_t9 & 0x20000000) {
                            temp_fa1_2 = (s32) ((temp_ft2 / M2C_FIELD(arg0, f32 *, 0x24)) * D_80079CB8);
                            if ((s16) temp_fa1_2 < 0) {
                                var_v0_5 = (s32) ((s16) (unset_t9 * 4) * (s16) temp_fa1_2) >> 7;
                                if (var_v0_5 < 0) {
                                    var_v0_5 = 0;
                                }
                            } else {
                                var_v0_5 = (s32) ((s16) (unset_t9 * 4) * (s16) temp_fa1_2) >> 7;
                                if (var_v0_5 > 0) {
                                    var_v0_5 = 0;
                                }
                            }
                            var_v0_4 = (temp_a1_2 - var_v0_5) & 0xFFFF;
                        }
                        M2C_FIELD(temp_t1_4, s32 *, 4) = (s32) (var_v1_6 | var_v0_4);
                        var_t0 = (void *) ((8) + (s32) temp_t0_14);
                        M2C_FIELD(var_t0, s32 *, -4) = 0xB3000000;
                        var_fv1 = (temp_ft3 / M2C_FIELD(arg0, f32 *, 0x20)) * D_80079CB8;
                        var_fv0 = (temp_ft2 / M2C_FIELD(arg0, f32 *, 0x24)) * D_80079CB8;
                        var_t1 = (void *) ((8 + 8) + (s32) temp_t1_4);
                    } else {
                        temp_t0_15 = (void *) ((8) + (s32) var_t0);
                        M2C_FIELD(temp_t0_15, s32 *, -4) = (s32) ((((temp_t7 * 4) & 0xFFF) << 0xC) | (((temp_t8 * 4) & 0xFFF) | 0xE4000000));
                        M2C_FIELD(var_t0, s32 *, 8) = (s32) ((((var_s1 * 4) & 0xFFF) << 0xC) | ((unset_t9 * 4) & 0xFFF));
                        temp_t0_16 = (void *) ((8) + (s32) temp_t0_15);
                        M2C_FIELD(temp_t0_16, s32 *, -4) = 0xB4000000;
                        M2C_FIELD(temp_t0_15, s32 *, 8) = (s32) ((var_s3 << 0x15) | ((sp14 << 5) & 0xFFFF));
                        var_t0 = (void *) ((8) + (s32) temp_t0_16);
                        M2C_FIELD(var_t0, s32 *, -4) = 0xB3000000;
                        var_fv1 = (temp_ft3 / M2C_FIELD(arg0, f32 *, 0x20)) * D_80079CB8;
                        var_fv0 = (temp_ft2 / M2C_FIELD(arg0, f32 *, 0x24)) * D_80079CB8;
                        var_t1 += 0x18;
                    }
                    *var_t0 = ((s32) var_fv1 << 0x10) | ((s32) var_fv0 & 0xFFFF);
                    var_t5 += var_s0 * var_s6;
                    var_s1 = (s16) (s32) ((f32) var_s1 + ((f32) var_s0 * M2C_FIELD(arg0, f32 *, 0x20)));
                } while ((var_t5 * var_s6) < sp10);
            }
            var_lo = var_s2 * var_fp;
            var_t6 += var_lo;
            var_t5 = sp4;
        } while ((var_t6 * var_fp) < sp0);
    }
    return var_t1;
}
