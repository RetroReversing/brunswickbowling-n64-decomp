#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { f64 x, y, z; } Vec3;
f64 sqrt(f64);
/* Returns the Euclidean length of a 3D vector. */ f32 func_80042DA0(Vec3 v) {
    return (f32)sqrt(v.x * v.x + v.y * v.y + v.z * v.z);
}

