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

extern u8 D_80076B40[];

s32 func_8002BD80(s16 arg0) {
  s32 __repair_var_t1_wide;
    u8 *__base_D_80076B40;
    s32 var_t1;
    s32 var_v1;
    s32 temp_a0;
    s32 temp_v0;
    
    s32 var_a2;
    s32 var_a3;
    s32 var_t0;
    s32 var_t0_2;
    s32 var_v0;

    var_t1 = 0;
    if (!(arg0 & 0x4000)) {
        var_t0 = 0;
        do {
            do { do { var_v1 = var_t1; } while (0); } while (0);var_t1=0;
            if ((arg0 >> (0xE - var_t0)) & 1) {
                __base_D_80076B40 = D_80076B40;
                var_v1 |= *(var_t0 + __base_D_80076B40);
            }
            var_t0 += 1;
            do { do { do { var_t1 = var_v1; } while (0); } while (0); } while (0);
        } while (var_t0 < 0xA);
         var_t0_2 = 0; 
        var_v0 = 2;
for (;;)
{
        var_t0 = (1 << var_v0) + 1;
        var_a2 = var_t0;
         do { do { temp_a0 = 5;
 temp_a0 -= var_t0_2; } while (0); } while (0); 
        do { var_a3 = var_t0 ^ (0xFF >> temp_a0); } while (0);
        var_t0 = 0;
        if (temp_a0 > 0) {
var_t1 = var_t1;
for (;;)
{
            var_a2 *= 2;
            if (((var_t1 & var_a2) << 0x10) == (var_a2 << 0x10)) {
                var_t0 += 1;
                if (((var_t1 & var_a3) << 0x10) == 0) {
                    return 1;
                }
                goto block_12;
            }
            var_t0 += 1;
block_12:
            var_a3 *= 2;
            if (var_t0 >= (5 - var_t0_2)) {
                goto block_13;
            }
            continue;
break;
}
        }
block_13:
        var_t0_2 += 1;
        if (var_t0_2 >= 5) {
            /* Duplicate return node #14. Try simplifying control flow for better match */
            goto __shared_return_0;
        }
        var_v0 = var_t0_2 + 2;
        continue;
break;
}
    }
    __shared_return_0:
    return 1;
}
