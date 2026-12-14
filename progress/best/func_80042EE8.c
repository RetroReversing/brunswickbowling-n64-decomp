typedef struct { f64 x; f64 y; f64 z; } Vec3d;

Vec3d *func_80042EE8(Vec3d *arg0, s32 arg1, f64 X, f64 A, f64 B, f64 C, f64 D, f64 E) {
    Vec3d tmp;

    tmp.x = A * E - B * D;
    tmp.y = B * C - X * E;
    tmp.z = X * D - A * C;
    *arg0 = tmp;
    return arg0;
}
