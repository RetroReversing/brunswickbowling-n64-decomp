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

void accumulateFrameStep(s32); /* matched callee */
M2C_UNK func_80010A28(s32, void *, f64 *);          /* extern */
f64 func_80057DC0();                        /* extern */
extern f64 D_800726C0;
extern f64 D_800726C8;
extern f64 D_800726D0;
extern f64 D_800726D8;
extern f64 D_800726E0;
extern f64 D_800726E8;
extern f64 D_800726F0;
extern f64 D_800726F8;
extern f64 D_80072700;
extern f64 D_80072708;
extern f64 D_80072710;
extern f64 D_80072718;
extern u8 frameRecs[];

static inline void func_80007D34_step(f64 *sp48, f64 *sp50, void *temp_v0)
{
  (*sp48) = (M2C_FIELD(temp_v0, f64 *, 0x78) * M2C_FIELD(temp_v0, f64 *, 0x30)) - (M2C_FIELD(temp_v0, f64 *, 0x68) * M2C_FIELD(temp_v0, f64 *, 0x40));
  (*sp50) = (M2C_FIELD(temp_v0, f64 *, 0x68) * M2C_FIELD(temp_v0, f64 *, 0x38)) - (M2C_FIELD(temp_v0, f64 *, 0x70) * M2C_FIELD(temp_v0, f64 *, 0x30));
}

void func_80007D34(s32 arg0, M2C_UNK arg2, f64 arg3, f64 arg4, f64 arg6, f64 arg8, f64 arg10, void *arg12) {
    f64 sp10;
    f64 sp18;
    f64 sp20;
    s32 sp28[2];
    s32 sp38[2];
    f64 sp40;
    f64 sp48;
    f64 sp50[2];
    s32 sp60[2];
    f64 sp68;
    f64 temp_fa0;
    f64 temp_fs0;
    f64 temp_fs1;
    f64 temp_ft0;
    f64 temp_ft0_3;
    f64 temp_ft0_4;
    f64 temp_ft0_5;
    f64 temp_ft0_6;
    f64 temp_ft1;
    f64 temp_ft1_2;
    f64 temp_ft1_3;
    f64 temp_ft2;
    f64 temp_ft2_2;
    f64 temp_ft2_3;
    f64 temp_ft2_4;
    f64 temp_ft2_5;
    f64 temp_ft2_6;
    f64 temp_ft4;
    f64 temp_fv0;
    f64 temp_fv0_2;
    f64 temp_fv0_3;
    f64 temp_fv0_4;
    f64 temp_fv1;
    f64 var_fs2;
    f64 var_ft3;
    f64 var_fv0;
    f64 var_fv0_2;
    void *temp_v0;
    

    { long long phantom_wide2 = arg0; }
    { long long phantom_wide = arg0; }
    { u8 *bp = frameRecs; temp_v0 = bp + arg0 * 0xC8; }
    temp_ft1 = (M2C_FIELD(temp_v0, f64 *, 0x70) * M2C_FIELD(arg12, f64 *, 0x10)) - (M2C_FIELD(temp_v0, f64 *, 0x78) * M2C_FIELD(arg12, f64 *, 8));
    sp10 = temp_ft1;
    temp_ft2 = (M2C_FIELD(temp_v0, f64 *, 0x78) * M2C_FIELD(arg12, f64 *, 0)) - (M2C_FIELD(temp_v0, f64 *, 0x68) * M2C_FIELD(arg12, f64 *, 0x10));
    sp18 = temp_ft2;
    temp_ft0 = (M2C_FIELD(temp_v0, f64 *, 0x68) * M2C_FIELD(arg12, f64 *, 8)) - (M2C_FIELD(temp_v0, f64 *, 0x70) * M2C_FIELD(arg12, f64 *, 0));
    sp20 = temp_ft0;
    sp10 = temp_ft1 + M2C_FIELD(temp_v0, f64 *, 0x50);
    temp_ft2_2 = temp_ft2 + M2C_FIELD(temp_v0, f64 *, 0x58);
    sp18 = temp_ft2_2;
    sp20 = temp_ft0 + M2C_FIELD(temp_v0, f64 *, 0x60);
    if (D_800726C0 < temp_ft2_2)
    {
        temp_ft4 = arg4 - arg3;
        if ((2.0 * temp_ft2_2) <= temp_ft4)
        {
          var_fs2 = D_800726C8;
        }
        else
        {
            var_fs2 = temp_ft4 / temp_ft2_2;
        }
        temp_ft2_4 = (M2C_FIELD(temp_v0, f64 *, 0x70) * M2C_FIELD(temp_v0, f64 *, 0x28)) - (M2C_FIELD(temp_v0, f64 *, 0x78) * M2C_FIELD(temp_v0, f64 *, 0x20));
        M2C_FIELD(temp_v0, f64 *, 0) = (f64) (M2C_FIELD(temp_v0, f64 *, 0) - (var_fs2 * M2C_FIELD(temp_v0, f64 *, 0x50)));
        M2C_FIELD(temp_v0, f64 *, 0x10) = (f64) (M2C_FIELD(temp_v0, f64 *, 0x10) - (var_fs2 * M2C_FIELD(temp_v0, f64 *, 0x60)));
        M2C_FIELD(temp_v0, f64 *, 8) = (f64) (M2C_FIELD(temp_v0, f64 *, 8) - (var_fs2 * M2C_FIELD(temp_v0, f64 *, 0x58)));
        sp40 = temp_ft2_4;
        sp48 = (M2C_FIELD(temp_v0, f64 *, 0x78) * M2C_FIELD(temp_v0, f64 *, 0x18)) - (M2C_FIELD(temp_v0, f64 *, 0x68) * M2C_FIELD(temp_v0, f64 *, 0x28));
        {
          __typeof__(((f64) (M2C_FIELD(temp_v0, f64 *, 0x18) - (var_fs2 * temp_ft2_4))) + 0) callArg = (f64) (M2C_FIELD(temp_v0, f64 *, 0x18) - (var_fs2 * temp_ft2_4));
          sp50[0] = (M2C_FIELD(temp_v0, f64 *, 0x68) * M2C_FIELD(temp_v0, f64 *, 0x20)) - (M2C_FIELD(temp_v0, f64 *, 0x70) * M2C_FIELD(temp_v0, f64 *, 0x18));
          M2C_FIELD(temp_v0, f64 *, 0x18) = callArg;
        }
        M2C_FIELD(temp_v0, f64 *, 0x20) = (f64) (M2C_FIELD(temp_v0, f64 *, 0x20) - (var_fs2 * sp48));
        temp_ft1_2 = (M2C_FIELD(temp_v0, f64 *, 0x70) * M2C_FIELD(temp_v0, f64 *, 0x40)) - (M2C_FIELD(temp_v0, f64 *, 0x78) * M2C_FIELD(temp_v0, f64 *, 0x38));
        M2C_FIELD(temp_v0, f64 *, 0x28) = (f64) (M2C_FIELD(temp_v0, f64 *, 0x28) - (var_fs2 * sp50[0]));
        sp40 = temp_ft1_2;
        func_80007D34_step(&sp48, sp50, temp_v0);
        M2C_FIELD(temp_v0, f64 *, 0x30) = (f64) (M2C_FIELD(temp_v0, f64 *, 0x30) - (var_fs2 * temp_ft1_2));
        M2C_FIELD(temp_v0, f64 *, 0x38) = (f64) (M2C_FIELD(temp_v0, f64 *, 0x38) - (var_fs2 * sp48));
        M2C_FIELD(temp_v0, f64 *, 0x40) = (f64) (M2C_FIELD(temp_v0, f64 *, 0x40) - (var_fs2 * sp50[0]));
        temp_fv0_2 = -M2C_FIELD(arg12, f64 *, 0x10);
        sp60[0] = 0;
        sp60[1] = 0;
        sp50[1] = temp_fv0_2;
        temp_ft0_3 = M2C_FIELD(arg12, f64 *, 0);
        sp68 = temp_ft0_3;
        temp_fs1 = ((arg6 + D_800726D0) * temp_ft2_2) / ((((temp_fv0_2 * temp_fv0_2) + 0.0 + (temp_ft0_3 * temp_ft0_3)) * D_800726D8) + D_800726D0);
        if (!(temp_fs1 < D_800726E0))
        {
          f64 var_fv0_2_1;
            var_fv0_2_1 = -temp_fs1;
          sp50[0] = var_fv0_2_1;
        }
        else
        {
            temp_fv1 = M2C_FIELD(arg12, f64 *, 0);
            temp_fv0_3 = M2C_FIELD(arg12, f64 *, 0x10);
            temp_ft0_4 = temp_ft4 / ((((temp_fv1 * temp_fv1) + (temp_fv0_3 * temp_fv0_3)) * D_800726D8) + D_800726D0);
            if (temp_ft0_4 < temp_fs1)
            {
              f64 var_fv0_2_2;
                var_fv0_2_2 = -temp_fs1;
              sp50[0] = var_fv0_2_2;
            }
            else
            {
              f64 var_fv0_2_3;
                var_fv0_2_3 = -temp_ft0_4;
              sp50[0] = var_fv0_2_3;
            }
        }
        
        temp_fs0 = func_80057DC0(sp10, temp_ft2_2);
        temp_fv0_4 = func_80057DC0(sp20);
        if (temp_fv0_4 < temp_fs0)
        {
            var_ft3 = (temp_fs0 * D_800726E8) + (temp_fv0_4 * D_800726F0);
        }
        else
        {
            var_ft3 = (temp_fv0_4 * D_800726F8) + (temp_fs0 * D_80072700);
        }
        if (var_ft3 < (temp_fs1 * arg8))
        {
            sp28[0] = -sp10;
            sp38[0] = -sp20;
        
        func_80010A28(arg0, arg12, sp28);}
        else
        {
            temp_ft0_5 = (temp_fs1 * arg10) / var_ft3;
            sp28[0] = -(sp10 * temp_ft0_5);
            sp38[0] = -(sp20 * temp_ft0_5);
        
        func_80010A28(arg0, arg12, sp28);}
        { u8 *bp = frameRecs; temp_v0 = bp + arg0 * 0xC8; }
        temp_ft2_5 = (M2C_FIELD(temp_v0, f64 *, 0x70) * M2C_FIELD(temp_v0, f64 *, 0x28)) - (M2C_FIELD(temp_v0, f64 *, 0x78) * M2C_FIELD(temp_v0, f64 *, 0x20));
        M2C_FIELD(temp_v0, f64 *, 0) = (f64) (M2C_FIELD(temp_v0, f64 *, 0) + (var_fs2 * M2C_FIELD(temp_v0, f64 *, 0x50)));
        M2C_FIELD(temp_v0, f64 *, 0x10) = (f64) (M2C_FIELD(temp_v0, f64 *, 0x10) + (var_fs2 * M2C_FIELD(temp_v0, f64 *, 0x60)));
        M2C_FIELD(temp_v0, f64 *, 8) = (f64) (M2C_FIELD(temp_v0, f64 *, 8) + (var_fs2 * M2C_FIELD(temp_v0, f64 *, 0x58)));
        sp40 = temp_ft2_5;
        sp48 = (M2C_FIELD(temp_v0, f64 *, 0x78) * M2C_FIELD(temp_v0, f64 *, 0x18)) - (M2C_FIELD(temp_v0, f64 *, 0x68) * M2C_FIELD(temp_v0, f64 *, 0x28));
        temp_ft0_6 = (M2C_FIELD(temp_v0, f64 *, 0x68) * M2C_FIELD(temp_v0, f64 *, 0x20)) - (M2C_FIELD(temp_v0, f64 *, 0x70) * M2C_FIELD(temp_v0, f64 *, 0x18));
        {
          __typeof__(((f64) (M2C_FIELD(temp_v0, f64 *, 0x18) + (var_fs2 * temp_ft2_5))) + 0) callArg1 = (f64) (M2C_FIELD(temp_v0, f64 *, 0x18) + (var_fs2 * temp_ft2_5));
          sp50[0] = temp_ft0_6;
          M2C_FIELD(temp_v0, f64 *, 0x18) = callArg1;
        }
        M2C_FIELD(temp_v0, f64 *, 0x20) = (f64) (M2C_FIELD(temp_v0, f64 *, 0x20) + (var_fs2 * sp48));
        temp_ft1_3 = (M2C_FIELD(temp_v0, f64 *, 0x70) * M2C_FIELD(temp_v0, f64 *, 0x40)) - (M2C_FIELD(temp_v0, f64 *, 0x78) * M2C_FIELD(temp_v0, f64 *, 0x38));
        M2C_FIELD(temp_v0, f64 *, 0x28) = (f64) (M2C_FIELD(temp_v0, f64 *, 0x28) + (var_fs2 * temp_ft0_6));
        sp40 = temp_ft1_3;
        func_80007D34_step(&sp48, sp50, temp_v0);
        M2C_FIELD(temp_v0, f64 *, 0x30) = (f64) (M2C_FIELD(temp_v0, f64 *, 0x30) + (var_fs2 * temp_ft1_3));
        M2C_FIELD(temp_v0, f64 *, 0x38) = (f64) (M2C_FIELD(temp_v0, f64 *, 0x38) + (var_fs2 * sp48));
        temp_ft0_3 = M2C_FIELD(temp_v0, f64 *, 0x28);
        temp_ft2_6 = M2C_FIELD(temp_v0, f64 *, 0x20);
        M2C_FIELD(temp_v0, f64 *, 0x88) = (f64) (M2C_FIELD(temp_v0, f64 *, 8) + (M2C_FIELD(temp_v0, f64 *, 0x20) * D_80072708));
        M2C_FIELD(temp_v0, f64 *, 0x80) = (f64) (M2C_FIELD(temp_v0, f64 *, 0) + (M2C_FIELD(temp_v0, f64 *, 0x18) * D_80072708));
        M2C_FIELD(temp_v0, f64 *, 0x90) = (f64) (M2C_FIELD(temp_v0, f64 *, 0x10) + (M2C_FIELD(temp_v0, f64 *, 0x28) * D_80072708));
        M2C_FIELD(temp_v0, f64 *, 0xB0) = (f64) (M2C_FIELD(temp_v0, f64 *, 0) + M2C_FIELD(temp_v0, f64 *, 0x18));
        M2C_FIELD(temp_v0, f64 *, 0xB8) = (f64) (M2C_FIELD(temp_v0, f64 *, 8) + temp_ft2_6);
        M2C_FIELD(temp_v0, f64 *, 0x40) = (f64) (M2C_FIELD(temp_v0, f64 *, 0x40) + (var_fs2 * sp50[0]));
        M2C_FIELD(temp_v0, f64 *, 0xC0) = (f64) (M2C_FIELD(temp_v0, f64 *, 0x10) + temp_ft0_3);
        M2C_FIELD(temp_v0, f64 *, 0x98) = (f64) (M2C_FIELD(temp_v0, f64 *, 0) + (M2C_FIELD(temp_v0, f64 *, 0x18) * D_80072710));
        M2C_FIELD(temp_v0, f64 *, 0xA8) = (f64) (M2C_FIELD(temp_v0, f64 *, 0x10) + (temp_ft0_3 * D_80072710));
        M2C_FIELD(temp_v0, f64 *, 0xA0) = (f64) (M2C_FIELD(temp_v0, f64 *, 8) + (temp_ft2_6 * D_80072710));
    }
    else
    {
        if (((arg3 - arg4) < temp_ft2_2) && (-temp_ft2_2 < D_80072718))
        {
            temp_ft2_3 = temp_ft2_2 + D_80072718;
            temp_fv0 = arg4 - arg3;
            sp28[0] = 0;
            sp28[1] = 0;
            if (!(temp_fv0 < temp_ft2_3))
            {
              f64 sp30_1;
              f64 var_fv0_1;
                var_fv0_1 = -temp_ft2_3;
              sp30_1 = var_fv0_1;
            }
            else
            {
              f64 sp30_2;
              f64 var_fv0_2_;
                var_fv0_2_ = -temp_fv0;
              sp30_2 = var_fv0_2_;
            }
            
            sp38[0] = 0;
            sp38[1] = 0;
            accumulateFrameStep(arg0);
        }
    }
}
