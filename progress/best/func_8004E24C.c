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

M2C_UNK func_800663F0(f32, s32, f32, f32, f32, f32, f32); /* extern */
extern f32 D_80079BEC;
extern f32 D_80079BF0;
extern f32 D_80079BF4;
extern f32 D_80079BF8;
extern u16 defaultViewWidth;
extern u16 defaultViewHeight;
extern s32 D_8009CD84;

void func_8004E24C(void *arg0) {
    f32 temp_fa0;
    f32 temp_ft1;
    f32 temp_fv1;

    temp_fv1 = (f32) defaultViewHeight;
    
    (D_80079BEC) *= temp_fv1;
    temp_ft1 = (f32) defaultViewWidth;
    func_800663F0((temp_fv1 * D_80079BEC), arg0 + ((D_8009CD84 << 6) + 0xA0), -temp_ft1 * D_80079BEC, temp_ft1 * D_80079BEC, -temp_fv1 * D_80079BEC, (D_80079BEC), D_80079BF8);
    M2C_FIELD(arg0, u16 *, 0x70) = (u16) (M2C_FIELD(arg0, u16 *, 0x70) | 0x1000);
}
