#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* Walks a list of segments (head at list+4) and returns the sum of the empty gaps between each segment's end and the next segment's start. */ s32 func_8004CDAC(void *list) {
    s32 segLength;
    s32 segStart;
    s32 total;
    void *seg;
    void *nextSeg;

    seg = *(void **)((u8 *)list + 4);
    total = 0;
    if (*(s32 *)((u8 *)seg + 4) != 0) {
        do {
            nextSeg = *(void **)((u8 *)seg + 4);
            segStart = *(s32 *)((u8 *)seg + 0);
            segLength = *(s32 *)((u8 *)seg + 0xC);
            total += *(s32 *)((u8 *)nextSeg + 0) - (segStart + segLength);
            seg = nextSeg;
        } while (*(s32 *)((u8 *)seg + 4) != 0);
    }
    return total;
}
