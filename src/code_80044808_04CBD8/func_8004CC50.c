#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 func_8004CD7C();
s32 func_8007169C();
s32 func_80071700();
extern s32 D_8009C798[];
extern s32 D_8009C898;
extern u32 D_8009C8A0;
s32 func_8004CC50(s32 arg0) {
    u32 i;
    s32 r;

    for (i = 0; i < D_8009C8A0; i++) {
        {
            r = func_8004CD7C(D_8009C798[i], arg0);
            if (r != 0) {
                func_80071700(r);
                func_8007169C(D_8009C898, r);
                return -1;
            }
        }
    }
    return 0;
}

