#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_80089248;

void func_800322E0(s16 *arg0) {
    s32 var_v0_arm;
    s16 temp_v0;
    s16 temp_v0_2;
    

    if ((D_80089248 ^ 1) == 0)
    {
        
        if (*arg0 < 0)
        {
            *arg0 = 1;
        }
        var_v0_arm = *arg0 < 2;
        goto block_12;
    }
    if ((D_80089248 ^ 2) == 0)
    {
        if (*arg0 < 2)
        {
            *arg0 = 3;
        }
        if (*arg0 >= 4)
        {
            *arg0 = 2;
        }
    }
    else
    {
        if (*arg0 < 0)
        {
            *arg0 = 3;
        }
        var_v0_arm = *arg0 < 4;
block_12:
        if (var_v0_arm == 0)
        {
            *arg0 = 0;
        }
    }
}

