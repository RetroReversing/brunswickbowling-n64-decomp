#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 cordicAtanVectoring(u64,u64,f64 *);
u64 f64ToFixedSigned(f64);
extern f64 D_80079F38,D_80079F40,D_80079F48,D_80079F50;
/* Arctangent of x: folds x into [0, 1] by reciprocal, runs fixed-point CORDIC vectoring, then restores the sign. */
f64 atan(f64 x) {
    f64 angleRad;
    s32 signFlag;
    u64 cordicX, cordicY;
    f64 threshold;

    if (x < 0.0) {
        x = -x;
        signFlag = -1;
    } else {
        signFlag = 1;
    }

    threshold = D_80079F38;
    if (threshold < x) {
        f64 recip = D_80079F40;
        if (x >= recip) {
            cordicY = 0x1000000000000000ULL;
            recip /= x;
            threshold = D_80079F48;
            cordicX = f64ToFixedSigned(recip * threshold);
        } else {
            cordicX = 0x1000000000000000ULL;
            cordicY = f64ToFixedSigned(x * D_80079F50);
        }
        cordicAtanVectoring(cordicX, cordicY, &angleRad);
    } else {
        angleRad = x;
    }

    {
        f64 positive = angleRad;
        if (signFlag < 0) {
            positive = -positive;
        }
        return positive;
    }
}
