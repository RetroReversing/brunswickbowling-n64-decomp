#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_8000A6B4 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000B6D0 in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
s32 nameLengthWithNul(u8 *arg0)
{
    u8 *p;

    p = arg0 + 1;
    if (*arg0 != 0) {
        do {
        } while (*p++ != 0);
    }
    return p - arg0;
}

