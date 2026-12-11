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

void func_80037310(s32); /* matched callee */
f64 func_8001266C(s32);                             /* extern */
M2C_UNK func_80039738(M2C_UNK *, M2C_UNK, M2C_UNK, s16, s32, s32); /* extern */
M2C_UNK func_80045050(void *, s32, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_80051240(M2C_UNK *, M2C_UNK);          /* extern */
extern f64 D_800798C0;
extern f64 D_800798C8;
extern f64 D_800798D0;
extern f64 D_800798D8;
extern f64 D_800798E0;
extern f64 D_800798E8;
extern f64 D_800798F0;
extern u16 D_8007B214;
extern M2C_UNK D_8007BB04;
extern u16 D_8007BB06;
extern s32 D_8007C3F4;
extern M2C_UNK D_8007D940;
extern s32 D_8007E4E0;
extern M2C_UNK D_80081AD0;
extern M2C_UNK D_8008B470;
extern M2C_UNK D_8008C0D0;
extern M2C_UNK D_8008C310;
extern M2C_UNK D_8008C350;
extern M2C_UNK D_8008C390;
extern M2C_UNK D_8008C3D0;
extern M2C_UNK D_8008C410;
extern M2C_UNK D_8008C450;
extern M2C_UNK D_8008C490;
extern M2C_UNK D_8008C4D0;
extern M2C_UNK D_8008C510;
extern M2C_UNK D_8008C550;
extern M2C_UNK D_8008CF28;
extern s32 D_8008ED40;
extern s32 D_8008ED84;
extern u16 D_8008F1D4;
extern u16 D_8008F1E8;
extern M2C_UNK D_8008F1FC;
extern M2C_UNK D_8008F210;

void func_80044990(void *arg0) {
    s16 temp_v1;
    s16 var_v0;
    s32 temp_s1;
    s32 temp_v1_2;
    s32 var_s3;
    s32 var_s3_2;
    s32 var_v1;
    u16 *var_s0;
    u16 *var_s1;
    u16 temp_v0;
    u16 temp_v0_2;
    u16 var_s2;
    void *temp_s0;
    void *temp_v0_3;

    if (D_8008ED40 != 0) {
        temp_v0 = M2C_FIELD(arg0, u16 *, 0x318);
        M2C_FIELD(&D_8008F210, s16 *, 8) = 0x9F;
        M2C_FIELD(&D_8008F210, u16 *, 4) = temp_v0;
        if ((temp_v0 << 0x10) > 0) {
            M2C_FIELD(&D_8008F210, u16 *, 4) = 0U;
            M2C_FIELD(&D_8008F210, s16 *, 8) = (s16) (M2C_FIELD(arg0, u16 *, 0x318) + 0x9F);
        }
        D_8008ED84 = 2;
        func_80051240(&D_8008F210, 2);
        M2C_FIELD(&D_8008C510, s16 *, 0x12) = 0;
        M2C_FIELD(&D_8008C510, u16 *, 0x10) = (u16) M2C_FIELD(arg0, u16 *, 0x318);
        func_80037310((s32) &D_8008C510);
        M2C_FIELD(&D_8008C550, u16 *, 0x10) = (u16) M2C_FIELD(arg0, u16 *, 0x318);
        M2C_FIELD(&D_8008C550, s16 *, 0x12) = (s16) (0xF0 - M2C_FIELD(&D_8008C550, u16 *, 0x18));
        func_80037310((s32) &D_8008C550);
        func_80045050(arg0, (s16) M2C_FIELD(arg0, u16 *, 0x318) + 0x9A, 0, 0, 2, 0xF0, 0xA8, 0, 0xFF, 0, 0);
        func_80045050(arg0, (s16) M2C_FIELD(arg0, u16 *, 0x318) + 0x9C, 0, 0, 2, 0xF0, 0x60, 0x20, 0x80, 0, 0);
        M2C_FIELD(&D_8008C310, s16 *, 0x12) = 0xE;
        M2C_FIELD(&D_8008C310, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x318) + 0x2D);
        func_80037310((s32) &D_8008C310);
        M2C_FIELD(&D_8008C490, s16 *, 0x12) = 0xE;
        M2C_FIELD(&D_8008C490, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x318) + 0x1D);
        func_80037310((s32) &D_8008C490);
        M2C_FIELD(&D_8008C4D0, s16 *, 0x12) = 0xE;
        M2C_FIELD(&D_8008C4D0, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x318) + 0x73);
        func_80037310((s32) &D_8008C4D0);
        temp_v1 = (s16) M2C_FIELD(arg0, u16 *, 0x318);
        var_v0 = temp_v1 + 0x2F;
        if (M2C_FIELD(*(s32 *)((D_8007E4E0 * 4) + &D_80081AD0), s32 *, 0x24) == 0) {
            var_v0 = temp_v1 + 0x43;
        }
        M2C_FIELD(&D_8008C410, s16 *, 0x10) = var_v0;
        M2C_FIELD(&D_8008C410, s16 *, 0x12) = 0xBB;
        func_80037310((s32) &D_8008C410);
        func_80037310((s32) &D_8008C0D0);
        var_s3 = 0;
        func_80039738(&D_8008CF28, 0, 1, (s16) (M2C_FIELD(arg0, u16 *, 0x318) + 0x50), 0xD9, *((M2C_FIELD(*(s32 *)((D_8007E4E0 * 4) + &D_80081AD0), u8 *, 0x1F) << 5) + &D_8007D940));
        var_s1 = &D_8008F1E8;
        var_s0 = &D_8008F1D4;
        var_s2 = D_8007B214;
loop_6:
        temp_v0_2 = var_s2 * 2;
        if (var_s3 < 0xA) {
            var_s2 = temp_v0_2;
            if (temp_v0_2 & 0x8000) {
                M2C_FIELD(&D_8008C350, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x318) + *var_s0);
                M2C_FIELD(&D_8008C350, u16 *, 0x12) = (u16) *var_s1;
                func_80037310((s32) &D_8008C350);
            }
            var_s1 += 1;
            var_s0 += 1;
            var_s3 += 1;
            goto loop_6;
        }
        M2C_FIELD(&D_8008C450, s16 *, 0x12) = 0x8F;
        M2C_FIELD(&D_8008C450, s16 *, 0x10) = (s16) ((s16) M2C_FIELD(arg0, u16 *, 0x318) + 0x30);
        func_80037310((s32) &D_8008C450);
        M2C_FIELD(&D_8008C450, s16 *, 0x12) = 0x8C;
        M2C_FIELD(&D_8008C450, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x318) + 0x3A);
        func_80037310((s32) &D_8008C450);
        M2C_FIELD(&D_8008C450, s16 *, 0x12) = 0x89;
        M2C_FIELD(&D_8008C450, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x318) + 0x44);
        func_80037310((s32) &D_8008C450);
        M2C_FIELD(&D_8008C450, s16 *, 0x12) = 0x86;
        M2C_FIELD(&D_8008C450, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x318) + 0x4E);
        func_80037310((s32) &D_8008C450);
        M2C_FIELD(&D_8008C450, s16 *, 0x12) = 0x89;
        M2C_FIELD(&D_8008C450, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x318) + 0x58);
        func_80037310((s32) &D_8008C450);
        M2C_FIELD(&D_8008C450, s16 *, 0x12) = 0x8C;
        M2C_FIELD(&D_8008C450, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x318) + 0x62);
        func_80037310((s32) &D_8008C450);
        M2C_FIELD(&D_8008C450, s16 *, 0x12) = 0x8F;
        M2C_FIELD(&D_8008C450, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x318) + 0x6C);
        func_80037310((s32) &D_8008C450);
        M2C_FIELD(&D_8008C390, s16 *, 0x12) = 0xAF;
        M2C_FIELD(&D_8008C390, s16 *, 0x10) = (s16) ((s16) M2C_FIELD(arg0, u16 *, 0x318) + 0x30);
        func_80037310((s32) &D_8008C390);
        M2C_FIELD(&D_8008C390, s16 *, 0x12) = 0xAF;
        M2C_FIELD(&D_8008C390, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x318) + 0x3A);
        func_80037310((s32) &D_8008C390);
        M2C_FIELD(&D_8008C390, s16 *, 0x12) = 0xAF;
        M2C_FIELD(&D_8008C390, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x318) + 0x44);
        func_80037310((s32) &D_8008C390);
        M2C_FIELD(&D_8008C390, s16 *, 0x12) = 0xAF;
        M2C_FIELD(&D_8008C390, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x318) + 0x4E);
        func_80037310((s32) &D_8008C390);
        M2C_FIELD(&D_8008C390, s16 *, 0x12) = 0xAF;
        M2C_FIELD(&D_8008C390, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x318) + 0x58);
        func_80037310((s32) &D_8008C390);
        M2C_FIELD(&D_8008C390, s16 *, 0x12) = 0xAF;
        M2C_FIELD(&D_8008C390, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x318) + 0x62);
        func_80037310((s32) &D_8008C390);
        M2C_FIELD(&D_8008C390, s16 *, 0x12) = 0xAF;
        M2C_FIELD(&D_8008C390, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x318) + 0x6C);
        func_80037310((s32) &D_8008C390);
        M2C_FIELD(&D_8008F1FC, s16 *, 8) = 0x45;
        M2C_FIELD(&D_8008F1FC, s16 *, 4) = (s16) (M2C_FIELD(arg0, u16 *, 0x318) + 0x2D);
        func_80051240(&D_8008F1FC, 1);
        var_s3_2 = 1;
        if ((s16) M2C_FIELD(arg0, u16 *, 0x318) >= 0) {
            var_v1 = 1 << 0x10;
loop_12:
            temp_v1_2 = var_v1 >> 0x10;
            if (temp_v1_2 < M2C_FIELD(&D_8008B470, s16 *, 0x2FE)) {
                temp_s1 = *(s32 *)((temp_v1_2 * 2) + &D_8007BB04) * 0x48;
                temp_s0 = temp_s1 + D_8007C3F4;
                if (!(func_8001266C(*(s32 *)((D_8007E4E0 * 4) + &D_80081AD0)) < M2C_FIELD(temp_s0, f64 *, 0x10))) {
                    temp_v0_3 = temp_s1 + D_8007C3F4;
                    var_s3_2 += 1;
                    M2C_FIELD(&D_8008C390, s16 *, 0x12) = (s16) (s32) ((D_800798D8 - (M2C_FIELD(temp_v0_3, f64 *, 0x10) * D_800798C8)) - (f64) M2C_FIELD(&D_8008C390, u16 *, 0x18));
                    M2C_FIELD(&D_8008C390, s16 *, 0x10) = (s16) (s32) (((f64) (s16) M2C_FIELD(arg0, u16 *, 0x318) + ((M2C_FIELD(temp_v0_3, f64 *, 0) * D_800798C0) + D_800798D0)) - (f64) ((u16) M2C_FIELD(&D_8008C390, u16 *, 0x16) >> 1));
                    func_80037310((s32) &D_8008C390);
                    var_v1 = var_s3_2 << 0x10;
                    goto loop_12;
                }
            }
        }
        M2C_FIELD(&D_8008C3D0, s16 *, 0x12) = 0xAD;
        M2C_FIELD(&D_8008C3D0, s16 *, 0x10) = (s16) (s32) (((f64) (s16) M2C_FIELD(arg0, u16 *, 0x318) + ((*(s32 *)((D_8007BB06 * 0x48) + D_8007C3F4) * D_800798E0) + D_800798E8)) - D_800798F0);
        func_80037310((s32) &D_8008C3D0);
    }
}
