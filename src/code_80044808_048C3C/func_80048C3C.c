#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct Node {
    f32 mtx[4][4];
    f32 rot[3];
    s32 dirty;
    f32 world[4][4];
    s32 pad90[4];
} Node;

typedef struct Skeleton {
    u8 pad0[0x18];
    Node *nodes;
    u16 *parents;
} Skeleton;

f64 func_8005A340(f64);
f64 func_8005A420(f64);

static __inline__ void mtxMul(f32 out[4][4], f32 a[4][4], f32 b[4][4]) {
    out[0][0] = b[0][0] * a[0][0] + b[1][0] * a[0][1] + b[2][0] * a[0][2];
    out[0][1] = b[0][1] * a[0][0] + b[1][1] * a[0][1] + b[2][1] * a[0][2];
    out[0][2] = b[0][2] * a[0][0] + b[1][2] * a[0][1] + b[2][2] * a[0][2];
    out[0][3] = 0.0f;
    out[1][0] = b[0][0] * a[1][0] + b[1][0] * a[1][1] + b[2][0] * a[1][2];
    out[1][1] = b[0][1] * a[1][0] + b[1][1] * a[1][1] + b[2][1] * a[1][2];
    out[1][2] = b[0][2] * a[1][0] + b[1][2] * a[1][1] + b[2][2] * a[1][2];
    out[1][3] = 0.0f;
    out[2][0] = b[0][0] * a[2][0] + b[1][0] * a[2][1] + b[2][0] * a[2][2];
    out[2][1] = b[0][1] * a[2][0] + b[1][1] * a[2][1] + b[2][1] * a[2][2];
    out[2][2] = b[0][2] * a[2][0] + b[1][2] * a[2][1] + b[2][2] * a[2][2];
    out[2][3] = 0.0f;
    out[3][0] = b[0][0] * a[3][0] + b[1][0] * a[3][1] + b[2][0] * a[3][2] + b[3][0];
    out[3][1] = b[0][1] * a[3][0] + b[1][1] * a[3][1] + b[2][1] * a[3][2] + b[3][1];
    out[3][2] = b[0][2] * a[3][0] + b[1][2] * a[3][1] + b[2][2] * a[3][2] + b[3][2];
    out[3][3] = 1.0f;
}

static __inline__ void mtxRotX(f32 m[4][4], f32 angle) {
    f32 s = func_8005A340(angle);
    f32 c = func_8005A420(angle);

    m[0][0] = m[2][3] = m[3][3] = 1.0f;
    m[1][2] = s;
    m[0][1] = m[0][2] = m[0][3] = m[1][0] = m[2][0] = m[3][0] = m[3][1] = m[3][2] = 0.0f;
    m[1][1] = m[2][2] = c;
    m[1][3] = m[2][1] = -s;
}

static __inline__ void mtxRotY(f32 m[4][4], f32 angle) {
    f32 s = func_8005A340(angle);
    f32 c = func_8005A420(angle);

    m[0][0] = m[2][2] = c;
    m[0][1] = m[1][0] = m[1][2] = m[1][3] = m[2][1] = m[3][0] = m[3][1] = m[3][2] = 0.0f;
    m[0][2] = -s;
    m[2][0] = s;
    m[0][3] = m[1][1] = m[2][3] = m[3][3] = 1.0f;
}

static __inline__ void mtxRotZ(f32 m[4][4], f32 angle) {
    f32 s = func_8005A340(angle);
    f32 c = func_8005A420(angle);

    m[0][1] = s;
    m[0][0] = m[1][1] = c;
    m[1][0] = -s;
    m[0][2] = m[0][3] = m[1][2] = m[1][3] = m[2][0] = m[2][1] = m[2][3] = m[3][0] = m[3][1] = m[3][2] = 0.0f;
    m[2][2] = m[3][3] = 1.0f;
}

static __inline__ void mtxWorld(Node *n, f32 parent[4][4]) {
    mtxMul(n->world, n->mtx, parent);
}

static __inline__ void mtxScale(f32 w[4][4], f32 scale, f32 *center) {
    w[0][0] *= scale;
    w[1][0] *= scale;
    w[2][0] *= scale;
    w[0][1] *= scale;
    w[1][1] *= scale;
    w[2][1] *= scale;
    w[0][2] *= scale;
    w[1][2] *= scale;
    w[2][2] *= scale;
    w[3][0] = center[0] + (w[3][0] - center[0]) * scale;
    w[3][1] = -center[1] + (w[3][1] + center[1]) * scale;
    w[3][2] = -center[2] + (w[3][2] + center[2]) * scale;
}

/* Recomputes one skeleton node's world matrix: rebuilds its local matrix from the rotations when dirty, multiplies by the parent's world matrix (recursing into dirty parents first), and optionally scales it about a center. */ void func_80048C3C(Skeleton *skel, u16 index, f32 parent[4][4], s32 arg3, s32 arg4, s32 scaled, f32 scale, f32 *center) {
    u16 next = skel->parents[index];

    f32 unk20[4][4];
    f32 xy[4][4];
    f32 unkA0[4][4];
    f32 x[4][4];
    f32 y[4][4];
    f32 z[4][4];
    f32 px, py, pz;

    if (skel->nodes[index].dirty != 0) {
        Node *node = &skel->nodes[index];


        px = node->mtx[3][0];
        py = node->mtx[3][1];
        pz = node->mtx[3][2];
        mtxRotX(x, node->rot[0]);
        mtxRotY(y, node->rot[1]);
        mtxRotZ(z, node->rot[2]);
        { s32 n; for (n = 0; n != 0; n++) {} }
        mtxMul(xy, y, x);
        mtxMul(node->mtx, z, xy);
        { s32 n; for (n = 0; n != 0; n++) {} }
        node->mtx[3][0] = px;
        node->mtx[3][1] = py;
        node->mtx[3][2] = pz;
        node->dirty = 0;
    }

    if (next == 0xFFFF) {
        mtxWorld(&skel->nodes[index], parent);
    } else {
        if (skel->nodes[next].dirty != 0) {
            func_80048C3C(skel, next, parent, arg3, arg4, scaled, scale, center);
        }
        mtxWorld(&skel->nodes[index], skel->nodes[next].world);
    }
    skel->nodes[index].dirty = 0;

    if (scaled != 0) {
        s32 off = index * sizeof(Node) + 0x50;
        mtxScale((f32 (*)[4]) (off + (u8 *) skel->nodes), scale, center);
    }
}

