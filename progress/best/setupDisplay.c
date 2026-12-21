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

void func_80052794(s32); /* matched callee */
void osViBlack(s32); /* matched callee */
void osViSetMode(void *); /* matched callee */
void osViSetSpecialFeatures(u32); /* matched callee */
s32 *heapAllocAligned();   /* extern */
s32 func_80065110();                                /* extern */
extern s32 osTvType;
extern f32 D_80079BB0;
extern f32 D_80079BB4;
extern f32 D_80079BB8;
extern f32 D_80079BBC;
extern f32 D_80079BC0;
extern f32 D_80079BC4;
extern f32 D_80079BC8;
extern M2C_UNK D_80095CDC;
extern M2C_UNK D_80095CF4;
extern M2C_UNK D_80095D24;
extern M2C_UNK D_80095D3C;
extern M2C_UNK D_80095D84;
extern M2C_UNK osViModeTable;
extern s32 scoreHeap;
extern f32 D_8009CBC8;
extern u16 defaultViewWidth;
extern f32 D_8009CBD4;
extern s32 D_8009CBDC;
extern s32 gfxBufferIndex;
extern u16 defaultViewHeight;
extern M2C_UNK *D_8009CC38;
extern u16 D_8009CC3C;
extern s32 D_8009CC40;
extern s32 D_8009CC44;
extern s32 D_8009CC48;
extern s16 D_8009CC4C;
extern s16 D_8009CC4E;
extern u16 D_8009CC50;
extern s32 gfxDlCursor;
extern s32 *D_8009CC64;
extern s32 D_8009CD80;
extern s32 D_8009CD84;

typedef struct {
    u16 m0;
    u16 m2;
    s32 m4;
    s32 m8;
} Rec_func_8004D638_var_s0;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
} Rec_func_8004D638_var_a1;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
} Rec_func_8004D638_var_v0_2;
typedef struct {
    char pad0[0x20];
    s32 m20;
    char pad24[0x8];
    s32 m2C;
    char pad30[0x10];
    s32 m40;
} Rec_func_8004D638_D_8009CBE8;
extern Rec_func_8004D638_D_8009CBE8 viModeConfig;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8004D638_D_8009CBC0;
extern Rec_func_8004D638_D_8009CBC0 D_8009CBC0;
typedef struct {
    char pad0[0x20];
    s32 m20;
    char pad24[0x4];
    s32 m28;
    void *m2C;
} Rec_func_8004D638_D_80095D90;
extern Rec_func_8004D638_D_80095D90 D_80095D90;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8004D638_D_8009CC58;
extern Rec_func_8004D638_D_8009CC58 gfxBufferStart;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8004D638_D_8009CC68;
extern Rec_func_8004D638_D_8009CC68 D_8009CC68;

s32 setupDisplay(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK *var_a1;
    M2C_UNK *var_s0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    s32 *temp_v0;
    
    
    
    
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_s1;
    s32 temp_v0_5;
    s32 var_a0;
    u32 temp_a0;
    u32 temp_a0_2;
    void *temp_v1;
    void *var_v0_2;

    if (osTvType != 1) {
        if (osTvType < 2) {
            if (osTvType != 0) {
                var_a1 = &viModeConfig;
            } else {
                var_s0 = &D_80095D84;
                goto block_14;
            }
        } else if (osTvType != 2) {
            goto block_14;} else {
            temp_a0 = arg0 & 0xFFFF;
            if (temp_a0 < 4U) {
                M2C_UNK *var_v0_a1_a1;
                s32 var_v1_a1_a1;
                var_v1_a1_a1 = temp_a0 * 0xC;
                var_v0_a1_a1 = &D_80095D3C;
                var_s0 = (void *) ((var_v1_a1_a1) + (s32) var_v0_a1_a1);
            } else {
                M2C_UNK *var_v0_a1_a2;
                s32 var_v1_a1_a2;
                var_v1_a1_a2 = temp_a0 * 0xC;
                var_v0_a1_a2 = &D_80095D24;
                var_s0 = (void *) ((var_v1_a1_a2) + (s32) var_v0_a1_a2);
            }
             goto block_13;
        }
        var_v0_2 = (void *)(((((Rec_func_8004D638_var_s0 *) var_s0)->m8) * 0x50));
    } else {
        temp_a0_2 = arg0 & 0xFFFF;
        if (temp_a0_2 < 4U) {
            M2C_UNK *var_v0_a2_a1;
            s32 var_v1_a2_a1;
            var_v1_a2_a1 = temp_a0_2 * 0xC;
            var_v0_a2_a1 = &D_80095CF4;
            var_s0 = (void *) ((var_v1_a2_a1) + (s32) var_v0_a2_a1);
        } else {
            M2C_UNK *var_v0_a2_a2;
            s32 var_v1_a2_a2;
            var_v1_a2_a2 = temp_a0_2 * 0xC;
            var_v0_a2_a2 = &D_80095CDC;
            var_s0 = (void *) ((var_v1_a2_a2) + (s32) var_v0_a2_a2);
        }
block_13:
block_14:
        var_a1 = &viModeConfig;
        var_v0_2 = (void *)(((((Rec_func_8004D638_var_s0 *) var_s0)->m8) * 0x50));
    } var_v0_2 = (void *)((char *)var_v0_2 + (s32)(&osViModeTable));
    temp_v1 = (void *) ((0x50) + (s32) var_v0_2);
    loop_0: {
        (((Rec_func_8004D638_var_a1 *) var_a1)->m0) = (s32) (((Rec_func_8004D638_var_v0_2 *) var_v0_2)->m0);
        (((Rec_func_8004D638_var_a1 *) var_a1)->m4) = (s32) (((Rec_func_8004D638_var_v0_2 *) var_v0_2)->m4);
        (((Rec_func_8004D638_var_a1 *) var_a1)->m8) = (s32) (((Rec_func_8004D638_var_v0_2 *) var_v0_2)->m8);
        (((Rec_func_8004D638_var_a1 *) var_a1)->mC) = (s32) (((Rec_func_8004D638_var_v0_2 *) var_v0_2)->mC);
        { s32 old, add, sum; do { do { do { do { old = var_v0_2; } while (0); } while (0); } while (0); } while (0);add = 0x10;sum = old + add;do { do { var_v0_2 = sum; } while (0); } while (0); }
        var_a1 += 4;
    } if (var_v0_2 != temp_v1) { goto loop_0; }
    D_8009CBDC = 0;
    if ((u32) (arg0 & 0xFFFF) < 4U) {
        D_8009CBC8 = 1.0f;
        D_8009CBD4 = 1.0f;
    } else {
        viModeConfig.m20 = 0x400;
        D_8009CBD4 = D_80079BB4;
        viModeConfig.m2C = 0x400;
        temp_fv1 = D_80079BB4 * D_80079BBC;
        D_8009CBC8 = D_80079BC0;
        if (!(D_80079BB8 <= temp_fv1)) {
            viModeConfig.m40 = (s32) temp_fv1;
        } else {
            viModeConfig.m40 = (s32) ((s32) (temp_fv1 - D_80079BB8) | 0x80000000);
        }
    }
    temp_fv1 = (f32) (((Rec_func_8004D638_var_s0 *) var_s0)->m0) * D_8009CBC8;
    if (!(D_80079BC4 <= temp_fv1)) {
        var_a0 = (s32) temp_fv1;
    } else {
        var_a0 = (s32) (temp_fv1 - D_80079BC4); var_a0 = var_a0 | 0x80000000;
    }
    temp_fv0_2 = (f32) (((Rec_func_8004D638_var_s0 *) var_s0)->m2) * D_8009CBD4;
    defaultViewWidth = (u16) var_a0;
    if (!(D_80079BC8 <= temp_fv0_2)) {
        u16 var_v1_2_a1;
        var_v1_2_a1 = (s32) temp_fv0_2;
        defaultViewHeight = var_v1_2_a1;
    } else {
        u16 var_v1_2_a2;
        var_v1_2_a2 = (s32) (temp_fv0_2 - D_80079BC8) | 0x80000000;
        defaultViewHeight = var_v1_2_a2;
    }
    D_8009CC4E = 0;
    D_8009CC4C = 0;
    D_8009CC3C = defaultViewWidth;
    D_8009CC50 = defaultViewHeight;
    osViSetMode(&viModeConfig);
    if (D_8009CC40 == 0) {
        osViBlack(1);
        D_8009CC44 = 2;
    }
    D_8009CC40 = 0;
    osViSetSpecialFeatures(2U);
    temp_s1 = defaultViewWidth * defaultViewHeight * 2;
    temp_v0 = heapAllocAligned(scoreHeap, temp_s1 * (((Rec_func_8004D638_var_s0 *) var_s0)->m4), 0x40);
    if (temp_v0 == NULL) {
        goto block_31;
    }
    temp_a1 = *temp_v0;
    D_8009CBC0.m0 = temp_a1;
    if ((((Rec_func_8004D638_var_s0 *) var_s0)->m4) == 1) {
        D_8009CBC0.m4 = temp_a1 + (defaultViewWidth * 2);
    } else {
        D_8009CBC0.m4 = temp_a1 + temp_s1;
    }
    temp_v0 = heapAllocAligned(scoreHeap, 0x400, 0x10);
    if (temp_v0 != NULL) {
        D_8009CC38 = (M2C_UNK *)0x10000;
        D_80095D90.m20 = (s32) *temp_v0;
        temp_v0 = heapAllocAligned(scoreHeap, 0x10008, 0x10);
        if (temp_v0 != NULL) {
            D_80095D90.m28 = (s32) *temp_v0;
            D_8009CC64 = temp_v0;
            D_80095D90.m2C = (void *) (*temp_v0 + D_8009CC38);
            temp_v0 = heapAllocAligned(scoreHeap, arg2 * 0x10, 0x10, D_8009CC38);
            if (temp_v0 != NULL) {
                temp_v0_5 = *temp_v0;
                gfxBufferStart.m0 = temp_v0_5;
                gfxBufferStart.m4 = (s32) (temp_v0_5 + (arg2 * 8));
                temp_v0 = heapAllocAligned(scoreHeap, 0xAF00, 0x10, &gfxBufferStart);
                if (temp_v0 != NULL) {
                    temp_a1_2 = *temp_v0;
                    gfxBufferIndex = 0;
                    D_8009CD84 = 0;
                    D_8009CC48 = 0;
                    D_8009CC68.m0 = temp_a1_2;
                    D_8009CC68.m4 = (s32) (temp_a1_2 + 0x5780);
                    gfxDlCursor = gfxBufferStart.m0;
                    D_8009CD80 = temp_a1_2;
                    func_80052794(arg1 & 0xFFFF);
                    return func_80065110();
                }
            }
        }
    }
block_31:
    return 1;
}
