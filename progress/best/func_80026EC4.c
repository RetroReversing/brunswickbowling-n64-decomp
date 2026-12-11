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

void func_80025438(void); /* matched callee */
M2C_UNK func_80026C78(M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_800580A0(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK sprintfToBuffer(); /* extern */
extern M2C_UNK D_80076178;
extern M2C_UNK D_80076180;
extern M2C_UNK D_80076188;
extern M2C_UNK D_80076190;
extern M2C_UNK D_8007619C;
extern M2C_UNK D_80076210;
extern M2C_UNK D_8007621C;
extern M2C_UNK D_8007622C;
extern M2C_UNK D_80076244;
extern M2C_UNK D_80076250;
extern M2C_UNK D_80076264;
extern M2C_UNK D_80076278;
extern M2C_UNK D_80076298;
extern M2C_UNK D_800762A0;
extern s32 D_8007DA44;
extern s32 D_800898F0;
extern s32 D_800898F4;
extern s32 D_80089944;
extern s32 D_8008B3E8;

typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
} Rec_func_80026EC4_D_80081AD0;
extern Rec_func_80026EC4_D_80081AD0 D_80081AD0;
typedef struct {
    char pad0[0x18];
    s32 m18;
    char pad1C[0x28];
    s32 m44;
} Rec_func_80026EC4_D_8008B3A4;
extern Rec_func_80026EC4_D_8008B3A4 D_8008B3A4;
typedef struct {
    s32 m0;
    char pad4[0xC0];
    void *mC4;
} Rec_func_80026EC4_D_8008AB10;
extern Rec_func_80026EC4_D_8008AB10 D_8008AB10;

void func_80026EC4(void) {
    M2C_UNK sp18;
    M2C_UNK sp98;
    M2C_UNK sp118;
    M2C_UNK sp198;
    M2C_UNK *var_a0;
    M2C_UNK *var_a0_2;
    M2C_UNK *var_a1;
    M2C_UNK *var_a3_2;
    s32 var_a2;
    s32 var_a3;

    func_800580A0(&sp18, 0, 0x80);
    func_800580A0(&sp98, 0, 0x80);
    func_800580A0(&sp118, 0, 0x80);
    func_800580A0(&sp198, 0, 0x80);
    func_80025438();
    if ((u32) (D_8007DA44 - 1) < 6U) {
        switch (D_8007DA44) {                       /* switch 1 */
case 7: goto switch_1_7;
case 8: goto switch_1_8;
case 9: goto switch_1_9;
case 10: goto switch_1_10;
case 11: goto switch_1_11;
case 12: goto switch_1_12;
case 13: goto switch_1_13;
case 14: goto switch_1_14;
case 15: goto switch_1_15;
        case 1:                                     /* switch 1 */
            sprintfToBuffer(&sp18, &D_80076178, D_80081AD0.m0);
            goto block_10;
        case 2:                                     /* switch 1 */
            var_a0 = &sp18;
            var_a2 = D_80081AD0.m0;
            var_a3 = D_80081AD0.m4;
block_7:
            sprintfToBuffer(var_a0, &D_80076190, var_a2, var_a3);
            goto block_10;
        case 3:                                     /* switch 1 */
            sprintfToBuffer(&sp18, &D_80076180, D_80081AD0.m0, D_80081AD0.m4);
            sprintfToBuffer(&sp98, &D_8007619C, D_80081AD0.m8);
            goto block_10;
        case 4:                                     /* switch 1 */
            sprintfToBuffer(&sp18, &D_80076188, D_80081AD0.m0, D_80081AD0.m4);
            var_a0 = &sp98;
            var_a2 = D_80081AD0.m8;
            var_a3 = D_80081AD0.mC;
            goto block_7;
        case 5:                                     /* switch 1 */
            sprintfToBuffer(&sp18, &D_80076210, D_80081AD0.m0, D_80081AD0.m4, D_80081AD0.m8);
            var_a0 = &sp98;
            var_a2 = D_80081AD0.mC;
            var_a3 = D_80081AD0.m10;
            goto block_7;
        case 6:                                     /* switch 1 */
            sprintfToBuffer(&sp18, &D_80076210, D_80081AD0.m0, D_80081AD0.m4, D_80081AD0.m8);
            sprintfToBuffer(&sp98, &D_8007621C, D_80081AD0.mC, D_80081AD0.m10, D_80081AD0.m14);
            goto block_9;
        }
    } else {
block_9:
block_10:
        if (D_8008B3A4.m18 != 0) {
            switch (D_8008B3A4.m44) { /* switch 2 */
            case 1:                                 /* switch 2 */
            case 2:                                 /* switch 2 */
            case 3:                                 /* switch 2 */
switch_1_7:
switch_1_8:
switch_1_9:
                var_a0_2 = &sp118;
                var_a1 = &D_8007622C;
                goto block_24;
            case 4:                                 /* switch 2 */
switch_1_10:
                var_a0_2 = &sp118;
                var_a1 = &D_80076244;
                goto block_24;
            case 5:                                 /* switch 2 */
switch_1_11:
                var_a0_2 = &sp118;
                var_a1 = &D_80076250;
                goto block_24;
            case 6:                                 /* switch 2 */
            case 7:                                 /* switch 2 */
            case 8:                                 /* switch 2 */
switch_1_12:
switch_1_13:
switch_1_14:
                sprintfToBuffer(&sp118, &D_80076264, D_8008B3E8 - 5);
                break;
            case 9:                                 /* switch 2 */
switch_1_15:
                var_a0_2 = &sp118;
                var_a1 = &D_80076278;
                goto block_24;
            }
        } else if (D_80089944 != 0) {
            sprintfToBuffer(&sp118, &D_80076178, D_800898F4);
        } else {
            if (D_8008AB10.m0 != 0) {
                sprintfToBuffer(&sp118, &D_80076298, M2C_FIELD(D_8008AB10.mC4, s32 *, 4), M2C_FIELD(D_8008AB10.mC4, s32 *, 8));
                var_a0_2 = &sp198;
            } else {
                sprintfToBuffer(&sp118, &D_80076178, D_800898F0);
                var_a0_2 = &sp198;
            }
            var_a1 = &D_800762A0;
block_24:
            sprintfToBuffer(var_a0_2, var_a1);
        }
    }
    if (D_8007DA44 < 3) {
        var_a3_2 = NULL;
      func_80026C78(&sp118, &sp198, &sp18, var_a3_2);
    } else {
        var_a3_2 = &sp98;
      func_80026C78(&sp118, &sp198, &sp18, var_a3_2);
    }
}
