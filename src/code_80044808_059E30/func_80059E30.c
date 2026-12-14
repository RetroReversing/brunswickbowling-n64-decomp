#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to libmSplitExponent in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80059E30 in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef union { f64 d; u32 w[2]; u8 b[8]; } U;

f64 func_80059E30(f64 x, U *p) {
    s32 e;
    s32 i;

    p->d = x;
    e = ((p->w[0] >> 20) & 0x7FF) - 0x3FF;
    if (e < 0) {
        p->w[0] = 0;
        p->w[1] = 0;
        return x;
    }
    if (e >= 52) {
        p->d = x;
        return 0.0;
    }
    e += 12;
    i = e >> 3;
    p->b[i] &= 0xFF << (8 - (e & 7));
    while (i < 7) {
        i++;
        p->b[i] = 0;
    }
    return x - p->d;
}

