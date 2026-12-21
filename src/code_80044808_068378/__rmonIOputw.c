#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to __rmonIOputw in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
extern s32 rmonWriteBytes(void*, s32, s32);
/* Same-name source lead: __rmonIOputw in 1080 SNOWBOARDING; verified ROM source. Destination verification required. */
/* Writes the four bytes of value to the rmon link, looping until all four have been sent. */ void __rmonIOputw(s32 value) {
    s32 written;
    char* bytes;
    written = 0;
    bytes = (char*)&value;
    do {
        register s32 recv = rmonWriteBytes(bytes + written, 4 - written, 8);
        written += recv;
    } while (written < 4);
}

