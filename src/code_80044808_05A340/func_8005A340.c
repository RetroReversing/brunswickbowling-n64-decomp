#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
void cordicSinCos(f64, f64 *, f64 *);

f64 func_8005A340(f64 x) {
    f64 s;
    f64 c;
    f64 r;
    f64 q;
    f64 y;
    s32 n;

    q = x / 3.14159265358979323846;
    n = (s32) (q + (x >= 0.0 ? 0.5 : -0.5));
    r = x - (f64) n * 3.14159265358979323846;
    if (r < 1e-8 && r > -1e-8) {
        return r;
    }
    cordicSinCos(r, &s, &c);
    y = s;
    if (n & 1) {
        y = -y;
    }
    return y;
}

