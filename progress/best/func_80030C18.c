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

M2C_UNK sprintfToBuffer();  /* extern */
M2C_UNK strcpy(void *, s32, s32);            /* extern */
extern M2C_UNK D_800776D0;
extern M2C_UNK D_800776E4;
extern M2C_UNK D_800776F0;
extern M2C_UNK D_80077704;
extern M2C_UNK D_80077710;
extern M2C_UNK D_80077724;
extern M2C_UNK D_80077730;
extern s32 D_80089944;
extern M2C_UNK D_8008AB10;
extern M2C_UNK D_8008B448;
extern M2C_UNK D_8008B454;

void func_80030C18(void *arg0, M2C_UNK **arg1, void *arg2, void *arg3) {
    M2C_UNK *var_v0;
    s32 temp_a1;
    s32 temp_v0;
    s32 temp_v1_2;
    u8 temp_a3;
    void *temp_v1;
    void *temp_v1_3;

    M2C_FIELD(arg3, s8 *, 0) = 0;
    M2C_FIELD(arg2, s8 *, 0) = 0;
    temp_v1 = arg0 + 0x24;
    if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
        *arg1 = *(s32 *)((M2C_FIELD(temp_v1, s32 *, 4) * 4) + M2C_FIELD(temp_v1, s32 *, 0xC));
        temp_v0 = M2C_FIELD(arg0, s32 *, 0x44);
        switch (temp_v0) {
        case 1:
        case 2:
        case 3:
            sprintfToBuffer(arg2, &D_800776D0, M2C_FIELD(arg0, s32 *, 0x44));
block_10:
            temp_a3 = M2C_FIELD(arg0, u8 *, 0x4A);
            sprintfToBuffer(arg3, &D_80077730, (temp_a3 - M2C_FIELD(arg0, u8 *, 0x49)) + 1, temp_a3);
            return;
        case 4:
            __builtin_memcpy((char *) ((char *) (arg2) + 0), (char *) ((char *) (&D_800776E4) + 0), 4);
            __builtin_memcpy((char *) ((char *) (arg2) + 4), (char *) ((char *) (&D_800776E4) + 4), 4);
            M2C_FIELD(arg2, s8 *, 8) = (s8) M2C_FIELD(&D_800776E4, s8 *, 8);
            M2C_FIELD(arg2, s8 *, 9) = (s8) M2C_FIELD(&D_800776E4, s8 *, 9);
            M2C_FIELD(arg2, s8 *, 0xA) = (s8) M2C_FIELD(&D_800776E4, s8 *, 0xA);
            goto block_10;
        case 5:
            __builtin_memcpy((char *) ((char *) (arg2) + 0), (char *) ((char *) (&D_800776F0) + 0), 4);
            __builtin_memcpy((char *) ((char *) (arg2) + 4), (char *) ((char *) (&D_800776F0) + 4), 4);
            __builtin_memcpy((char *) ((char *) (arg2) + 8), (char *) ((char *) (&D_800776F0) + 8), 4);
            __builtin_memcpy((char *) ((char *) (arg2) + 0xC), (char *) ((char *) (&D_800776F0) + 0xC), 4);
            M2C_FIELD(arg2, s8 *, 0x10) = (s8) M2C_FIELD(&D_800776F0, s8 *, 0x10);
            M2C_FIELD(arg2, s8 *, 0x11) = (s8) M2C_FIELD(&D_800776F0, s8 *, 0x11);
            goto block_10;
        case 6:
        case 7:
        case 8:
        case 9:
            __builtin_memcpy((char *) ((char *) (arg2) + 0), (char *) ((char *) (&D_80077704) + 0), 4);
            __builtin_memcpy((char *) ((char *) (arg2) + 4), (char *) ((char *) (&D_80077704) + 4), 4);
            M2C_FIELD(arg2, s8 *, 8) = (s8) M2C_FIELD(&D_80077704, s8 *, 8);
            M2C_FIELD(arg2, s8 *, 9) = (s8) M2C_FIELD(&D_80077704, s8 *, 9);
            temp_v1_2 = M2C_FIELD(arg0, s32 *, 0x44);
            if (temp_v1_2 == 9) {
                __builtin_memcpy((char *) ((char *) (arg3) + 0), (char *) ((char *) (&D_80077710) + 0), 4);
                __builtin_memcpy((char *) ((char *) (arg3) + 4), (char *) ((char *) (&D_80077710) + 4), 4);
                __builtin_memcpy((char *) ((char *) (arg3) + 8), (char *) ((char *) (&D_80077710) + 8), 4);
                __builtin_memcpy((char *) ((char *) (arg3) + 0xC), (char *) ((char *) (&D_80077710) + 0xC), 4);
                M2C_FIELD(arg3, s8 *, 0x10) = (s8) M2C_FIELD(&D_80077710, s8 *, 0x10);
                M2C_FIELD(arg3, s8 *, 0x11) = (s8) M2C_FIELD(&D_80077710, s8 *, 0x11);
                M2C_FIELD(arg3, s8 *, 0x12) = (s8) M2C_FIELD(&D_80077710, s8 *, 0x12);
                return;
            }
            sprintfToBuffer(arg3, &D_80077724, temp_v1_2 - 5);
            return;
        default:
            { temp_a3 = M2C_FIELD(arg0, u8 *, 0x4A); sprintfToBuffer(arg3, &D_80077730, (temp_a3 - M2C_FIELD(arg0, u8 *, 0x49)) + 1, temp_a3); return; }
        }
    } else {
        if (D_80089944 == 0) {
            if (M2C_FIELD(&D_8008AB10, s32 *, 0) != 0) {
                *arg1 = *M2C_FIELD(&D_8008AB10, M2C_UNK ***, 0xC4);
            } else {
                var_v0 = &D_8008B454;
                goto block_18;
            }
        } else {
            var_v0 = &D_8008B448;
block_18:
            *arg1 = var_v0;
        }
        temp_v1_3 = arg0 + 0x34;
        temp_a1 = *(s32 *)((M2C_FIELD(temp_v1_3, s32 *, 4) * 4) + M2C_FIELD(temp_v1_3, s32 *, 0xC));
        strcpy(arg3, temp_a1, temp_a1);
    }
}
