#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
void func_8005B998(s32);
void func_80037D08(s32 *arg0) {
    s32 i;
    s32 *p;

    i = 0;
    p = arg0;
loop:
    if (i < 16) {
        func_8005B998(p[0x50]);
        p++;
        i++;
        goto loop;
    }
}

