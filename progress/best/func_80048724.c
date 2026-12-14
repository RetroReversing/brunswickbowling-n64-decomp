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

M2C_UNK func_80045B78();                            /* extern */
M2C_UNK func_80045B98();                            /* extern */
M2C_UNK func_80048690();                            /* extern */
M2C_UNK func_800486EC();                            /* extern */
M2C_UNK func_80049F14(s32, void *, s32, s32, s32, f32, s32, s32); /* extern */
extern s32 D_80095B20;
extern s32 D_80095B28;
extern s16 D_8009C776;
extern s32 D_8009C778;
extern s32 D_8009C77C;
extern s32 D_8009C780[];
extern u16 D_8009C788;
extern void *D_8009CC60;
typedef struct { unsigned int w0; unsigned int w1; } CursorCommand;

typedef struct { unsigned char pad_0[80]; unsigned short field_50; unsigned char pad_52[2]; int field_54; int field_58; int field_5C; int field_60; float field_64; int field_68; } __repair_record_temp_t1;
void func_80048724(void) {
    void *p8009CC60;
    s32 *var_a0;
    s32 temp_v1;
    s32 var_s0;
    s32 var_s2;
    s32 temp_s6;
    CursorCommand *temp_t0;
    CursorCommand *temp_t0_2;
    CursorCommand *temp_t0_3;
    void *temp_t1;
    CursorCommand *var_a1;
    CursorCommand *var_t0;

    if (D_8009C77C != 0) {
        D_8009C77C = 0;
        func_80045B78();
    }
    if (D_80095B20 != 0) {
        func_80045B98();
    }
    func_80048690();
    temp_s6 = D_8009C788;
    if (temp_s6 != 0) {
        var_s0 = 0;
        if (temp_s6 > var_s0) {
            do { do { var_s2 = 0; } while (0); } while (0);
            do {
                temp_t1 = D_8009C778 + var_s2;
                temp_v1 = ((__repair_record_temp_t1*)temp_t1)->field_50 & 0xF;
                switch (temp_v1) {
                case 0:
                    func_80049F14(((__repair_record_temp_t1*)temp_t1)->field_54, temp_t1, ((__repair_record_temp_t1*)temp_t1)->field_58, ((__repair_record_temp_t1*)temp_t1)->field_5C, ((__repair_record_temp_t1*)temp_t1)->field_60, ((__repair_record_temp_t1*)temp_t1)->field_64, ((__repair_record_temp_t1*)temp_t1)->field_68, (s32) ((__repair_record_temp_t1*)temp_t1)->field_50);
                    goto offset_update;
                case 1:
                    temp_t0 = (CursorCommand *)D_8009CC60;
                    temp_t0 += 1;
                    var_t0 = temp_t0 + 1;
                    p8009CC60 = D_8009CC60;
                    ((CursorCommand *)p8009CC60)->w0 = 0xBC000002;
                    p8009CC60 = D_8009CC60;
                    ((CursorCommand *)p8009CC60)->w1 = 0x80000040;
                    p8009CC60 = D_8009CC60;
                    var_a0 = D_8009C780 + D_80095B28;
                    ((CursorCommand *)p8009CC60)[1].w0 = 0x03860010; do { } while (0);
                    temp_t0->w1 = (s32) (*var_a0 + (((__repair_record_temp_t1*)temp_t1)->field_54 * 0x38) + 8);
                    var_a1 = var_t0;
                    temp_t0[1].w0 = 0x03880010;
                    goto block_18;
                case 2:
                    temp_t0_2 = (CursorCommand *)D_8009CC60 + 1;
                    temp_t0 = temp_t0_2 + 1;
                    p8009CC60 = D_8009CC60;
                    ((CursorCommand *)p8009CC60)->w0 = 0xBC000002;
                    ((CursorCommand *)D_8009CC60)->w1 = 0x80000060;
                    ((CursorCommand *)D_8009CC60)[1].w0 = 0x03860010;
                    var_a0 = D_8009C780 + D_80095B28;
                    temp_t0_2->w1 = (s32) (*var_a0 + (((__repair_record_temp_t1*)temp_t1)->field_54 * 0x38) + 8);
                    temp_t0_2[1].w0 = 0x03880010;
                    var_t0 = temp_t0 + 1;
                    temp_t0->w1 = (s32) (*var_a0 + (((__repair_record_temp_t1*)temp_t1)->field_54 * 0x38) + 0x18);
                    var_a1 = var_t0;
                    temp_t0[1].w0 = 0x038A0010;
                    goto block_18;
                case 3:
                    temp_t0 = (CursorCommand *)D_8009CC60 + 1;
                    temp_t0_2 = temp_t0 + 1;
                    ((CursorCommand *)D_8009CC60)->w0 = 0xBC000002;
                    ((CursorCommand *)D_8009CC60)->w1 = 0x80000080;
                    ((CursorCommand *)D_8009CC60)[1].w0 = 0x03860010;
                    var_a0 = D_8009C780 + D_80095B28;
                    temp_t0->w1 = (s32) (*var_a0 + (((__repair_record_temp_t1*)temp_t1)->field_54 * 0x38) + 8);
                    temp_t0[1].w0 = 0x03880010;
                    temp_t0_3 = temp_t0_2 + 1;
                    temp_t0_2->w1 = (s32) (*var_a0 + (((__repair_record_temp_t1*)temp_t1)->field_54 * 0x38) + 0x18);
                    temp_t0_2[1].w0 = 0x038A0010;
                    var_t0 = temp_t0_3 + 1;
                    temp_t0_3->w1 = (s32) (*var_a0 + (((__repair_record_temp_t1*)temp_t1)->field_54 * 0x38) + 0x28);
                    var_a1 = var_t0;
                    temp_t0_3[1].w0 = 0x038C0010;
                    goto block_18;
                default:
                    goto offset_update;
                }
block_18:
                D_8009CC60 = var_t0 + 1;
                var_a1->w1 = (s32) (*var_a0 + (((__repair_record_temp_t1*)temp_t1)->field_54 * 0x38));
offset_update:
                var_s2 += 0x6C;
loop_bottom:
                var_s0 += 1;
            } while (var_s0 < (s32) temp_s6);
        }
        D_8009C788 = 0;
        D_8009C776 = 0;
    }
    func_800486EC();
    D_80095B28 = D_80095B28 == 0;
}
