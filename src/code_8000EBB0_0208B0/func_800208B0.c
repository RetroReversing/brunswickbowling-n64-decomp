#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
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

void *func_800205E0(s32, s32);                      /* extern */

s32 func_800208B0(s32 arg0, void *arg1) {
    s32 var_s0;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    void *temp_v0;

    var_s0 = 0;
for (;;)
{
    if (var_s0 < 0xF)
    {
      u8 temp_a1;
        temp_v0 = func_800205E0(arg0, var_s0);
        temp_a1 = M2C_FIELD(temp_v0, u8 *, 0);
        do { var_v0_2 = 0; } while (0);
        if (temp_a1 == 0)
        {
            var_v0_2 = M2C_FIELD(temp_v0, u8 *, 1) == 0;
        }
        if (var_v0_2 == 0)
        {
            var_v1 = 0;
            if (temp_a1 == M2C_FIELD(arg1, u8 *, 0))
            {
                var_v1 = M2C_FIELD(temp_v0, u8 *, 1) == M2C_FIELD(arg1, u8 *, 1);
            }
            var_v0 = 1;
            if (var_v1 == 0)
            {
                var_s0 += 1;
                continue;
            }
        }
        else
        {
          var_v0 = 0;
        }
    }
    else
    {
        var_v0 = 0;
    }
break;
}
    return var_v0;
}

