#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
/* Counts the set bits in the low 16 bits of bits and returns whether there are fewer than six. */ s32 func_80010DD0(s32 bits) {
    s32 next;
    u32 temp_guard;
    s32 var_a1;
s32 __repair_phase_var_a1;
    u16 remaining;
    remaining = bits;
    next = remaining;

    remaining = next;
    __repair_phase_var_a1 = 0;
    temp_guard = (u32)bits << 0x10;
    if (temp_guard != 0) {
        do {
            if (remaining & 1) {
                __repair_phase_var_a1 += 1;
            }
            next = (s32) ((u32)remaining << 0x10) >> 0x11;
            remaining = next;
        } while (next != 0);
    }
    return __repair_phase_var_a1 < 6;
}

