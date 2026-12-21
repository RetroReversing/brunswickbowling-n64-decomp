/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_80039738(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, u8 *); /* extern */
s32 measureNameWidth(M2C_UNK *, u8 *);                 /* extern */
M2C_UNK func_8004217C(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK drawDialogScreen(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK sprintfToBuffer();       /* extern */
extern M2C_UNK D_80074878;
extern M2C_UNK D_800748B0;
extern M2C_UNK D_800748BC;
extern M2C_UNK D_800748C8;
extern M2C_UNK D_800748D4;
extern M2C_UNK D_800748E0;
extern M2C_UNK D_800748EC;
extern M2C_UNK D_800748F4;
extern M2C_UNK D_80074908;
extern void *tempoEventObj;
extern s32 D_80083200;
extern M2C_UNK D_800833B0;
extern M2C_UNK blankEntry;
extern M2C_UNK assignControllerText;
extern s32 hudSuppressFlag;
extern u8 D_8008E6D0;
extern M2C_UNK hudRec;

#define sp18 (*(u8 *)(sp + 0x0))
#define sp58 (*(u8 *)(sp + 0x40))
typedef struct {
    char pad0[0x14];
    void *m14;
    char pad18[0x4];
    void *m1C;
    char pad20[0x10];
    s32 m30;
    char pad34[0x8];
    s32 m3C;
} Rec_func_8001B978_arg0;
typedef struct {
    char pad0[0x30];
    void *m30;
} Rec_func_8001B978_var_v0;
typedef struct {
    char pad0[0x18];
    s32 m18;
    u32 m1C;
} Rec_func_8001B978_temp_v1_2;
typedef struct {
    char pad0[0x14];
    void *m14;
    char pad18[0x1C];
    void *m34;
} Rec_func_8001B978_temp_s0;
typedef struct {
    char pad0[0x8];
    s16 m8;
} Rec_func_8001B978_temp_v0;
typedef struct {
    char pad0[0x34];
    void *m34;
} Rec_func_8001B978_temp_v1_4;
typedef struct {
    char pad0[0x30];
    void *m30;
} Rec_func_8001B978_var_s0_2;
typedef struct {
    char pad0[0x14];
    void *m14;
} Rec_func_8001B978_temp_s2;

void func_8001B978(void *arg0) {
    u8 sp[128];
    M2C_UNK *var_a1_2;
M2C_UNK *__repair_phase_var_a1_2;
    s16 var_s3;
    s32 temp_v1;
s32 __repair_phase_temp_v1;
    s32 var_a0;
    
    
    s32 var_a1_3;
    s32 var_s1;
    u8 *temp_v1_5;
    u8 *var_a0_3;
    u8 *var_s0;
    u8 *var_s2;
    u8 *var_v1;
    u8 *var_v1_2;
    u8 temp_v0_2;
    u8 var_s4;
    void **temp_v1_3;
    void *temp_s0;
    void *temp_s2;
    void *temp_v0;
    void *temp_v1_2;
    void *temp_v1_4;
    void *var_s0_2;
    void *var_v0;

    func_8004217C(&hudRec, 5);
    drawDialogScreen(&hudRec, 1);
    do { var_v0 = (((Rec_func_8001B978_arg0 *) arg0)->m1C); } while (0);
    var_s2 = NULL;
    if ((var_v0 != NULL) || (var_v0 = (((Rec_func_8001B978_arg0 *) arg0)->m14), (var_v0 != NULL))) {
        var_s2 = (((Rec_func_8001B978_var_v0 *) var_v0)->m30);
    }
    var_s1 = 0;
    if (var_s2 != NULL) {
        var_a0 = 1;
        var_v1 = var_s2;
        if (*var_s2 != 0) {
            do {
                if (var_a0 != 0) {
                    if ((u8) *var_v1 >= 0xEU) {
                        var_s1 += 1;
                        var_a0 = 0;
                    }
                } else if ((u8) *var_v1 < 0xEU) {
                    var_a0 = 1;
                }
                var_v1 += 1;
            } while (*var_v1 != 0);
        }
        __repair_phase_temp_v1 = ((s32) (var_s1 - 1) >> 1) * 0xD;
        var_s3 = __repair_phase_temp_v1 + 0x1B;
        if (!(var_s1 & 1)) {
            var_s3 = __repair_phase_temp_v1 + 0x14;
        }
        for (;;) {
            if (var_s1 != 0) {
                var_s0 = NULL;
                if (var_s1 >= 2) {
                    var_s0 = var_s2;
                    if ((u8) *var_s2 >= 0xEU) {
                        do {
                            var_s0 += 1;
                        } while ((u8) *var_s0 >= 0xEU);
                    }
                    var_s4 = *var_s0;
                    *var_s0 = 0;
                }
                func_80039738(&blankEntry, 0, 1, 0x140, (s32) var_s3, var_s2);
                if (var_s0 != NULL) {
                    *var_s0 = var_s4;
                    if ((u32) (var_s4 & 0xFF) < 0xEU) {
                        do {
                            var_s0 += 1;
                        } while ((u8) *var_s0 < 0xEU);
                    }
                    var_s2 = var_s0;
                }
                var_s3 += 0xD;
                var_s1 -= 1;
                continue;
            }
            break;
        }
    }
    var_s0_2 = NULL;
    if ((((Rec_func_8001B978_arg0 *) arg0)->m1C) != NULL) {
        sprintfToBuffer(&sp18, &D_800748B0);
        func_80039738(&assignControllerText, 0, 0, 0x2D, 0xD4, &sp18);
        (((Rec_func_8001B978_arg0 *) arg0)->m3C) = measureNameWidth(&assignControllerText, &sp18);
        temp_v1 = 0;
        temp_v1_2 = (((Rec_func_8001B978_arg0 *) arg0)->m1C);
        if (temp_v1_2 != NULL) {
            var_a0 = 0;
            if ((((Rec_func_8001B978_temp_v1_2 *) temp_v1_2)->m18) != 0) {
                var_a0 = (u32) (((Rec_func_8001B978_temp_v1_2 *) temp_v1_2)->m1C) > 0U;
            }
            if (var_a0 != 0) {
                temp_v1 = 1;
            }
        }
        if (temp_v1 == 0) {
            temp_s0 = tempoEventObj;
            temp_v1_3 = (((Rec_func_8001B978_temp_s0 *) temp_s0)->m34);
            temp_v0 = *temp_v1_3;
            if (M2C_FIELD(temp_v0, s32 (**)(void *), 0xC)(((((Rec_func_8001B978_temp_s0 *) temp_s0)->m34)) + (((Rec_func_8001B978_temp_v0 *) temp_v0)->m8)) != 0) {
                var_a1_2 = &D_800748BC;
              sprintfToBuffer(&sp18, var_a1_2, (((Rec_func_8001B978_temp_s0 *) temp_s0)->m14));
                func_80039738(&assignControllerText, 0, 1, 0x140, 0xD4, &sp18);
            } else {
                __repair_phase_var_a1_2 = &D_800748C8;
              { M2C_UNK *__fence___repair_phase_var_a1_2; do { __fence___repair_phase_var_a1_2 = __repair_phase_var_a1_2; } while (0); sprintfToBuffer(&sp18, __fence___repair_phase_var_a1_2, (((Rec_func_8001B978_temp_s0 *) temp_s0)->m14)); }
                func_80039738(&assignControllerText, 0, 1, 0x140, 0xD4, &sp18);
            }
        }
        sprintfToBuffer(&sp18, &D_800748D4);
        func_80039738(&assignControllerText, 0, 2, 0x253, 0xD4, &sp18);
        return;
    }
    temp_v1_4 = (((Rec_func_8001B978_arg0 *) arg0)->m14);
    temp_s2 = tempoEventObj;
    if (temp_v1_4 != NULL) {
        var_s0_2 = (((Rec_func_8001B978_temp_v1_4 *) temp_v1_4)->m34);
    }
    if (var_s0_2 == NULL) {
        if ((((Rec_func_8001B978_arg0 *) arg0)->m30) != 0) {
            sprintfToBuffer(&sp18, &D_800748F4);
            goto block_55;
        }
    } else {
        temp_v1_5 = (((Rec_func_8001B978_var_s0_2 *) var_s0_2)->m30);
        var_a1_3 = 0;
        if (temp_v1_5 != NULL) {
            if (*temp_v1_5 != 0) {
                var_a0_3 = temp_v1_5;
                var_v1_2 = &sp58;
                do {
                    temp_v0_2 = *var_a0_3;
                    if (temp_v0_2 == 0xA) {
                        *var_v1_2 = 0x20;
                    } else {
                        *var_v1_2 = temp_v0_2;
                    }
                    var_a0_3 += 1;
                    var_v1_2 += 1;
                    var_a1_3 += 1;
                } while (*var_a0_3 != 0);
            }
            M2C_FIELD((sp + var_a1_3), s8 *, 0x58) = 0;
        } else {
            sprintfToBuffer(&sp58, &D_80074878);
        }
        if (var_s0_2 == &D_800833B0) {
            sprintfToBuffer(&sp58, &D_800748E0);
        }
        sprintfToBuffer(&sp18, &D_800748EC, &sp58);
block_55:
        if (D_80083200 != 0) {
            hudSuppressFlag = 1;
        }
        func_80039738(&assignControllerText, 0, 0, 0x2D, 0xD4, &sp18);
        (((Rec_func_8001B978_arg0 *) arg0)->m3C) = measureNameWidth(&assignControllerText, &sp18);
    }
    if (temp_s2 != NULL) {
        if (D_8008E6D0 == 0) {
            sprintfToBuffer(&sp18, &D_80074908, (((Rec_func_8001B978_temp_s2 *) temp_s2)->m14));
            func_80039738(&assignControllerText, 0, 2, 0x253, 0xD4, &sp18);
        }
        D_8008E6D0 = 0;
    }
}
