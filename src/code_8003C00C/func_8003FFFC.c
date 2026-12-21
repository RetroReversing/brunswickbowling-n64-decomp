#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
s32 osPfsFileState();
extern char pakFileHandles[];
extern char pakFileStates[];
extern char controllerPaks[];

/* Fills in the file state for controller pak slot by calling osPfsFileState with that slot's pak, file handle and state entry. */ void func_8003FFFC(s32 unused, s32 slot) {
    osPfsFileState((slot * 0x68) + controllerPaks, *(s32 *)((slot * 4) + pakFileHandles), (slot << 5) + pakFileStates);
}

