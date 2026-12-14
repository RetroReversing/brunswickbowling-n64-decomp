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

void func_80011D9C(void *arg0) {
    int named_sum;
    s32 random_value;
    s16 temp_v0_5;
    s16 temp_v0_6;
    s32 frame_count;
    s32 base_score;
    s32 temp_a0;
    s32 temp_hi;
    s32 temp_lo;
    s32 temp_s0_6;
    s32 temp_s1_2;
    s32 temp_s2_3;
    s32 temp_v0_3;
    s32 temp_v1;
    s32 temp_v1_2;
    u32 var_s0;
    s32 var_s0_3;
    s32 var_s0_4;
    s32 var_s1;
    s32 var_s2_2;
    s32 var_s3;
    s32 var_s5;
    s8 temp_v0_2;
    u16 temp_a0_3;
    u16 temp_a0_4;
    u32 temp_s0;
    u32 temp_s0_2;
    u32 temp_s0_3;
    u32 temp_s0_4;
    u32 temp_s0_5;
    u32 temp_s0_7;
    u32 temp_s1;
    u32 temp_s1_3;
    u32 temp_s1_4;
    u32 temp_s2;
    u32 temp_s2_2;
    u32 temp_v0_4;
    u32 var_a0;
    u32 var_s0_2;
    u32 var_s2;
    u8 temp_a0_2;
    u8 temp_v0;
    void *temp_s4;

    
    temp_s4 = M2C_FIELD(arg0, s32 **, 0x50);
    func_8002E700((var_s0 = 0, temp_s4));
    var_s3 = 0;
    while (1) {
        if (var_s3 < string_length_8003aea0(arg0)) {
            temp_v0 = *(u8 *)(arg0 + var_s3);
            var_s3 += 1;
            var_s0 += temp_v0;
        } else {
            break;
        }
    }
    func_8002AAC0(var_s0);
    temp_v0_2 = func_8002AB14(0xCU);
    M2C_FIELD(arg0, s8 *, 0x2F) = temp_v0_2;
    if (temp_v0_2 != 9) {
        if (temp_v0_2 < 0xA) {
            var_a0 = 5;
            if (temp_v0_2 != 8) {
                M2C_FIELD(temp_s4, u16 *, 0xA) = 0U;
            } else {
                goto block_12;
            }
        } else if (temp_v0_2 != 0xA) {
            var_a0 = 0x14;
            if (temp_v0_2 != 0xB) {
                M2C_FIELD(temp_s4, u16 *, 0xA) = 0U;
            } else {
                goto block_12;
            }
        } else {
            var_a0 = 0xF;
            goto block_12;
        }
    } else {
        var_a0 = 0xA;
block_12:
        random_value = func_8002AB14(var_a0);
        M2C_FIELD(arg0, s8 *, 0x2F) = (s8) ((u8) M2C_FIELD(arg0, s8 *, 0x2F) + random_value);
        M2C_FIELD(temp_s4, u16 *, 0xA) = 0U;
    }
    var_s3 = 0;
    if (M2C_FIELD(arg0, s8 *, 0x2F) > 0) {
        do {
            temp_s0 = func_8002AB14(0xAU);
            random_value = func_8002AB14(0xAU);
            M2C_FIELD(temp_s4, u16 *, 0xA) += (temp_s0 + random_value);
            var_s3 += 1;
        } while (var_s3 < M2C_FIELD(arg0, s8 *, 0x2F));
    }
    var_s3 = 0;
    M2C_FIELD(temp_s4, u16 *, 0xE) = 0U;
    M2C_FIELD(temp_s4, u16 *, 0xC) = 0U;
    M2C_FIELD(temp_s4, s32 *, 0) = 0;
    M2C_FIELD(temp_s4, u16 *, 0x10) = 0U;
    M2C_FIELD(temp_s4, u16 *, 0x14) = 0U;
    M2C_FIELD(temp_s4, u16 *, 0x12) = 0U;
    M2C_FIELD(temp_s4, u16 *, 8) = 0U;
    M2C_FIELD(temp_s4, u8 *, 0x28) = 0x65U;
    M2C_FIELD(temp_s4, u16 *, 0x26) = 0U;
    while (1) {
        if (var_s3 < (s32) M2C_FIELD(temp_s4, u16 *, 0xA)) {
            var_s2 = 0;
            random_value = func_8002AB14(0x64U);
            if (random_value < (M2C_FIELD(arg0, u8 *, 0x2E) * 2)) {
                var_s2 = func_8002AB14(6U);
                M2C_FIELD(temp_s4, u16 *, 0xE) += 1;
                random_value = func_8002AB14(0x64U);
                if (random_value < (M2C_FIELD(arg0, u8 *, 0x2E) * 0xA)) {
                    var_s0_2 = var_s2;
                    M2C_FIELD(temp_s4, u16 *, 0xC) += 1;
                    random_value = func_8002AB14(3U);
                    var_s1 = 1;
                    M2C_FIELD(temp_s4, s32 *, 0) = (s32) ((u32) M2C_FIELD(temp_s4, s32 *, 0) + (((u32) random_value + 1) * 0x4650U));
                } else {
                    temp_s0_2 = func_8002AB14(7U);
                    temp_lo = ((func_8002AB14(3U) + 1) * 0x3E8) * (temp_s0_2 + 3);
                    M2C_FIELD(temp_s4, s32 *, 0) = (s32) ((u32) M2C_FIELD(temp_s4, s32 *, 0) + (u32) temp_lo);
                    var_s0_2 = func_8002AB14(var_s2);
                    var_s1 = func_8002AB14(4U) + 2;
                }
                var_s0_3 = var_s0_2 + (((func_8002AB14(0x1EU) + 0x3C) * 0x18) / 100);
            } else {
                random_value = func_8002AB14(0x258U);
                M2C_FIELD(temp_s4, s32 *, 0) = (s32) ((u32) M2C_FIELD(temp_s4, s32 *, 0) + ((u32) random_value * 0xAU));
                temp_v0_3 = func_8002AB14(0x28U) + 0xA;
                var_s0_3 = (temp_v0_3 * 0x18) / 100;
                var_s1 = func_8002AB14(0x60U) + 5;
            }
            temp_v0_4 = func_8002AB14(3U);
            M2C_FIELD(temp_s4, u16 *, 0x10) += var_s0_3;
            temp_a0 = (var_s2 - (named_sum = var_s0_3 - 0x18)) - temp_v0_4;
            M2C_FIELD(temp_s4, u16 *, 0x14) += temp_v0_4;
            M2C_FIELD(temp_s4, u16 *, 0x12) += temp_a0;
            
            M2C_FIELD(temp_s4, u16 *, 8) += (var_s0_3 + temp_v0_4 + temp_a0);
            if (var_s1 < (s32) (M2C_FIELD(temp_s4, u8 *, 0x28))) {
                M2C_FIELD(temp_s4, u8 *, 0x28) = (u8) var_s1;
                M2C_FIELD(temp_s4, u16 *, 0x26) = 0U;
            } else if (var_s1 == (M2C_FIELD(temp_s4, u8 *, 0x28))) {
                M2C_FIELD(temp_s4, u16 *, 0x26) += 1;
            }
            var_s3 += 1;
        } else {
            break;
        }
    }
    var_s5 = 0x7D0;
    M2C_FIELD(temp_s4, u16 *, 8) += (M2C_FIELD(temp_s4, u16 *, 0xA) * 0x18);
    var_s3 = 0;
    if (M2C_FIELD(arg0, u8 *, 0x2E) != 0) {
        do {
            temp_s0_3 = func_8002AB14(0x14U);
            temp_s2 = func_8002AB14(0x14U);
            temp_s1 = func_8002AB14(0x14U);
            var_s5 += temp_s0_3 + temp_s2 + temp_s1 + func_8002AB14(0x14U);
            var_s3 += 1;
        } while (var_s3 < (s32) M2C_FIELD(arg0, u8 *, 0x2E));
    }
    M2C_FIELD(temp_s4, s32 *, 4) = (s32) ((u32) M2C_FIELD(temp_s4, u16 *, 8) * (u32) var_s5) / 10;
    temp_s1_2 = M2C_FIELD(temp_s4, u16 *, 8) * 0xB;
    temp_s0_4 = func_8002AB14(M2C_FIELD(arg0, u8 *, 0x2E) * 0x14);
    temp_s2_2 = func_8002AB14(M2C_FIELD(arg0, u8 *, 0x2E) * 0x14);
    temp_v0_5 = (s32) ((u32) temp_s1_2 * (temp_s0_4 + temp_s2_2 + func_8002AB14(M2C_FIELD(arg0, u8 *, 0x2E) * 0x14) + 0x1A9)) / 1000;
    M2C_FIELD(temp_s4, s16 *, 0x1E) = temp_v0_5;
    M2C_FIELD(temp_s4, s16 *, 0x20) = (s16) (temp_s1_2 - temp_v0_5);
    temp_s2_3 = M2C_FIELD(temp_s4, u16 *, 8) * 5;
    temp_s0_5 = func_8002AB14(M2C_FIELD(arg0, u8 *, 0x2E) * 0x14);
    temp_s1_3 = func_8002AB14(M2C_FIELD(arg0, u8 *, 0x2E) * 0x14);
    temp_s0_6 = (s32) ((u32) temp_s2_3 * (temp_s0_5 + temp_s1_3 + func_8002AB14(M2C_FIELD(arg0, u8 *, 0x2E) * 0x14) + 0x307));
    
    M2C_FIELD(temp_s4, u16 *, 0x16) = 0U;
    M2C_FIELD(temp_s4, u16 *, 0x18) = 0U;
    var_s3 = 0;
    temp_v0_6 = temp_s0_6 / 1000;
    M2C_FIELD(temp_s4, s16 *, 0x22) = temp_v0_6;
    M2C_FIELD(temp_s4, s16 *, 0x24) = (s16) (temp_s2_3 - temp_v0_6);
    while (1) {
        var_s0_4 = 0;
        if (var_s3 < M2C_FIELD(arg0, s8 *, 0x2F)) {
                    while (1) {
                        if (var_s0_4 < (s32) M2C_FIELD(arg0, u8 *, 0x2E)) {
                            random_value = func_8002AB14(0x28U);
                            
                            temp_v1 = random_value + 0x104;
                            if ((s32) (M2C_FIELD(temp_s4, u16 *, 0x16)) < temp_v1) {
                                M2C_FIELD(temp_s4, u16 *, 0x16) = (u16) temp_v1;
                                M2C_FIELD(temp_s4, u16 *, 0x18) = 0U;
                            } else if (temp_v1 == (M2C_FIELD(temp_s4, u16 *, 0x16))) {
                                M2C_FIELD(temp_s4, u16 *, 0x18) += 1;
                            }
                            var_s0_4 += 1;
                        } else {
                            break;
                        }
                    }
                    var_s3 += 1;
        } else {
            break;
        }
    }
    var_s3 = 0;
    frame_count = 6;
    base_score = 180;
    M2C_FIELD(temp_s4, u16 *, 0x1A) = 0x12CU;
    M2C_FIELD(temp_s4, u16 *, 0x1C) = 0U;
    while (1) {
        var_s2_2 = 0;
        if (var_s3 < M2C_FIELD(arg0, s8 *, 0x2F)) {
                    while (1) {
                        if (var_s2_2 < (frame_count - M2C_FIELD(arg0, u8 *, 0x2E))) {
                            temp_s0_7 = func_8002AB14(0x14U);
                            temp_s1_4 = func_8002AB14(0x14U);
                            random_value = func_8002AB14(0x14U);
                            
                            temp_v1_2 = base_score - (temp_s0_7 + temp_s1_4 + random_value);
                            if (temp_v1_2 < (s32) (M2C_FIELD(temp_s4, u16 *, 0x1A))) {
                                M2C_FIELD(temp_s4, u16 *, 0x1A) = (u16) temp_v1_2;
                                M2C_FIELD(temp_s4, u16 *, 0x1C) = 0U;
                            } else if (temp_v1_2 == (M2C_FIELD(temp_s4, u16 *, 0x1A))) {
                                M2C_FIELD(temp_s4, u16 *, 0x1C) += 1;
                            }
                            var_s2_2 += 1;
                        } else {
                            break;
                        }
                    }
                    var_s3 += 1;
        } else {
            break;
        }
    }
    func_8002AAC0(-1);
}
