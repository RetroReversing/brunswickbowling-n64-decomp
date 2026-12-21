#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_8004A4E0 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to cordicSinCos in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern s64 f64ToFixedSigned(f64);
extern f64 int64ToDouble(s64);
extern s64 D_80097250[];
extern f64 D_8007A0F0, D_8007A0F8;

// CORDIC sin/cos: angle is in radians; writes sin to *sinOut and cos to *cosOut.
/* Computes sin and cos of an angle in radians with CORDIC rotations in 64-bit fixed point; results go to sinOut and cosOut. */ /* CORDIC sin/cos: rotates a fixed-point vector by atan steps; writes sin and cos as doubles. */ void cordicSinCos(f64 angle, f64 *sinOut, f64 *cosOut) {
    s64 cosAcc = 0x09B74EDA8435E580LL;
    s64 sinAcc = 0;
    s64 angleResidual = f64ToFixedSigned(angle * D_8007A0F0);
    s64 nextCosAcc;
    int iter;
    for (iter = 0; iter < 52; iter++) {
        if (angleResidual >= 0) {
            nextCosAcc = cosAcc - (sinAcc >> iter);
            sinAcc += cosAcc >> iter;
            angleResidual -= D_80097250[iter];
        } else {
            nextCosAcc = cosAcc + (sinAcc >> iter);
            sinAcc -= cosAcc >> iter;
            angleResidual += D_80097250[iter];
        }
        cosAcc = nextCosAcc;
    }
    { f64 sinValue = int64ToDouble(sinAcc);
    f64 outScale = D_8007A0F8;
    *sinOut = sinValue / outScale;
    *cosOut = int64ToDouble(cosAcc) / outScale; }
}
