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


typedef struct {
    char pad0[0x8];
    void *m8;
    char padC[0x18];
    void *m24;
    char pad28[0x14];
    void *m3C;
} Rec_func_80039540_D_8008CCB0;
extern Rec_func_80039540_D_8008CCB0 D_8008CCB0;
typedef struct {
    u16 m0;
    char pad2[0x1E];
    u16 m20;
} Rec_func_80039540_temp_v0;

void func_80039540(void) {
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a1;
    s32 var_a2;
    s32 var_t1;
    s32 var_v0;
    s32 var_v0_2;
    u16 *temp_v0;
    u16 temp_a0;
    u16 temp_v1;

    var_a1 = 0;
    M2C_FIELD(D_8008CCB0.m3C, u16 *, 0) = M2C_UNALIGNED32(M2C_FIELD(D_8008CCB0.m24, M2C_UNK *, 0));
    M2C_FIELD(D_8008CCB0.m3C, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(D_8008CCB0.m24, M2C_UNK *, 4));
    M2C_FIELD(D_8008CCB0.m3C, M2C_UNK *, 8) = M2C_UNALIGNED32(M2C_FIELD(D_8008CCB0.m24, M2C_UNK *, 8));
    M2C_FIELD(D_8008CCB0.m3C, M2C_UNK *, 0xC) = M2C_UNALIGNED32(M2C_FIELD(D_8008CCB0.m24, M2C_UNK *, 0xC));
    M2C_FIELD(D_8008CCB0.m3C, M2C_UNK *, 0x10) = M2C_UNALIGNED32(M2C_FIELD(D_8008CCB0.m24, M2C_UNK *, 0x10));
    M2C_FIELD(D_8008CCB0.m3C, M2C_UNK *, 0x14) = M2C_UNALIGNED32(M2C_FIELD(D_8008CCB0.m24, M2C_UNK *, 0x14));
    M2C_FIELD(D_8008CCB0.m3C, M2C_UNK *, 0x18) = M2C_UNALIGNED32(M2C_FIELD(D_8008CCB0.m24, M2C_UNK *, 0x18));
    M2C_FIELD(D_8008CCB0.m3C, M2C_UNK *, 0x1C) = M2C_UNALIGNED32(M2C_FIELD(D_8008CCB0.m24, M2C_UNK *, 0x1C));
    M2C_FIELD(D_8008CCB0.m8, M2C_UNK **, 0) = (void *) D_8008CCB0.m3C;
    do {
        temp_v0 = (var_a1 * 2) + D_8008CCB0.m3C;
        temp_v1 = (((Rec_func_80039540_temp_v0 *) temp_v0)->m0);
        var_a1 += 1;
        (((Rec_func_80039540_temp_v0 *) temp_v0)->m20) = temp_v1;
        var_t1 = 0;
    } while (var_a1 < 0x10);
    M2C_FIELD(D_8008CCB0.m3C, u16 *, 0x22) = (u16) M2C_FIELD(D_8008CCB0.m3C, u16 *, 0);
    var_a2 = 0;
    M2C_FIELD(D_8008CCB0.m3C, u16 *, 0x30) = (u16) M2C_FIELD(D_8008CCB0.m3C, u16 *, 0);
    M2C_FIELD(D_8008CCB0.m8, M2C_UNK **, 4) = (void *) (D_8008CCB0.m3C + 0x20);
loop_3:
    var_a0 = 0;
    if (var_t1 < 2) {
        var_v0 = var_a2;
        do {
            var_a0 += 1;
            M2C_FIELD(((var_v0 * 2) + D_8008CCB0.m3C), s16 *, 0x40) = 0xFFFF;
            var_v0 = var_a2 + var_a0;
        } while (var_a0 < 8);
        var_a0_2 = 8;
        var_v0_2 = var_a2 + 8;
        do {
            var_a0_2 += 1;
            M2C_FIELD(((var_v0_2 * 2) + D_8008CCB0.m3C), s16 *, 0x40) = (s16) ((-0x800 & 0xF800) | 0x7C0 | (0x1F * 2) | 1);
            var_v0_2 = var_a2 + var_a0_2;
        } while (var_a0_2 < 0x10);
        var_a2 += 0x10;
        var_t1 += 1;
        goto loop_3;
    }
    temp_a0 = M2C_FIELD(D_8008CCB0.m3C, u16 *, 0);
    M2C_FIELD(D_8008CCB0.m3C, u16 *, 0x60) = temp_a0;
    M2C_FIELD(D_8008CCB0.m3C, u16 *, 0x40) = temp_a0;
    M2C_FIELD(D_8008CCB0.m3C, u16 *, 0x42) = (u16) M2C_FIELD(D_8008CCB0.m3C, u16 *, 2);
    M2C_FIELD(D_8008CCB0.m3C, u16 *, 0x62) = (u16) M2C_FIELD(D_8008CCB0.m3C, u16 *, 0);
    M2C_FIELD(D_8008CCB0.m3C, s16 *, 0x50) = (s16) (M2C_FIELD(D_8008CCB0.m3C, u16 *, 2) | 1);
    M2C_FIELD(D_8008CCB0.m3C, u16 *, 0x70) = (u16) M2C_FIELD(D_8008CCB0.m3C, u16 *, 0);
    M2C_FIELD(D_8008CCB0.m8, M2C_UNK **, 8) = (void *) (D_8008CCB0.m3C + 0x40);
    M2C_FIELD(D_8008CCB0.m8, M2C_UNK **, 0xC) = (void *) (D_8008CCB0.m3C + 0x60);
}
