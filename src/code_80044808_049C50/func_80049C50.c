#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern void projectPointToScreen(f32, f32, f32, f32 *, f32 *, f32 *);
s32 guMtxCatF();
extern char viewProjMatrix[];
extern char D_8009C6D0[];
typedef struct { unsigned char pad_0[64]; f32 x0; f32 x1; f32 y0; f32 y1; f32 z0; f32 z1; } Box;

/* Transforms the eight corners of a box by the matrix and writes the min and max of the transformed corners. */
void func_80049C50(s32 mtx, Box *box, f32 *minX, f32 *minY, f32 *minZ, f32 *maxX, f32 *maxY, f32 *maxZ) {
    f32 v[8][3];
    f32 m[4][4];
    f32 x0, x1, y0, y1, z0, z1;
    s32 i;

    x0 = box->x0 * 4.0f;
    y0 = box->y0 * 4.0f;
    z0 = box->z0 * 4.0f;
    x1 = box->x1 * 4.0f;
    y1 = box->y1 * 4.0f;
    z1 = box->z1 * 4.0f;
    guMtxCatF(mtx, D_8009C6D0, viewProjMatrix);
    projectPointToScreen(x0, y0, z0, &v[0][0], &v[0][1], &v[0][2]);
    projectPointToScreen(x1, y0, z0, &v[1][0], &v[1][1], &v[1][2]);
    projectPointToScreen(x1, y1, z0, &v[2][0], &v[2][1], &v[2][2]);
    projectPointToScreen(x0, y1, z0, &v[3][0], &v[3][1], &v[3][2]);
    projectPointToScreen(x0, y0, z1, &v[4][0], &v[4][1], &v[4][2]);
    projectPointToScreen(x1, y0, z1, &v[5][0], &v[5][1], &v[5][2]);
    projectPointToScreen(x1, y1, z1, &v[6][0], &v[6][1], &v[6][2]);
    projectPointToScreen(x0, y1, z1, &v[7][0], &v[7][1], &v[7][2]);
    *minX = *maxX = v[0][0];
    *minY = *maxY = v[0][1];
    *minZ = *maxZ = v[0][2];
    for (i = 1; i < 8; i++) {
        if (v[i][0] < *minX) *minX = v[i][0];
        if (v[i][0] > *maxX) *maxX = v[i][0];
        if (v[i][1] < *minY) *minY = v[i][1];
        if (v[i][1] > *maxY) *maxY = v[i][1];
        if (v[i][2] < *minZ) *minZ = v[i][2];
        if (v[i][2] > *maxZ) *maxZ = v[i][2];
    }
}

