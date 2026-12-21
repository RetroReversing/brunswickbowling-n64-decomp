#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { f64 x, y, z; } Vec3;

/* Dot product of two 3D vectors (passed by value). */
f32 func_80042F80(Vec3 a, Vec3 b) { return (f32)(a.x * b.x + a.y * b.y + a.z * b.z); }
