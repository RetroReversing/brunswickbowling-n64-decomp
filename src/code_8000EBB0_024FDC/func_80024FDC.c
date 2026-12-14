#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 sprintfToBuffer();
extern char D_80076080[];
extern char D_80076088[];

void func_80024FDC(char *arg0, s32 arg1, s32 arg2) {
    s32 temp_v1;

    if (arg2 != 0) {
        temp_v1 = arg1 * 0xA;
        sprintfToBuffer(arg0, D_80076080, (temp_v1 / arg2) / 10, (temp_v1 / arg2) % 10);
        return;
    }
    memcpy(arg0, D_80076088, 4);
}

