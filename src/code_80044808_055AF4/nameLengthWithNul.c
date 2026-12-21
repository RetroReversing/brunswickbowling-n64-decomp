#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_8000A6B4 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000B6D0 in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* Returns the length of a NUL-terminated name, counting the terminator; an empty name returns 1. */ s32 nameLengthWithNul(u8 *name)
{
    u8 *end;

    end = name + 1;
    if (*name != 0) {
        do {
        } while (*end++ != 0);
    }
    return end - name;
}

