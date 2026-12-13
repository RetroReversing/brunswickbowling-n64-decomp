#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern s32 D_8008F24C;
s32 func_80045050(void *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10);

void func_80045188(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 arg5, u8 arg6, u8 arg7, s32 arg8) {
    *(s32 *)((s8 *)arg0 + 4) = 9;
    func_80045050(arg0, arg1, arg2, D_8008F24C, arg3, arg4, arg5 & 0xFF, arg6 & 0xFF, arg7 & 0xFF, arg8, 0);
    *(s32 *)((s8 *)arg0 + 4) = 0;
}

