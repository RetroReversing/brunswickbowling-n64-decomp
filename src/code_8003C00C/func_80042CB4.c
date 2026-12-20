#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { f64 a; f64 b; f64 c; } Vec3d_func80042CB4;

void *func_80042CB4(void *arg0, Vec3d_func80042CB4 rec0, f32 arg8)
{
    Vec3d_func80042CB4 r;
    f64 s;

    s = (f64)arg8;
    r.a = rec0.a / s;
    { r.b = rec0.b / s; }
    r.c = rec0.c / s;
    *(Vec3d_func80042CB4 *)arg0 = r;
    return arg0;
}
