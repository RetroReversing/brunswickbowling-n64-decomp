#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
f64 sinF64(f64);
f64 cosF64(f64);

/* Builds a 4x4 rotation matrix into out from roll, pitch and heading angles (radians), with a zero translation column and a unit corner. */
void func_80050090(f32 out[4][4], f32 roll, f32 pitch, f32 heading) {
    f32 sinRoll, sinPitch, sinHeading;
    f32 cosRoll, cosPitch, cosHeading;

    cosRoll = cosF64(roll);
    sinRoll = sinF64(roll);
    cosPitch = cosF64(pitch);
    sinPitch = sinF64(pitch);
    cosHeading = cosF64(heading);
    sinHeading = sinF64(heading);

    out[0][0] = cosPitch * cosHeading;
    out[0][1] = cosPitch * sinHeading;
    out[0][2] = -sinPitch;

    out[1][0] = sinRoll * sinPitch * cosHeading - cosRoll * sinHeading;
    out[1][1] = sinRoll * sinPitch * sinHeading + cosRoll * cosHeading;
    out[1][2] = sinRoll * cosPitch;

    out[2][0] = cosRoll * sinPitch * cosHeading + sinRoll * sinHeading;
    out[2][1] = cosRoll * sinPitch * sinHeading - sinRoll * cosHeading;
    out[2][2] = cosRoll * cosPitch;

    out[0][3] = out[1][3] = out[2][3] = 0.0f;
    out[3][0] = out[3][1] = out[3][2] = 0.0f;
    out[3][3] = 1.0f;
}
