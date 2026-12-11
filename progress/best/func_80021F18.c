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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 func_80021EFC();
s32 func_800375C0();
extern char D_8008C864[];

s32 func_80021F18(void *arg0, s32 arg1, s32 arg2) {
u16 __repair_literal;

    s32 (*temp_v0)();
    s32 var_s1;
    void *var_s0;

    /*__repair_loop_weight*/do {do { var_s1 = 0; } while (0); __repair_literal = 0; } while (0);

    if (M2C_FIELD(arg0, s32 *, 0x3C) > 0) {
        var_s0 = arg0;
        __repair_rows: {
            var_s1 += 1;
            if (arg2 == M2C_FIELD(var_s0, s32 *, 0x24)) {
                func_800375C0(D_8008C864, 1);
                func_80021EFC(arg0);
                temp_v0 = M2C_FIELD(var_s0, s32 (**)(), 0x30);
                if (temp_v0 != NULL) {
                    temp_v0();
                }
            }
            var_s0 += 4;
        }
if (var_s1 < M2C_FIELD(arg0, s32 *, 0x3C)) goto __repair_rows;
    }
    return __repair_literal;
}
