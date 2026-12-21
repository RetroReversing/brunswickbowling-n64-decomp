typedef struct { f64 x; f64 y; f64 z; } Vec3d;

/* Writes the cross product lhs x rhs into result and returns it. */ Vec3d *vec3Cross(Vec3d *result, Vec3d lhs, Vec3d rhs) {
    Vec3d cross;

    cross.x = lhs.y * rhs.z - lhs.z * rhs.y;
    cross.y = lhs.z * rhs.x - lhs.x * rhs.z;
    cross.z = lhs.x * rhs.y - lhs.y * rhs.x;
    *result = cross;
    return result;
}
