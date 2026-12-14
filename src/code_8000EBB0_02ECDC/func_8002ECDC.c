#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
extern signed char D_80089860;
s32 func_800244FC();
s32 func_8002EDE0();
s32 func_800375C0();
extern char D_80089830[];
extern char D_8008C864[];

s32 func_8002ECDC(s32 arg0, s8 arg1, s32 arg2) {
    if (arg2 == 0x20A) {
        func_800375C0(D_8008C864, 0);
        func_8002EDE0(arg0);
        return 0;
    }
    if (arg2 == 0x216) {
        func_800375C0(D_8008C864, 0);
        { char *base = (char *)&D_80089830; *(signed char *)(base + 0x30) = arg1; func_800244FC(base, 1); }
        
        return 0;
    }
    return 1;
}

