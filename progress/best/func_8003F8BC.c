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

M2C_UNK dispatchChildMessage(M2C_UNK *, s32, s32, s32);    /* extern */
M2C_UNK resetScoreTracking(void *, s32, M2C_UNK);        /* extern */
extern f64 D_80079128;
extern f32 D_80079130;
extern f32 D_80079134;
extern M2C_UNK D_8007D700;
extern M2C_UNK D_8008BA90;
extern u32 blinkTimer;
extern s32 D_8008EAB4[];
extern u8 scoreBitmap[];
extern u16 playerScores[];
extern s32 scoreSlotFlags[];
extern u16 scoreQueueHead;
extern s32 D_8009DB84;

void func_8003F8BC(void *arg0, u32 *arg1, M2C_UNK arg2) {
  s32 __repair_entry_temp_a1;
  s32 __repair_temp_s2_arm;
    u32 sp10;
    s32 sp18;
    u16 *sp1C;
    M2C_UNK *sp20;
    s32 sp24;
    M2C_UNK *sp28;
    s32 sp2C;
    M2C_UNK *sp30;
    M2C_UNK *sp34;
    s32 sp38;
    M2C_UNK *var_t2;
    M2C_UNK *var_t4;
    M2C_UNK *var_t6;
    M2C_UNK *var_t7;
    M2C_UNK var_a2;
    f32 temp_fv0;
    f64 var_ft0;
    s32 temp_a1;
    s32 temp_a1_3;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_s3;
    
    s32 temp_v1_3;
    s32 var_a0;
    s32 var_s0;
    s32 var_s5;
    s32 var_t0;
    s32 var_t3;
    s32 var_t5;
    s32 var_v1;
    s32 temp_s1;
    s32 temp_s2;
    u16 *var_t1;
    u16 temp_a0_2;
    u32 *var_a1;
    u32 *var_t8;
    u32 temp_a0;
    u32 temp_v0;
    u32 temp_v1_2;
    u8 *temp_v1_4;
    u8 *temp_v1_5;
    u8 *temp_v1_6;
    u8 *temp_v1_7;
    int temp;

    var_a1 = arg1;
    var_a2 = arg2;
    var_t8 = var_a1;
    temp = (scoreQueueHead + 0x3D) % 62;
    do { var_t5 = temp;
    if ((u32) blinkTimer >= (u32) M2C_FIELD(arg0, u32 *, 0x2C)) {
        var_ft0 = (f64) D_8009DB84;
        var_a1 = &blinkTimer;
        if (D_8009DB84 < 0) {
            var_ft0 += D_80079128;
        }
        temp_fv0 = 16.666666f;
        temp_fv0 *= ((f32) var_ft0);
        var_a0 = (u32) temp_fv0;
        blinkTimer += var_a0;
    }
    var_t7 = scoreSlotFlags;
    var_t1 = &scoreQueueHead;
    var_t0 = 1;
    var_t2 = (s32 *) playerScores; } while (0);
    var_t6 = D_8008EAB4;
    var_t4 = &D_8007D700;
    do { do { sp10 = blinkTimer - M2C_FIELD(arg0, u32 *, 0x28); } while (0); } while (0);
    M2C_FIELD(arg0, u32 *, 0x2C) = (u32) blinkTimer;
    for (;;) {
s32 __block_var_s5;

        __block_var_s5 = 0;
        if (var_t7[*var_t1] != var_t0) {
            break;
        }
        var_t3 = (var_t5 & 0xFFFF) * 2;
        for (;;) {
            do { temp_a0 = __block_var_s5 & 0xFFFF; } while (0);
            if (temp_a0 >= 4U) {
                break;
            }
            temp_a1 = temp_a0 * 0x7C;
            temp_s2 = var_t0 << temp_a0;
            { temp_a0 = *(u16 *)((u8 *)var_t2 + var_t3 + temp_a1) ^ *(u16 *)((u8 *)var_t2 + (*var_t1 * 2) + temp_a1); }
            if (temp_a0 != 0) {
                __repair_entry_temp_a1 = temp_a1;
__repair_temp_s2_arm = temp_s2;
                var_t4 = &D_8007D700;
                var_s0 = 0;
                temp_s1 = __repair_temp_s2_arm;
                temp_s3 = ~__repair_temp_s2_arm;
                while (1) {
                    temp_v1_2 = var_s0 & 0xFFFF;
                    if (temp_v1_2 < 0x10U) {
                                            s32 temp_a1_2;
                                            do { temp_a1_2 = var_t0 << temp_v1_2; } while (0);
                                            temp_v1_3 = temp_v1_2 * 4;
                                            if (temp_a0 & temp_a1_2) {
                                                temp_a3 = *(s32 *)(temp_v1_3 + M2C_FIELD(arg0, s32 *, 0));
                                                temp_a2 = *(s32 *)((u8 *)(temp_v1_3 * 1 + (int)var_t6));
                                                if (*(u16 *)((u8 *)var_t2 + (*var_t1 * 2) + __repair_entry_temp_a1) & temp_a1_2) {
                                                    if (M2C_FIELD(var_t4, s32 *, 4) == 0) {
                                                        var_v1 = 1;
                                                        M2C_FIELD(var_t4, u32 *, 0xC) = (u32) blinkTimer;
                                                    } else {
                                                        M2C_FIELD(var_t4, s32 *, 0) = var_t0;
                                                        var_v1 = M2C_FIELD(var_t4, s32 *, 8) != 0;
                                                    }
                                                    if (var_v1 == 0) {
                                                        var_s0 += 1;
                                                    } else {
                                                        if (temp_a3 != 0) {
                                                            temp_v1_4 = scoreBitmap + temp_a3 - 0x200;
                                                            *temp_v1_4 |= __repair_temp_s2_arm;
                                                        }
                                                        if (temp_a2 != 0) {
                                                            temp_v1_5 = scoreBitmap + temp_a2 - 0x200;
                                                            *temp_v1_5 |= __repair_temp_s2_arm;
                                                        }
                                                        if (var_t8 == NULL) {
                                                            var_s0 += 1;
                                                        } else if (M2C_FIELD(arg0, u32 *, 0x24) != 0) {
                                                            var_s0 += 1;
                                                        } else {
                                                            M2C_FIELD(arg0, s8 *, 0x20) = temp_s1;
                                                            sp18 = var_t0;
                                                            sp1C = var_t1;
                                                            sp20 = var_t2;
                                                            sp24 = var_t3;
                                                            sp28 = var_t4;
                                                            sp2C = var_t5;
                                                            sp30 = var_t6;
                                                            sp34 = var_t7;
                                                            sp38 = (s32) var_t8;
                                                            dispatchChildMessage(&D_8008BA90, __repair_temp_s2_arm & 0xFF, temp_a2, temp_a3);
                                                            var_s0 += 1;
                                                        }
                                                    }
                                                } else {
                                                    if (temp_a3 != 0) {
do {
                                                        temp_v1_6 = scoreBitmap + temp_a3 - 0x200;
                                                        *temp_v1_6 &= temp_s3;
} while (0);
}
                                                    if (temp_a2 != 0) {
                                                        temp_v1_7 = scoreBitmap + temp_a2 - 0x200;
                                                        *temp_v1_7 &= temp_s3;
                                                    }
                                                    goto block_39;
                                                }
                                            } else {
                        block_39:
                                                var_s0 += 1;
                                            }
                    } else {
                        break;
                    }
                }
            }
            __block_var_s5 += 1;
        }
        var_a2 = 0x84210843;
        temp_a1_3 = var_t5 & 0xFFFF;
        var_a1 = temp_a1_3 + 1;
        temp_a0_2 = *var_t1;
        var_t7[temp_a0_2] = 0;
        var_t5 = (s32) (temp_a1_3 + 1) % 62;
        *var_t1 = (temp_a0_2 + 1) % 62;
    }
    if ((u32) blinkTimer < (u32) M2C_FIELD(arg0, u32 *, 0x28)) {
        M2C_FIELD(arg0, u32 *, 0x24) = 0U;
    }
    temp_v0 = M2C_FIELD(arg0, u32 *, 0x24);
    if (temp_v0 != 0) {
        if (sp10 >= temp_v0) {
            M2C_FIELD(arg0, u32 *, 0x24) = 0U;
            return;
        }
        resetScoreTracking(arg0, (s32) var_a1, var_a2);
    } else {
        M2C_FIELD(arg0, u32 *, 0x24) = 0U;
    }
}
