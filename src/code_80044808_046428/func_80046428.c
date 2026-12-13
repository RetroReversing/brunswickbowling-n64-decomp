#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern int D_8008923C;
s32 func_80013B4C();
s32 func_80023E08();
s32 func_8003E8E8();
s32 func_8003EBF0();
extern char D_80046400[];
extern char D_80079990[];
extern char D_8007999C[];
extern char D_80081CE8[];
extern char D_80083744[];
extern char D_80083AF0[];
extern char D_80089238[];

void func_80046428(void *arg0) {
    void *temp_a1;
    void *temp_v0;

    func_80013B4C(D_80081CE8, D_80079990, D_80089238, -1, D_80046400);
    *(s32 **)((s8 *)arg0 + 0x30) = (s32 *)D_8007999C;
    *(s32 **)((s8 *)arg0 + 0x34) = (s32 *)D_80083744;
    func_80023E08(arg0, 0, 0, 0, 1);
    temp_a1 = D_80089238 - 0x88;
    temp_v0 = *(void **)((s8 *)temp_a1 + 4);
    *(s32 *)(D_80089238 - 0x88) = ((s32 (*)(void *, void *, s32))(*(void **)((s8 *)temp_v0 + 0xC)))(
        (s8 *)temp_a1 + *(s16 *)((s8 *)temp_v0 + 8), temp_a1, 0);
    func_8003E8E8(D_80083AF0);
    func_8003EBF0(D_80083AF0, *(s32 *)(D_80089238 - 0x88 + 0x8C));
}

