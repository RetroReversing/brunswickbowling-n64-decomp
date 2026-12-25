typedef struct { f64 x, y, z; } Vec3d_80042E00;
f32 vec3Length(Vec3d_80042E00 v);
Vec3d_80042E00 divVec3dByScalar(Vec3d_80042E00 v, f32 divisor);

/* Returns v scaled to unit length. */
Vec3d_80042E00 unitVec3d(Vec3d_80042E00 v) {
    Vec3d_80042E00 result;
    Vec3d_80042E00 temp;
    temp = divVec3dByScalar(v, vec3Length(v));
    result = temp;
    return result;
}
