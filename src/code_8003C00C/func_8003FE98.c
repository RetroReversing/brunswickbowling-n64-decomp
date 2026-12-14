#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 func_8003FE98(s32 unused, u8 bits) {
    s32 i = 0;
    while (!(bits & 1)) {
        bits >>= 1;
        i++;
        if (i >= 5) return -1;
    }
    return i;
}

