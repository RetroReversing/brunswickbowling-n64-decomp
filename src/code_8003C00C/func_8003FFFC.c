#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
s32 osPfsFileState();
extern char D_8009C540[];
extern char D_8009C550[];
extern char D_8009D630[];

void func_8003FFFC(s32 arg0, s32 arg1) {
    osPfsFileState((arg1 * 0x68) + D_8009D630, *(s32 *)((arg1 * 4) + D_8009C540), (arg1 << 5) + D_8009C550);
}

