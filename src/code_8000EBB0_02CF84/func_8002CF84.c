#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s8 *appendString(s8 *, s8 *);
extern s32 sprintfToBuffer();
extern char D_80076A34[];
extern char D_80076A40[];
extern char D_80076A48[];
extern char D_80076A50[];
extern char D_80076A5C[];
extern s16 D_80089948;
extern char D_80099450[];
extern char D_80099480[];
extern char D_800994B0[];

void func_8002CF84(s16 *arg0, s8 **arg1, s8 **arg2, s8 **arg3)
{
    s8 sp10[0x50];
    s32 q;

    *arg1 = D_80099450;
    *arg2 = D_800994B0;
    *arg3 = D_80099480;
    **arg1 = 0;
    memcpy(*arg1, D_80076A34, 12);
    if (D_80089948 == 0x7FE0) {
        sprintfToBuffer(sp10, D_80076A40, arg0[3], arg0[2]);
    } else {
        sprintfToBuffer(sp10, D_80076A40, arg0[5], arg0[4]);
    }
    appendString(*arg1, sp10);
    sprintfToBuffer(*arg2, D_80076A40, arg0[7], arg0[6]);
    if (arg0[6] != 0) {
        sprintfToBuffer(sp10, D_80076A48, ((arg0[7] * 0xC8) + 1) / (arg0[6] * 2));
        appendString(*arg2, sp10);
    }
    appendString(*arg2, D_80076A50);
    sprintfToBuffer(*arg3, D_80076A40, arg0[9], arg0[8]);
    if (arg0[8] != 0) {
        sprintfToBuffer(sp10, D_80076A48, ((arg0[9] * 0xC8) + 1) / (arg0[8] * 2));
        appendString(*arg3, sp10);
    }
    appendString(*arg3, D_80076A5C);
}

