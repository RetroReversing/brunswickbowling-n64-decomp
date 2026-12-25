#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
f64 atan(f64);
s32 updatePerspectiveMatrix(s32 *, f32);
void guMtxF2L(void *, s32 *);
s32 guLookAtF(s32 *, f32, f32, f32, f32, f32, f32, s32, f32, s32);
extern f64 D_80079738;
extern f64 D_80079740;
extern f64 D_80079748;
extern f32 D_80079750;
extern f64 D_8008F1C0;
extern s32 D_8009CC48;
extern char blackFillObj[];
extern char D_8009CF30[];

/* Updates the camera's FOV and lookAt matrix, then writes the matrix into the next of two display buffers. */ void func_80042FC4(void *camera) {
    s32 spA[16];
    s32 lookAt[16];
    s32 spB[32];
    f64 viewDist;
    s32 bufIdx;
    f32 temp_f;

    viewDist = *(f64 *)((s8 *)camera + 0x40);
    if (viewDist != 0.0) {
        updatePerspectiveMatrix((s32 *)blackFillObj, (f32) (atan(D_80079738 / viewDist) * D_80079740 * D_8008F1C0));
    }
    guLookAtF(lookAt, (f32) (*(f64 *)((s8 *)camera + 8) * D_80079748), (f32) (*(f64 *)((s8 *)camera + 0x10) * D_80079748), (f32) (-*(f64 *)((s8 *)camera + 0x18) * D_80079748), (f32) (*(f64 *)((s8 *)camera + 0x20) * D_80079748), (f32) (*(f64 *)((s8 *)camera + 0x28) * D_80079748), (f32) (-*(f64 *)((s8 *)camera + 0x30) * D_80079748), 0, 1.0f, 0);
    bufIdx = D_8009CC48 ^ 1;
    D_8009CC48 = bufIdx;
    guMtxF2L(lookAt, (s32 *)(D_8009CF30 + (bufIdx << 6)));
    *(s32 *)(D_8009CF30 - 0xF8) = 1;
    *(s32 *)((s8 *)camera + 0x324) = 1;
}

