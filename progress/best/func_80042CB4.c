typedef struct { f64 a; f64 b; f64 c; } Vec3d_func80042CB4;

void *func_80042CB4(void *arg0, f64 arg2, f64 arg4, f64 arg6, f32 arg8)
{
    Vec3d_func80042CB4 r;
    f64 s;

    s = (f64)arg8;
    r.a = arg2 / s;
    do { r.b = arg4 / s; } while (0);
    r.c = arg6 / s;
    *(Vec3d_func80042CB4 *)arg0 = r;
    return arg0;
}
