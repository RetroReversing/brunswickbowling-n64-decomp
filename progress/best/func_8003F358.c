/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void drawCenteredBox(s32, s32, s32, s32); /* matched callee */
void queueRecordDraw(s32); /* matched callee */
M2C_UNK drawTextLine(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, M2C_UNK *); /* extern */
M2C_UNK drawHudRec(M2C_UNK *, s32, s32, M2C_UNK, s32, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK sprintfToBuffer(M2C_UNK *, M2C_UNK *, s32);   /* extern */
extern M2C_UNK D_800790C4;
extern M2C_UNK D_800790DC;
extern s32 D_80082FB4;
extern M2C_UNK D_8008CEB0;
extern M2C_UNK assignControllerText;
extern s32 hudSuppressFlag;
extern M2C_UNK D_8008E860;
extern M2C_UNK D_8008E8A0;
extern M2C_UNK D_8008E8E0;
extern M2C_UNK D_8008E960;
extern s32 D_8008E9A4;
extern M2C_UNK bitEntryTable;
extern s32 D_8008EBC0;

typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_8003F358_D_8008ED80;
extern Rec_func_8003F358_D_8008ED80 hudRec;
typedef struct {
    char pad0[0x10];
    u16 m10;
    s16 m12;
} Rec_func_8003F358_var_s4;
typedef struct {
    char pad0[0x10];
    s16 m10;
    s16 m12;
} Rec_func_8003F358_var_s3;
typedef struct {
    char pad0[0x10];
    s16 m10;
    s16 m12;
} Rec_func_8003F358_D_8008E920;
extern Rec_func_8003F358_D_8008E920 D_8008E920;

s32 func_8003F358(void *arg0, s32 arg1) {
    u8 sp30[0x40];
    M2C_UNK *var_s3;
    M2C_UNK *var_s4;
    s32 temp_s5;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_v0;
    s32 var_v1;

    if (arg1 != 1) {
        if (arg1 >= 2) {
            if (arg1 != 2) {
                if (arg1 != 3) {
                    goto block_16;
                }
                var_s4 = &D_8008E960;
                goto block_13;
            }
            var_s4 = &D_8008E8E0;
block_13:
            var_v1 = M2C_FIELD(arg0, s32 *, 0x9C);
            goto block_14;
        }
        if (arg1 != 0) {
            goto block_16;
        }
        var_s4 = &D_8008E8A0;
        var_v1 = M2C_FIELD(arg0, s32 *, 0xA0);
block_14:
        var_s3 = &D_8008E860;
        goto block_15;
    }
    var_s4 = &D_8008E860;
    var_v1 = M2C_FIELD(arg0, s32 *, 0xA0);
    var_s3 = &D_8008E8A0;
block_15:
    var_v0 = 0;
    if (var_v1 != 0) {
block_16:
        if (M2C_FIELD(arg0, s32 *, 0xA4) != 0) {
            temp_v0 = D_80082FB4 + 2;
            M2C_FIELD(arg0, s32 *, 0x98) = temp_v0;
            if (temp_v0 < 0x5C) {
                M2C_FIELD(arg0, s32 *, 0x98) = 0x5C;
            }
            goto block_26;
        }
        M2C_FIELD(arg0, s32 *, 0x98) = 0x5C;
        if (M2C_FIELD(arg0, s32 *, 0xA8) != 0) {
            if (arg1 == 1) {
                s32 var_v1_a1;
                do { var_v1_a1 = hudRec.m4;
                hudRec.m4 = 0;
                drawCenteredBox(0x140, 0x50, 0, 0);
                hudSuppressFlag = 0;
                hudRec.m4 = var_v1_a1;
                M2C_FIELD(arg0, s32 *, 0x84) = 0x6B;
                if (M2C_FIELD(arg0, M2C_UNK **, 0x78) != NULL) {
                    drawTextLine(&D_8008CEB0, 0, 1, 0x140, 0x58, M2C_FIELD(arg0, M2C_UNK **, 0x78));
                }
                drawTextLine(&assignControllerText, 7, 1, 0x140, 0x83, &D_800790C4);
                sprintfToBuffer(sp30, &D_800790DC, *(s32 *)((D_8008EBC0) + &bitEntryTable)); } while (0);
                hudRec.m4 = var_v1_a1;
                drawTextLine(&assignControllerText, 7, 1, 0x140, 0x8D, sp30);
                drawHudRec(&hudRec, M2C_FIELD(arg0, s32 *, 0x80) + M2C_FIELD(arg0, s32 *, 0x94), M2C_FIELD(arg0, s32 *, 0x84), 0, M2C_FIELD(arg0, s32 *, 0x98) + 0x1E, 0x15, (s32) M2C_FIELD(arg0, u8 *, 0x8B), (s32) M2C_FIELD(arg0, u8 *, 0x8F), (s32) M2C_FIELD(arg0, u8 *, 0x93), 0, 0);
            } else {
                drawCenteredBox(0x12C, 0x3C, 0, 0);
                M2C_FIELD(arg0, s32 *, 0x84) = 0x78;
                hudSuppressFlag = 0;
                if (M2C_FIELD(arg0, M2C_UNK **, 0x78) != NULL) {
                    drawTextLine(&D_8008CEB0, 0, 1, 0x140, 0x64, M2C_FIELD(arg0, M2C_UNK **, 0x78));
                }
                goto block_26;
            }
        } else {
block_26:
            drawHudRec(&hudRec, M2C_FIELD(arg0, s32 *, 0x80) + M2C_FIELD(arg0, s32 *, 0x94), M2C_FIELD(arg0, s32 *, 0x84), 0, M2C_FIELD(arg0, s32 *, 0x98) + 0x1E, 0x15, (s32) M2C_FIELD(arg0, u8 *, 0x8B), (s32) M2C_FIELD(arg0, u8 *, 0x8F), (s32) M2C_FIELD(arg0, u8 *, 0x93), 0, 0);
        }
        {
          __typeof__(((s16) (M2C_FIELD(arg0, u16 *, 0x86) + 3)) + 0) callArg = (s16) (M2C_FIELD(arg0, u16 *, 0x86) + 3);
          (((Rec_func_8003F358_var_s4 *) var_s4)->m10) = (u16) M2C_FIELD(arg0, u16 *, 0x82);
          (((Rec_func_8003F358_var_s4 *) var_s4)->m12) = callArg;
        }
        queueRecordDraw((s32) var_s4);
        {
          __typeof__(((s16) (M2C_FIELD(arg0, u16 *, 0x86) + 3)) + 0) callArg1 = (s16) (M2C_FIELD(arg0, u16 *, 0x86) + 3);
          (((Rec_func_8003F358_var_s3 *) var_s3)->m10) = (s16) (M2C_FIELD(arg0, u16 *, 0x82) + 0x4C);
          (((Rec_func_8003F358_var_s3 *) var_s3)->m12) = callArg1;
        }
        { M2C_UNK *__fence_var_s3; { __fence_var_s3 = var_s3; } queueRecordDraw((s32) __fence_var_s3); }
        if (D_8008E9A4 >= 0xB) {
            {
              __typeof__(((s16) (M2C_FIELD(arg0, u16 *, 0x86) + 7)) + 0) callArg2 = (s16) (M2C_FIELD(arg0, u16 *, 0x86) + 7);
              D_8008E920.m10 = (s16) (M2C_FIELD(arg0, u16 *, 0x82) + 0x24);
              D_8008E920.m12 = callArg2;
            }
            queueRecordDraw((s32) &D_8008E920);
            if (D_8008E9A4 >= 0x15) {
                {
                  __typeof__(((s16) (M2C_FIELD(arg0, u16 *, 0x86) + 7)) + 0) callArg3 = (s16) (M2C_FIELD(arg0, u16 *, 0x86) + 7);
                  D_8008E920.m10 = (s16) (M2C_FIELD(arg0, u16 *, 0x82) + 0x30);
                  D_8008E920.m12 = callArg3;
                }
                queueRecordDraw((s32) &D_8008E920);
                if (D_8008E9A4 >= 0x1F) {
                    {
                      __typeof__(((s16) (M2C_FIELD(arg0, u16 *, 0x86) + 7)) + 0) callArg4 = (s16) (M2C_FIELD(arg0, u16 *, 0x86) + 7);
                      D_8008E920.m10 = (s16) (M2C_FIELD(arg0, u16 *, 0x82) + 0x3C);
                      D_8008E920.m12 = callArg4;
                    }
                    queueRecordDraw((s32) &D_8008E920);
                }
            }
        }
        temp_v0_2 = D_8008E9A4 + 1;
        D_8008E9A4 = temp_v0_2;
        if (temp_v0_2 >= 0x29) {
            D_8008E9A4 = 0;
        }
        var_v0 = 1;
    }
    return var_v0;
}
