#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s64 f64ToUnsignedFixed(f64 value);

/* Converts a double to a fixed-point integer; negative values are converted by magnitude and then negated. */
s64 func_80057B50(f64 value)
{
    if (value < 0.0) {
        return -f64ToUnsignedFixed(-value);
    }
    return f64ToUnsignedFixed(value);
}

