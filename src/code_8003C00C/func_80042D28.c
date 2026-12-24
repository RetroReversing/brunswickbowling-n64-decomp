#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { f64 x; f64 y; f64 z; } Vec3d_func80042D28;

Vec3d_func80042D28 *func_80042D28(Vec3d_func80042D28 *result, Vec3d_func80042D28 lhs, Vec3d_func80042D28 rhs)
{
    Vec3d_func80042D28 difference;

    difference.x = lhs.x - rhs.x;
    difference.y = lhs.y - rhs.y;
    difference.z = lhs.z - rhs.z;
    *result = difference;
    return result;
}

