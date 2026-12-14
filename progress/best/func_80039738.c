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

s32 func_80039BC4(s32 *, u8 *); /* matched callee */
M2C_UNK func_80051188(void *);                      /* extern */
extern s32 D_8008C5D0;
extern M2C_UNK D_8008CCF0;
extern M2C_UNK D_8008CD30;
extern M2C_UNK D_8008CD70;
extern M2C_UNK D_8008CDB0;
extern M2C_UNK D_8008CDF0;
extern M2C_UNK D_8008CE30;
extern M2C_UNK D_8008CE70;

typedef struct {
    char pad0[0x28];
    u8 m28;
    u8 m29;
    u8 m2A;
} Rec_func_80039738_D_8008CCB0;
extern Rec_func_80039738_D_8008CCB0 D_8008CCB0;
typedef struct {
    char pad0[0x10];
    s16 m10;
    s16 m12;
    char pad14[0x2];
    u16 m16;
    u16 m18;
} Rec_func_80039738_var_s0;
typedef struct {
    s16 m0;
    char pad2[0x3];
    u8 m5;
} Rec_func_80039738_temp_a1;
typedef struct {
    char pad0[0x2];
    u16 m2;
} Rec_func_80039738_D_8008D8E8;
extern Rec_func_80039738_D_8008D8E8 D_8008D8E8;

typedef struct { u16 v; } __repair_sbv_arg4;
void func_80039738(s32 *arg0, u32 arg1, s32 arg2, s32 arg3, __repair_sbv_arg4 arg4, u8 *arg5) {
    M2C_UNK *var_s0;
    int var_s2 ;
    s32 temp_a2;
    s32 temp_a3;
    s8 var_s3;
    u8 *var_s4;
    u8 temp_v0;
    u8 var_v0;
    u8 var_v0_2;

    var_s4 = arg5;
    var_s2 = arg3;
    switch (arg1) {
    case 2:
        var_s3 = 0;
        D_8008CCB0.m2A = 0xE6;
        D_8008CCB0.m29 = 0xE6;
        D_8008CCB0.m28 = 0xE6;
        break;

    case 3:
        var_s3 = 1;
        D_8008CCB0.m2A = 0xE6;
        D_8008CCB0.m29 = 0xE6;
        D_8008CCB0.m28 = 0xE6;
        break;

    case 4:
        var_s3 = 3;
        D_8008CCB0.m28 = 8;
        D_8008CCB0.m29 = 8;
        D_8008CCB0.m2A = 8;
        break;

    case 5:
        var_s3 = 2;
        D_8008CCB0.m28 = 0xC8U;
        D_8008CCB0.m29 = 0xC8U;
        D_8008CCB0.m2A = 0xE6U;
        D_8008CCB0.m29 = 0xE6U;
        D_8008CCB0.m28 = 0xE6U;
        break;

    case 6:
        var_s3 = 3;
        D_8008CCB0.m28 = 0xC8;
        D_8008CCB0.m29 = 0xC8;
        D_8008CCB0.m2A = 0xC8;
        break;

    case 9:
        var_s3 = 2;
        D_8008CCB0.m28 = 0x80;
        D_8008CCB0.m29 = 0x80;
        D_8008CCB0.m2A = 0x80;
        break;

    case 10:
        var_s3 = 3;
        D_8008CCB0.m28 = 0x80;
        D_8008CCB0.m29 = 0x80;
        D_8008CCB0.m2A = 0x80;
        break;

    case 7:
        var_s3 = 2;
        D_8008CCB0.m28 = 0xD8U;
        D_8008CCB0.m29 = 0xD8U;
        D_8008CCB0.m2A = 8U;
        break;

    case 8:
        var_s3 = 3;
        D_8008CCB0.m28 = 0xD8U;
        D_8008CCB0.m29 = 0xD8U;
        D_8008CCB0.m2A = 8U;
        break;

    case 1:
        var_s3 = 1;
        D_8008CCB0.m2A = 0xC8;
        D_8008CCB0.m29 = 0xC8;
        D_8008CCB0.m28 = 0xC8;
        break;

    case 0:
    default:
        var_s3 = 0;
        D_8008CCB0.m2A = 0xC0;
        D_8008CCB0.m29 = 0xC0;
        D_8008CCB0.m28 = 0xC0;
        break;

}
    if (arg2 == 1) {
        s32 var_v0_3_a1;
        var_v0_3_a1 = func_80039BC4(arg0, var_s4) >> 1;
/*__repair_loop_weight*/do { var_s2 -= var_v0_3_a1; } while (0);
block_23: ;
    } else {
        if (arg2 == 2) {
            s32 var_v0_3_a2;
            var_v0_3_a2 = func_80039BC4(arg0, var_s4);
            do { var_s2 -= var_v0_3_a2; } while (0); goto block_23;
        }
    }
    while (1) {
        temp_v0 = *var_s4;
        if (temp_v0 != 0) {
            switch (temp_v0) {                          /* switch 2 */
            case 1:                                     /* switch 2 */
                var_s0 = &D_8008CD70;
                break;
            case 2:                                     /* switch 2 */
                var_s0 = &D_8008CDF0;
                break;
            case 3:                                     /* switch 2 */
                var_s0 = &D_8008CE30;
                break;
            case 4:                                     /* switch 2 */
                var_s0 = &D_8008CDB0;
                break;
            case 5:                                     /* switch 2 */
                var_s0 = &D_8008CCF0;
                break;
            case 6:                                     /* switch 2 */
                var_s0 = &D_8008CD30;
                break;
            case 7:                                     /* switch 2 */
                var_s0 = &D_8008CE70;
                break;
            default:                                    /* switch 2 */
                var_s0 = NULL;
                break;
            }
            if (var_s0 != NULL) {
                s32 call_r = M2C_FIELD(arg0, u16 *, 0xA);
                do { do { (((Rec_func_80039738_var_s0 *) var_s0)->m10) = var_s2;
                (((Rec_func_80039738_var_s0 *) var_s0)->m12) = ((call_r - ((((Rec_func_80039738_var_s0 *) var_s0)->m18) - 4)) + arg4.v);
                if (M2C_FIELD(arg0, s32 *, 8) == 0xE) {
                    (((Rec_func_80039738_var_s0 *) var_s0)->m12) = (s16) ((((Rec_func_80039738_var_s0 *) var_s0)->m12) - 3);
                } } while (0);
                func_80051188((s8 *) var_s0 + 0xC); } while (0);
                var_s2 += (((Rec_func_80039738_var_s0 *) var_s0)->m16);
            } else {
                temp_a3 = *var_s4 - 0x20;
                temp_a2 = (temp_a3 & 0xFFFF) * 8;
                if ((((Rec_func_80039738_temp_a1 *) (temp_a2 + M2C_FIELD(arg0, s32 *, 0)))->m0) != -1) {
                    if ((u16) M2C_FIELD(arg0, u16 *, 0x38) < 0x300U) {
                        *(s16 *)((M2C_FIELD(arg0, u16 *, 0x38) * 0xE) + M2C_FIELD(arg0, s32 *, 0x34)) = var_s2 + (((Rec_func_80039738_temp_a1 *) (temp_a2 + M2C_FIELD(arg0, s32 *, 0)))->m5);
                        M2C_FIELD(((M2C_FIELD(arg0, u16 *, 0x38) * 0xE) + M2C_FIELD(arg0, s32 *, 0x34)), s16 *, 2) = (s16) (arg4.v + M2C_FIELD((temp_a2 + M2C_FIELD(arg0, s32 *, 0)), u8 *, 4));
                        M2C_FIELD(((M2C_FIELD(arg0, u16 *, 0x38) * 0xE) + M2C_FIELD(arg0, s32 *, 0x34)), u16 *, 4) = (u16) *(s32 *)(temp_a2 + M2C_FIELD(arg0, s32 *, 0));
                        M2C_FIELD(((M2C_FIELD(arg0, u16 *, 0x38) * 0xE) + M2C_FIELD(arg0, s32 *, 0x34)), u8 *, 9) = (u8) M2C_FIELD((temp_a2 + M2C_FIELD(arg0, s32 *, 0)), u8 *, 6);
                        M2C_FIELD(((M2C_FIELD(arg0, u16 *, 0x38) * 0xE) + M2C_FIELD(arg0, s32 *, 0x34)), u8 *, 0xA) = (u8) M2C_FIELD((temp_a2 + M2C_FIELD(arg0, s32 *, 0)), u8 *, 7);
                        M2C_FIELD(((M2C_FIELD(arg0, u16 *, 0x38) * 0xE) + M2C_FIELD(arg0, s32 *, 0x34)), u8 *, 0xB) = (u8) D_8008CCB0.m28;
                        M2C_FIELD(((M2C_FIELD(arg0, u16 *, 0x38) * 0xE) + M2C_FIELD(arg0, s32 *, 0x34)), u8 *, 0xC) = (u8) D_8008CCB0.m29;
                        M2C_FIELD(((M2C_FIELD(arg0, u16 *, 0x38) * 0xE) + M2C_FIELD(arg0, s32 *, 0x34)), u8 *, 0xD) = (u8) D_8008CCB0.m2A;
                        M2C_FIELD(((M2C_FIELD(arg0, u16 *, 0x38) * 0xE) + M2C_FIELD(arg0, s32 *, 0x34)), s8 *, 8) = var_s3;
                        M2C_FIELD(((M2C_FIELD(arg0, u16 *, 0x38) * 0xE) + M2C_FIELD(arg0, s32 *, 0x34)), u16 *, 6) = (u16) D_8008D8E8.m2;
                        M2C_FIELD(arg0, u16 *, 0x38) = (u16) (M2C_FIELD(arg0, u16 *, 0x38) + 1);
                    }
                    if ((var_s3 & 1) != 0) {
                        D_8008C5D0 += 1;
                    }
                }
                var_s2 += M2C_FIELD((((temp_a3 & 0xFFFF) * 8) + M2C_FIELD(arg0, s32 *, 0)), u8 *, 3);
            }
            do { var_s4 += 1; } while (0);
        } else {
            break;
        }
    }
}
