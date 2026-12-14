#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
void func_800527A0(s32);
u64 func_800570C0(u64, u64);
u64 osGetTime(void);
extern u32 D_8009DB70;
extern s32 D_8009DB84;
extern s32 D_8009DE10;
extern u64 D_800A2100;
void func_800527D0(void)
{
    D_8009DB70 = ((osGetTime() - D_800A2100) << 6) / 3000;
    func_800527A0(0);
    D_800A2100 = osGetTime();
    D_8009DB84 = D_8009DE10;
}

