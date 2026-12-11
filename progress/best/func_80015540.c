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

void func_800478C0(void *, f32 *, f32 *, f32 *, f32 *, f32 *, f32 *); /* matched callee */
extern M2C_UNK D_800826D0;

s32 func_80015540(void *arg0) {
  u32 guard_value;
    f32 sp20;
    f32 sp24;
    f32 sp28;
    f32 sp2C;
    f32 sp30;
    f32 sp34;
    M2C_UNK *var_a0;
    s32 var_a1;
    s32 var_v0;

    func_800478C0(arg0, &sp20, &sp28, &sp30, &sp24, &sp2C, &sp34);
    var_a1 = 0;
    var_a0 = &D_800826D0;
loop_1:
    var_v0 = 1;
    guard_value = (var_a1 < 5);
    var_v0 = 0;
    if (guard_value) {
        if (!(M2C_FIELD(var_a0, f32 *, 0xC) < ((M2C_FIELD(var_a0, f32 *, 0) * (&sp20)[M2C_FIELD(var_a0, s32 *, 0x10)]) + (M2C_FIELD(var_a0, f32 *, 4) * -(&sp28)[M2C_FIELD(var_a0, s32 *, 0x14) == 0]) + (M2C_FIELD(var_a0, f32 *, 8) * (&sp30)[M2C_FIELD(var_a0, s32 *, 0x18)])))) {
            var_a0 += 7;
            var_a1 += 1;
            goto loop_1;
        }
    }
    return var_v0;
}
