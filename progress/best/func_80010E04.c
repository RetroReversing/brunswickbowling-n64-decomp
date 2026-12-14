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

u32 func_8002AB14();
s32 func_80010DD0();
extern f64 D_8007D6C0;
extern char D_8007D6C8[];
extern char D_8007D6E4[];

void func_80010E04(void **arg0, s16 arg1, s32 arg2, f64 *arg3, f64 *arg4, f64 *arg5, f64 *arg6, s32 *arg7) {
    s32 saved_reg_s1;
    s16 temp_a1;
    s32 temp_a0;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;
    u32 temp_call;
    s32 var_a0;
    
    s32 var_s1;
    s32 var_s3;
    s32 var_sentinel;
    s32 var_v0;
    s32 var_v1_2;
    void *temp_a3;
    void *var_v1_3;

    temp_a0 = (s32) (arg1 << 0x10) >> 0x15;
    if (func_80010DD0(temp_a0) != 0)
    {
        *arg7 = (s32) M2C_FIELD(*arg0, u8 *, 1);
    }
    else
    {
        *arg7 = (s32) M2C_FIELD(*arg0, u8 *, 0);
    }
    var_s3 = -1;
    (void)&var_sentinel;
    var_sentinel = var_s3;
    var_a0 = M2C_FIELD(*arg0, s16 *, 2) - 1;
    if (var_a0 >= 0)
    {
        var_s1 = var_a0 * 0x28;
        for (; var_a0 >= 0 && var_s3 == var_sentinel; var_a0--, var_s1 -= 0x28)
        {
            if (arg1 == M2C_FIELD((*arg0 + var_s1), s16 *, 8))
            {
                var_s3 = var_a0;
            }
        }
    }
    if (var_s3 == var_sentinel)
    {
            if (!(temp_a0 & 0x200))
            {
                var_v1_2 = 5;
                if (temp_a0 & 0x180)
                {
                    temp_a0 = ((u32) temp_a0 >> 7) & 3;
                }
                else
                {
                    var_v1_2 = 3;
                    if (temp_a0 & 0x70)
                    {
                        temp_a0 = ((u32) temp_a0 >> 4) & 7;
                    }
                    else
                    {
                        var_v1_2 = 0;
                        temp_a0 = temp_a0 & 0xF;
                    }
                }
                if (M2C_FIELD(*arg0, f64 *, 0x50) > 0.0)
                {
                    if (!(temp_a0 & 1))
                    {
                        if (temp_a0 & 2)
                        {
                            var_s1 = 2;
                            goto block_35;
                        }
                        if (temp_a0 & 4)
                        {
                            var_s1 = 1;
                            goto block_35;
                        }
                        var_v0 = var_v1_2 + saved_reg_s1;
                        if (temp_a0 & 8)
                        {
                            var_s1 = 0;
                            goto block_35;
                        }
                    }
                    else
                    {
                        goto block_34;
                    }
                }
                else
                {
                    if (temp_a0 & 8)
                    {
                        var_s1 = 0;
                        goto block_35;
                    }
                    if (temp_a0 & 4)
                    {
                        var_s1 = 1;
                        goto block_35;
                    }
                    if (temp_a0 & 2)
                    {
                        var_s1 = 2;
                        goto block_35;
                    }
                    var_v0 = var_v1_2 + saved_reg_s1;
                    if (temp_a0 & 1)
                    {
block_34:
                        var_s1 = 3;
block_35:
                        var_v0 = var_v1_2 + var_s1;
                    }
                }
            }
            else
            {
              var_v0 = 9;
            }
            temp_a3 = *arg0;
            do
            {
              temp_a1 = M2C_FIELD(temp_a3, s16 *, 2);
            }
            while (0);
            saved_reg_s1 = 0;
            if (temp_a1 > 0)
            {
                var_v1_3 = temp_a3;
                do
                {
                    if (*(s16 *)((s8 *)D_8007D6E4 + ((s32) (var_v0 << 0x10) >> 0xF)) == M2C_FIELD(var_v1_3, s16 *, saved_reg_s1 * 0x28 + 8))
                    {
                        var_s3 = saved_reg_s1;
                    }
                    saved_reg_s1 += 1;
                } while (saved_reg_s1 < temp_a1);
            }
        }
    temp_s1 = *(s32 *)((arg2 * 4) + D_8007D6C8);
    temp_call = func_8002AB14(temp_s1);
    temp_s2 = temp_s1 / 2;
    temp_s0 = var_s3 * 0x28;
    *arg3 = M2C_FIELD((*arg0 + temp_s0), f64 *, 0x10) + (D_8007D6C0 * (f64) (s32) (temp_call - (u32) temp_s2));
    temp_call = func_8002AB14(temp_s1);
    *arg4 = M2C_FIELD((*arg0 + temp_s0), f64 *, 0x18) + (D_8007D6C0 * (f64) (s32) (temp_call - (u32) temp_s2));
    temp_call = func_8002AB14(temp_s1);
    *arg5 = M2C_FIELD((*arg0 + temp_s0), f64 *, 0x20) + (D_8007D6C0 * (f64) (s32) (temp_call * 10U - ((u32) temp_s1 * 5U)));
    temp_call = func_8002AB14(temp_s1);
    *arg6 = M2C_FIELD((*arg0 + temp_s0), f64 *, 0x28) + (D_8007D6C0 * (f64) (s32) (temp_call - (u32) temp_s2));
}
