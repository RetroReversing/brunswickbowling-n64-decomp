#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_80053BD4 in RUGRATS IN PARIS (local match library) (matched), with its names changed by decompdecomp */
/* Partial candidate from function #184683594958 in project #43; rechecked locally. */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_800A58F0;
extern u8 D_800A5A20;

u8 *formatUnsignedBackward(u32 arg0, u32 arg1) {
    u32 temp_hi;
    u32 var_a0;
    char *var_a2;

    var_a0 = arg0;
    var_a2 = &D_800A5A20;
    loop_0: {
        var_a2 -= 1;
        do { temp_hi = var_a0 % arg1;
        var_a0 = var_a0 / arg1;
        { u8 __repair_narrow = *(u8 *)(D_800A58F0 + temp_hi); *(u8 *)var_a2 = __repair_narrow; } } while (0);
    } if (var_a0 != 0) { goto loop_0; }
    return var_a2;
}

