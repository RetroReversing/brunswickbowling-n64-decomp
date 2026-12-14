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

void func_8001C210(void *, void **); /* matched callee */
void func_80023220(void *); /* matched callee */
u32 func_8002AB14(s32); /* matched callee */
void func_8002E54C(s32 *); /* matched callee */
void func_8003FEDC(void *); /* matched callee */
void func_80047948(void *, f32, f32, f32); /* matched callee */
void func_80047A68(void *); /* matched callee */
M2C_UNK func_80011C10(s32, s32, f64 *, f64 *);      /* extern */
M2C_UNK func_800149E4(M2C_UNK *);                   /* extern */
M2C_UNK func_80016550(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_80016F8C();                            /* extern */
M2C_UNK func_800177C0(void *);                      /* extern */
s16 func_80017B98(void *, M2C_UNK);                 /* extern */
M2C_UNK func_80017D3C(void *);                      /* extern */
M2C_UNK func_80019ACC(M2C_UNK *);                   /* extern */
M2C_UNK func_8002E3A0(s32 *);                       /* extern */
M2C_UNK func_8002E4A8(s32 *);                       /* extern */
M2C_UNK func_80038924(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_8003AEBC(u8);                          /* extern */
M2C_UNK func_8004600C(M2C_UNK *);                   /* extern */
M2C_UNK func_80046014(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern f64 D_80074470;
extern f64 D_80074478;
extern f64 D_80074480;
extern f64 D_80074488;
extern f64 D_80074490;
extern f64 D_80074498;
extern s32 D_8007D704;
extern s32 D_8007E4E0[];
extern u8 D_80081AD0[];
extern M2C_UNK D_80082418;
extern M2C_UNK D_80082488;
extern M2C_UNK D_800827A4;
extern s32 D_80082E5C;
extern M2C_UNK D_80082E90;
extern M2C_UNK D_80082ED0;
extern s32 D_800891DC;
extern s32 D_8008920C;
extern M2C_UNK D_800892F0;
extern s32 D_8008ABE0;
extern M2C_UNK D_8008CB50;
extern s32 D_8008F09C[];
extern M2C_UNK D_8008F2F0;

typedef struct {
    char pad0[0x14];
    s32 m14;
    s32 m18;
    s32 m1C;
    s32 m20;
    char pad24[0x10];
    s32 m34;
    s32 m38;
    s32 m3C;
    s32 m40;
    s32 m44;
    s32 m48;
    s32 m4C;
    char pad50[0x4];
    s16 m54;
    s16 m56;
    f64 m58;
    f64 m60;
    s32 m68;
} Rec_func_80017E7C_arg0;
typedef struct {
    char pad0[0x1C];
    s32 m1C;
} Rec_func_80017E7C_D_8008E9B0;
extern Rec_func_80017E7C_D_8008E9B0 D_8008E9B0;
typedef struct {
    char pad0[0x2];
    u16 m2;
    u16 m4;
} Rec_func_80017E7C_temp_a0;
typedef struct {
    char pad0[0x18];
    u8 m18;
    char pad19[0x3B];
    u16 m54;
} Rec_func_80017E7C_temp_v0;
typedef struct {
    char pad0[0x20];
    s16 m20;
    s16 m22;
    char pad24[0x2];
    s16 m26;
    u16 m28;
    s16 m2A;
    s16 m2C;
} Rec_func_80017E7C_hoist_D_800827A4;
typedef struct {
    char pad0[0xA0];
    s32 mA0;
} Rec_func_80017E7C_D_8009261C;
extern Rec_func_80017E7C_D_8009261C D_8009261C;
typedef struct {
    char pad0[0x7C];
    f32 m7C;
    char pad80[0x1C];
    s32 m9C;
    s32 mA0;
} Rec_func_80017E7C_D_800926E8;
extern Rec_func_80017E7C_D_800926E8 D_800926E8;

void func_80017E7C(void *arg0_in) {
  void * arg0;
    int named_sum;
    M2C_UNK *hoist_D_800827A4;
    M2C_UNK *sp18;
    M2C_UNK *sp20;
    M2C_UNK *sp28;
    M2C_UNK *sp30;
    void *sp38;
    f64 sp40;
    f64 sp48;
    f64 temp_fv0;
    s16 temp_s0;
    s16 var_s1;
    s32 temp_ft2;
    s32 temp_ft2_2;
    s32 var_a0_2;
    s32 var_v1;
    s32 temp_s1 ;
    s32 temp_s2 ;
    s32 temp_s7 ;
    s32 var_s4 ;
    u8 temp_v1;
    void **temp_v0_2;
    void *temp_a0;
    void *temp_v0;
  s32 __repair_narrow_temp_s7;
  arg0 = arg0_in;

    (((Rec_func_80017E7C_arg0 *) arg0)->m40) = 1;
    (((Rec_func_80017E7C_arg0 *) arg0)->m20) = 0;
    (((Rec_func_80017E7C_arg0 *) arg0)->m1C) = 0;
    (((Rec_func_80017E7C_arg0 *) arg0)->m18) = 0;
    (((Rec_func_80017E7C_arg0 *) arg0)->m14) = 0;
    (((Rec_func_80017E7C_arg0 *) arg0)->m38) = 0;
    (((Rec_func_80017E7C_arg0 *) arg0)->m34) = 0;
    func_8003FEDC(&D_8008E9B0);
    if (D_8007D704 == 0) {
        D_8008E9B0.m1C = 1;
    }
    func_80017D3C(arg0);
    (((Rec_func_80017E7C_arg0 *) arg0)->m68) = 0;
    func_800177C0(arg0);
    func_80016F8C();
    func_80038924(&D_8008CB50, 2);
    func_80038924(&D_8008CB50, 1);
    func_80047A68(&D_800926E8);
    func_80023220(&D_800892F0);
    (((Rec_func_80017E7C_arg0 *) arg0)->m48) = 1;
    (((Rec_func_80017E7C_arg0 *) arg0)->m44) = 0;
    if (D_80082E5C != 0) {
        D_80082E5C = 0;
        sp18 = &D_800892F0;
        sp30 = &D_800892F0;
        sp28 = &D_800892F0;
        sp38 = arg0 + 8;
        func_8001C210(&D_800892F0, &sp38);
        sp20 = sp28;
    }
    temp_v0 = *(s32 *)((D_8007E4E0[0] * 4) + D_80081AD0);
    temp_a0 = temp_v0 + 0x54;
    var_s4 = (((Rec_func_80017E7C_temp_a0 *) temp_a0)->m2);
    temp_s1 = (((Rec_func_80017E7C_temp_v0 *) temp_v0)->m54);
    temp_s7 = (((Rec_func_80017E7C_temp_a0 *) temp_a0)->m4);
    if (((((Rec_func_80017E7C_temp_v0 *) temp_v0)->m18) ^ 2) == 0) {
        var_s1 = func_80017B98(arg0, 0);
    } else {
        M2C_UNK *hoist_D_800827A4_a1;
        temp_s2 = (named_sum = var_s4 + 0xA) - func_8002AB14(0x15);
        temp_s0 = (temp_s1 + 0xA) - func_8002AB14(0x15);
        func_80011C10(*(s32 *)((D_8007E4E0[0] * 4) + D_80081AD0), D_8008F09C[0] == 0, &sp40, &sp48);
        var_s1 = temp_s0;
        temp_ft2 = (s32) ((sp40 * D_80074470 * D_80074478) + D_80074480);
        var_s4 = temp_s2; if (temp_s0 < temp_ft2) {
            var_s1 = (s16) temp_ft2;
        }
        temp_ft2_2 = (s32) ((sp48 * D_80074470 * D_80074478) + D_80074480);
        if (temp_ft2_2 < var_s1) {
            var_s1 = (s16) temp_ft2_2;
        }
        if ((s16) temp_s2 < 2) {
            var_s4 = 2;
        }
        if ((s16) var_s4 >= 0x19D) {
            var_s4 = 0x19C;
        }
        temp_v0_2 = (D_8007E4E0[0] * 4) + D_80081AD0;
        hoist_D_800827A4_a1 = &D_800827A4;
        (((Rec_func_80017E7C_hoist_D_800827A4 *) hoist_D_800827A4_a1)->m2C) = (s16) M2C_FIELD(*temp_v0_2, u8 *, 0x1F);
        (((Rec_func_80017E7C_hoist_D_800827A4 *) hoist_D_800827A4_a1)->m2A) = (s16) M2C_FIELD(*temp_v0_2, u8 *, 0x20);
    }
    func_8003AEBC(M2C_FIELD(*(s32 *)((D_8007E4E0[0] * 4) + D_80081AD0), u8 *, 0x1F));
    temp_fv0 = ((f64) var_s1 / D_80074488) * D_80074490;
    hoist_D_800827A4 = &D_800827A4;
    (((Rec_func_80017E7C_hoist_D_800827A4 *) hoist_D_800827A4)->m28) = var_s4;
    (((Rec_func_80017E7C_hoist_D_800827A4 *) hoist_D_800827A4)->m26) = var_s1;
    (((Rec_func_80017E7C_arg0 *) arg0)->m58) = temp_fv0;
    (((Rec_func_80017E7C_arg0 *) arg0)->m60) = temp_fv0;
    func_8002E3A0(&D_8008ABE0);
__repair_narrow_temp_s7 = (s16) temp_s7;
    while (1) {
        if (__repair_narrow_temp_s7 != D_8008ABE0) {
            if (D_8008ABE0 < __repair_narrow_temp_s7) {
                func_8002E4A8(&D_8008ABE0);
            } else {
                func_8002E54C(&D_8008ABE0);
            }
        } else {
            break;
        }
    }
    (((Rec_func_80017E7C_hoist_D_800827A4 *) hoist_D_800827A4)->m20) = 0x80;
    (((Rec_func_80017E7C_hoist_D_800827A4 *) hoist_D_800827A4)->m22) = 0x80;
    (((Rec_func_80017E7C_arg0 *) arg0)->m3C) = 1;
    D_8009261C.mA0 = 0;
    func_80047948(&D_8009261C, (f32) (s16) (((Rec_func_80017E7C_hoist_D_800827A4 *) hoist_D_800827A4)->m28), 0.0f, 1680.0f);
    D_800926E8.mA0 = 0;
    { M2C_UNK *__fence_hoist_D_800827A4; { __fence_hoist_D_800827A4 = hoist_D_800827A4; } func_80047948(&D_800926E8, (f32) (((Rec_func_80017E7C_hoist_D_800827A4 *) __fence_hoist_D_800827A4)->m26), 0.0f, 0.0f); }
    D_800926E8.m9C = 1;
    D_800926E8.m7C = (f32) ((((Rec_func_80017E7C_arg0 *) arg0)->m58) * D_80074498);
    (((Rec_func_80017E7C_arg0 *) arg0)->m54) = 0;
    (((Rec_func_80017E7C_arg0 *) arg0)->m4C) = 0;
    (((Rec_func_80017E7C_arg0 *) arg0)->m56) = 1;
    if (D_8008F09C[0] != 0) {
        hoist_D_800827A4 = &D_80082488;
    
    func_800149E4(hoist_D_800827A4);} else {
        hoist_D_800827A4 = &D_80082418;
    
    func_800149E4(hoist_D_800827A4);}
    func_80019ACC(&D_80082ED0);
    temp_v1 = M2C_FIELD(*(s32 *)((D_8007E4E0[0] * 4) + D_80081AD0), u8 *, 0x18);
    var_a0_2 = 0;
    if (((temp_v1 ^ 2) == 0) || ((temp_v1 ^ 3) == 0)) {
        var_a0_2 = 1;
    }
    if (var_a0_2 != 0) {
        hoist_D_800827A4 = &D_800827A4;
        func_80016550(hoist_D_800827A4, &D_80082E90);
    }
    var_v1 = 0;
    if ((M2C_FIELD(*(s32 *)((D_8007E4E0[0] * 4) + D_80081AD0), u8 *, 0x18) ^ 2) != 0) {
        var_v1 = D_800891DC != 0;
    }
    if (var_v1 != 0) {
        func_80046014(&D_8008F2F0, 3, 0xB);
        return;
    }
    if (D_8008920C != 0) {
        func_8004600C(&D_8008F2F0);
    }
}
