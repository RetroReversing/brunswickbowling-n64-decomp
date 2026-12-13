#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern s16 D_80089948;
extern char D_8008AA64[];
void func_8002BE68(void *);
void func_8002C0DC(void *, s32, s16, void *);
void func_800580A0(void *, s32, s32);

void func_8002CE14(void *arg0) {
    char buf[0x10];
    s32 v;

    func_8002BE68(D_8008AA64);
    v = (s16)D_80089948;
    *(s16 *)((char *)arg0 + 0x14) = (s16)v;
    func_800580A0(buf, 0, 0xC);
    func_8002C0DC(D_8008AA64, 0x7FE0, *(s16 *)((char *)arg0 + 0x14), buf);
}

