#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* Multiplies the 4x4 float matrix left by right and stores the product in out (libultra guMtxCatF). */
void guMtxCatF(f32 *left, s32 right, f32 *out) {
    f32 (*mtxLeft)[4] = (f32 (*)[4])left;
    f32 (*mtxRight)[4] = (f32 (*)[4])right;
    f32 (*mtxOut)[4] = (f32 (*)[4])out;
    int row, col, k;
    f32 result[4][4];

    for (row = 0; row < 4; row++) {
        for (col = 0; col < 4; col++) {
            result[row][col] = 0.0f;
            for (k = 0; k < 4; k++) {
                result[row][col] += mtxLeft[row][k] * mtxRight[k][col];
            }
        }
    }
    for (row = 0; row < 4; row++) {
        for (col = 0; col < 4; col++) {
            mtxOut[row][col] = result[row][col];
        }
    }
}
