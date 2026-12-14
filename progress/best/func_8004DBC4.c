/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_80065630(s32, M2C_UNK);    /* extern */
extern f32 D_80079BCC;
extern s32 D_80095CF0;
extern M2C_UNK D_80095DD8;
extern M2C_UNK D_8009CBC0[];
extern u16 D_8009CBD0;
extern s32 D_8009CBD8;
extern s32 D_8009CBE0;
extern u16 D_8009CBE4;
extern u16 D_8009CC3C;
extern u16 D_8009CC4C;
extern u16 D_8009CC4E;
extern u16 D_8009CC50;
extern M2C_UNK D_8009CC58;
extern void *D_8009CC60;
extern M2C_UNK D_8009CC68;
extern s32 D_8009CD80;

typedef struct { s32 word0; s32 word1; } __repair_gfx_cmd;
void func_8004DBC4(M2C_UNK arg1, void *arg2, void *arg3) {
    M2C_UNK var_a1;
    M2C_UNK var_a1_entry;
    s32 temp_a0;
    __repair_gfx_cmd *temp_a0_2;
    __repair_gfx_cmd *temp_s2;
    __repair_gfx_cmd *temp_s2_3;
    __repair_gfx_cmd *temp_s2_4;
    __repair_gfx_cmd *temp_s2_5;
    __repair_gfx_cmd *temp_s2_6;
    __repair_gfx_cmd *temp_s2_7;
    __repair_gfx_cmd *temp_s2_8;
    __repair_gfx_cmd *temp_s2_9;
    __repair_gfx_cmd *var_a2;
    __repair_gfx_cmd *var_a3;
    __repair_gfx_cmd *var_s2;
    __repair_gfx_cmd *temp;

    var_a1_entry = arg1;
    var_a2 = arg2;
    var_a3 = arg3;
    D_8009CD80 = ((u32 *) &D_8009CC68)[D_8009CBE0];
    var_s2 = (__repair_gfx_cmd *) ((u32 *) &D_8009CC58)[D_8009CBE0];
    temp = var_s2;
    var_s2 += 1;
    temp->word0 = 0x06000000;
    temp->word1 = (u32) &D_80095DD8;
    if (D_8009CBD8 != 0) {
        if (D_80095CF0 != 0) {
            __repair_gfx_cmd *temp_v0;
            temp_v0 = var_s2;
            var_s2 += 1;
            temp_s2 = var_s2;
            var_s2 += 1;
            temp_s2_3 = var_s2;
            var_a2 = temp_s2_3;
            var_s2 += 1;
            temp_s2_4 = var_s2;
            var_a3 = temp_s2_4;
            var_s2 += 1;
            temp_s2_5 = var_s2;
            var_s2 += 1;
            temp_s2_6 = var_s2;
            var_s2 += 1;
            var_a1 = 0xE7000000;
            temp_v0->word0 = 0xE7000000;
            temp_v0->word1 = 0;
            temp_s2->word0 = 0xBA001402;
            temp_s2->word1 = 0x300000;
            var_a2->word1 = (s32) D_8009CBD8;
            temp_a0 = D_8009CBD0 - 1;
            loop_goto_1:
            {
 temp_s2_3->word0 = (s32) ((temp_a0 & 0xFFF) | 0xFF100000);
            }
            if (0)
            {
                goto loop_goto_1;
            }
            temp_s2_4->word0 = 0xE7000000;
            var_a3->word1 = 0;
            temp_s2_5->word0 = 0xF7000000;
            temp_s2_5->word1 = 0xFFFCFFFC;
            temp_s2_6->word1 = 0;
            temp_s2_6->word0 = (s32) (((temp_a0 & 0x3FF) << 0xE) | ((((D_8009CBE4 - 1) & 0x3FF) * 4) | 0xF6000000));
        }
        temp_a0_2 = var_s2;
        var_s2 += 1;
        temp_a0_2->word0 = 0xFE000000;
        temp_a0_2->word1 = (s32) D_8009CBD8;
    }
    temp_s2_7 = var_s2 + 1;
    var_s2->word0 = 0xE7000000;
    var_s2->word1 = 0;
    temp_s2_7->word0 = (s32) (((D_8009CBD0 - 1) & 0xFFF) | 0xFF100000);
    temp_s2_8 = temp_s2_7 + 1;
    temp_s2_9 = temp_s2_8 + 1;
    temp_s2_7->word1 = func_80065630(D_8009CBC0[D_8009CBE0], var_a1);
    D_8009CC60 = temp_s2_9 + 1;
    do { temp_s2_8->word0 = (s32) ((((s32) ((f32) D_8009CC4C * D_80079BCC) & 0xFFF) << 0xC) | (((s32) ((f32) D_8009CC4E * D_80079BCC) & 0xFFF) | 0xED000000));
    temp_s2_8->word1 = (s32) ((((s32) ((f32) D_8009CC3C * D_80079BCC) & 0xFFF) << 0xC) | ((s32) ((f32) D_8009CC50 * D_80079BCC) & 0xFFF)); } while (0);
    temp_s2_9->word0 = 0xE7000000;
    temp_s2_9->word1 = 0;
}
