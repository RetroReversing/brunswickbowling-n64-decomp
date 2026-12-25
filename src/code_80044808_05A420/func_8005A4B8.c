#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
void cordicSinCos(f64, f64 *, f64 *);

/* Returns tan(x) for a radian angle: reduces x to [-pi/2, pi/2] and divides the CORDIC sine by the cosine. Tiny reduced angles return the angle itself. */
f64 func_8005A4B8(f64 angle) {
    f64 sinVal;
    f64 cosVal;
    f64 reduced;
    f64 turns;
    s32 halfTurns;

    turns = angle / 3.14159265358979323846;
    halfTurns = (s32) (turns + (angle >= 0.0 ? 0.5 : -0.5));
    reduced = angle - (f64) halfTurns * 3.14159265358979323846;
    if (reduced < 1e-8 && reduced > -1e-8) {
        return reduced;
    }
    cordicSinCos(reduced, &sinVal, &cosVal);
    return sinVal / cosVal;
}

