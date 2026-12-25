#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
void cordicSinCos(f64, f64 *, f64 *);

/* Returns cos(x) for x in radians: reduces x into [-pi/2, pi/2] by whole half-turns, then takes the CORDIC cosine and flips its sign for odd half-turns. */ f64 func_8005A420(f64 x) {
    f64 sinOut;
    f64 cosine;
    f64 result;
    f64 turns;
    s32 halfTurns;

    turns = x / 3.14159265358979323846;
    halfTurns = (s32) (turns + (x >= 0.0 ? 0.5 : -0.5));
    cordicSinCos(x - (f64) halfTurns * 3.14159265358979323846, &sinOut, &cosine);
    result = cosine;
    if (halfTurns & 1) {
        result = -result;
    }
    return result;
}

