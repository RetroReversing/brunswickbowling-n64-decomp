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

M2C_UNK func_8004DBC4();                            /* extern */
M2C_UNK endGfxDisplayList();                            /* extern */
void rotateFramePlane(void *, f32);              /* extern */
void rotateVectorPairAngle(void *, f32);              /* extern */
void rotateVectorPair(void *, f32);              /* extern */
void mtxMulVec3(void *, void *, void *); /* extern */
void guMtxF2L(void *, s32 *);           /* extern */
M2C_UNK func_80071430(M2C_UNK *, M2C_UNK, void *); /* extern */
M2C_UNK osWritebackDCache(void **, M2C_UNK);        /* extern */
extern f32 D_80079BFC;
extern M2C_UNK D_80095E60;
extern u8 D_80096F70[64] __attribute__((aligned(4)));
extern M2C_UNK D_80096FB0;
extern u16 defaultViewWidth;
extern u16 defaultViewHeight;
extern s32 D_8009CC48;
extern void *gfxDlCursor;
extern s32 D_8009CD84;
extern void *spritePool;
extern void *D_8009CDDC;
extern M2C_UNK D_8009CDE0;
extern s32 D_8009CE08;
extern s32 D_8009CFB8;

void func_8004E440(void) {
unsigned int __repair_literal;

    u32 index;
u32 __repair_phase_index;
    f32 sp10[16];
    f32 sp50[3];
    void *sp60;
    M2C_UNK *var_v0;
    M2C_UNK *var_v1;
    f32 temp_fs0;
    u8 *temp_s0;
    u8 *temp_s0_2;
    u8 *temp_s0_3;
    u8 *temp_s0_4;
    u8 *temp_s0_5;
    u8 *temp_s0_6;
    u8 *temp_s0_8;
    u8 *temp_s0_9;
    
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v1;
    void *first_node;
    void *second_node;
    u8 *var_s0;

    __repair_phase_index = (u32) (spritePool);
    sp60 = ((void *) __repair_phase_index);
    func_8004DBC4();
    temp_v0_2 = M2C_FIELD(sp60, void **, 4);
    sp60 = temp_v0_2;
    if (temp_v0_2 != NULL) {
        (void)&temp_fs0;
        temp_fs0 = 4.0f;
        do {
            u32 count = (u32)D_8009CFB8;
            void *node = sp60;
            u16 flags = M2C_FIELD(node, u16 *, 0x70);
            D_8009CFB8 = (s32)(count + 1U);
            do { do { if (!(flags & 0x8000)) {
                s32 state ;
                s32 transform;
                var_s0 = gfxDlCursor;
                state = M2C_FIELD(node, u16 *, 0x72);
                transform = M2C_FIELD(node, s32 *, 0x28);
                D_8009CDDC = node;
                D_8009CE08 = (s32) state;
                if (transform == 0) {
                    __builtin_memcpy(sp10, D_80096F70, 64);
                    rotateVectorPairAngle(sp10, M2C_FIELD(sp60, f32 *, 0x20));
                    rotateVectorPair(sp10, M2C_FIELD(sp60, f32 *, 0x24));
                    rotateFramePlane(sp10, M2C_FIELD(sp60, f32 *, 0x1C));
                    sp50[0] = M2C_FIELD(sp60, f32 *, 0x10);
                    sp50[1] = M2C_FIELD(sp60, f32 *, 0x14);
                    sp50[2] = M2C_FIELD(sp60, f32 *, 0x18);
                    mtxMulVec3(sp10, &sp10[12], sp50);
                    guMtxF2L(sp10, sp60 + (((u32)D_8009CC48 << 6) + 0x120));
                }
                first_node = sp60;
                M2C_FIELD(var_s0, s32 *, 0) = 0x03800010;
                M2C_FIELD(var_s0, void **, 4) = (void *) (first_node + 0x80);
                var_s0 += 8;
                M2C_FIELD(var_s0, s32 *, 0) = 0xB6000000;
                M2C_FIELD(var_s0, s32 *, 4) = 0x1F3205;
                var_s0 += 8;
                M2C_FIELD(var_s0, s32 *, 0) = 0xBB000000;
                M2C_FIELD(var_s0, s32 *, 4) = 0;
                var_s0 += 8;
                if (!(M2C_FIELD(first_node, u16 *, 0x70) & 0x1000)) {
                    index = (u32)D_8009CD84;
                    M2C_FIELD(var_s0, s32 *, 0) = 0xBC00000E;
                    var_s0 += 8;
__repair_literal = 2U;

                    M2C_FIELD((var_s0), s32 *, 4) = (s32) M2C_FIELD((first_node + (index * __repair_literal)), u16 *, 0x1A0);
                }
                second_node = sp60;
                temp_s0_4 = var_s0 + 8; if (M2C_FIELD(second_node, u16 *, 0x70) & 0x4000) {
                    temp_s0_5 = temp_s0_4 + 8;
                    temp_s0_6 = temp_s0_5 + 8;
                    M2C_FIELD(var_s0, s32 *, 0) = 0xB900031D;
                    M2C_FIELD(var_s0, s32 *, 4) = 0x0F0A4000;
                    M2C_FIELD(var_s0, s32 *, 8) = 0xBA001402;
                    M2C_FIELD(temp_s0_4, s32 *, 4) = 0x300000;
                    M2C_FIELD(temp_s0_4, s32 *, 8) = 0xF7000000;
                    temp_s0_4 = temp_s0_6 + 8;
                    temp_s0_8 = temp_s0_4 + 8;
                    {
                        u16 width = defaultViewWidth;
                        index = M2C_FIELD(second_node, s32 *, 0x9C);
                        f32 scaled_width = (f32)width * temp_fs0;
                        u16 height = defaultViewHeight;
                        f32 scaled_height = (f32)height * temp_fs0;
                        M2C_FIELD(temp_s0_5, s32 *, 4) = index;
                        M2C_FIELD(temp_s0_5, s32 *, 8) = 0xED000000;
                        M2C_FIELD(temp_s0_6, s32 *, 4) = (s32) ((((s32) scaled_width & 0xFFF) << 0xC) | ((s32) scaled_height & 0xFFF));
                    }
                    M2C_FIELD(temp_s0_6, s32 *, 8) = (s32) (((((M2C_FIELD(second_node, s16 *, 0x74) + M2C_FIELD(second_node, s16 *, 0x78)) - 1) & 0x3FF) << 0xE) | (((((M2C_FIELD(second_node, s16 *, 0x76) + M2C_FIELD(second_node, s16 *, 0x7A)) - 1) & 0x3FF) * 4) | 0xF6000000));
                    var_s0 = temp_s0_8 + 8;
                    M2C_FIELD(temp_s0_4, s32 *, 4) = (s32) ((((u16) M2C_FIELD(second_node, s16 *, 0x74) & 0x3FF) << 0xE) | (((u16) M2C_FIELD(second_node, s16 *, 0x76) & 0x3FF) * 4));
                    M2C_FIELD(temp_s0_4, s32 *, 8) = 0xE7000000;
                    M2C_FIELD(temp_s0_8, s32 *, 4) = 0;
                  temp_s0_9 = var_s0 + 8;
                }
                else
                {
                  temp_s0_9 = var_s0 + 8;
                }
                
                M2C_FIELD(var_s0, s32 *, 0) = 0x01030040;
                {
                    u32 display_index = (u32)D_8009CD84;
                    void *node = sp60;
                    __repair_phase_index = (u32)D_8009CC48;
                    gfxDlCursor = (temp_s0_9 + 8) + 8;
                    first_node = node + ((__repair_phase_index <<= 6) + 0x120);
                    M2C_FIELD(var_s0, void **, 4) = (void *) (node + ((display_index << 6) + 0xA0));
                }
                M2C_FIELD(var_s0, s32 *, 8) = 0x01010040;
                M2C_FIELD(temp_s0_9, void **, 4) = first_node;
                M2C_FIELD(temp_s0_9, s32 *, 8) = 0x01020040;
                M2C_FIELD((temp_s0_9 + 8), M2C_UNK **, 4) = &D_80095E60;
                func_80071430(&D_8009CDE0, 0, M2C_FIELD(temp_s0_9, void **, 4));
                osWritebackDCache(&sp60, 0x1A8);
            } } while (0); } while (0);
            temp_v0_3 = M2C_FIELD(sp60, void **, 4);
            sp60 = temp_v0_3;
        } while (temp_v0_3 != NULL);
    }
    endGfxDisplayList();
}
