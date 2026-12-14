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

M2C_UNK func_8004684C(M2C_UNK);                     /* extern */
M2C_UNK func_8004EA00(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern M2C_UNK D_8009CE10;

void func_80045278(void) {
    s8 *temp;
    temp = (s8 *)(&D_8009CE10);
    (*(u16 *)(temp + (0x70))) = (u16) ((*(u16 *)(temp + (0x70))) | 0x4000);
    func_8004684C(1);
    (*(u16 *)((s8 *)(&D_8009CE10) + (0x70))) = (u16) ((*(u16 *)((s8 *)(&D_8009CE10) + (0x70))) | 0x4000);
    func_8004684C(1);
    (*(u16 *)((s8 *)(&D_8009CE10) + (0x70))) = (u16) ((*(u16 *)((s8 *)(&D_8009CE10) + (0x70))) & 0xBFFF);
    func_8004EA00(&D_8009CE10, 0, 0, 0, 1);
}

