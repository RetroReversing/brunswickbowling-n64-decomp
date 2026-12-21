typedef struct { f64 x, y, z; } Vec3;
f64 sqrt(f64);
/* Returns the Euclidean length of a 3D vector. */ f32 vec3Length(Vec3 v) {
    return (f32)sqrt(v.x * v.x + v.y * v.y + v.z * v.z);
}
