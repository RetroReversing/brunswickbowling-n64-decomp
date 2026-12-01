#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* adapted from similar verified C in approxSpecialFunc in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern f64 D_8007A1C8;
extern f64 D_8007A1D0;
extern f64 D_8007A1D8;
extern f64 D_8007A1E0;
extern f64 D_8007A1E8;
extern f64 D_8007A1F0;
extern f64 D_8007A1F8;
extern f64 D_8007A200;
extern f64 D_8007A208;
extern f64 D_8007A210;
extern f64 D_8007A218;
extern f64 D_8007A220;
extern f64 D_8007A228;
extern f64 D_8007A230;
/* Approximates a special function of x with polynomials: returns 1 at x == 0, a degree-6 polynomial
 * in x for x > 0, and 1 / (degree-6 polynomial in |x|) for x < 0. */
/* Polynomial approximation of a special function: 1 at x == 0, a degree-6 polynomial for x > 0, and 1 / polynomial(|x|) for x < 0. */ f32 func_8005D258(f32 x)
{
  f32 xQuad;
  f32 xSq;
  if (x == 0.0f)
  {
    return 1.0f;
  }
  if (x > 0.0f)
  {
    xSq = x * x;
    return x * D_8007A200 + D_8007A220 + xSq * D_8007A208 + (xSq * x) * D_8007A210
         + (xSq * xSq) * D_8007A218 + ((xSq * xSq) * x) * D_8007A228 + ((xSq * xSq) * xSq) * D_8007A230;
  }
  x = -x;
  xSq = x * x;
  xQuad = xSq * xSq;
  return D_8007A1E8 / (x * D_8007A1C8 + D_8007A1E8 + xSq * D_8007A1D0 + (xSq * x) * D_8007A1D8
         + xQuad * D_8007A1E0 + (xQuad * x) * D_8007A1F0 + (xQuad * xSq) * D_8007A1F8);
}

