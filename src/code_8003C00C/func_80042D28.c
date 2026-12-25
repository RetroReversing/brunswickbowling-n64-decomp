#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { f64 x; f64 y; f64 z; } Vec3d;

/* Stores lhs - rhs, component by component, in result and returns result. */
Vec3d *func_80042D28(Vec3d *result, Vec3d lhs, Vec3d rhs)
{
    Vec3d difference;

    difference.x = lhs.x - rhs.x;
    difference.y = lhs.y - rhs.y;
    difference.z = lhs.z - rhs.z;
    *result = difference;
    return result;
}
