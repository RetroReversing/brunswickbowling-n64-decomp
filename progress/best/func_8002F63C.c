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

M2C_UNK func_80020178(M2C_UNK *);                   /* extern */
M2C_UNK func_800244FC(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_8002FA24(void *);                      /* extern */
s32 func_800315E0(M2C_UNK *, s8);                   /* extern */
M2C_UNK func_800375C0(M2C_UNK *, M2C_UNK);          /* extern */
extern s32 D_80085224;
extern s16 D_8008B7A0;
extern M2C_UNK D_8008C864;

typedef struct {
    char pad0[0x14];
    s32 m14;
    s32 m18;
    s32 m1C;
} Rec_func_8002F63C_arg0;
typedef struct {
    char pad0[0x30];
    s8 m30;
} Rec_func_8002F63C_D_80089830;
extern Rec_func_8002F63C_D_80089830 D_80089830;
typedef struct {
    char pad0[0x44];
    s32 m44;
} Rec_func_8002F63C_D_8008B3A4;
extern Rec_func_8002F63C_D_8008B3A4 D_8008B3A4;
typedef struct {
    char pad0[0x8];
    s32 m8;
    char padC[0x5488];
    s32 m5494;
} Rec_func_8002F63C_D_80083BA8;
extern Rec_func_8002F63C_D_80083BA8 D_80083BA8;

s32 func_8002F63C(void *arg0, s8 arg1, s32 arg2) {
    s32 temp_v1;
    s32 var_s1;
    s32 var_a1;
    void *join_arg;

    var_a1 = arg1;
    if ((((Rec_func_8002F63C_arg0 *) arg0)->m18) < 0) {
        if (arg2 == 0x216) {
            if (D_8008B7A0 != 0) {
                D_80089830.m30 = var_a1;
                func_800244FC(&D_80089830, 1);
                return 0;
            }
            /* Duplicate return node #28. Try simplifying control flow for better match */
            return 0;
        }
        if (arg2 == 0x215) {
            var_s1 = 0;
            if (D_80085224 == 0) {
                var_a1 = 0;
                if (D_8008B3A4.m44 == 9) {
                    var_a1 = func_800315E0(&D_8008B3A4, 0) != 0;
                }
                if (var_a1 == 0) {
                    var_s1 = 1;
                }
            }
            if (var_s1 != 0) {
                func_800375C0(&D_8008C864, 0);
                D_80083BA8.m5494 = 0;
                D_80083BA8.m8 = 1;
                func_80020178(&D_80083BA8);
                return 0;
            }
            goto block_13;
        }
block_13:
        if (arg2 == 0x20B) {
            if ((((Rec_func_8002F63C_arg0 *) arg0)->m1C) != 0) {
                (((Rec_func_8002F63C_arg0 *) arg0)->m1C) = 0;
            } else {
                (((Rec_func_8002F63C_arg0 *) arg0)->m1C) = 1;
            }
        }
        if (arg2 == 0x20A) {
            temp_v1 = (((Rec_func_8002F63C_arg0 *) arg0)->m14);
            if (temp_v1 != 1) {
                if (temp_v1 < 2) {
                    if (temp_v1 != 0) {
                        return 0;
                    }
                    if (func_800315E0(&D_8008B3A4, var_a1) != 0) {
                        join_arg = arg0;
                        goto block_26;
                    }
                    /* Duplicate return node #28. Try simplifying control flow for better match */
                    return 0;
                }
                if (temp_v1 != 2) {
                    return 0;
                }
                join_arg = arg0;
                goto block_26;
            }
join_arg = arg0;
block_26:
            func_8002FA24(join_arg);
            goto block_27;
        }
        /* Duplicate return node #28. Try simplifying control flow for better match */
        return 0;
    }
block_27:
    return 0;
}
