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
s32 allOtherPlayersDone(void *, s32); /* matched callee */
s16 getNodeCoord();         /* extern */
extern s32 playerCount;
extern s32 currentPlayer;
extern void *playerNameTable;
extern s16 D_80082D52;
extern s32 tallyDisabled;
extern void *D_8008ABD4[];

typedef struct {
    char pad0[0x14];
    u16 m14;
} Rec_func_80019ACC_arg0;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    char padC[0xC];
    s32 m18;
    s32 m1C;
    char pad20[0xC];
    s32 m2C;
    s32 m30;
} Rec_func_80019ACC_D_8008AB10;
extern Rec_func_80019ACC_D_8008AB10 pinScoringDisabled;
typedef struct {
    char pad0[0x10C];
    s32 m10C;
    s32 m110;
} Rec_func_80019ACC_temp_a1;
typedef struct {
    char pad0[0x10];
    s32 m10;
} Rec_func_80019ACC_D_8008ABD4;
typedef struct {
    char pad0[0x40];
    s16 m40;
} Rec_func_80019ACC_temp_v1_2;
typedef struct {
    char pad0[0x18];
    s32 m18;
    char pad1C[0x28];
    s32 m44;
} Rec_func_80019ACC_D_8008B3A4;
extern Rec_func_80019ACC_D_8008B3A4 matchModeState;
typedef struct {
    char pad0[0x38];
    s16 m38;
} Rec_func_80019ACC_temp_v0_3;
typedef struct {
    char pad0[0x38];
    s16 m38;
} Rec_func_80019ACC_temp_v0_4;
typedef struct {
    char pad0[0x38];
    s16 m38;
} Rec_func_80019ACC_temp_v0_5;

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
    s32 var_v0_5_own;
    s32 var_v0_6;
    s32 var_v1;
    s32 source_value;
    s32 temp_a0 ;
    s32 temp_a0_2 ;
    s32 temp_a0_3 ;
    s32 temp_a0_4 ;
    s32 temp_v1 ;
    s32 temp_v1_3 ;
    s32 var_v0 ;
    s32 var_v0_4 ;
    s32 var_v0_4_b1;
    void **temp_s4;
    void **var_s1_2;
    void *temp_a1;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v1_2;

    { long long phantom_wide = sp16; }
    (((Rec_func_80019ACC_arg0 *) arg0)->m14) = 0U;
    do { do { var_v0 = -1U; } while (0); } while (0);
    if (tallyDisabled == 0) {
        if (pinScoringDisabled.m0 != 0) {
            temp_a1 = M2C_FIELD((&playerNameTable)[currentPlayer], M2C_UNK **, 0x44);
            var_a0 = 0;
            if ((pinScoringDisabled.m4 != 0) || (pinScoringDisabled.m8 != 0)) {
                var_a0 = 1;
            }
            if (var_a0 == 0) {
                var_v0_2 = (((Rec_func_80019ACC_temp_a1 *) temp_a1)->m10C);
                if (var_v0_2 < 0) {
                    /*__repair_loop_weight*/do { var_v0_2 += 3; } while (0);
                }
                do { temp_a0 = (((Rec_func_80019ACC_arg0 *) arg0)->m14) + (var_v0_2 >> 2); } while (0);
                {
                  __typeof__(((u16) ((u32) temp_a0 + (u32) ((s32) (((Rec_func_80019ACC_temp_a1 *) temp_a1)->m110) / (s32) ((((Rec_func_80019ACC_D_8008ABD4 *) D_8008ABD4[0])->m10) / 3)))) + 0) callArg = (u16) ((u32) temp_a0 + (u32) ((s32) (((Rec_func_80019ACC_temp_a1 *) temp_a1)->m110) / (s32) ((((Rec_func_80019ACC_D_8008ABD4 *) D_8008ABD4[0])->m10) / 3)));
                  (((Rec_func_80019ACC_arg0 *) arg0)->m14) = temp_a0;
                  (((Rec_func_80019ACC_arg0 *) arg0)->m14) = callArg;
                }
                return;
            }
            var_v0_3 = pinScoringDisabled.m18;
            if (var_v0_3 < 0) {
                do { var_v0_3 += 3; } while (0);
            }
            var_a0 = (((Rec_func_80019ACC_arg0 *) arg0)->m14); var_s1 = (var_v0_3 >> 2); temp_a0_2 = var_a0 + var_s1;
            (((Rec_func_80019ACC_arg0 *) arg0)->m14) = temp_a0_2;
            temp_v1 = (u32) temp_a0_2 + (u32) ((s32) pinScoringDisabled.m1C / (s32) ((((Rec_func_80019ACC_D_8008ABD4 *) D_8008ABD4[0])->m10) / 3));
            (((Rec_func_80019ACC_arg0 *) arg0)->m14) = temp_v1;
            var_s1 = 0;
            if (pinScoringDisabled.m8 != 0) {
                (((Rec_func_80019ACC_arg0 *) arg0)->m14) = (u16) (temp_v1 + 1);
                if (allOtherPlayersDone(&pinScoringDisabled, currentPlayer) != 0) {
                    var_s1 = (u32) (pinScoringDisabled.m30 ^ 1) > 0U;
                }
                if (var_s1 != 0) {
                    source_value = pinScoringDisabled.m2C;
                    var_v1 = (s32) ((u32) source_value - 12U);
                    if (var_v1 < 0) {
                        var_v1 = (s32) ((u32) source_value - 9U);
                    }
                    var_v0 = (((Rec_func_80019ACC_arg0 *) arg0)->m14) - (var_v1 >> 2);
                    goto block_61;
                }
            }
        } else {
            var_s5 = 0;
            var_s1_2 = &playerNameTable;
            var_s2 = 0 ;
            var_s6 = 0x12C;
            temp_s4 = M2C_FIELD((&playerNameTable)[currentPlayer], void ***, 0x44);
            temp_s0 = (s8 *) temp_s4 + 0xB8;
            temp_s7 = getNodeCoord(temp_s0, 1);
            temp_s0_2 = getNodeCoord(temp_s0, 0);
            temp_v1_2 = *temp_s4;
            sp16 = func_8002BE9C(M2C_FIELD(temp_v1_2, s32 (**)(void *, M2C_UNK), 0x44)((s8 *) temp_s4 + (((Rec_func_80019ACC_temp_v1_2 *) temp_v1_2)->m40), -1), (s32) D_80082D52, 0);
loop_19:
            if (var_s2 < playerCount) {
                if (var_s2 != currentPlayer) {
                    temp_v0 = getNodeCoord((s8 *) M2C_FIELD(*var_s1_2, void **, 0x44) + 0xB8, 1);
                    if (var_s5 < temp_v0) {
                        var_s5 = temp_v0;
                    }
                    temp_v0_2 = getNodeCoord((s8 *) M2C_FIELD(*var_s1_2, void **, 0x44) + 0xB8, 0);
                    if (temp_v0_2 < var_s6) {
                        var_s6 = temp_v0_2;
                    }
                }
                do { var_s1_2 += 1; } while (0);
                do { var_s2 += 1; } while (0);
                goto loop_19;
            }
            if (matchModeState.m18 != 0) {
                if (matchModeState.m44 >= 4) {
                    (((Rec_func_80019ACC_arg0 *) arg0)->m14) = (u16) ((((Rec_func_80019ACC_arg0 *) arg0)->m14) + 1);
                }
                if (matchModeState.m44 >= 6) {
                    (((Rec_func_80019ACC_arg0 *) arg0)->m14) = (u16) ((((Rec_func_80019ACC_arg0 *) arg0)->m14) + 1);
                }
            }
            temp_v0_3 = *temp_s4;
            if (M2C_FIELD(temp_v0_3, s32 (**)(void *), 0x3C)((s8 *) temp_s4 + (((Rec_func_80019ACC_temp_v0_3 *) temp_v0_3)->m38)) == 8) {
                temp_a0_3 = (((Rec_func_80019ACC_arg0 *) arg0)->m14);
                (((Rec_func_80019ACC_arg0 *) arg0)->m14) = (u16) (temp_a0_3 + 1);
                if (temp_s7 >= 0x118) {
                    (((Rec_func_80019ACC_arg0 *) arg0)->m14) = (u16) (temp_a0_3 + 2);
                    if (temp_s7 == 0x12C) {
                        var_v0_4 = temp_a0_3 + 3;
                        (((Rec_func_80019ACC_arg0 *) arg0)->m14) = var_v0_4;
                    }
                } else if (temp_s7 < 0xA0) {
                    (((Rec_func_80019ACC_arg0 *) arg0)->m14) = temp_a0_3;
                }
            } else {
                temp_v0_4 = *temp_s4;
                if (M2C_FIELD(temp_v0_4, s32 (**)(void *), 0x3C)((s8 *) temp_s4 + (((Rec_func_80019ACC_temp_v0_4 *) temp_v0_4)->m38)) == 9) {
                    var_v0_5 = temp_s7 < 0xA0;
                    if (temp_s7 >= 0x104) {
                        temp_v1_3 = (((Rec_func_80019ACC_arg0 *) arg0)->m14);
                        (((Rec_func_80019ACC_arg0 *) arg0)->m14) = (u16) (temp_v1_3 + 1);
                        if (temp_s7 >= 0x118) {
                            (((Rec_func_80019ACC_arg0 *) arg0)->m14) = (u16) (temp_v1_3 + 2);
                            if (temp_s7 == 0x12C) {
                                var_v0_4_b1 = temp_v1_3 + 3;
                                (((Rec_func_80019ACC_arg0 *) arg0)->m14) = var_v0_4_b1;
                            }
                        }
                    } else {
                        goto block_50;
                    }
                } else {
                    temp_v0_5 = *temp_s4;
                    if (M2C_FIELD(temp_v0_5, s32 (**)(void *), 0x3C)((s8 *) temp_s4 + (((Rec_func_80019ACC_temp_v0_5 *) temp_v0_5)->m38)) == 0xA) {
                        var_v0_5_own = temp_s7 < 0xA0;
                        if (temp_s7 >= 0xF0) {
                            temp_a0_4 = (((Rec_func_80019ACC_arg0 *) arg0)->m14);
                            (((Rec_func_80019ACC_arg0 *) arg0)->m14) = (u16) (temp_a0_4 + 1);
                            if ((temp_s7 >= 0x104)) if ((temp_s7 >= 0x118)) {
                                (((Rec_func_80019ACC_arg0 *) arg0)->m14) = (u16) (temp_a0_4 + 2);
                                if (temp_s7 == 0x12C) {
                                    var_v0_4 = temp_a0_4 + 3;
                                    (((Rec_func_80019ACC_arg0 *) arg0)->m14) = var_v0_4;
                                }
                            }
                        } else {
block_50:
                            if (var_v0_5_own != 0) {
                                var_v0_4 = (((Rec_func_80019ACC_arg0 *) arg0)->m14) - 1;
                                (((Rec_func_80019ACC_arg0 *) arg0)->m14) = var_v0_4;
                            }
                        }
                    }
                }
            }
            temp_v0_6 = var_s5 - temp_s0_2;
            if ((playerCount >= 2) && (temp_v0_6 > 0)) {
                if (temp_v0_6 < 0x1E) {
                    if (temp_v0_6 < ((s16) func_8002C8E8(temp_s4) * sp16)) {
                        (((Rec_func_80019ACC_arg0 *) arg0)->m14) = (u16) ((((Rec_func_80019ACC_arg0 *) arg0)->m14) + 1);
                    }
                }
                if ((s32) ((u32) (u16) temp_s7 << 16) < (s32) ((u32) (u16) var_s6 << 16)) {
                    var_v0 = (((Rec_func_80019ACC_arg0 *) arg0)->m14) - 2;
                    goto block_61;
                }
            }
        }
    } else {
block_61:
        (((Rec_func_80019ACC_arg0 *) arg0)->m14) = var_v0;
    }
}
