typedef struct { f64 a; f64 b; f64 c; } Vec3d_func80042CB4;

/* Divides each component of v by divisor, stores the result at out, and returns out. */ void *divVec3dByScalar(void *out, Vec3d_func80042CB4 v, f32 divisor)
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
