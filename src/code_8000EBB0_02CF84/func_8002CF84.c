#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s8 *appendString(s8 *, s8 *);
extern s32 sprintfToBuffer();
extern char D_80076A34[];
extern char D_80076A40[];
extern char D_80076A48[];
extern char D_80076A50[];
extern char D_80076A5C[];
extern s16 frameStartPins;
extern char D_80099450[];
extern char D_80099480[];
extern char D_800994B0[];

/* Builds the rack header line and the strike and spare lines of the stats screen, each with its count, total and percentage. */ void func_8002CF84(s16 *stats, s8 **rackText, s8 **strikeText, s8 **spareText)
{
    s8 sp10[0x50];
    s32 q;

    *rackText = D_80099450;
    *strikeText = D_800994B0;
    *spareText = D_80099480;
    **rackText = 0;
    memcpy(*rackText, D_80076A34, 12);
    if (frameStartPins == 0x7FE0) {
        sprintfToBuffer(sp10, D_80076A40, stats[3], stats[2]);
    } else {
        sprintfToBuffer(sp10, D_80076A40, stats[5], stats[4]);
    }
    appendString(*rackText, sp10);
    sprintfToBuffer(*strikeText, D_80076A40, stats[7], stats[6]);
    if (stats[6] != 0) {
        sprintfToBuffer(sp10, D_80076A48, ((stats[7] * 0xC8) + 1) / (stats[6] * 2));
        appendString(*strikeText, sp10);
    }
    appendString(*strikeText, D_80076A50);
    sprintfToBuffer(*spareText, D_80076A40, stats[9], stats[8]);
    if (stats[8] != 0) {
        sprintfToBuffer(sp10, D_80076A48, ((stats[9] * 0xC8) + 1) / (stats[8] * 2));
        appendString(*spareText, sp10);
    }
    appendString(*spareText, D_80076A5C);
}

