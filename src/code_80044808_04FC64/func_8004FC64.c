#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 osPfsInitPak();
extern char siMesgQueue[];
extern char controllerPaks[];
extern char pakErrors[];

/* Initialises the controller pak in slot and stores its error code in pakErrors. */ void func_8004FC64(s32 slot) {
    *(s32 *)((slot * 4) + pakErrors) = osPfsInitPak(siMesgQueue, (slot * 0x68) + controllerPaks, slot);
}

