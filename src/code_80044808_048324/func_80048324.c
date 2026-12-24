#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern f32 D_8009C690[];
extern f32 D_8009C710;
extern f32 D_8009C714;
extern f32 D_8009C718;
extern f32 D_8009C71C;

void func_80048324(f32 arg0, f32 arg1, f32 arg2, f32 *arg3, f32 *arg4, f32 *arg5) {
    f32 x, y, z, w;

    x = D_8009C690[0] * arg0 + D_8009C690[4] * arg1 + D_8009C690[8] * arg2 + D_8009C690[12];
    y = D_8009C690[1] * arg0 + D_8009C690[5] * arg1 + D_8009C690[9] * arg2 + D_8009C690[13];
    z = D_8009C690[2] * arg0 + D_8009C690[6] * arg1 + D_8009C690[10] * arg2 + D_8009C690[14];
    w = D_8009C690[3] * arg0 + D_8009C690[7] * arg1 + D_8009C690[11] * arg2 + D_8009C690[15];
    if (w != 0.0f) {
        *arg5 = z / w;
        *arg3 = x / w * D_8009C710 + D_8009C718;
        *arg4 = y / w * D_8009C714 + D_8009C71C;
    } else {
        *arg3 = 10.0f;
        *arg4 = 10.0f;
        *arg5 = 10.0f;
    }
}

