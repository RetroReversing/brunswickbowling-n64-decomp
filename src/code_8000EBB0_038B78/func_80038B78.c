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

M2C_UNK func_80050DE8(s8 *, M2C_UNK *);             /* extern */
extern M2C_UNK D_80078050;
extern s32 D_8008CC70;
extern s8 D_8009C0B0;
extern s16 D_8009C0D0;
extern s32 D_8009C0D4;

void func_80038B78(void *arg0) {
    s32 staged_global0;
    staged_global0 = D_8008CC70;
    D_8009C0D0 = 0;
    D_8009C0D4 = 0;
    (*(s32 *)((s8 *)(arg0) + (0x3C))) = 0;
    if (staged_global0 != 0) {
        func_80050DE8(&D_8009C0B0, &D_80078050);
        D_8009C0B0 = 0;
        D_8008CC70 = 0;
    }
}

