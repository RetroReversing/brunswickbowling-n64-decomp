#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;



#define M2C_CARRY 0

#endif

M2C_UNK func_800231E0(M2C_UNK *, M2C_UNK);          /* extern */
extern M2C_UNK D_800892F0;
extern M2C_UNK D_8008AAA0;
extern s32 D_800926BC;

void func_80018370(void) {
    s8 *temp;
    D_800926BC = 1;
    temp = (s8 *)(&D_8008AAA0);
    (*(s16 *)(temp + (0x24))) = 0xF0;
    (*(s32 *)((s8 *)(&D_8008AAA0) + (0x14))) = 0;
    func_800231E0(&D_800892F0, -0xA0);
    (*(s32 *)((s8 *)(&D_800892F0) + (0x18))) = 0;
}

