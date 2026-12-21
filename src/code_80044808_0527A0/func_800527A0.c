#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
extern volatile s32 gfxFrameCount;
extern u32 displaySlot;
extern volatile u32 spTaskFlag;

/* Busy-waits until the pending gfx frame count drains to zero and the RSP task flag catches up to the target. */ void func_800527A0(void) {
    do {

    } while (gfxFrameCount != 0);
    do {

    } while ((u32) spTaskFlag < (u32) displaySlot);
}

