static __inline__ int __repair_inline(s32 a, s32 b) { return a < b; }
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

void func_80025438(void); /* matched callee */
M2C_UNK func_80030688(M2C_UNK *, s32 *, u8 *); /* extern */
M2C_UNK func_800307D4(M2C_UNK *, u8, s16 *, M2C_UNK **, s16 *, s16 *, s16 *, s16 *, s16 *, s16 *, M2C_UNK *, s32 *); /* extern */
M2C_UNK func_80039738(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, M2C_UNK *); /* extern */
M2C_UNK func_80045050(M2C_UNK *, M2C_UNK, s32, M2C_UNK, s32, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_80045200(M2C_UNK *, M2C_UNK);          /* extern */
void sprintfToBuffer(char *, const char *, ...);          /* matched callee */
extern M2C_UNK D_80076030;
extern M2C_UNK D_80076304;
extern M2C_UNK D_8007630C;
extern M2C_UNK D_80076318;
extern M2C_UNK D_80076320;
extern M2C_UNK D_80076328;
extern M2C_UNK D_80076330;
extern M2C_UNK D_80076344;
extern M2C_UNK D_8007634C;
extern M2C_UNK D_80076354;
extern M2C_UNK matchModeState;
extern M2C_UNK D_8008CF28;
extern s32 D_8008D8E8[];
extern M2C_UNK D_8008ED80[];

typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_8002744C_ed80;

void func_8002744C(s32 arg0) {
    M2C_UNK *hoist_D_8008CF28;

    u8 sp30[0x10];
    u8 sp40;
    s32 sp48;
    s16 sp4C;
    M2C_UNK *sp50;
    s16 sp54;
    s16 sp56;
    s16 sp58;
    s16 sp5A;
    s16 sp5C;
    s16 sp5E;
    M2C_UNK sp60;
    s32 sp64;
    s32 sp68;
    M2C_UNK var_s0;
    s32 var_a2;
    s32 temp_fp;
    s32 temp_s1;
    s32 var_s5;
    s32 var_s7;

    { long long phantom_wide = arg0; }
    sp48 = 0xE;
    sp68 = D_8008D8E8[0];
    temp_fp = (((Rec_func_8002744C_ed80 *) D_8008ED80)->m4);
    func_80030688(&matchModeState, &sp48, sp30);
    { func_80045200(D_8008ED80, 1);
    (((Rec_func_8002744C_ed80 *) D_8008ED80)->m4) = 2;
    func_80045050(D_8008ED80, 0x60, 0x4E, 0, 0x220, 0xB, 0x30, 0x30, 0x30, 0, 0);
    func_80045050(D_8008ED80, 0, 0x43, 0, 0x106, 8, 0x48, 0xA0, 0x50, 0, 0);
    func_80045050(D_8008ED80, 0, 0x4B, 0, 0x5C, 0xD, 0x48, 0xA0, 0x50, 0, 0); }
    if (arg0 != 0) {
        func_80045050(D_8008ED80, 0x10A, 0x43, 0, 0x176, 8, 0x48, 0x88, 0xB8, 0, 0);
    } else {
        func_80045050(D_8008ED80, 0x10A, 0x43, 0, 0x176, 8, 0x90, 0x30, 0, 0, 0);
    }
    /*__repair_loop_weight*/do {do {do { var_s5 = 0x5B; } while (0);} while (0);} while (0);
    D_8008D8E8[0] = 1;
    (((Rec_func_8002744C_ed80 *) D_8008ED80)->m4) = temp_fp;
    var_s7 = 0x5A0000;
    hoist_D_8008CF28 = &D_8008CF28;
    for (temp_s1 = 0; __repair_inline(temp_s1, 0xE); temp_s1++) {
        (((Rec_func_8002744C_ed80 *) D_8008ED80)->m4) = 2;
        if (temp_s1 & 1) {
            func_80045050(D_8008ED80, 0, var_s5, 0, 0x280, 8, 0xA8, 0x70, 0, 1, 0);
        } else {
            func_80045050(D_8008ED80, 0, var_s5, 0, 0x280, 8, 0xFF, 0x70, 0xE8, 1, 0);
        }
        (((Rec_func_8002744C_ed80 *) D_8008ED80)->m4) = temp_fp;
        if (temp_s1 < sp48) {
            func_800307D4(&matchModeState, sp30[temp_s1], &sp4C, &sp50, &sp54, &sp56, &sp58, &sp5A, &sp5C, &sp5E, &sp60, &sp64);
            var_s0 = 4;
            if (sp64 != 0) {
                var_s0 = 6;
            }
            temp_s1 = var_s7 >> 0x10;
            func_80039738(hoist_D_8008CF28, var_s0, 0, 0x64, temp_s1, sp50);
            sprintfToBuffer(&sp40, &D_80076030, sp4C + 1);
            func_80039738(hoist_D_8008CF28, var_s0, 1, 0x50, temp_s1, &sp40);
            if (arg0 != 0) {
                if (sp5A >= 0) {
                    sprintfToBuffer(&sp40, &D_80076030, sp5A);
                    func_80039738(hoist_D_8008CF28, var_s0, 1, 0x13A, temp_s1, &sp40);
                    sprintfToBuffer(&sp40, &D_80076030, sp5C);
                    func_80039738(hoist_D_8008CF28, var_s0, 1, 0x19D, temp_s1, &sp40);
                }
                var_a2 = sp5E;
                goto block_18;
            }
            sprintfToBuffer(&sp40, &D_80076030, sp54);
            func_80039738(hoist_D_8008CF28, var_s0, 1, 0x13A, temp_s1, &sp40);
            if (sp56 >= 0) {
                sprintfToBuffer(&sp40, &D_80076030, sp56);
                func_80039738(hoist_D_8008CF28, var_s0, 1, 0x19D, temp_s1, &sp40);
            }
            var_a2 = sp58;
            sp58 = var_a2;
            if (var_a2 >= 0) {
block_18:
                sprintfToBuffer(&sp40, &D_80076030, var_a2);
                func_80039738(hoist_D_8008CF28, var_s0, 1, 0x201, temp_s1, &sp40);
            }
        }
        var_s7 += 0x80000;
        var_s5 += 8;
    }
    (((Rec_func_8002744C_ed80 *) D_8008ED80)->m4) = 2;
    func_80045050(D_8008ED80, 0, 0x40, 0, 0x280, 2, 8, 8, 8, 0, 0);
    func_80045050(D_8008ED80, 0x5C, 0x4C, 0, 0x228, 2, 8, 8, 8, 0, 0);
    func_80045050(D_8008ED80, 0, 0x58, 0, 0x280, 2, 8, 8, 8, 0, 0);
    func_80045050(D_8008ED80, 0, 0xCB, 0, 0x280, 2, 8, 8, 8, 0, 0);
    func_80045050(D_8008ED80, 0x5C, 0x4E, 0, 4, 0x7F, 8, 8, 8, 0, 0);
    func_80045050(D_8008ED80, 0x106, 0x42, 0, 4, 0x8B, 8, 8, 8, 0, 0);
    func_80045050(D_8008ED80, 0x16A, 0x4E, 0, 2, 0x7F, 8, 8, 8, 0, 0);
    if (arg0 != 0) {
        func_80045050(D_8008ED80, 0x1D0, 0x43, 0, 0xB0, 0x14, 0x70, 8, 0x78, 0, 0);
        func_80045050(D_8008ED80, 0x1CE, 0x42, 0, 2, 0x8B, 8, 8, 8, 0, 0);
    } else {
        func_80045050(D_8008ED80, 0x1CE, 0x4E, 0, 2, 0x7F, 8, 8, 8, 0, 0);
    }
    func_80039738(&D_8008CF28, 0, 0, 0x64, 0x4E, &D_80076304);
    if (arg0 != 0) {
        func_80039738(&D_8008CF28, 0, 1, 0x16A, 0x42, &D_8007630C);
        func_80039738(&D_8008CF28, 0, 1, 0x13A, 0x4E, &D_80076318);
        func_80039738(&D_8008CF28, 0, 1, 0x19D, 0x4E, &D_80076320);
        func_80039738(&D_8008CF28, 0, 1, 0x201, 0x42, &D_80076328);
    } else {
        func_80039738(&D_8008CF28, 0, 1, 0x19D, 0x42, &D_80076330);
        func_80039738(&D_8008CF28, 0, 1, 0x13A, 0x4E, &D_80076344);
        func_80039738(&D_8008CF28, 0, 1, 0x19D, 0x4E, &D_8007634C);
        func_80039738(&D_8008CF28, 0, 1, 0x201, 0x4E, &D_80076354);
    }
    D_8008D8E8[0] = sp68;
    func_80025438();
}
