#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { f64 a; f64 b; f64 c; } Vec3d_func80042CB4;

/* Divides each component of v by divisor, stores the result at out, and returns out. */ void *func_80042CB4(void *out, Vec3d_func80042CB4 v, f32 divisor)
{
    Vec3d_func80042CB4 result;
    f64 divisorD;

    divisorD = (f64)divisor;
    result.a = v.a / divisorD;
    { result.b = v.b / divisorD; }
    result.c = v.c / divisorD;
    *(Vec3d_func80042CB4 *)out = result;
    return out;
}
