#include "decompdecomp_sync_457e22f35f14b0565daa.h"
#line 1 "func.c"
extern f32 sqrtf(f32);
/* Scales a Vec3d to unit length in place, skipping vectors whose length is exactly zero. */
void func_80010C70(Vec3d *v) {
    f32 lengthSq;
    f32 length;
    f64 x;
    f64 y;
    f64 z;
    f64 lengthD;

    x = v->x;
    y = v->y;
    z = v->z;
    lengthSq = (f32) ((x * x) + (y * y) + (z * z));
    length = sqrtf(lengthSq);
    lengthD = (f64) length;
    if (lengthD != 0.0) {
        v->x = v->x / lengthD;
        v->y = v->y / lengthD;
        v->z = v->z / lengthD;
    }
}
