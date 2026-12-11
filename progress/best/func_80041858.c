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

void func_80016044(void *, u8 *); /* matched callee */
void func_800160A4(s32, s32); /* matched callee */
s32 func_80039BC4(s32 *, u8 *); /* matched callee */
void func_8004183C(void *); /* matched callee */
s32 func_800160D8(void **, u8, u32);                /* extern */
M2C_UNK func_800375C0(M2C_UNK *, M2C_UNK);          /* extern */
u32 string_length_8003aea0(s32);                             /* extern */
extern M2C_UNK D_8008C864;
extern M2C_UNK D_8008C87C;
extern M2C_UNK D_8008C894;
extern M2C_UNK D_8008C8AC;
extern M2C_UNK D_8008C8C4;
extern s8 D_8008E9A0;
extern M2C_UNK D_8008ECEC;

typedef struct {
    char pad0[0x14];
    void *m14;
    char pad18[0x100];
    s32 m118;
} Rec_func_80041858_arg0;
typedef struct {
    char pad0[0x10];
    s16 m10;
} Rec_func_80041858_temp_v0;

s32 func_80041858(void *arg0, s32 arg1, s32 arg2) {
    s32 sp10;
    M2C_UNK *var_a0;
    M2C_UNK * var_a0_own;
    M2C_UNK *var_a0_2;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a1;
    s32 temp_v0_2;
    s32 temp_v1_2;
    s32 var_v0;
    void **temp_v1;
    void *temp_v0;

    temp_v1 = (((Rec_func_80041858_arg0 *) arg0)->m14);
    temp_v0 = *temp_v1;
    M2C_FIELD(temp_v0, M2C_UNK (**)(void *, s32 *), 0x14)(temp_v1 + (((Rec_func_80041858_temp_v0 *) temp_v0)->m10), &sp10);
    switch (arg2) {
    case 0x20B:
        D_8008E9A0 = 0;
        func_80016044((((Rec_func_80041858_arg0 *) arg0)->m14), arg0 + 0x18);
        func_8004183C(arg0);
        var_a0_own = &D_8008C8C4;

block_30:
        func_800375C0(var_a0_own, 1);
        return 0;
    case 0x20E:
        var_v0 = (((Rec_func_80041858_arg0 *) arg0)->m118);
        if (!(var_v0 != (((((Rec_func_80041858_arg0 *) arg0)->m118) / 10) * 0xA))) {
            var_v0 = var_v0 + 9;
        } else {
            var_v0 = var_v0 - 1;
        }
        (((Rec_func_80041858_arg0 *) arg0)->m118) = var_v0;
        var_a0 = &D_8008C87C;
        {
func_800375C0(var_a0, 1);
return 0;
}
    case 0x20D:
        temp_a1 = (((Rec_func_80041858_arg0 *) arg0)->m118);
        temp_a0_2 = temp_a1 + 1;
        if (temp_a0_2 != (((temp_a1 + 1) / 10) * 0xA)) {
            (((Rec_func_80041858_arg0 *) arg0)->m118) = temp_a0_2;
        } else {
            (((Rec_func_80041858_arg0 *) arg0)->m118) = (s32) (temp_a1 - 9);
        }
        var_a0 = &D_8008C87C;
        {
func_800375C0(var_a0, 1);
return 0;
}
    case 0x20F:
        temp_v1_2 = (((Rec_func_80041858_arg0 *) arg0)->m118);
        temp_v0_2 = temp_v1_2 - 0xA;
        (((Rec_func_80041858_arg0 *) arg0)->m118) = temp_v0_2;
        if (temp_v0_2 < 0) {
            (((Rec_func_80041858_arg0 *) arg0)->m118) = (s32) (temp_v1_2 + 0x1E);
        }
        var_a0 = &D_8008C87C;
        {
func_800375C0(var_a0, 1);
return 0;
}
    case 0x210:
        var_a0 = &D_8008C87C;
        (((Rec_func_80041858_arg0 *) arg0)->m118) = (s32) (((((Rec_func_80041858_arg0 *) arg0)->m118) + 0xA) % 40);
        goto block_30;
    case 0x216:
        if (string_length_8003aea0(sp10) == 0) {
            var_a0 = &D_8008C8AC;
        } else {
            func_800160A4((s32) (((Rec_func_80041858_arg0 *) arg0)->m14), string_length_8003aea0(sp10) - 1);
            var_a0 = &D_8008C864;
        }
        {
func_800375C0(var_a0, 1);
return 0;
}
    case 0x20A:
        var_a0_2 = &D_8008C8AC;
        if (string_length_8003aea0(sp10) < 7U) {
            if (func_800160D8((((Rec_func_80041858_arg0 *) arg0)->m14), *(s32 *)((((Rec_func_80041858_arg0 *) arg0)->m118) + &D_8008ECEC), string_length_8003aea0(sp10)) == 0) {
                var_a0_2 = (M2C_UNK *)0x80090000;
                goto block_27;
            }
            var_a0 = &D_8008C864;
        } else {
block_27:
            var_a0 = var_a0_2;
        }
        {
func_800375C0(var_a0, 1);
return 0;
}
    case 0x215:
        D_8008E9A0 = 0;
        func_8004183C(arg0);
        var_a0 = &D_8008C894;
        {
func_800375C0(var_a0, 1);
return 0;
}
    default:
        return 1;
    }
}
