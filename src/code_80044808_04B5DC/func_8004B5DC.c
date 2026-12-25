#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
f64 sinF64(f64);
f64 cosF64(f64);
extern char identityMatrix[];
typedef struct { f32 m[4][4]; } Mtx44;
typedef struct { Mtx44 mtx; f32 rx, ry, rz; s32 dirty; } Placement;

static inline void rotX(f32 angle, f32 (*m)[4]) {
    f32 s, c;
    s = sinF64(angle);
    c = cosF64(angle);
    m[0][0] = m[2][3] = m[3][3] = 1.0f;
    m[1][2] = s;
    m[0][1] = m[0][2] = m[0][3] = m[1][0] = m[2][0] = m[3][0] = m[3][1] = m[3][2] = 0.0f;
    m[1][1] = m[2][2] = c;
    m[1][3] = m[2][1] = -s;
}
static inline void rotY(f32 angle, f32 (*m)[4]) {
    f32 s, c;
    s = sinF64(angle);
    c = cosF64(angle);
    m[0][0] = m[2][2] = c;
    m[0][1] = m[1][0] = m[1][2] = m[1][3] = m[2][1] = m[3][0] = m[3][1] = m[3][2] = 0.0f;
    m[0][2] = -s;
    m[2][0] = s;
    m[0][3] = m[1][1] = m[2][3] = m[3][3] = 1.0f;
}
static inline void rotZ(f32 angle, f32 (*m)[4]) {
    f32 s, c;
    s = sinF64(angle);
    c = cosF64(angle);
    m[0][0] = m[1][1] = c;
    m[0][2] = m[0][3] = m[1][2] = m[1][3] = m[2][0] = m[2][1] = m[2][3] = m[3][0] = m[3][1] = m[3][2] = 0.0f;
    m[0][1] = s;
    m[1][0] = -s;
    m[2][2] = m[3][3] = 1.0f;
}
static inline void mul(f32 (*a)[4], f32 (*b)[4], f32 (*o)[4]) {
    o[0][0] = a[0][0] * b[0][0] + a[1][0] * b[0][1] + a[2][0] * b[0][2];
    o[0][1] = a[0][1] * b[0][0] + a[1][1] * b[0][1] + a[2][1] * b[0][2];
    o[0][2] = a[0][2] * b[0][0] + a[1][2] * b[0][1] + a[2][2] * b[0][2];
    o[0][3] = 0.0f;
    o[1][0] = a[0][0] * b[1][0] + a[1][0] * b[1][1] + a[2][0] * b[1][2];
    o[1][1] = a[0][1] * b[1][0] + a[1][1] * b[1][1] + a[2][1] * b[1][2];
    o[1][2] = a[0][2] * b[1][0] + a[1][2] * b[1][1] + a[2][2] * b[1][2];
    o[1][3] = 0.0f;
    o[2][0] = a[0][0] * b[2][0] + a[1][0] * b[2][1] + a[2][0] * b[2][2];
    o[2][1] = a[0][1] * b[2][0] + a[1][1] * b[2][1] + a[2][1] * b[2][2];
    o[2][2] = a[0][2] * b[2][0] + a[1][2] * b[2][1] + a[2][2] * b[2][2];
    o[2][3] = 0.0f;
    o[3][0] = a[0][0] * b[3][0] + a[1][0] * b[3][1] + a[2][0] * b[3][2] + a[3][0];
    o[3][1] = a[0][1] * b[3][0] + a[1][1] * b[3][1] + a[2][1] * b[3][2] + a[3][1];
    o[3][2] = a[0][2] * b[3][0] + a[1][2] * b[3][1] + a[2][2] * b[3][2] + a[3][2];
    o[3][3] = 1.0f;
}

/* Rebuilds a placement's world matrix from its X, Y, Z rotation angles, optionally flipped, keeping the translation and clearing the dirty flag. */ void func_8004B5DC(Placement *placement, s32 flipped, s32 forceFlip, s32 flipSign) {
    f32 x, y, z;
    x = placement->mtx.m[3][0];
    y = placement->mtx.m[3][1];
    z = placement->mtx.m[3][2];
    {
    Mtx44 t, a, b, rx, ry, rz;
    rotX(placement->rx, rx.m);
    rotY(placement->ry, ry.m);
    rotZ(placement->rz, rz.m);
    if (flipped != 0) {
        t = *(Mtx44 *) identityMatrix;
        if (forceFlip != 0 || flipSign > 0) {
            t.m[1][1] = -1.0f;
            t.m[2][2] = -1.0f;
        }
        mul(t.m, rx.m, a.m);
        mul(a.m, ry.m, b.m);
        mul(b.m, rz.m, placement->mtx.m);
    } else {
        mul(rx.m, ry.m, a.m);
        mul(a.m, rz.m, placement->mtx.m);
    }
    }
    placement->mtx.m[3][0] = x;
    placement->mtx.m[3][1] = y;
    placement->mtx.m[3][2] = z;
    placement->dirty = 0;
}

