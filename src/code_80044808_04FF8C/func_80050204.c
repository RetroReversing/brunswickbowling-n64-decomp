#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern f64 sinF64(f64);
extern f64 cosF64(f64);

void func_80050204(f32 m[4][4], f32 arg1, f32 arg2, f32 arg3) {
    f32 cx = cosF64(arg1);
    f32 sx = sinF64(arg1);
    f32 cy = cosF64(arg2);
    f32 sy = sinF64(arg2);
    f32 cz = cosF64(arg3);
    f32 sz = sinF64(arg3);

    m[0][0] = cy * cz;
    m[0][1] = -(cy * sz);
    m[0][2] = -sy;
    m[1][0] = sx * sy * cz;
    m[1][1] = -(sx * sy * sz) + cx * cz;
    m[1][2] = -(sx * cy);
    m[2][0] = -(cx * sy * cz) + sx * sz;
    m[2][1] = cx * sy * sz + sx * cz;
    m[2][2] = cx * cy;
    m[3][0] = m[3][1] = m[3][2] = m[0][3] = m[1][3] = m[2][3] = 0.0f;
    m[3][3] = 1.0f;
}

