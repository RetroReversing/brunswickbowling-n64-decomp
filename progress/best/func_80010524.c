/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

s32 func_80010274();                            /* extern */
extern f64 D_80073480;
extern f64 D_80073488;
extern f64 D_80073490;
extern s32 D_8007C3FC;
extern s32 D_8007C458;
extern s32 D_8007C4F0;

void func_80010524(void) {
    s32 *__base_D_8007C458;
    f64 sp20;
f64 __repair_phase_sp20;
    s32 *var_v1;
    f64 temp_ft0;
    f64 temp_ft2;
    f64 temp_fv0;
    s32 var_a0;

    __base_D_8007C458 = &D_8007C458;
    if ((*(s32 *)((s8 *)__base_D_8007C458 + 0x94)) != 0) {
        if (D_8007C3FC != 0) {
            temp_fv0 = (*(f64 *)((s8 *)__base_D_8007C458 + 8)) + (*(f64 *)((s8 *)__base_D_8007C458 + 0x20));
            (*(f64 *)((s8 *)__base_D_8007C458 + 8)) = temp_fv0;
            if (D_80073480 < temp_fv0) {
                (*(s32 *)((s8 *)__base_D_8007C458 + 0x94)) = 0;
            }
        }
        (*(f64 *)((s8 *)__base_D_8007C458 + 0)) = (f64) ((*(f64 *)((s8 *)__base_D_8007C458 + 0)) + (*(f64 *)((s8 *)__base_D_8007C458 + 0x18)));
        (*(f64 *)((s8 *)__base_D_8007C458 + 0x10)) = (f64) ((*(f64 *)((s8 *)__base_D_8007C458 + 0x10)) + (*(f64 *)((s8 *)__base_D_8007C458 + 0x28)));
        func_80010274();
    }
    var_a0 = 0;
    var_v1 = &D_8007C4F0;
loop_8:
    if (var_a0 < 0xA) {
        if ((u32) ((*(s32 *)((s8 *)var_v1 + 0x48)) - 2) < 2U) {
      f64 sp18;
            (*(f64 *)((s8 *)var_v1 + 0)) = (f64) ((*(f64 *)((s8 *)var_v1 + 0)) + (*(f64 *)((s8 *)var_v1 + 0x50)));
            (*(f64 *)((s8 *)var_v1 + 8)) = (f64) ((*(f64 *)((s8 *)var_v1 + 8)) + (*(f64 *)((s8 *)var_v1 + 0x58)));
            (*(f64 *)((s8 *)var_v1 + 0x10)) = (f64) ((*(f64 *)((s8 *)var_v1 + 0x10)) + (*(f64 *)((s8 *)var_v1 + 0x60)));
            sp18 = (((*(f64 *)((s8 *)var_v1 + 0x78))) * (*(f64 *)((s8 *)var_v1 + 0x18))) - ((*(f64 *)((s8 *)var_v1 + 0x68)) * (*(f64 *)((s8 *)var_v1 + 0x28)));
            do { (*(f64 *)((s8 *)var_v1 + 0x18)) = (f64) ((*(f64 *)((s8 *)var_v1 + 0x18)) + (((*(f64 *)((s8 *)var_v1 + 0x70)) * (*(f64 *)((s8 *)var_v1 + 0x28))) - ((*(f64 *)((s8 *)var_v1 + 0x78)) * (*(f64 *)((s8 *)var_v1 + 0x20)))));
            do { (*(f64 *)((s8 *)var_v1 + 0x20)) = (f64) ((*(f64 *)((s8 *)var_v1 + 0x20)) + sp18); } while (0);
            sp20 = ((*(f64 *)((s8 *)var_v1 + 0x68)) * (*(f64 *)((s8 *)var_v1 + 0x20))) - ((*(f64 *)((s8 *)var_v1 + 0x70)) * (*(f64 *)((s8 *)var_v1 + 0x18)));
            (*(f64 *)((s8 *)var_v1 + 0x28)) = (f64) ((*(f64 *)((s8 *)var_v1 + 0x28)) + sp20); } while (0);
            sp18 = ((*(f64 *)((s8 *)var_v1 + 0x78)) * (*(f64 *)((s8 *)var_v1 + 0x30))) - ((*(f64 *)((s8 *)var_v1 + 0x68)) * (*(f64 *)((s8 *)var_v1 + 0x40)));
            __repair_phase_sp20 = ((*(f64 *)((s8 *)var_v1 + 0x68)) * (*(f64 *)((s8 *)var_v1 + 0x38))) - ((*(f64 *)((s8 *)var_v1 + 0x70)) * (*(f64 *)((s8 *)var_v1 + 0x30)));
            (*(f64 *)((s8 *)var_v1 + 0x30)) = (f64) ((*(f64 *)((s8 *)var_v1 + 0x30)) + (((*(f64 *)((s8 *)var_v1 + 0x70)) * (*(f64 *)((s8 *)var_v1 + 0x40))) - ((*(f64 *)((s8 *)var_v1 + 0x78)) * (*(f64 *)((s8 *)var_v1 + 0x38)))));
            (*(f64 *)((s8 *)var_v1 + 0x38)) = (f64) ((*(f64 *)((s8 *)var_v1 + 0x38)) + sp18);
            (*(f64 *)((s8 *)var_v1 + 0xB0)) = (f64) ((*(f64 *)((s8 *)var_v1 + 0)) + (*(f64 *)((s8 *)var_v1 + 0x18)));
            temp_ft0 = (*(volatile f64 *)((s8 *)var_v1 + 0x10));
            temp_ft2 = (*(volatile f64 *)((s8 *)var_v1 + 0x28));
            (*(f64 *)((s8 *)var_v1 + 0xB8)) = (f64) ((*(f64 *)((s8 *)var_v1 + 8)) + (*(f64 *)((s8 *)var_v1 + 0x20)));
            (*(f64 *)((s8 *)var_v1 + 0x80)) = (f64) ((*(f64 *)((s8 *)var_v1 + 0)) + ((*(f64 *)((s8 *)var_v1 + 0x18)) * D_80073488));
            (*(f64 *)((s8 *)var_v1 + 0x40)) = (f64) ((*(f64 *)((s8 *)var_v1 + 0x40)) + __repair_phase_sp20);
            do { do { (*(f64 *)((s8 *)var_v1 + 0x88)) = (f64) ((*(f64 *)((s8 *)var_v1 + 8)) + ((*(f64 *)((s8 *)var_v1 + 0x20)) * D_80073488));
            (*(f64 *)((s8 *)var_v1 + 0x90)) = (f64) (temp_ft0 + ((*(f64 *)((s8 *)var_v1 + 0x28)) * D_80073488));
            (*(f64 *)((s8 *)var_v1 + 0xC0)) = (f64) (temp_ft0 + temp_ft2); } while (0); } while (0);
            (*(f64 *)((s8 *)var_v1 + 0x98)) = (f64) ((*(f64 *)((s8 *)var_v1 + 0)) + ((*(f64 *)((s8 *)var_v1 + 0x18)) * D_80073490));
            (*(f64 *)((s8 *)var_v1 + 0xA0)) = (f64) ((*(f64 *)((s8 *)var_v1 + 8)) + ((*(f64 *)((s8 *)var_v1 + 0x20)) * D_80073490));
            (*(f64 *)((s8 *)var_v1 + 0xA8)) = (f64) ((*(f64 *)((s8 *)var_v1 + 0x10)) + (temp_ft2 * D_80073490));
        }
        var_v1 += 50;
        var_a0 += 1;
        goto loop_8;
    }
}
