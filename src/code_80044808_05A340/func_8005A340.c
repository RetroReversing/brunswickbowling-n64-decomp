#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
void cordicSinCos(f64, f64 *, f64 *);

/* Returns sin(x) for a double: reduces x to the range [-pi/2, pi/2] by whole half turns, then evaluates it with cordicSinCos. */ f64 func_8005A340(f64 x) {
    f64 sinPart;
    f64 cosPart;
    f64 angle;
    f64 quotient;
    f64 result;
    s32 halfTurns;

    quotient = x / 3.14159265358979323846;
    halfTurns = (s32) (quotient + (x >= 0.0 ? 0.5 : -0.5));
    angle = x - (f64) halfTurns * 3.14159265358979323846;
    if (angle < 1e-8 && angle > -1e-8) {
        return angle;
    }
    cordicSinCos(angle, &sinPart, &cosPart);
    result = sinPart;
    if (halfTurns & 1) {
        result = -result;
    }
    return result;
}

