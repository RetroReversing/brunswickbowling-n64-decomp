#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern s32 sprintfToBuffer();
extern s32 D_80076A24;
extern s32 D_80076A2C;

void func_8002D4C0(s32 arg0, s16 arg1) {
    s32 n;
    s32 *p;
    s32 buf;
    if (arg1 == 0) {
        sprintfToBuffer(arg0 + 0xD6, &D_80076A24);
        return;
    }
    buf = arg0 + 0xD6;
    n = 0x20;
    p = &D_80076A2C;
    if (arg1 > 0) {
        n = 0x2B;
    }
    sprintfToBuffer(buf, p, n, arg1);
}

