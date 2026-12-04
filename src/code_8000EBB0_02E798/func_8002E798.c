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

void func_8002E798(void *arg0, s32 arg1, s32 arg2) {
    s32 var_v0_2;
    u16 temp_v0;
    u16 temp_v0_2;
    u16 temp_v0_3;

    (*(s32 *)((s8 *)arg0 + 4)) = (s32) ((*(s32 *)((s8 *)arg0 + 4)) + arg1);
    (*(u16 *)((s8 *)arg0 + 8)) = (u16) ((*(u16 *)((s8 *)arg0 + 8)) + 1);
    if (arg2 >= 0)
    {
        if (arg1 < arg2)
        {
            (*(u16 *)((s8 *)arg0 + 0x12)) = (u16) ((*(u16 *)((s8 *)arg0 + 0x12)) + 1);
        }
        else if (arg2 == arg1)
        {
            (*(u16 *)((s8 *)arg0 + 0x14)) = (u16) ((*(u16 *)((s8 *)arg0 + 0x14)) + 1);
        }
        else
        {
            (*(u16 *)((s8 *)arg0 + 0x10)) = (u16) ((*(u16 *)((s8 *)arg0 + 0x10)) + 1);
        }
    }
    temp_v0 = (*(u16 *)((s8 *)arg0 + 0x16));
    if (arg1 == temp_v0)
    {
        u16 var_v0_a2;
        var_v0_a2 = (*(u16 *)((s8 *)arg0 + 0x18)) + 1;
(*(u16 *)((s8 *)arg0 + 0x18)) = var_v0_a2;
block_12: ;
    }
    else
    {
        u16 var_v0_a1;
        if ((s32) temp_v0 < arg1)
        {
            var_v0_a1 = 1;
            (*(u16 *)((s8 *)arg0 + 0x16)) = (u16) arg1;
            (*(u16 *)((s8 *)arg0 + 0x18)) = var_v0_a1; goto block_12;
        }
    }
    temp_v0_2 = (*(u16 *)((s8 *)arg0 + 0x1A));
    if (arg1 == temp_v0_2)
    {
        temp_v0_2 = (*(u16 *)((s8 *)arg0 + 0x1C));
        if (temp_v0_2 != 0)
        {
            (*(u16 *)((s8 *)arg0 + 0x1C)) = (u16) (temp_v0_2 + 1);
            return;
        }
        var_v0_2 = arg1 < (s32) (*(u16 *)((s8 *)arg0 + 0x1A));
        goto block_17;
    }
    else
    {
      var_v0_2 = arg1 < (s32) temp_v0_2;
    }
block_17:
    if ((var_v0_2 != 0) || ((*(u16 *)((s8 *)arg0 + 0x1C)) == 0))
    {
        (*(u16 *)((s8 *)arg0 + 0x1A)) = (u16) arg1;
        (*(u16 *)((s8 *)arg0 + 0x1C)) = 1U;
    }
}

