#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern int D_8008B3BC;
s32 func_80032214();
extern s32 D_8007E4E0;
extern s32 D_80082760;
extern s32 D_80089944;
extern s32 D_8008AB10;
extern s32 D_8008B074;
extern char D_8008B3A4[];

typedef struct { unsigned char head[0x18]; int field; } __repair_view18_s32;
void func_80013348(void) {
    { D_8007E4E0 = 0; }
    D_80082760 = 0;
    (((__repair_view18_s32 *)&D_8008B3A4)->field) = 0;
    func_80032214(D_8008B3A4);
    D_8008B074 = 0;
    D_80089944 = 0;
    D_8008AB10 = 0;
}

