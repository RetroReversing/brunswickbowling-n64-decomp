/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern s32 D_80095B20;
typedef struct { s32 w0, w1; } Gfx;
extern Gfx *D_8009CC60;
extern M2C_UNK D_8009CE10;

typedef struct { unsigned char pad_0[116]; short field_74; short field_76; short field_78; short field_7A; } __repair_record___base_D_8009CE10;
void func_80045B98(void) {
    M2C_UNK *__base_D_8009CE10;
    Gfx *cursor;
    Gfx *slot0;
    Gfx *temp_a1;
    Gfx *temp_a1_2;
    Gfx *temp_a1_3;
    Gfx *temp_a1_4;
    Gfx *temp_a1_5;
    Gfx *temp_a1_6;
    Gfx *temp_a1_7;
    Gfx *temp_a1_8;

    D_80095B20 = 0;
    cursor = D_8009CC60;
    slot0 = cursor++;
    temp_a1_2 = cursor++;
    temp_a1 = cursor++;
    temp_a1_3 = cursor++;
    temp_a1_4 = cursor++;
    (slot0)->w1 = 0;
    (slot0)->w0 = 0xE7000000;
    (temp_a1)->w0 = 0xBA001402;
    (temp_a1)->w1 = 0;
    (temp_a1 + 1)->w0 = 0xB900031D;
    (temp_a1_2)->w1 = 0x0F0A4020;
    (temp_a1_3)->w1 = 4;
    (temp_a1_2 + 1)->w0 = 0xB9000201;
    (temp_a1_3 + 1)->w0 = 0xEE000000;
    (temp_a1_4)->w1 = 0xFFFC0000;
    temp_a1_5 = cursor++;
    (temp_a1_5)->w0 = 0xFA000000;
    (temp_a1_5)->w1 = 0;
    (temp_a1_5 + 1)->w0 = 0xFCFFFFFF;
    temp_a1_6 = cursor++;
    (temp_a1_6)->w1 = 0xFFFDF6FB;
    __base_D_8009CE10 = &D_8009CE10;
    temp_a1_7 = cursor++;
    (temp_a1_7)->w0 = (s32) (((((((__repair_record___base_D_8009CE10*)__base_D_8009CE10)->field_74 + ((__repair_record___base_D_8009CE10*)__base_D_8009CE10)->field_78) - 1) & 0x3FF) << 0xE) | (((((((__repair_record___base_D_8009CE10*)__base_D_8009CE10)->field_7A + ((__repair_record___base_D_8009CE10*)__base_D_8009CE10)->field_76) - 1) & 0x3FF) * 4) | 0xF6000000));
    temp_a1_8 = cursor++;
    D_8009CC60 = cursor;
    loop_goto_1:
    {
 (temp_a1_7)->w1 = (s32) ((((u16) ((__repair_record___base_D_8009CE10*)__base_D_8009CE10)->field_74 & 0x3FF) << 0xE) | (((u16) ((__repair_record___base_D_8009CE10*)__base_D_8009CE10)->field_76 & 0x3FF) * 4));
    }
    if (0)
    {
        goto loop_goto_1;
    }
    do { (temp_a1_8)->w0 = 0xE7000000; } while (0);
    (temp_a1_8)->w1 = 0;
}
