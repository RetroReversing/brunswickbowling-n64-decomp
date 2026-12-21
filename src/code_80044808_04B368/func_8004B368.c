#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern f32 D_80079B78;
/* Multiplies two 4x4 column-major float matrices (a * b -> out). The bottom row is never written:
 * out[3], out[7], out[11] are zeroed and out[15] is set to 1, so the result stays affine. */
void func_8004B368(f32 *a, f32 *b, f32 *out) {
    out[0] = (f32) ((a[0] * b[0]) + (a[4] * b[1]) + (a[8] * b[2]));
    out[1] = (f32) ((a[1] * b[0]) + (a[5] * b[1]) + (a[9] * b[2]));
    out[2] = (f32) ((a[2] * b[0]) + (a[6] * b[1]) + (a[10] * b[2]));
    out[3] = 0;
    out[4] = (f32) ((a[0] * b[4]) + (a[4] * b[5]) + (a[8] * b[6]));
    out[5] = (f32) ((a[1] * b[4]) + (a[5] * b[5]) + (a[9] * b[6]));
    out[6] = (f32) ((a[2] * b[4]) + (a[6] * b[5]) + (a[10] * b[6]));
    out[7] = 0;
    out[8] = (f32) ((a[0] * b[8]) + (a[4] * b[9]) + (a[8] * b[10]));
    out[9] = (f32) ((a[1] * b[8]) + (a[5] * b[9]) + (a[9] * b[10]));
    out[10] = (f32) ((a[2] * b[8]) + (a[6] * b[9]) + (a[10] * b[10]));
    out[11] = 0;
    out[12] = (f32) ((a[0] * b[12]) + (a[4] * b[13]) + (a[8] * b[14]) + a[12]);
    out[13] = (f32) ((a[1] * b[12]) + (a[5] * b[13]) + (a[9] * b[14]) + a[13]);
    out[14] = (f32) ((a[2] * b[12]) + (a[6] * b[13]) + (a[10] * b[14]) + a[14]);
    out[15] = (f32) D_80079B78;
}
