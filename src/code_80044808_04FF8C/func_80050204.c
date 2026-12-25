#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern f64 sinF64(f64);
extern f64 cosF64(f64);

/* Builds a 4x4 rotation matrix from Euler angles about x, y and z, with zero translation. */ void func_80050204(f32 mtx[4][4], f32 angleX, f32 angleY, f32 angleZ) {
    f32 cosX = cosF64(angleX);
    f32 sinX = sinF64(angleX);
    f32 cosY = cosF64(angleY);
    f32 sinY = sinF64(angleY);
    f32 cosZ = cosF64(angleZ);
    f32 sinZ = sinF64(angleZ);

    mtx[0][0] = cosY * cosZ;
    mtx[0][1] = -(cosY * sinZ);
    mtx[0][2] = -sinY;
    mtx[1][0] = sinX * sinY * cosZ;
    mtx[1][1] = -(sinX * sinY * sinZ) + cosX * cosZ;
    mtx[1][2] = -(sinX * cosY);
    mtx[2][0] = -(cosX * sinY * cosZ) + sinX * sinZ;
    mtx[2][1] = cosX * sinY * sinZ + sinX * cosZ;
    mtx[2][2] = cosX * cosY;
    mtx[3][0] = mtx[3][1] = mtx[3][2] = mtx[0][3] = mtx[1][3] = mtx[2][3] = 0.0f;
    mtx[3][3] = 1.0f;
}

