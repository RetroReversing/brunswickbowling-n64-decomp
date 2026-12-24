#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
f64 sinF64(f64);
f64 cosF64(f64);

void func_80050090(f32 mf[4][4], f32 r, f32 p, f32 h) {
    f32 sinr, sinp, sinh;
    f32 cosr, cosp, cosh;

    cosr = cosF64(r);
    sinr = sinF64(r);
    cosp = cosF64(p);
    sinp = sinF64(p);
    cosh = cosF64(h);
    sinh = sinF64(h);

    mf[0][0] = cosp * cosh;
    mf[0][1] = cosp * sinh;
    mf[0][2] = -sinp;

    mf[1][0] = sinr * sinp * cosh - cosr * sinh;
    mf[1][1] = sinr * sinp * sinh + cosr * cosh;
    mf[1][2] = sinr * cosp;

    mf[2][0] = cosr * sinp * cosh + sinr * sinh;
    mf[2][1] = cosr * sinp * sinh - sinr * cosh;
    mf[2][2] = cosr * cosp;

    mf[0][3] = mf[1][3] = mf[2][3] = 0.0f;
    mf[3][0] = mf[3][1] = mf[3][2] = 0.0f;
    mf[3][3] = 1.0f;
}

