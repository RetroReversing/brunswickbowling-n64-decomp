#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern u32 D_80095CE0;
extern u32 D_80358900;

u32 func_8004CDEC(s32 arg0, s32 arg1) {
    u32 temp_v1;
    s32 sum;

    do { sum = arg0 + arg1; } while (0);
    temp_v1 = (D_80095CE0 - sum) & -arg1;
    if (temp_v1 < (u32) &D_80358900) {
        return 0U;
    }
    D_80095CE0 = temp_v1;
    return temp_v1;
}
