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

extern int D_8008CCB8;
extern int D_8008CCD4;
extern char currentFont[];
extern s32 D_8008CF64;
extern char D_8008CF68[];
extern char D_8008CFB0[];
extern void *gfxDlCursor;

typedef struct {
    char pad0[0x10];
    s32 m10;
    u16 m14;
    u16 m16;
    s32 m18;
    char pad1C[0x18];
    s32 m34;
    u16 m38;
} Rec_func_80039C20_arg0_copy;
typedef struct {
    s32 m0;
    void *m4;
} Rec_func_80039C20_initial_cursor;
typedef struct {
    char pad0[0x20];
    u16 m20;
} Rec_func_80039C20_var_v1;
typedef struct {
    char pad0[0x20];
    u16 m20;
} Rec_func_80039C20_sp0;
typedef struct {
    s16 m0;
    u16 m2;
    u16 m4;
    char pad6[0x3];
    u8 m9;
    u8 mA;
} Rec_func_80039C20_temp_v0_2;
typedef struct {
    char pad0[0xB];
    u8 mB;
    u8 mC;
    u8 mD;
} Rec_func_80039C20_temp_v1_3;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_80039C20_temp_t4;

void func_80039C20(void *arg0, s32 arg1) {
    s32 staged_global0;
    void *arg0_copy;
    s32 arg1_copy;
    char *graphics_data;
    u32 pipe_sync;
    u32 segment;
    u32 tile_command;
    u32 record_width;
    u32 record_height;
    u32 record_index;
    u32 first_span;
    u32 texture_step;
    u32 rect_xsum;
    u32 rect_ysum;
    void *initial_cursor;
    void *sp0;
    s32 temp_a3;
    s32 temp_s0;
    s32 temp_v0;
    s32 var_s1;
    s32 var_s2;
    s32 var_s3;
    s32 var_t5;
    s32 var_t6;
    s32 var_t6_b1;
    s32 var_t7;
    u32 temp_t0;
    u16 temp_v1_2;
    void *temp_a0;
    void *temp_t3;
    void *temp_t3_10;
    void *temp_t3_11;
    void *temp_t3_12;
    void *temp_t3_13;
    void *temp_t3_14;
    void *temp_t3_15;
    void *temp_t3_16;
    void *temp_t3_17;
    void *temp_t3_2;
    void *temp_t3_3;
    void *temp_t3_4;
    void *temp_t3_5;
    void *temp_t3_6;
    void *temp_t3_7;
    void *temp_t3_8;
    void *temp_t3_9;
    void *temp_t4;
    void *temp_v0_2;
    
    void *temp_v1_3;
    void *var_t3;
    void *var_t4;
    void *var_v1;

    arg0_copy = arg0;
    arg1_copy = arg1;
    { long long phantom_wide = arg1_copy; }
    if ((((Rec_func_80039C20_arg0_copy *) arg0_copy)->m38) != 0) {
        do { var_s3 = -1; } while (0);
        staged_global0 = D_8008CF64;
        var_s2 = 0;
        if (staged_global0 != 0) {
            (((Rec_func_80039C20_arg0_copy *) arg0_copy)->m38) = 0U;
            return;
        }
        pipe_sync = 0xE7000000U;
        segment = 0x07000000U;
        graphics_data = currentFont;
        sp0 = arg0_copy;
        var_t4 = gfxDlCursor;
        initial_cursor = var_t4;
        var_t4 += 8;
        (((Rec_func_80039C20_initial_cursor *) initial_cursor)->m0) = 0x06000000;
        (((Rec_func_80039C20_initial_cursor *) initial_cursor)->m4) = D_8008CF68;
loop_4:
        var_t5 = 0;
        if (var_s2 < (((Rec_func_80039C20_arg0_copy *) arg0_copy)->m10)) {
            var_s1 = 0;
            var_t6 = 0;
            if (var_s2 > 0) {
                var_v1 = arg0_copy;
                do {
                    do { var_t6 += 1;
                    var_t5 = (s32)((u32)var_t5 + (((Rec_func_80039C20_var_v1 *) var_v1)->m20)); } while (0);
                    var_v1 += 2;
                } while (var_t6 < var_s2);
            }
            temp_a0 = var_t4;
            var_t4 += 8;
            var_t6_b1 = 0;
            temp_s0 = (s32)((u32)var_t5 + 1U);
            M2C_FIELD(temp_a0, s32 *, 0) = pipe_sync;
            M2C_FIELD(temp_a0, s32 *, 4) = 0;
            tile_command = (((((u32)var_t5 * 2) & 0xFFF) << 0xC) | 0xF4000000U);
            var_t7 = 0;
            var_t3 = var_t4 - 4;
loop_9:
            if (var_t6_b1 < (s32) (((Rec_func_80039C20_arg0_copy *) arg0_copy)->m38)) {
                do { temp_a0 = (void *)((u32)var_t7 + (u32)(((Rec_func_80039C20_arg0_copy *) arg0_copy)->m34));
                temp_v1_2 = M2C_FIELD(temp_a0, u16 *, 4);
                if (((s32) temp_v1_2 >= var_t5) && ((s32) temp_v1_2 < (s32)((u32)var_t5 + (((Rec_func_80039C20_sp0 *) sp0)->m20))) && (M2C_FIELD(temp_a0, u16 *, 6) == arg1_copy)) {
                    if (var_s1 == 0) {
                        var_t3 += 8;
                        M2C_FIELD(var_t3, s32 *, -4) = 0xFC11FE23;
                        M2C_FIELD(var_t3, s32 *, 0) = -0xC07;
                        var_t3 += 8;
                        var_t4 += 0x40;
                        var_s1 = 1;
                        M2C_FIELD(var_t3, s32 *, -4) = (s32) (((((u16) (((Rec_func_80039C20_arg0_copy *) arg0_copy)->m14) >> 1) - 1) & 0xFFF) | 0xFD880000);
                        M2C_FIELD(var_t3, s32 *, 0) = (s32) (((Rec_func_80039C20_arg0_copy *) arg0_copy)->m18);
                        first_span = (((Rec_func_80039C20_sp0 *) sp0)->m20);
                        var_t3 += 8;
                        M2C_FIELD(var_t3, s32 *, 0) = segment;
                        M2C_FIELD(var_t3, s32 *, -4) = (s32) (((((s32) (((s32) ((s32)((u32)var_t5 + first_span - (u32)temp_s0 + 1U)) >> 1) + 7) >> 3) & 0x1FF) << 9) | 0xF5880000);
                        var_t3 += 8;
                        M2C_FIELD(var_t3, s32 *, -4) = 0xE6000000;
                        M2C_FIELD(var_t3, s32 *, 0) = 0;
                        var_t3 += 8;
                        M2C_FIELD(var_t3, s32 *, -4) = (s32)tile_command;
                        M2C_FIELD(var_t3, s32 *, 0) = (s32) ((((((u32)var_t5 + (((Rec_func_80039C20_sp0 *) sp0)->m20) - 1U) * 2U) & 0xFFF) << 0xC) | (((((((Rec_func_80039C20_arg0_copy *) arg0_copy)->m16) - 1) * 4) & 0xFFF) | segment));
                        var_t3 += 8;
                        M2C_FIELD(var_t3, s32 *, -4) = pipe_sync;
                        M2C_FIELD(var_t3, s32 *, 0) = 0;
                        var_t3 += 8;
                        M2C_FIELD(var_t3, s32 *, -4) = (s32) (((((s32) (((s32) ((s32)((u32)var_t5 + (((Rec_func_80039C20_sp0 *) sp0)->m20) - (u32)temp_s0 + 1U)) >> 1) + 7) >> 3) & 0x1FF) << 9) | 0xF5800000); M2C_FIELD(var_t3, s32 *, 0) = 0;
                        var_t3 += 8;
                        M2C_FIELD(var_t3, s32 *, -4) = 0xF2000000;
                        M2C_FIELD(var_t3, s32 *, 0) = (s32) ((((((u32)var_t5 + (((Rec_func_80039C20_sp0 *) sp0)->m20) - (u32)temp_s0) * 4U) & 0xFFF) << 0xC) | ((((((Rec_func_80039C20_arg0_copy *) arg0_copy)->m16) - 1) * 4) & 0xFFF));
                    }
                    temp_v0 = *(s32 *)(((u32)M2C_FIELD(((void *)((u32)var_t7 + (u32)(((Rec_func_80039C20_arg0_copy *) arg0_copy)->m34))), u8 *, 8) * 4U) + (u32)(*(s32 *)(graphics_data + 8)));
                    if (var_s3 != temp_v0) {
do {
                        var_s3 = temp_v0;
                        var_t3 += 8;
                        (*(s32 *)(graphics_data + 0x24)) = var_s3;
                        M2C_FIELD(var_t3, s32 *, -4) = 0xFD100000;
                        M2C_FIELD(var_t3, s32 *, 0) = (s32) (*(s32 *)(graphics_data + 0x24));
                        var_t3 += 8;
                        M2C_FIELD(var_t3, s32 *, -4) = 0xE8000000;
                        M2C_FIELD(var_t3, s32 *, 0) = 0;
                        var_t3 += 8;
                        M2C_FIELD(var_t3, s32 *, -4) = 0xF5000100;
                        M2C_FIELD(var_t3, s32 *, 0) = segment;
                        var_t3 += 8;
                        M2C_FIELD(var_t3, s32 *, -4) = 0xE6000000;
                        M2C_FIELD(var_t3, s32 *, 0) = 0;
                        var_t3 += 8;
                        M2C_FIELD(var_t3, s32 *, -4) = 0xF0000000;
                        M2C_FIELD(var_t3, s32 *, 0) = 0x0703C000;
                        var_t3 += 8;
                        M2C_FIELD(var_t3, s32 *, -4) = pipe_sync;
                        M2C_FIELD(var_t3, s32 *, 0) = 0;
                        var_t4 += 0x30;
} while (0);
}
                    var_t3 += 8;
                    texture_step = 0x04000400U;
                    temp_v0_2 = (void *)((u32)var_t7 + (u32)(((Rec_func_80039C20_arg0_copy *) arg0_copy)->m34));
                    temp_a3 = (((Rec_func_80039C20_temp_v0_2 *) temp_v0_2)->m0);
                    temp_t0 = (((Rec_func_80039C20_temp_v0_2 *) temp_v0_2)->m2);
                    record_width = (((Rec_func_80039C20_temp_v0_2 *) temp_v0_2)->m9);
                    record_height = (((Rec_func_80039C20_temp_v0_2 *) temp_v0_2)->mA);
                    record_index = (((Rec_func_80039C20_temp_v0_2 *) temp_v0_2)->m4);
                    M2C_FIELD(var_t3, s32 *, -4) = 0xFA000000;
                    var_t4 += 0x30;
                    temp_v1_3 = (void *)((u32)var_t7 + (u32)(((Rec_func_80039C20_arg0_copy *) arg0_copy)->m34));
                    rect_xsum = (u32)temp_a3 + record_width - 1U;
                    rect_ysum = temp_t0 + record_height - 1U;
                    M2C_FIELD(var_t3, s32 *, 0) = (s32) (((u32)(((Rec_func_80039C20_temp_v1_3 *) temp_v1_3)->mB) << 0x18) | ((((Rec_func_80039C20_temp_v1_3 *) temp_v1_3)->mC) << 0x10) | ((((Rec_func_80039C20_temp_v1_3 *) temp_v1_3)->mD) << 8) | 0xFF);
                    var_t3 += 8;
                    M2C_FIELD(var_t3, s32 *, -4) = 0xFB000000;
                    M2C_FIELD(var_t3, s32 *, 0) = 0;
                    var_t3 += 8;
                    M2C_FIELD(var_t3, s32 *, -4) = (s32) (((((rect_xsum * 4) & 0xFFF) << 0xC) | 0xE4000000) | ((rect_ysum * 4) & 0xFFF));
                    M2C_FIELD(var_t3, s32 *, 0) = (s32) ((((temp_a3 * 4) & 0xFFF) << 0xC) | ((temp_t0 * 4) & 0xFFF));
                    var_t3 += 8;
                    M2C_FIELD(var_t3, s32 *, -4) = 0xB4000000;
                    M2C_FIELD(var_t3, s32 *, 0) = (s32) (((u32)record_index - (u32)var_t5) << 0x15);
                    var_t3 += 8;
                    M2C_FIELD(var_t3, s32 *, -4) = 0xB3000000;
                    M2C_FIELD(var_t3, s32 *, 0) = (s32) texture_step;
                    var_t3 += 8;
                    M2C_FIELD(var_t3, s32 *, -4) = pipe_sync;
                    M2C_FIELD(var_t3, s32 *, 0) = 0;
                }
                var_t7 += 0xE;
                var_t6_b1 += 1; } while (0);
                goto loop_9;
            }
            var_s2 += 1;
            sp0 += 2;
            goto loop_4;
        }
        if (arg1_copy == 0) {
            (((Rec_func_80039C20_arg0_copy *) arg0_copy)->m38) = 0U;
        }
        temp_t4 = var_t4;
        var_t4 += 8;
        temp_a0 = var_t4;
        var_t4 += 8;
        (((Rec_func_80039C20_temp_t4 *) temp_t4)->m0) = 0xE7000000;
        (((Rec_func_80039C20_temp_t4 *) temp_t4)->m4) = 0;
        M2C_FIELD(temp_a0, s32 *, 0) = 0x06000000;
        M2C_FIELD(temp_a0, s32 **, 4) = D_8008CFB0;
        gfxDlCursor = var_t4;
    }
}
