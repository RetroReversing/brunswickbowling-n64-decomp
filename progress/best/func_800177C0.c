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

M2C_UNK formatDollarAmount(s32, M2C_UNK *);              /* extern */
M2C_UNK func_8002A890(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *, s32); /* extern */
s32 allOtherPlayersDone(M2C_UNK *, s32);                  /* extern */
M2C_UNK sprintfToBuffer(); /* extern */
extern M2C_UNK D_80074024;
extern M2C_UNK D_80074028;
extern M2C_UNK D_8007430C;
extern M2C_UNK D_80074330;
extern M2C_UNK D_80074348;
extern M2C_UNK D_80074364;
extern M2C_UNK D_8007437C;
extern M2C_UNK D_8007438C;
extern M2C_UNK D_800743A4;
extern M2C_UNK D_800743B4;
extern M2C_UNK D_800743D0;
extern M2C_UNK D_800743E8;
extern M2C_UNK D_800743FC;
extern M2C_UNK D_80074410;
extern M2C_UNK D_80074420;
extern M2C_UNK D_80074430;
extern M2C_UNK D_80074440;
extern s32 currentPlayer;
extern M2C_UNK playerNameTable;
extern M2C_UNK blinkListHead;
extern M2C_UNK D_80089B40;
extern M2C_UNK pinScoringDisabled;

void func_800177C0(void) {
    u8 sp20[0x20];
    u8 sp40[0x40];
    u8 sp80[0x40];
    u8 spC0[0x40];
    u8 sp100[0x38];
    M2C_UNK *var_a1;
    M2C_UNK *var_a3;
    M2C_UNK *var_a3_2;
    M2C_UNK *var_a3_3;
    s32 var_s1;

    var_s1 = 0;
    if (M2C_FIELD(&pinScoringDisabled, s32 *, 0) != 0) {
        formatDollarAmount(M2C_FIELD(&pinScoringDisabled, s32 *, 0x1C), sp20);
        if (M2C_FIELD(&pinScoringDisabled, s32 *, 8) != 0) {
            if (M2C_FIELD(&pinScoringDisabled, s32 *, 0xC) == currentPlayer) {
                sprintfToBuffer(sp40, &D_8007430C, M2C_FIELD(&pinScoringDisabled, s32 *, 0x2C) - 0xB);
                var_s1 = 1;
                sprintfToBuffer(sp80, &D_80074028);
                sprintfToBuffer(spC0, &D_80074330, *(s32 *)((currentPlayer * 4) + (u8 *)&playerNameTable));
                var_a3 = &D_80074028;
                if (M2C_FIELD(&pinScoringDisabled, s32 *, 0x18) >= 2) {
                    var_a3 = &D_80074024;
                }
                sprintfToBuffer(sp100, &D_80074348, M2C_FIELD(&pinScoringDisabled, s32 *, 0x18), var_a3, sp20);
            } else if (M2C_FIELD(&pinScoringDisabled, s32 *, 0x30) == 1) {
                sprintfToBuffer(sp40, &D_80074364, M2C_FIELD(&pinScoringDisabled, s32 *, 0x2C) - 0xB);
                var_s1 = 1;
                sprintfToBuffer(sp80, &D_80074028);
                sprintfToBuffer(spC0, &D_8007437C, *(s32 *)((currentPlayer * 4) + (u8 *)&playerNameTable));
                sprintfToBuffer(sp100, &D_8007438C);
            } else if (allOtherPlayersDone(&pinScoringDisabled, currentPlayer) != 0) {
                sprintfToBuffer(sp40, &D_80074364, M2C_FIELD(&pinScoringDisabled, s32 *, 0x2C) - 0xB);
                sprintfToBuffer(sp80, &D_80074028);
                sprintfToBuffer(spC0, &D_800743A4, *(s32 *)((currentPlayer * 4) + (u8 *)&playerNameTable));
                var_a3_2 = &D_80074028;
                if (M2C_FIELD(&pinScoringDisabled, s32 *, 0x18) >= 2) {
                    var_a3_2 = &D_80074024;
                }
                sprintfToBuffer(sp100, &D_800743B4, M2C_FIELD(&pinScoringDisabled, s32 *, 0x18), var_a3_2, sp20);
                var_s1 = 1;
            }
        } else do { if (M2C_FIELD(&pinScoringDisabled, s32 *, 4) != 0) {
            if (1 == M2C_FIELD(&pinScoringDisabled, s32 *, 0x30)) {
                if (allOtherPlayersDone(&pinScoringDisabled, currentPlayer) != 0) {
                    sprintfToBuffer(sp40, &D_800743D0, (s32) sp20);
                    sprintfToBuffer(sp80, &D_80074028);
                    sprintfToBuffer(spC0, &D_8007437C, *(s32 *)((currentPlayer * 4) + (u8 *)&playerNameTable));
                    var_a3_3 = NULL;
                    if (M2C_FIELD(&pinScoringDisabled, s32 *, 0x18) >= 2) {
                        var_a3_3 = (M2C_UNK *)0x73;
                    }
                    var_a1 = &D_800743E8;
                    sprintfToBuffer(sp100, var_a1, M2C_FIELD(&pinScoringDisabled, s32 *, 0x18), var_a3_3);
                    var_s1 = 1;
                } else {
                    sprintfToBuffer(sp40, &D_800743FC, (s32) sp20);
                    sprintfToBuffer(sp80, &D_80074028);
                    sprintfToBuffer(spC0, &D_800743A4, *(s32 *)((currentPlayer * 4) + (u8 *)&playerNameTable));
                    var_a3_3 = NULL;
                    if (M2C_FIELD(&pinScoringDisabled, s32 *, 0x18) >= 2) {
                        var_a3_3 = (M2C_UNK *)0x73;
                    }
                    var_a1 = &D_80074410;
                    sprintfToBuffer(sp100, var_a1, M2C_FIELD(&pinScoringDisabled, s32 *, 0x18), var_a3_3);
                    var_s1 = 1;
                }
            } else {
                if (allOtherPlayersDone(&pinScoringDisabled, currentPlayer) != 0) {
                    sprintfToBuffer(sp40, &D_80074420, (s32) sp20);
                    sprintfToBuffer(sp80, &D_80074028);
                    sprintfToBuffer(spC0, &D_80074430, *(s32 *)((currentPlayer * 4) + (u8 *)&playerNameTable));
                    var_a3_3 = &D_80074028;
                    if (M2C_FIELD(&pinScoringDisabled, s32 *, 0x18) >= 2) {
                        var_a3_3 = &D_80074024;
                    }
                    var_a1 = &D_80074440;
                    sprintfToBuffer(sp100, var_a1, M2C_FIELD(&pinScoringDisabled, s32 *, 0x18), var_a3_3);
                    var_s1 = 1;
                }
            }
        } } while (0);
    }
    if (var_s1 != 0) {
        func_8002A890(&D_80089B40, &blinkListHead, 0x1388, sp40, sp80, spC0, sp100, 1);
    }
}
