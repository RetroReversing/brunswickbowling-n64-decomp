typedef struct { f64 x, y, z; } Vec3;

/* Dot product of two 3D vectors (passed by value). */
f32 vec3Dot(Vec3 a, Vec3 b) { return (f32)(a.x * b.x + a.y * b.y + a.z * b.z); }
