#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_8001F810 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80012390 in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrtho in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrtho in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrtho in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrtho in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrtho in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800495F0 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrtho in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
void guMtxIdentF(void *);
void guMtxF2L(void *, void *);

/* Builds an orthographic projection (left/right, bottom/top, near/far) into the
   Mtx m, scaled by scale. */
/* Builds an orthographic projection matrix from the view box and writes it into the Mtx m, scaled by scale. */ void guOrtho(void *m, float left, float right, float bottom, float top, float near, float far, float scale) {
    float proj[4][4];
    float *elem = &proj[0][0];
    int row, col;
    guMtxIdentF(elem);
    proj[0][0] = 2/(right-left);
    proj[1][1] = 2/(top-bottom);
    proj[2][2] = -2/(far-near);
    proj[3][0] = -(right+left)/(right-left);
    proj[3][1] = -(top+bottom)/(top-bottom);
    proj[3][2] = -(far+near)/(far-near);
    proj[3][3] = 1;
    for (row=0; row<4; row++, elem+=4) {
        col = 0;
        while (col < 4) {
            elem[col] *= scale;
            col++;
        }
    }
    guMtxF2L(proj, m);
}

