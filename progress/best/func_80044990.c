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

void queueRecordDraw(s32); /* matched callee */
f64 getIndexedThreshold(s32);                             /* extern */
M2C_UNK drawTextLine(M2C_UNK *, M2C_UNK, M2C_UNK, s16, s32, s32); /* extern */
M2C_UNK drawHudRec(void *, s32, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK queueDrawRec(M2C_UNK *, M2C_UNK);          /* extern */
extern f64 D_800798C0;
extern f64 D_800798C8;
extern f64 D_800798D0;
extern f64 D_800798D8;
extern f64 D_800798E0;
extern f64 D_800798E8;
extern f64 D_800798F0;
extern u16 D_8007B214;
extern u16 D_8007BB04[];
extern u16 D_8007BB06;
extern s32 workBuffer;
extern u8 D_8007D940[];
extern s32 currentPlayer;
extern u8 playerNameTable[];
extern M2C_UNK countTileBuf;
extern M2C_UNK assignControllerText;
extern s32 D_8008ED40;
extern s32 D_8008ED84;
extern u16 D_8008F1D4;
extern u16 D_8008F1E8;

typedef struct {
    char pad0[0x318];
    u16 m318;
} Rec_func_80044990_arg0;
typedef struct {
    char pad0[0x4];
    u16 m4;
    char pad6[0x2];
    s16 m8;
} Rec_func_80044990_D_8008F210;
extern Rec_func_80044990_D_8008F210 D_8008F210;
typedef struct {
    char pad0[0x10];
    u16 m10;
    s16 m12;
} Rec_func_80044990_D_8008C510;
extern Rec_func_80044990_D_8008C510 D_8008C510;
typedef struct {
    char pad0[0x10];
    u16 m10;
    s16 m12;
    char pad14[0x4];
    u16 m18;
} Rec_func_80044990_D_8008C550;
extern Rec_func_80044990_D_8008C550 D_8008C550;
typedef struct {
    char pad0[0x10];
    s16 m10;
    s16 m12;
} Rec_func_80044990_D_8008C310;
extern Rec_func_80044990_D_8008C310 D_8008C310;
typedef struct {
    char pad0[0x10];
    s16 m10;
    s16 m12;
} Rec_func_80044990_D_8008C490;
extern Rec_func_80044990_D_8008C490 D_8008C490;
typedef struct {
    char pad0[0x10];
    s16 m10;
    s16 m12;
} Rec_func_80044990_D_8008C4D0;
extern Rec_func_80044990_D_8008C4D0 D_8008C4D0;
typedef struct {
    char pad0[0x10];
    s16 m10;
    s16 m12;
} Rec_func_80044990_D_8008C410;
extern Rec_func_80044990_D_8008C410 D_8008C410;
typedef struct {
    char pad0[0x10];
    s16 m10;
    u16 m12;
} Rec_func_80044990_D_8008C350;
extern Rec_func_80044990_D_8008C350 D_8008C350;
typedef struct {
    char pad0[0x10];
    s16 m10;
    s16 m12;
} Rec_func_80044990_D_8008C450;
extern Rec_func_80044990_D_8008C450 D_8008C450;
typedef struct {
    char pad0[0x10];
    s16 m10;
    s16 m12;
    char pad14[0x2];
    u16 m16;
    u16 m18;
} Rec_func_80044990_D_8008C390;
extern Rec_func_80044990_D_8008C390 D_8008C390;
typedef struct {
    char pad0[0x4];
    s16 m4;
    char pad6[0x2];
    s16 m8;
} Rec_func_80044990_D_8008F1FC;
extern Rec_func_80044990_D_8008F1FC D_8008F1FC;
typedef struct {
    char pad0[0x2FE];
    s16 m2FE;
} Rec_func_80044990_D_8008B470;
extern Rec_func_80044990_D_8008B470 D_8008B470;
typedef struct {
    char pad0[0x10];
    f64 m10;
} Rec_func_80044990_temp_s0;
typedef struct {
    f64 m0;
    char pad8[0x8];
    f64 m10;
} Rec_func_80044990_temp_v0_3;
typedef struct {
    char pad0[0x10];
    s16 m10;
    s16 m12;
} Rec_func_80044990_D_8008C3D0;
extern Rec_func_80044990_D_8008C3D0 D_8008C3D0;

struct __rows_D_80081AD0_4 { struct { s32 m0; } e[1]; };
struct __rows_D_8007C3F4_48 { struct { s32 m0; char p4[0x44]; } e[1]; };
void func_80044990(void *arg0) {
    s32 temp_v1;
s32 __repair_phase_temp_v1;
    s16 var_v0;
    s32 temp_s1;
    s32 temp_v1_2;
    
    s32 var_s3_2;
    s32 var_v1;
    s32 temp_v0 ;
    s32 temp_v0_2 ;
    s32 var_s2 ;
    void *temp_s0;
    void *temp_v0_3;

    if (D_8008ED40 != 0) {
        temp_v0 = (((Rec_func_80044990_arg0 *) arg0)->m318);
        D_8008F210.m8 = 0x9F;
        D_8008F210.m4 = temp_v0;
        if ((temp_v0 << 0x10) > 0) {
            D_8008F210.m4 = 0U;
            D_8008F210.m8 = (s16) ((((Rec_func_80044990_arg0 *) arg0)->m318) + 0x9F);
        }
        D_8008ED84 = 2;
        queueDrawRec(&D_8008F210, 2);
        D_8008C510.m10 = (u16) (((Rec_func_80044990_arg0 *) arg0)->m318);
        D_8008C510.m12 = 0;
        queueRecordDraw((s32) &D_8008C510);
        D_8008C550.m10 = (u16) (((Rec_func_80044990_arg0 *) arg0)->m318);
        D_8008C550.m12 = (s16) (0xF0 - D_8008C550.m18);
        queueRecordDraw((s32) &D_8008C550);
        drawHudRec(arg0, (s16) (((Rec_func_80044990_arg0 *) arg0)->m318) + 0x9A, 0, 0, 2, 0xF0, 0xA8, 0, 0xFF, 0, 0);
        drawHudRec(arg0, (s16) (((Rec_func_80044990_arg0 *) arg0)->m318) + 0x9C, 0, 0, 2, 0xF0, 0x60, 0x20, 0x80, 0, 0);
        D_8008C310.m10 = (s16) ((((Rec_func_80044990_arg0 *) arg0)->m318) + 0x2D);
        D_8008C310.m12 = 0xE;
        queueRecordDraw((s32) &D_8008C310);
        D_8008C490.m12 = 0xE;
        D_8008C490.m10 = (s16) ((((Rec_func_80044990_arg0 *) arg0)->m318) + 0x1D);
        queueRecordDraw((s32) &D_8008C490);
        D_8008C4D0.m12 = 0xE;
        D_8008C4D0.m10 = (s16) ((((Rec_func_80044990_arg0 *) arg0)->m318) + 0x73);
        queueRecordDraw((s32) &D_8008C4D0);
        temp_v1 = (s16) (((Rec_func_80044990_arg0 *) arg0)->m318);
        if (M2C_FIELD((((struct __rows_D_80081AD0_4 *)playerNameTable)->e[currentPlayer].m0), s32 *, 0x24) == 0) { D_8008C410.m10 = (s16) (temp_v1 + 0x43);
            D_8008C410.m12 = 0xBB;
            queueRecordDraw((s32) &D_8008C410); } else { D_8008C410.m10 = (s16) (temp_v1 + 0x2F);
            D_8008C410.m12 = 0xBB;
            queueRecordDraw((s32) &D_8008C410); }
        queueRecordDraw((s32) &countTileBuf);
        drawTextLine(&assignControllerText, 0, 1, (s16) ((((Rec_func_80044990_arg0 *) arg0)->m318) + 0x50), 0xD9, *(s32 *)((M2C_FIELD((((struct __rows_D_80081AD0_4 *)playerNameTable)->e[currentPlayer].m0), u8 *, 0x1F) << 5) + D_8007D940));
        var_s2 = D_8007B214;
        __repair_phase_temp_v1 = 0;
        for (;;) {{ s32 __repair_value; __repair_value = var_s2 * 2; temp_v0_2 = __repair_value; }
            if (__repair_phase_temp_v1 >= 0xA) {
                break;
            }
            var_s2 = temp_v0_2;
            if (temp_v0_2 & 0x8000) {
                D_8008C350.m10 = (s16) ((((Rec_func_80044990_arg0 *) arg0)->m318) + *((u16 *) (&D_8008F1D4) + __repair_phase_temp_v1 * 1));
                D_8008C350.m12 = (u16) *((u16 *) (&D_8008F1E8) + __repair_phase_temp_v1 * 1);
                queueRecordDraw((s32) &D_8008C350);
            }
            __repair_phase_temp_v1 += 1;
        }
        D_8008C450.m12 = 0x8F;
        D_8008C450.m10 = (s16) ((s16) (((Rec_func_80044990_arg0 *) arg0)->m318) + 0x30);
        queueRecordDraw((s32) &D_8008C450);
        D_8008C450.m12 = 0x8C;
        D_8008C450.m10 = (s16) ((((Rec_func_80044990_arg0 *) arg0)->m318) + 0x3A);
        queueRecordDraw((s32) &D_8008C450);
        D_8008C450.m12 = 0x89;
        D_8008C450.m10 = (s16) ((((Rec_func_80044990_arg0 *) arg0)->m318) + 0x44);
        queueRecordDraw((s32) &D_8008C450);
        D_8008C450.m12 = 0x86;
        D_8008C450.m10 = (s16) ((((Rec_func_80044990_arg0 *) arg0)->m318) + 0x4E);
        queueRecordDraw((s32) &D_8008C450);
        D_8008C450.m12 = 0x89;
        D_8008C450.m10 = (s16) ((((Rec_func_80044990_arg0 *) arg0)->m318) + 0x58);
        queueRecordDraw((s32) &D_8008C450);
        D_8008C450.m12 = 0x8C;
        D_8008C450.m10 = (s16) ((((Rec_func_80044990_arg0 *) arg0)->m318) + 0x62);
        queueRecordDraw((s32) &D_8008C450);
        D_8008C450.m12 = 0x8F;
        D_8008C450.m10 = (s16) ((((Rec_func_80044990_arg0 *) arg0)->m318) + 0x6C);
        queueRecordDraw((s32) &D_8008C450);
        D_8008C390.m12 = 0xAF;
        D_8008C390.m10 = (s16) ((s16) (((Rec_func_80044990_arg0 *) arg0)->m318) + 0x30);
        queueRecordDraw((s32) &D_8008C390);
        D_8008C390.m12 = 0xAF;
        D_8008C390.m10 = (s16) ((((Rec_func_80044990_arg0 *) arg0)->m318) + 0x3A);
        queueRecordDraw((s32) &D_8008C390);
        D_8008C390.m12 = 0xAF;
        D_8008C390.m10 = (s16) ((((Rec_func_80044990_arg0 *) arg0)->m318) + 0x44);
        queueRecordDraw((s32) &D_8008C390);
        D_8008C390.m12 = 0xAF;
        D_8008C390.m10 = (s16) ((((Rec_func_80044990_arg0 *) arg0)->m318) + 0x4E);
        queueRecordDraw((s32) &D_8008C390);
        D_8008C390.m12 = 0xAF;
        D_8008C390.m10 = (s16) ((((Rec_func_80044990_arg0 *) arg0)->m318) + 0x58);
        queueRecordDraw((s32) &D_8008C390);
        D_8008C390.m12 = 0xAF;
        D_8008C390.m10 = (s16) ((((Rec_func_80044990_arg0 *) arg0)->m318) + 0x62);
        queueRecordDraw((s32) &D_8008C390);
        D_8008C390.m12 = 0xAF;
        D_8008C390.m10 = (s16) ((((Rec_func_80044990_arg0 *) arg0)->m318) + 0x6C);
        queueRecordDraw((s32) &D_8008C390);
        D_8008F1FC.m8 = 0x45;
        D_8008F1FC.m4 = (s16) ((((Rec_func_80044990_arg0 *) arg0)->m318) + 0x2D);
        queueDrawRec(&D_8008F1FC, 1);
        var_s3_2 = 1;
        if ((s16) (((Rec_func_80044990_arg0 *) arg0)->m318) >= 0) {
            var_v1 = 1 << 0x10;
            for (;;) {
                temp_v1_2 = var_v1 >> 0x10;
                if (temp_v1_2 < D_8008B470.m2FE) {
                    temp_s1 = D_8007BB04[temp_v1_2] * 0x48;
                    temp_s0 = temp_s1 + workBuffer;
                    if (!(getIndexedThreshold((((struct __rows_D_80081AD0_4 *)playerNameTable)->e[currentPlayer].m0)) < (((Rec_func_80044990_temp_s0 *) temp_s0)->m10))) {
                        temp_v0_3 = temp_s1 + workBuffer;
                        var_s3_2 += 1;
                        D_8008C390.m12 = (s16) (s32) ((D_800798D8 - ((((Rec_func_80044990_temp_v0_3 *) temp_v0_3)->m10) * D_800798C8)) - (f64) D_8008C390.m18);
                        D_8008C390.m10 = (s16) (s32) (((f64) (s16) (((Rec_func_80044990_arg0 *) arg0)->m318) + (((((Rec_func_80044990_temp_v0_3 *) temp_v0_3)->m0) * D_800798C0) + D_800798D0)) - (f64) ((u16) D_8008C390.m16 >> 1));
                        queueRecordDraw((s32) &D_8008C390);
                        var_v1 = var_s3_2 << 0x10;
                        continue;
                    }
                }
                break;
            }
        }
        D_8008C3D0.m12 = 0xAD;
        D_8008C3D0.m10 = (s16) (s32) (((f64) (s16) (((Rec_func_80044990_arg0 *) arg0)->m318) + (((((struct __rows_D_8007C3F4_48 *)workBuffer)->e[D_8007BB06].m0) * D_800798E0) + D_800798E8)) - D_800798F0);
        queueRecordDraw((s32) &D_8008C3D0);
    }
}
