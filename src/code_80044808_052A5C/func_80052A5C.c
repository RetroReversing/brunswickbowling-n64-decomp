#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern volatile s32 spTaskFlag;

/* Busy-waits until spTaskFlag has changed count times, polling it each time it changes. */ void func_80052A5C(s32 count) {
    s32 flag;

    while (count-- > 0) {
        flag = spTaskFlag;
        while (flag == spTaskFlag) {}
    }
}

