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

f64 func_8005A340(f64);                             /* extern */
f64 func_8005A420(f64);                             /* extern */
extern f32 D_80079B9C;

void func_8004C724(f32 arg0, void *arg1) {
    f32 __repair_fzero = 0.0f;

    f32 temp_fs0_2;
    f32 temp_fv0;
    f64 temp_fs0;

    temp_fs0 = (f64) arg0;
    temp_fs0_2 = (f32) func_8005A340(temp_fs0);
    temp_fv0 = (f32) func_8005A420(temp_fs0);
    M2C_FIELD_PTR(arg1, f32 *, 0x28) = temp_fv0;
    loop_goto_1:
    {
 M2C_FIELD(arg1, f32 *, 0) = temp_fv0;
    }
    if (0)
    {
        goto loop_goto_1;
    }
    M2C_FIELD(arg1, f32 *, 8) = (f32) -temp_fs0_2;
    { M2C_FIELD_PTR(arg1, f32 *, 0x20) = temp_fs0_2;
    M2C_FIELD(arg1, f32 *, 4) = M2C_FIELD(arg1, f32 *, 0x10) = M2C_FIELD(arg1, f32 *, 0x18) = M2C_FIELD(arg1, f32 *, 0x1C) = M2C_FIELD(arg1, f32 *, 0x24) = M2C_FIELD(arg1, f32 *, 0x30) = M2C_FIELD(arg1, f32 *, 0x34) = M2C_FIELD(arg1, f32 *, 0x38) = __repair_fzero;
    M2C_FIELD(arg1, f32 *, 0x3C) = (f32) D_80079B9C; }
    M2C_FIELD(arg1, f32 *, 0xC) = M2C_FIELD(arg1, f32 *, 0x14) = M2C_FIELD(arg1, f32 *, 0x2C) = (f32) D_80079B9C;
}
