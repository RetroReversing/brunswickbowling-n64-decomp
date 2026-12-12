#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
s32 func_80010DD0(s32 arg0) {
    s32 temp_v0;
    u32 temp_guard;
    s32 var_a1;
s32 __repair_phase_var_a1;
    u16 var_v1;
    var_v1 = arg0;
    temp_v0 = var_v1;

    var_v1 = temp_v0;
    __repair_phase_var_a1 = 0;
    temp_guard = (u32)arg0 << 0x10;
    if (temp_guard != 0) {
        do {
            if (var_v1 & 1) {
                __repair_phase_var_a1 += 1;
            }
            temp_v0 = (s32) ((u32)var_v1 << 0x10) >> 0x11;
            var_v1 = temp_v0;
        } while (temp_v0 != 0);
    }
    return __repair_phase_var_a1 < 6;
}

