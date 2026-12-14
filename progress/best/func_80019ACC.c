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

s16 func_8002BE9C(s32, s32, s32); /* matched callee */
s32 func_8002C8E8(void *); /* matched callee */
s32 func_8002DC00(void *, s32); /* matched callee */
s16 func_8002BFC8();         /* extern */
extern s32 D_8007DA44;
extern s32 D_8007E4E0;
extern void *D_80081AD0;
extern s16 D_80082D52;
extern s32 D_80089944;
extern M2C_UNK D_8008AB10;
extern void *D_8008ABD4;
extern M2C_UNK D_8008B3A4;

void func_80019ACC(void *arg0) {
    s16 sp16;
    s16 temp_s0_2;
    s16 temp_s7;
    s16 temp_v0;
    s16 temp_v0_2;
    s16 temp_v0_6;
    s16 var_s5;
    s16 var_s6;
    void *temp_s0;
    s32 var_a0;
    s32 var_s1;
    s32 var_s2;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v1;
    s32 source_value;
    u16 temp_a0;
    u16 temp_a0_2;
    u16 temp_a0_3;
    u16 temp_a0_4;
    u16 temp_v1;
    u16 temp_v1_3;
    u16 var_v0;
    u16 var_v0_4;
    void **temp_s4;
    void **var_s1_2;
    void *temp_a1;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v1_2;

    M2C_FIELD(arg0, u16 *, 0x14) = 0U;
    var_v0 = -1U;
    if (D_80089944 == 0) {
        if (M2C_FIELD(&D_8008AB10, s32 *, 0) != 0) {
            temp_a1 = M2C_FIELD((&D_80081AD0)[D_8007E4E0], M2C_UNK **, 0x44);
            var_a0 = 0;
            if ((M2C_FIELD(&D_8008AB10, s32 *, 4) != 0) || (M2C_FIELD(&D_8008AB10, s32 *, 8) != 0)) {
                var_a0 = 1;
            }
            if (var_a0 == 0) {
                var_v0_2 = M2C_FIELD(temp_a1, s32 *, 0x10C);
                if (var_v0_2 < 0) {
                    var_v0_2 += 3;
                }
                temp_a0 = M2C_FIELD(arg0, u16 *, 0x14) + (var_v0_2 >> 2);
                M2C_FIELD(arg0, u16 *, 0x14) = temp_a0;
                M2C_FIELD(arg0, u16 *, 0x14) = (u16) ((u32) temp_a0 + (u32) ((s32) M2C_FIELD(temp_a1, s32 *, 0x110) / (s32) (M2C_FIELD(D_8008ABD4, s32 *, 0x10) / 3)));
                return;
            }
            var_v0_3 = M2C_FIELD(&D_8008AB10, s32 *, 0x18);
            if (var_v0_3 < 0) {
                var_v0_3 += 3;
            }
            temp_a0_2 = M2C_FIELD(arg0, u16 *, 0x14) + (var_v0_3 >> 2);
            M2C_FIELD(arg0, u16 *, 0x14) = temp_a0_2;
            temp_v1 = (u32) temp_a0_2 + (u32) ((s32) M2C_FIELD(&D_8008AB10, s32 *, 0x1C) / (s32) (M2C_FIELD(D_8008ABD4, s32 *, 0x10) / 3));
            M2C_FIELD(arg0, u16 *, 0x14) = temp_v1;
            var_s1 = 0;
            if (M2C_FIELD(&D_8008AB10, s32 *, 8) != 0) {
                M2C_FIELD(arg0, u16 *, 0x14) = (u16) (temp_v1 + 1);
                if (func_8002DC00(&D_8008AB10, D_8007E4E0) != 0) {
                    var_s1 = (u32) (M2C_FIELD(&D_8008AB10, s32 *, 0x30) ^ 1) > 0U;
                }
                if (var_s1 != 0) {
                    source_value = M2C_FIELD(&D_8008AB10, s32 *, 0x2C);
                    var_v1 = (s32) ((u32) source_value - 12U);
                    if (var_v1 < 0) {
                        var_v1 = (s32) ((u32) source_value - 9U);
                    }
                    var_v0 = M2C_FIELD(arg0, u16 *, 0x14) - (var_v1 >> 2);
                    goto block_61;
                }
            }
        } else {
            var_s5 = 0;
            var_s6 = 0x12C;
            var_s1_2 = &D_80081AD0;
            var_s2 = 0;
            temp_s4 = M2C_FIELD((&D_80081AD0)[D_8007E4E0], void ***, 0x44);
            temp_s0 = (s8 *) temp_s4 + 0xB8;
            temp_s7 = func_8002BFC8(temp_s0, 1);
            temp_s0_2 = func_8002BFC8(temp_s0, 0);
            temp_v1_2 = *temp_s4;
            sp16 = func_8002BE9C(M2C_FIELD(temp_v1_2, s32 (**)(void *, M2C_UNK), 0x44)((s8 *) temp_s4 + M2C_FIELD(temp_v1_2, s16 *, 0x40), -1), (s32) D_80082D52, 0);
loop_19:
            if (var_s2 < D_8007DA44) {
                if (var_s2 != D_8007E4E0) {
                    temp_v0 = func_8002BFC8((s8 *) M2C_FIELD(*var_s1_2, void **, 0x44) + 0xB8, 1);
                    if (var_s5 < temp_v0) {
                        var_s5 = temp_v0;
                    }
                    temp_v0_2 = func_8002BFC8((s8 *) M2C_FIELD(*var_s1_2, void **, 0x44) + 0xB8, 0);
                    if (temp_v0_2 < var_s6) {
                        var_s6 = temp_v0_2;
                    }
                }
                var_s1_2 += 1;
                var_s2 += 1;
                goto loop_19;
            }
            if (M2C_FIELD(&D_8008B3A4, s32 *, 0x18) != 0) {
                if (M2C_FIELD(&D_8008B3A4, s32 *, 0x44) >= 4) {
                    M2C_FIELD(arg0, u16 *, 0x14) = (u16) (M2C_FIELD(arg0, u16 *, 0x14) + 1);
                }
                if (M2C_FIELD(&D_8008B3A4, s32 *, 0x44) >= 6) {
                    M2C_FIELD(arg0, u16 *, 0x14) = (u16) (M2C_FIELD(arg0, u16 *, 0x14) + 1);
                }
            }
            temp_v0_3 = *temp_s4;
            if (M2C_FIELD(temp_v0_3, s32 (**)(void *), 0x3C)((s8 *) temp_s4 + M2C_FIELD(temp_v0_3, s16 *, 0x38)) == 8) {
                temp_a0_3 = M2C_FIELD(arg0, u16 *, 0x14);
                M2C_FIELD(arg0, u16 *, 0x14) = (u16) (temp_a0_3 + 1);
                if (temp_s7 >= 0x118) {
                    M2C_FIELD(arg0, u16 *, 0x14) = (u16) (temp_a0_3 + 2);
                    if (temp_s7 == 0x12C) {
                        var_v0_4 = temp_a0_3 + 3;
                        goto block_52;
                    }
                } else if (temp_s7 < 0xA0) {
                    M2C_FIELD(arg0, u16 *, 0x14) = temp_a0_3;
                }
            } else {
                temp_v0_4 = *temp_s4;
                if (M2C_FIELD(temp_v0_4, s32 (**)(void *), 0x3C)((s8 *) temp_s4 + M2C_FIELD(temp_v0_4, s16 *, 0x38)) == 9) {
                    var_v0_5 = temp_s7 < 0xA0;
                    if (temp_s7 >= 0x104) {
                        temp_v1_3 = M2C_FIELD(arg0, u16 *, 0x14);
                        M2C_FIELD(arg0, u16 *, 0x14) = (u16) (temp_v1_3 + 1);
                        if (temp_s7 >= 0x118) {
                            M2C_FIELD(arg0, u16 *, 0x14) = (u16) (temp_v1_3 + 2);
                            if (temp_s7 == 0x12C) {
                                var_v0_4 = temp_v1_3 + 3;
                                goto block_52;
                            }
                        }
                    } else {
                        goto block_50;
                    }
                } else {
                    temp_v0_5 = *temp_s4;
                    if (M2C_FIELD(temp_v0_5, s32 (**)(void *), 0x3C)((s8 *) temp_s4 + M2C_FIELD(temp_v0_5, s16 *, 0x38)) == 0xA) {
                        var_v0_5 = temp_s7 < 0xA0;
                        if (temp_s7 >= 0xF0) {
                            temp_a0_4 = M2C_FIELD(arg0, u16 *, 0x14);
                            M2C_FIELD(arg0, u16 *, 0x14) = (u16) (temp_a0_4 + 1);
                            if ((temp_s7 >= 0x104)) if ((temp_s7 >= 0x118)) {
                                M2C_FIELD(arg0, u16 *, 0x14) = (u16) (temp_a0_4 + 2);
                                if (temp_s7 == 0x12C) {
                                    var_v0_4 = temp_a0_4 + 3;
                                    goto block_52;
                                }
                            }
                        } else {
block_50:
                            if (var_v0_5 != 0) {
                                var_v0_4 = M2C_FIELD(arg0, u16 *, 0x14) - 1;
block_52:
                                M2C_FIELD(arg0, u16 *, 0x14) = var_v0_4;
                            }
                        }
                    }
                }
            }
            temp_v0_6 = var_s5 - temp_s0_2;
            if ((D_8007DA44 >= 2) && (temp_v0_6 > 0)) {
                if (temp_v0_6 < 0x1E) {
                    if (temp_v0_6 < ((s16) func_8002C8E8(temp_s4) * sp16)) {
                        M2C_FIELD(arg0, u16 *, 0x14) = (u16) (M2C_FIELD(arg0, u16 *, 0x14) + 1);
                    }
                }
                if ((s32) ((u32) (u16) temp_s7 << 16) < (s32) ((u32) (u16) var_s6 << 16)) {
                    var_v0 = M2C_FIELD(arg0, u16 *, 0x14) - 2;
                    goto block_61;
                }
            }
        }
    } else {
block_61:
        M2C_FIELD(arg0, u16 *, 0x14) = var_v0;
    }
}
