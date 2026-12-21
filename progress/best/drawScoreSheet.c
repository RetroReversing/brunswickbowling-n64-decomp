/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s32 M2C_UNK16;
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

s32 measureNameWidth(s32 *, u8 *); /* matched callee */
M2C_UNK formatDollarAmount(s32, u8 *);                   /* extern */
M2C_UNK func_8002C64C(s32, s32, s32, s32);          /* extern */
M2C_UNK buildRackStatsText(void *, u8 **, u8 **, u8 **); /* extern */
M2C_UNK func_80039738(s32 *, M2C_UNK, M2C_UNK, s32, s32, u8 *); /* extern */
M2C_UNK drawHudRec(M2C_UNK *, s32, s32, M2C_UNK, s32, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK sprintfToBuffer(); /* extern */
extern M2C_UNK strFmtInt;
extern M2C_UNK D_80076098;
extern u8 D_800760A4;
extern M2C_UNK D_800760AC;
extern u8 D_800760B0;
extern s32 playerCount;
extern M2C_UNK playerNameTable;
extern s32 tallyDisabled;
extern M2C_UNK D_8008A328;
extern s32 D_8008CEB0;
extern s32 assignControllerText;
extern s32 hudSuppressFlag;
extern s32 D_8008ED84;

typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_800256F0_D_8008ED80;
extern Rec_func_800256F0_D_8008ED80 hudRec;
typedef struct {
    s32 m0;
    char pad4[0x28];
    s32 m2C;
} Rec_func_800256F0_D_8008AB10;
extern Rec_func_800256F0_D_8008AB10 pinScoringDisabled;
typedef struct {
    char pad0[0x40];
    s16 m40;
} Rec_func_800256F0_temp_v0;
typedef struct {
    char pad0[0x38];
    s16 m38;
} Rec_func_800256F0_temp_v0_3;
typedef struct {
    char pad0[0xD6];
    u8 mD6;
} Rec_func_800256F0_temp_v1_4;
typedef struct {
    char pad0[0x10C];
    s32 m10C;
    s32 m110;
} Rec_func_800256F0_temp_s0_2;

void drawScoreSheet(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, u8 *arg7, s32 arg8) {
    s32 sp48 ;
    s16 key_copy;
    s32 __add_a;
    int named_sum;
    u8 sp30[0x10];
    u8 *sp40;
    u8 *sp44;
    s32 sp4C ; void **sp50;
    M2C_UNK var_a3;
    M2C_UNK var_s0_2;
    s32 temp_s2;
  s32 key;
    s32 temp_s3_2;
    s32 temp_s4;
    s16 temp_s6;
    s16 temp_v0_2;
    s16 temp_v0_4;
    s16 var_s2;
    s16 var_s6;
    s32 temp_s0_3 ; 
    s32 temp_s3 ; s32 temp_s1 ;
    s32 temp_s7 ; s32 temp_s5 ;
    s32 temp_v1_5 ; s32 temp_v1_2 ;
    s32 var_s1 ; s32 var_s0 ;
    s32 var_s7 ; s32 var_s3 ;
    s32 var_v1;
    u8 **temp_s0;
    void **temp_v1;
    void **temp_v1_3;
    void **temp_v1_4;
    void *temp_s0_2;
    void *temp_v0;
    void *temp_v0_3;
    s32 sum;

    sp48 = hudSuppressFlag;
    sp4C = hudRec.m4;
    hudRec.m4 = 3;
    
    hudSuppressFlag = 3;
    if (arg8 != 0) {
        arg1 += 0xA;
    }
    if (pinScoringDisabled.m0 != 0) {
        arg2 -= 0x64;
    }
    temp_s2 = arg1 + 2;
    drawHudRec(&hudRec, arg0, temp_s2, 0, arg2, 9, 0x58, 0, 0x80, 2, 0);
    drawHudRec(&hudRec, arg0, arg1 + 0xB, 0, arg2, 9, 0x68, 0, 0, 2, 0);
    var_s7 = arg0 + arg2;
    var_s1 = arg5;
    key = temp_s2;
    {  s32 __add_b;
 __add_a = (arg6 * 4);
 __add_b = &playerNameTable; sp50 = __add_b + __add_a; }
    var_s0 = var_s7 + 2;
    while (1) {
        if (var_s1 < (arg5 + arg4)) {
            drawHudRec(&hudRec, var_s7, key, 0, 2, 0x12, 8, 8, 8, 0, 0);
            if ((arg5 + var_s1) & 1) {
                drawHudRec(&hudRec, var_s0, key, 0, 0x1E, 8, 0x58, 0, 0x80, 2, 0);
                drawHudRec(&hudRec, var_s0, arg1 + 0xB, 0, 0x1E, 9, 0xB0, 0x38, 0x38, 2, 0);
            } else {
                drawHudRec(&hudRec, var_s0, key, 0, 0x1E, 8, 0x98, 0x50, 0xC0, 2, 0);
                drawHudRec(&hudRec, var_s0, arg1 + 0xB, 0, 0x1E, 9, 0x68, 0, 0, 2, 0);
            }
            var_v1 = var_s1 - 1;
            temp_v1 = M2C_FIELD(*sp50, void ***, 0x44);
            var_s0 += 0x20;
            temp_v0 = *temp_v1;
            var_s1 += 1;
            func_8002C64C(M2C_FIELD(temp_v0, s32 (**)(void *, s32), 0x44)(temp_v1 + (((Rec_func_800256F0_temp_v0 *) temp_v0)->m40), var_v1), var_s7 + 0x12, arg1 + 1, arg1 + 0xB);
            var_s7 += 0x20;
        } else {
            break;
        }
    }
    if (arg4 != 0) {
        temp_v1_2 = arg0 + arg2;
        drawHudRec(&hudRec, temp_v1_2 + 2, arg1 + 0xA, 0, (named_sum = var_s7 - 2) - temp_v1_2, 1, 8, 8, 8, 0, 0);
    }
    if (pinScoringDisabled.m0 != 0) {
        temp_s4 = arg1 + 2;
        drawHudRec(&hudRec, var_s7, temp_s4, 0, 0x64, 9, 0x58, 0, 0x80, 2, 0);
        drawHudRec(&hudRec, var_s7, arg1 + 0xB, 0, 0x64, 9, 0x68, 0, 0, 2, 0);
        drawHudRec(&hudRec, var_s7, temp_s4, 0, 2, 0x12, 8, 8, 8, 0, 0);
        var_s7 += 0x64;
    }
    temp_s3 = var_s7 - arg0;
    drawHudRec(&hudRec, arg0, arg1, 0, temp_s3, 2, 8, 8, 8, 0, 0);
    drawHudRec(&hudRec, arg0, arg1 + 0x14, 0, temp_s3, 2, 8, 8, 8, 0, 0);
    drawHudRec(&hudRec, var_s7, arg1, 0, 4, 0x16, 8, 8, 8, 0, 0);
    temp_s0 = (arg6 * 4) + (u8 *)&playerNameTable;
    temp_v0_2 = arg1 + 1;
    sum = arg0 + arg3;
    func_80039738(&assignControllerText, 0, 0, (s16) sum, (s32) temp_v0_2, *temp_s0);
    var_v1 = 0;
    if (tallyDisabled == 0) {
        var_v1 = pinScoringDisabled.m0 == 0;
    }
    do { if (var_v1 != 0) {
        temp_v1_3 = M2C_FIELD(*temp_s0, void ***, 0x44);
        temp_v0_3 = *temp_v1_3;
        if ((M2C_FIELD(temp_v0_3, s32 (**)(void *), 0x3C)(temp_v1_3 + (((Rec_func_800256F0_temp_v0_3 *) temp_v0_3)->m38)) >= 3) && (playerCount >= 2) && ((temp_v1_4 = M2C_FIELD(*temp_s0, void ***, 0x44), (arg7 != NULL)) || ((((Rec_func_800256F0_temp_v1_4 *) temp_v1_4)->mD6) == 0x20))) {
            sum = arg0 + arg2;
            func_80039738(&assignControllerText, 5, 2, (s16) (sum - 0xA), (s32) temp_v0_2, (s8 *) temp_v1_4 + 0xD6);
        }
    } } while (0);
    if (tallyDisabled != 0) {
        buildRackStatsText((arg6 * 0x18) + (u8 *)&D_8008A328, &arg7, &sp40, &sp44);
        func_80039738(&assignControllerText, 5, 0, 0x172, (s32) (s16) (arg1 + 1), sp40);
        func_80039738(&assignControllerText, 5, 0, 0x172, (s32) (s16) (arg1 + 0xA), sp44);
    }
    if (arg7 != NULL) {
        if (arg2 >= (measureNameWidth(&assignControllerText, arg7) + arg3)) {
            func_80039738(&assignControllerText, 5, 0, (s16) (arg0 + arg3), (s32) (s16) (arg1 + 0xA), arg7);
        }
    }
    if (pinScoringDisabled.m0 != 0) {
        temp_s0_2 = M2C_FIELD(*(s32 *)((arg6 * 4) + (u8 *)&playerNameTable), M2C_UNK **, 0x44);
        formatDollarAmount((((Rec_func_800256F0_temp_s0_2 *) temp_s0_2)->m110), sp30);
        temp_v0_4 = var_s7 - 5;
        func_80039738(&assignControllerText, 6, 2, temp_v0_4, (s32) (s16) (arg1 + 1), sp30);
        var_a3 = 0;
        temp_v1_5 = (((Rec_func_800256F0_temp_s0_2 *) temp_s0_2)->m10C);
        if (temp_v1_5 != 1) {
            var_a3 = 0x73;
        }
        sprintfToBuffer(sp30, &D_80076098, temp_v1_5, var_a3);
        func_80039738(&assignControllerText, 6, 2, temp_v0_4, (s32) (s16) (arg1 + 0xB), sp30);
    }
    
    if (arg8 != 0) {
      arg1 = arg1 - 0xA;
        var_s7 = var_s7 + 2;
        temp_s0_3 = var_s7 - arg0;
        temp_s5 = temp_s0_3 + 2;
        drawHudRec(&hudRec, arg0, arg1, 0, temp_s5, 1, 0x80, 0x90, 0x92, 0, 0);
        temp_s3_2 = arg1 + 1;
        drawHudRec(&hudRec, arg0, temp_s3_2, 0, temp_s0_3, 8, 0x58, 0x60, 0x60, 0, 0);
        drawHudRec(&hudRec, arg0, arg1 + 9, 0, temp_s5, 1, 0x30, 0x38, 0x30, 0, 0);
        drawHudRec(&hudRec, var_s7, temp_s3_2, 0, 2, 8, 0x30, 0x38, 0x30, 0, 0);
        if (tallyDisabled != 0) {
            func_80039738(&assignControllerText, 0, 0, 0x172, (s32) arg1, &D_800760A4);
        } else {
            var_s3 = 0;
            var_s2 = arg0 + arg2 + 0x10;
            while (1) {
                if (var_s3 < arg4) {
                    temp_s1 = arg5 + var_s3;
                    sprintfToBuffer(sp30, &strFmtInt, temp_s1);
                    var_s0_2 = 0;
                    if (pinScoringDisabled.m0 != 0) {
                        var_s0_2 = 7;
                        if ((pinScoringDisabled.m2C + 1) == temp_s1) {
                            var_s0_2 = 5;
                        }
                        if (temp_s1 >= 0xD) {
                            var_s0_2 = 5;
                            sprintfToBuffer(sp30, &D_800760AC);
                        }
                    }
                    func_80039738(&D_8008CEB0, var_s0_2, 1, var_s2, (s32) (s16) (arg1 - 2), sp30);
                    do { var_s2 += 0x20; } while (0);
                    var_s3 += 1;
                } else {
                    break;
                }
            }
            if (pinScoringDisabled.m0 != 0) {
                key_copy = (s16) (var_s2 + 0x22);
                do { do { do { func_80039738(&assignControllerText, 0, 1, key_copy, (s32) arg1, &D_800760B0); } while (0); } while (0); } while (0);
            }
        }
    }
    D_8008ED84 = sp4C;
    hudSuppressFlag = sp48;
}
