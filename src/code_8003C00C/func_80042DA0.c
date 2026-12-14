#include "common_local_source_184683594639.h"

typedef struct { f64 x, y, z; } Vec3;
f64 sqrt(f64);
f32 func_80042DA0(Vec3 v) {
    return (f32)sqrt(v.x * v.x + v.y * v.y + v.z * v.z);
}
