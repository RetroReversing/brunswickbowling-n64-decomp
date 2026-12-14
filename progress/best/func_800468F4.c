static __inline__ int __repair_inline(s32 a, s32 b) { return a > b; }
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

s32 sprintfToBuffer();
s32 strcpy();
s32 string_length_8003aea0();
s32 strncmp();
extern char D_80079A6C[];
extern s32 D_8007E4E0;
extern char D_80081AD0[];
extern s32 D_8008B3DC;
extern u8 *D_8008F3DC[46];
extern char D_8008F494[];
extern u8 D_8009C620[32];

u8 *func_800468F4(const void *arg0, const u8 *arg1, s32 *arg2, s32 *arg3) {
    s32 var_a2;
    s32 temp_v0;
    s32 var_a3;
    s32 var_a4;
    s32 var_s4;
    u32 match_offset;
    s32 underscore;
    s32 var_v0;
    s32 var_v0_b1;
    s32 var_v1;
    u8 **var_s0;
    u8 *temp_a0;
    u8 *var_s1;
    u8 *var_s2;
    u8 temp_v1;
    u8 var_v0_2;
    u8 var_v0_3;
    void *temp_v0_2;
    void *temp_v0_3;
    char *__base_D_80081AD0;

    __base_D_80081AD0 = D_80081AD0;

    var_s1 = D_8009C620;
    do {*arg2 = 0;}while(0);
    *arg3 = 0;
    var_s2 = arg1;
    underscore = 0x5F;
    if (*arg1 == underscore) {
        var_s2 = arg1 + 1;
        D_8009C620[0] = underscore;
        /*__repair_loop_weight*/do { var_s1 += 1; } while (0);
    }
    temp_v1 = M2C_FIELD(var_s2, const u8 *, 0);
    if ((u32) (temp_v1 - 0x31) < 5U) {
        do { var_s2 += 1; } while (0);
        M2C_FIELD(var_s1, u8 *, 0) = temp_v1;
        temp_v1 = M2C_FIELD(var_s2, const u8 *, 0);
        var_v0 = (u32) (temp_v1 - 0x61) < 3U;
        do { var_s1 += 1; } while (0);
        if (var_v0) {
            do { var_s2 += 1; } while (0);
        }
        do { var_s2 += 1; } while (0);
        M2C_FIELD(var_s1, s8 *, 0) = underscore;
        do { var_s1 += 1; } while (0);
        do { var_s4 = 0; } while (0);
        var_s0 = D_8008F3DC;
        while (__repair_inline(0xE, var_s4)) {
            match_offset = (u32)var_s4 << 2;
            temp_v0 = string_length_8003aea0(*var_s0);
            var_v0_b1 = strncmp(var_s2, *var_s0, temp_v0);
            do { var_s0 += 1; } while (0);
            if (var_v0_b1 == 0) {
                break;
            }
            do { var_s4 += 1; } while (0);
        }
        if (__repair_inline(0xE, var_s4)) {
            do { temp_a0 = var_s1; var_s1 += temp_v0; } while (0);
            strcpy(temp_a0, *(u8 **)((u8 *)D_8008F3DC + match_offset));
            switch (var_s4) {
    case 0:
        {
                u32 table_base = (u32)__base_D_80081AD0;
                temp_v0_2 = *(void **)(table_base + ((u32)D_8007E4E0 << 2));
                var_v1 = M2C_FIELD(temp_v0_2, const u8 *, 0x19);
                var_v1 = var_v1 - 7;
                if (M2C_FIELD(temp_v0_2, const s32 *, 0x24) != 0) {
                    do { var_v1 -= 0xF; } while (0);
                }
                M2C_FIELD(var_s1, s8 *, -4) = (s8) ((var_v1 / 3) + 0x31);
                M2C_FIELD(var_s1, u8 *, 0) = M2C_FIELD(*(void **)(table_base + ((u32)D_8007E4E0 << 2)), u8 *, 0x1A) + 0x61;
                *arg2 = *(s32 *)((u32)D_8008F494 + (((u32)M2C_FIELD(*(void **)(table_base + ((u32)D_8007E4E0 << 2)), u8 *, 0x1C) + 4U) << 2));
                do { var_s1 += 1; } while (0);
                *arg3 = *(s32 *)((u32)D_8008F494 + ((u32)M2C_FIELD(*(void **)(table_base + ((u32)D_8007E4E0 << 2)), u8 *, 0x1B) << 2));
                break;
            }

    case 1:
    case 2:
    {
        u8 var_v0_2;
        var_v0_2 = M2C_FIELD(*(void **)((u32)__base_D_80081AD0 + ((u32)D_8007E4E0 << 2)), u8 *, 0x1D);
        var_v0_2 = var_v0_2 + 0x61;
        *var_s1 = var_v0_2;
        do { var_s1 += 1; } while (0);
        break;
    }

    case 3:
    case 4:
    {
        u8 var_v0_2;
        var_v0_2 = M2C_FIELD(*(void **)((u32)__base_D_80081AD0 + ((u32)D_8007E4E0 << 2)), u8 *, 0x1E);
        var_v0_2 = var_v0_2 + 0x61;
        *var_s1 = var_v0_2;
        do { var_s1 += 1; } while (0);
        break;
    }

    case 5:
    case 6:
    {
        u8 var_v0_2;
        u8 var_v0_3;
        M2C_FIELD(var_s1, u8 *, 0) = 0x5F;
        do { var_s1 += 1; } while (0);
        M2C_FIELD(var_s1, u8 *, 0) = 0x66;
        do { var_s1 += 1; } while (0);
        M2C_FIELD(var_s1, u8 *, 0) = 0x61;
        do { var_s1 += 1; } while (0);
        var_v0_3 = M2C_FIELD(*(void **)((u32)__base_D_80081AD0 + ((u32)D_8007E4E0 << 2)), u8 *, 0x1C);
        var_v0_2 = var_v0_3 + 0x61;
        *var_s1 = var_v0_2;
        do { var_s1 += 1; } while (0);
        break;
    }

    case 7:
    case 8:
    {
        u8 var_v0_2;
        u8 var_v0_3;
        M2C_FIELD(var_s1, u8 *, 0) = 0x5F;
        do { var_s1 += 1; } while (0);
        M2C_FIELD(var_s1, u8 *, 0) = 0x66;
        do { var_s1 += 1; } while (0);
        M2C_FIELD(var_s1, u8 *, 0) = 0x61;
        do { var_s1 += 1; } while (0);
        var_v0_3 = M2C_FIELD(*(void **)((u32)__base_D_80081AD0 + ((u32)D_8007E4E0 << 2)), u8 *, 0x1C);
        var_v0_2 = var_v0_3 + 0x61;
        *var_s1 = var_v0_2;
        do { var_s1 += 1; } while (0);
        break;
    }

    case 9:
        *var_s1 = 0x61;
        do { var_s1 += 1; } while (0);
        break;

    case 10:
    case 11:
    {
        u8 var_v0_2;
        u8 var_v0_3;
        var_v0_3 = M2C_FIELD(*(void **)((u32)__base_D_80081AD0 + ((u32)D_8007E4E0 << 2)), u8 *, 0x21);
        var_v0_2 = var_v0_3 + 0x61;
        *var_s1 = var_v0_2;
        do { var_s1 += 1; } while (0);
        break;
    }

    case 12:
    case 13:
        if (M2C_FIELD(arg0, const u8 *, 6) == 0x69) {
                    void *temp_v0_3_a1;
                    s32 var_a4_a1;
                    s32 var_a3_a1;
                    s32 var_a2_a1;
                    temp_v0_3_a1 = *(void **)((u32)__base_D_80081AD0 + ((u32)D_8007E4E0 << 2));
                    var_a3_a1 = 0x61;
                    if (temp_v0_3_a1 != NULL) {
                        var_a3_a1 = M2C_FIELD(temp_v0_3_a1, const u8 *, 0x1F);
                        var_a3_a1 = var_a3_a1 + 0x61;
                    }
                    var_a2_a1 = 0x6C;
                    if (var_s4 == 0xC) {
                        var_a2_a1 = 0x66;
                    }
                    var_a4_a1 = 0x31;
                  sprintfToBuffer(D_8009C620, D_80079A6C, var_a2_a1, var_a3_a1, var_a4_a1);
                } else {
                    temp_v0_3 = *(void **)((u32)__base_D_80081AD0 + ((u32)D_8007E4E0 << 2));
                    var_a3 = 0x61;
                    if (temp_v0_3 != NULL) {
                        var_a3 = M2C_FIELD(temp_v0_3, const u8 *, 0x1F);
                        var_a3 = var_a3 + 0x61;
                    }
                    var_a4 = 0x31;
                    if (D_8008B3DC == 0xE) {
                        var_a4 = 0x32;
                    }
                    var_a2 = 0x6C;
                    if (var_s4 == 0xC) {
                        var_a2 = 0x66;
                    }
                  sprintfToBuffer(D_8009C620, D_80079A6C, var_a2, var_a3, var_a4);
                }
        var_s1 = D_8009C620 + string_length_8003aea0(D_8009C620);
        break;

}
            *var_s1 = 0;
            return D_8009C620;
        }
    }
    return arg1;
}
