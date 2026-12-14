/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern f32 D_80079AE8;
extern f32 D_80079AEC;
extern f32 D_80079AF0;
extern f32 D_80095B00;

typedef struct { unsigned char pad[200]; void * value; } __repair_field_C8;
void func_80047C24(void *arg0_in, s32 arg1, void *arg2, void *arg3, f64 *arg4) {
  void * arg0;
    f32 temp_fv1;
    f64 var_fv0;
    s32 temp_v0;
    s32 temp_v1;
s32 __repair_result_temp_v1;
    
    void *temp_t0;

    arg0 = arg0_in;
  temp_t0 = ((__repair_field_C8 *)arg0_in)->value;
  arg0_in = 0;
    __repair_result_temp_v1 = M2C_FIELD(temp_t0, s32 *, 0x3C);
    if (__repair_result_temp_v1 != 0) {
        temp_v0 = M2C_FIELD((__repair_result_temp_v1 + (arg1 & 0xFF)), u8 *, 0xE) & 0x7F;
        M2C_FIELD(arg2, f64 *, 0) = (f64) (M2C_FIELD(((temp_v0 * 0xA * 0x10) + M2C_FIELD(temp_t0, s32 *, 0x18)), f32 *, 0x30) * D_80079AE8);
        { void *m = arg0;
        M2C_FIELD(arg2, f64 *, 8) = (f64) (M2C_FIELD(((temp_v0 * 0xA * 0x10) + M2C_FIELD(((__repair_field_C8 *)m)->value, s32 *, 0x18)), f32 *, 0x34) * D_80079AE8);
        M2C_FIELD(arg2, f64 *, 0x10) = (f64) (M2C_FIELD(((temp_v0 * 0xA * 0x10) + M2C_FIELD(((__repair_field_C8 *)m)->value, s32 *, 0x18)), f32 *, 0x38) * D_80079AE8);
        temp_fv1 = M2C_FIELD(((temp_v0 * 0xA * 0x10) + M2C_FIELD(((__repair_field_C8 *)m)->value, s32 *, 0x18)), f32 *, 0x48);
        if (D_80079AEC < temp_fv1) {
          f64 var_fv0_1;
            var_fv0_1 = (f64) temp_fv1;
          *arg4 = var_fv0_1;
        } else {
          f64 var_fv0_2;
            var_fv0_2 = (f64) D_80095B00;
          *arg4 = var_fv0_2;
        }
        
        temp_v1 = (((temp_v0 * 2) + 2) & 0xFF) * 0x50;
        { void *__fence_arg0; do { do { __fence_arg0 = m; } while (0); } while (0); M2C_FIELD(arg3, f64 *, 0) = (f64) (M2C_FIELD((temp_v1 + M2C_FIELD(((__repair_field_C8 *)__fence_arg0)->value, s32 *, 0x18)), f32 *, 0x30) * D_80079AF0); }
        do { M2C_FIELD(arg3, f64 *, 8) = (f64) (M2C_FIELD((temp_v1 + M2C_FIELD(((__repair_field_C8 *)m)->value, s32 *, 0x18)), f32 *, 0x34) * D_80079AF0); } while (0);
        }
        D_80095B00 = (f32) *arg4;
        M2C_FIELD(arg3, f64 *, 0x10) = (f64) (M2C_FIELD((temp_v1 + M2C_FIELD(((__repair_field_C8 *)arg0)->value, s32 *, 0x18)), f32 *, 0x38) * D_80079AF0);
    }
}
