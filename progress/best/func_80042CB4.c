/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_FIELD_PTR(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

#define sp0 (*(f64 *)(sp + 0x0))
#define unksp4 (*(s32 *)(sp + 0x4))
#define sp8 (*(f64 *)(sp + 0x8))
#define unkspC (*(s32 *)(sp + 0xC))
#define sp10 (*(f64 *)(sp + 0x10))
#define unksp14 (*(s32 *)(sp + 0x14))
void * func_80042CB4(void *arg0, f64 arg2, f64 arg4, f64 arg6, f32 arg8) {
    u8 sp[24];
    f64 temp_fv1;
    f64 temp;

    temp = (f64) arg8;
    temp_fv1 = temp;
    sp0 = arg2 / temp_fv1;
    do { sp8 = arg4 / temp_fv1; } while (0);
    sp10 = arg6 / temp_fv1;
    do { do { do { M2C_FIELD(arg0, s32 *, 0) = M2C_BITWISE(s32, sp0); } while (0); } while (0); } while (0);
    M2C_FIELD(arg0, s32 *, 4) = unksp4;
    M2C_FIELD_PTR(arg0, s32 *, 8) = M2C_BITWISE(s32, sp8);
    M2C_FIELD(arg0, s32 *, 0xC) = unkspC;
    do { do { M2C_FIELD(arg0, s32 *, 0x10) = M2C_BITWISE(s32, sp10); } while (0); } while (0);
    M2C_FIELD(arg0, s32 *, 0x14) = unksp14;
    return arg0;
}
