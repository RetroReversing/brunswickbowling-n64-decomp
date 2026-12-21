#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to atan2 in RUGRATS IN PARIS (matched), with its names changed by decompdecomp */
f64 atan(f64);
f64 libmMathError(s32, char *, f64, f64, f64);

/* Returns the angle of the point (x, y) in radians, in the range -pi to pi. */ /* Returns the angle of the point (x, y) in radians, in the range -pi to pi. */ f64 atan2(f64 y, f64 x) {
    f64 baseAngle;

    if ((x == 0.0) & (y == 0.0)) {
        return libmMathError(1, "atan2", x, y, 0.0);
    }
    if (x == 0.0) {
        return (y > 0.0) ? 1.5707963267948966 : -1.5707963267948966;
    }
    baseAngle = atan(y / x);
    if (x > 0.0) {
        return baseAngle;
    }
    if (y == 0.0) {
        return 3.141592653589793;
    }
    if (y > 0.0) {
        return baseAngle + 3.141592653589793;
    }
    return baseAngle - 3.141592653589793;
}

