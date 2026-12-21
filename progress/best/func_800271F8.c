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

s32 func_80016C70(M2C_UNK *);                       /* extern */
s32 playerValuesMatch(M2C_UNK *);                       /* extern */
M2C_UNK showRoundTitle();                            /* extern */
M2C_UNK drawScoreSheet(s32, s32, s32, s32, s32, s32, s32, M2C_UNK8 *, s32); /* extern */
M2C_UNK drawTextLine(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, M2C_UNK *); /* extern */
s32 measureTextWidth(M2C_UNK *, M2C_UNK *);            /* extern */
M2C_UNK drawHudRec(M2C_UNK *, s32, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32, s32); /* extern */
extern M2C_UNK D_800762EC;
extern s32 playerCount;
extern M2C_UNK blinkListHead;
extern M2C_UNK D_80089930;
extern M2C_UNK pinScoringDisabled;
extern M2C_UNK blankEntry;
extern M2C_UNK hudRec;

void func_800271F8(void) {
    M2C_UNK var_a2;
    s32 temp_s0;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s1;
    s32 var_s2;
    s16 var_s3;
    s32 var_s4;
    s32 var_v1;
    M2C_UNK *__base_D_80089930;
    M2C_UNK *__base_D_8008AB10;

    var_s0 = 0;
    __base_D_80089930 = &D_80089930;
    var_s3 = 1;
    var_s4 = 0xA;
    __base_D_8008AB10 = &pinScoringDisabled;
    var_s2 = 0x34;
    var_s1 = 0x6E - ((playerCount - 1) * 8);
loop_1:
    if (var_s0 < playerCount) {
        if (M2C_FIELD(__base_D_80089930, s32 *, 0x14) != 0) {
            s32 var_v0_a1;
            var_v0_a1 = var_s0 == 0;
            drawScoreSheet(0, var_s1, 0x25C, 0x28, 0, var_s3, var_s0, 0, var_v0_a1);
        } else if (M2C_FIELD(&pinScoringDisabled, s32 *, 0) != 0) {
            s32 var_v0_a2;
            var_v1 = M2C_FIELD(&pinScoringDisabled, s32 *, 0x2C);
            if (var_v1 >= 0xD) {
                var_v1 = 0xC;
            }
            if (var_v1 >= 0xA) {
                var_a2 = var_v1 - 8;
            } else {
                var_a2 = var_s3;
            }
            var_v0_a2 = var_s0 == 0;
            drawScoreSheet(0, var_s1, 0x108, 0x28, var_s4, var_a2, var_s0,
                          (M2C_UNK8 *)((s8 *)__base_D_8008AB10 + var_s2), var_v0_a2);
        } else {
            s32 var_v0_a3;
            var_v0_a3 = var_s0 == 0;
            drawScoreSheet(0, var_s1, 0x108, 0x28, var_s4, var_s3, var_s0, 0, var_v0_a3);
        }
        if (var_s0 == 0) {
            var_s1 += 0x1E;
        } else {
            var_s1 += 0x14;
        }
        var_s2 += 0x18;
        var_s0 += 1;
        goto loop_1;
    }
    var_s0_2 = 0;
    if (func_80016C70(&blinkListHead) != 0) {
        var_s0_2 = playerValuesMatch(&blinkListHead) != 0;
    }
    if (var_s0_2 != 0) {
        temp_s0 = 0x122 - (measureTextWidth(&blankEntry, &D_800762EC) >> 1);
        drawHudRec(&hudRec, temp_s0, 0xA3, 0,
                      measureTextWidth(&blankEntry, &D_800762EC) + 0x3C,
                      M2C_FIELD(&blankEntry, s32 *, 8) + 0x14, 0x20, 0x20, 0x40, 2, 0);
        drawTextLine(&blankEntry, 0, 1, 0x140, 0xAD, &D_800762EC);
    }
    /*__repair_pointer_balance*/if ((unsigned long)__base_D_8008AB10 & 0x10000) {
if ((unsigned long)__base_D_8008AB10 & 0x100) {
showRoundTitle();
} else {
showRoundTitle();
}
} else {
if ((unsigned long)__base_D_8008AB10 & 0x100) {
showRoundTitle();
} else {
showRoundTitle();
}
}
}
