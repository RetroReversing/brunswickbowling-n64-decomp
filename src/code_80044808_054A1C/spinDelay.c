#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_8003C80C in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to spinDelay in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
extern volatile s32 D_800A3890;

/* Busy-waits by counting the volatile global D_800A3890 up to iterations, so the loop is not optimized away. */ void spinDelay(s32 iterations) {
    for (D_800A3890 = 0; D_800A3890 < iterations; D_800A3890++) {
    }
}

