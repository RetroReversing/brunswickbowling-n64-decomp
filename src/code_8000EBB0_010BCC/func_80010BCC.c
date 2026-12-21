#include "decompdecomp_sync_457e22f35f14b0565daa.h"
#line 1 "func.c"
extern f32 sqrtf(f32);
/* Scales a Vec3d to unit length in place; leaves zero-length vectors unchanged. */
void func_80010BCC(Vec3d *v) {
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
    if (!(lengthD <= 0.0)) {
        v->x = (f64) (v->x / lengthD);
        v->y = (f64) (v->y / lengthD);
        v->z = (f64) (v->z / lengthD);
    }
}
