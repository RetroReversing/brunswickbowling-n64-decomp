#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern s32 D_8008BA98;
extern u8 D_8008F340;
void func_8001C210(void *arg0, s32 *arg1);

void func_80046338(void *arg0) {
    struct {
        s32 pad0[2];
        void *s18;
        s32 pad1[1];
        void *s20;
        s32 pad2[1];
        void *s28;
        s32 pad4;
        void *s30;
        s32 pad5;
        s32 s38;
    } loc;

    if (D_8008F340 != 0 && *((u8 *)arg0 + 0x15) == 0) {
        loc.s18 = arg0;
        loc.s30 = arg0;
        loc.s28 = arg0;
        loc.s38 = D_8008BA98;
        func_8001C210(arg0, &loc.s38);
        loc.s20 = loc.s28;
        loc.pad0[0] = (s32)loc.s18;
        *((u8 *)arg0 + 0x15) = 1;
        *(u16 *)((u8 *)arg0 + 0x1C) = *(u16 *)((u8 *)arg0 + 0x1E);
    }
}

