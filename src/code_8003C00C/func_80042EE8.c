#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { f64 x; f64 y; f64 z; } Vec3d;

/* Writes the cross product lhs x rhs into result and returns it. */ Vec3d *func_80042EE8(Vec3d *result, Vec3d lhs, Vec3d rhs) {
    Vec3d cross;

    cross.x = lhs.y * rhs.z - lhs.z * rhs.y;
    cross.y = lhs.z * rhs.x - lhs.x * rhs.z;
    cross.z = lhs.x * rhs.y - lhs.y * rhs.x;
    *result = cross;
    return result;
}

