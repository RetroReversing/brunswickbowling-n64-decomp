typedef struct { f64 x; f64 y; f64 z; } Vec3d;

Vec3d *func_80042EE8(Vec3d *out, Vec3d a, Vec3d b) {
    Vec3d tmp;

    tmp.x = a.y * b.z - a.z * b.y;
    tmp.y = a.z * b.x - a.x * b.z;
    tmp.z = a.x * b.y - a.y * b.x;
    *out = tmp;
    return out;
}
