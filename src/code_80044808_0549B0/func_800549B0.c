#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80078B98 in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void func_800549B0(s32 *arg0, s32 arg1) {
    if (*(volatile s32 *)0xA4600010 & 3) {
        do {

        } while (*(volatile s32 *)0xA4600010 & 3);
    }
    *arg0 = arg1;
}

