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

M2C_UNK func_80024EE0(s32, M2C_UNK *);              /* extern */
M2C_UNK func_8002A890(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *, s32); /* extern */
s32 func_8002DC80(M2C_UNK *, s32);                  /* extern */
M2C_UNK sprintfToBuffer(); /* extern */
extern M2C_UNK D_80074624;
extern M2C_UNK D_8007463C;
extern M2C_UNK D_80074640;
extern M2C_UNK D_80074644;
extern M2C_UNK D_80074658;
extern M2C_UNK D_80074678;
extern M2C_UNK D_8007468C;
extern M2C_UNK D_80074694;
extern M2C_UNK D_800746A8;
extern M2C_UNK D_800746BC;
extern M2C_UNK D_800746D4;
extern M2C_UNK D_800746F4;
extern s32 D_8007E4E0;
extern M2C_UNK D_8007F618;
extern M2C_UNK D_800827A4;
extern M2C_UNK D_80089B40;
extern M2C_UNK D_8008AB10;

void func_80019750(void) {
    u8 sp20[0x20];
    u8 sp40[0x40];
    u8 sp80[0x40];
    u8 spC0[0x40];
    u8 sp100[0x40];
    M2C_UNK *var_a0;
    M2C_UNK *var_a1;
    M2C_UNK *var_a3;
    M2C_UNK *var_a3_2;
    M2C_UNK *var_a3_3;
    M2C_UNK *var_a3_4;
    s32 var_s1;
    s32 var_v1;

    var_s1 = 0;
    if ((func_8002DC80(&D_8008AB10, D_8007E4E0) != 0) || (M2C_FIELD(&D_8008AB10, s32 *, 0x30) == 2)) {
        var_s1 = 1;
    }
    if (var_s1 != 0) {
        if (M2C_FIELD(&D_8008AB10, s32 *, 0x30) != 1) {
            if (M2C_FIELD(&D_8008AB10, s32 *, 0x30) < 2) {
                if (M2C_FIELD(&D_8008AB10, s32 *, 0x30) != 0) {
                    var_a0 = &D_80089B40;
                } else {
                    func_80024EE0(M2C_FIELD(&D_8008AB10, s32 *, 0x1C), sp20);
                    if (M2C_FIELD(&D_8008AB10, s32 *, 8) != 0) {
                        sprintfToBuffer(sp40, &D_80074624);
                        sprintfToBuffer(sp80, &D_8007463C);
                        var_a3 = &D_8007463C;
                        if (M2C_FIELD(&D_8008AB10, s32 *, 0x18) >= 2) {
                            var_a3 = &D_80074640;
                        }
                        sprintfToBuffer(spC0, &D_80074644, M2C_FIELD(&D_8008AB10, s32 *, 0x18), var_a3, sp20);
                        var_a1 = &D_80074658;
                    } else {
                        sprintfToBuffer(sp40, &D_800746F4, M2C_FIELD(&D_8008AB10, s32 *, 0x2C) + 1);
                        sprintfToBuffer(sp80, &D_8007463C);
                        var_a3_2 = &D_8007463C;
                        if (M2C_FIELD(&D_8008AB10, s32 *, 0x18) < 2) {
                        goto block_27;
                    }
                        else {
                            goto block_26;
                        }}
                    goto block_29;
                }
            } else if (M2C_FIELD(&D_8008AB10, s32 *, 0x30) != 2) {
                var_a0 = &D_80089B40;
            } else {
                func_80024EE0(M2C_FIELD(&D_8008AB10, s32 *, 0x1C), sp20);
                sprintfToBuffer(sp40, &D_800746A8, (s32) ((D_8007E4E0 * 0x5C) + &D_8007F618));
                sprintfToBuffer(sp80, &D_8007463C);
                var_a3_2 = &D_8007463C;
                if (M2C_FIELD(&D_8008AB10, s32 *, 0x18) < 2) {

                } else {
block_26:
                    var_a3_2 = &D_80074640;
block_27:;
                }
                sprintfToBuffer(spC0, &D_800746BC, M2C_FIELD(&D_8008AB10, s32 *, 0x18), var_a3_2, sp20);
                var_a1 = &D_800746D4;
                goto block_29;
            }
        } else {
            var_v1 = 0;
            if (M2C_FIELD(&D_8008AB10, s32 *, 8) != 0) {
                var_v1 = M2C_FIELD(&D_8008AB10, s32 *, 0x28) != 1;
            }
            if (var_v1 != 0) {
                func_80024EE0(M2C_FIELD(&D_8008AB10, s32 *, 0x1C), sp20);
                sprintfToBuffer(sp40, &D_80074624);
                sprintfToBuffer(sp80, &D_8007463C);
                var_a3_3 = &D_8007463C;
                if (M2C_FIELD(&D_8008AB10, s32 *, 0x18) >= 2) {
                    var_a3_3 = &D_80074640;
                }
                sprintfToBuffer(spC0, &D_80074644, M2C_FIELD(&D_8008AB10, s32 *, 0x18), var_a3_3, sp20);
                var_a1 = &D_80074658;
block_29:
                sprintfToBuffer(sp100, var_a1);
            } else {
                func_80024EE0(M2C_FIELD(&D_8008AB10, s32 *, 0x24), sp20);
                sprintfToBuffer(sp40, &D_80074678, (s32) ((M2C_FIELD(&D_8008AB10, s32 *, 0x10) * 0x5C) + &D_8007F618));
                sprintfToBuffer(sp80, &D_8007463C);
                sprintfToBuffer(spC0, &D_8007468C, (s32) ((M2C_FIELD(&D_8008AB10, s32 *, 0x10) * 0x5C) + &D_8007F618));
                var_a3_4 = &D_8007463C;
                if (M2C_FIELD(&D_8008AB10, s32 *, 0x20) >= 2) {
                    var_a3_4 = &D_80074640;
                }
                sprintfToBuffer(sp100, &D_80074694, M2C_FIELD(&D_8008AB10, s32 *, 0x20), var_a3_4, sp20);
            }
            var_a0 = &D_80089B40;
        }
        func_8002A890(var_a0, &D_800827A4, 0x1388, sp40, sp80, spC0, sp100, 0);
    }
}
