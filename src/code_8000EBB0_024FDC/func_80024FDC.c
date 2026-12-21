#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 sprintfToBuffer();
extern char averageFmt[];
extern char averageNotAvailable[];

/* Writes total/count as a one-decimal average into buf, or "N/A" when count is zero. */ void func_80024FDC(char *buf, s32 total, s32 count) {
    s32 tenthsTotal;

    if (count != 0) {
        tenthsTotal = total * 0xA;
        sprintfToBuffer(buf, averageFmt, (tenthsTotal / count) / 10, (tenthsTotal / count) % 10);
        return;
    }
    memcpy(buf, averageNotAvailable, 4);
}

