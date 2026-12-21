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

void getActorBounds(void *, f32 *, f32 *, f32 *, f32 *, f32 *, f32 *); /* matched callee */
typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 limit;
    s32 index0;
    s32 index1;
    s32 index2;
} PlaneRecord;
extern PlaneRecord D_800826D0[];

s32 func_80015540(void *arg0) {
    f32 sp20[2];
    f32 sp28[2];
    f32 sp30[2];
    f32 *base20;
    f32 *base28;
    f32 *base30;
    PlaneRecord *var_a0;
    s32 index0;
    s32 index1;
    s32 index2;
    f32 x;
    f32 y;
    f32 z;
    f32 first;
    f32 second;
    s32 var_a1;

    base28 = sp28;
    base30 = sp30;
    getActorBounds(arg0, &sp20[0], base28, base30, &sp20[1], base28 + 1, base30 + 1);
    var_a1 = 0;
    base20 = sp20;
    var_a0 = D_800826D0;
loop_1:
    if (var_a1 >= 5) {
        return 1;
    }
    index0 = var_a0->index0;
    index1 = var_a0->index1;
    x = var_a0->x;
    y = var_a0->y;
    z = var_a0->z;
    first = x;
    first *= (base20[index0]);
    second = y * -base28[index1 == 0];
    index2 = var_a0->index2;
    if (var_a0->limit < ((z * base30[index2]) + (first + second))) {
        return 0;
    }
    var_a0 += 1;
    var_a1 += 1;
    goto loop_1;
}
