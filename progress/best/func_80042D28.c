typedef struct { f64 a; f64 b; f64 c; } Vec3d_func80042D28;

void *func_80042D28(void *arg0, u64 arg2, f64 arg4, f32 unused_parameter, f64 arg6, f64 arg8, f64 arg10, f64 arg12)
{
    Vec3d_func80042D28 r;

    r.b = arg4 - arg10;
    r.c = arg6 - arg12;
    r.a = *(f64 *)&arg2 - arg8;
    *(Vec3d_func80042D28 *)arg0 = r;
    return arg0;
}
