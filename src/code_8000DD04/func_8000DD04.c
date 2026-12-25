#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct {
    f64 x;
    f64 y;
    f64 z;
} Vec3d;

typedef struct {
    Vec3d pos;
    Vec3d up;
    Vec3d side;
    s32 state;
    Vec3d vel;
    Vec3d angVel;
    Vec3d pt0;
    Vec3d pt1;
    Vec3d pt2;
} FrameRec;

extern FrameRec frameRecs[];
extern s32 blinkFrameCount;
extern s32 D_8007C404[];
extern s32 D_8007CCD8;

void normalizeVec3dIfNonZero(Vec3d *v);
void accumulateFrameStep(s32 index, Vec3d *axis, Vec3d *delta);

#define VEC_COPY(out, a) \
    ((out).x = (a).x, (out).y = (a).y, (out).z = (a).z)
#define VEC_CROSS(out, a, b) \
    ((out).x = (a).y * (b).z - (a).z * (b).y, \
     (out).y = (a).z * (b).x - (a).x * (b).z, \
     (out).z = (a).x * (b).y - (a).y * (b).x)
#define VEC_SCALE(out, a, s) \
    ((out).x = (s) * (a).x, (out).y = (s) * (a).y, (out).z = (s) * (a).z)
#define VEC_DOT(a, b) ((a).x * (b).x + (a).y * (b).y + (a).z * (b).z)
#define VEC_OP(out, op, a) ((out).x op (a).x, (out).y op (a).y, (out).z op (a).z)
#define VEC_SCALE_OP(out, op, a, s) \
    ((out).x op (s) * (a).x, (out).y op (s) * (a).y, (out).z op (s) * (a).z)

#define MOVE_FRAME(i, op, f) \
    VEC_SCALE_OP(frameRecs[i].pos, op, frameRecs[i].vel, f); \
    VEC_CROSS(cross, frameRecs[i].angVel, frameRecs[i].up); \
    VEC_SCALE_OP(frameRecs[i].up, op, cross, f); \
    VEC_CROSS(cross, frameRecs[i].angVel, frameRecs[i].side); \
    VEC_SCALE_OP(frameRecs[i].side, op, cross, f)

#define FRAME_POINT(i, pt, s) \
    frameRecs[i].pt.x = frameRecs[i].pos.x + frameRecs[i].up.x * (s); \
    frameRecs[i].pt.y = frameRecs[i].pos.y + frameRecs[i].up.y * (s); \
    frameRecs[i].pt.z = frameRecs[i].pos.z + frameRecs[i].up.z * (s)

#define FRAME_POINTS(i) \
    FRAME_POINT(i, pt0, -0.9375); \
    frameRecs[i].pt2.x = frameRecs[i].pos.x + frameRecs[i].up.x; \
    frameRecs[i].pt2.y = frameRecs[i].pos.y + frameRecs[i].up.y; \
    frameRecs[i].pt2.z = frameRecs[i].pos.z + frameRecs[i].up.z; \
    FRAME_POINT(i, pt1, 1.8125)

/* Resolves a contact between two frame records a and b: pushes them apart along their up vectors using the lookup tables, applies an impulse to their velocities and spin, and marks the frame as hit when it has not been hit yet. */ void func_8000DD04(s32 a, s32 b, f64 t, f64 span, Vec3d *v, Vec3d *na, Vec3d *nb, f64 *ta, f64 *tb) {
    Vec3d rel;
    Vec3d step;
    Vec3d saved;
    Vec3d cross;
    Vec3d arm;
    s32 i;
    s32 n;
    f64 d;
    f64 speed;
    f64 k;
    f64 f;

    VEC_COPY(saved, *v);
    d = VEC_DOT(*na, frameRecs[a].up);
    n = (s32) (((d + 0.5625 + 1.5) - 0.5625) * 16.0);
    if (n >= 0) {
        i = n;
        if (i >= 0x40) {
            i = 0x3F;
        }
    } else {
        i = 0;
    }
    speed = t / span;
    d = *(f64 *) (i * 8 + (s32) ta) * speed;
    VEC_SCALE_OP(*v, +=, frameRecs[a].up, d);
    d = VEC_DOT(*nb, frameRecs[b].up);
    n = (s32) (((d + 0.5625 + 1.5) - 0.5625) * 16.0);
    if (n >= 0) {
        i = n;
        if (i >= 0x40) {
            i = 0x3F;
        }
    } else {
        i = 0;
    }
    d = *(f64 *) (i * 8 + (s32) tb) * speed;
    VEC_SCALE_OP(*v, -=, frameRecs[b].up, d);
    normalizeVec3dIfNonZero(v);

    VEC_CROSS(rel, *nb, frameRecs[b].angVel);
    VEC_OP(rel, -=, frameRecs[b].vel);
    VEC_CROSS(step, *na, frameRecs[a].angVel);
    VEC_OP(rel, +=, frameRecs[a].vel);
    VEC_OP(rel, -=, step);
    speed = VEC_DOT(rel, *v);
    if (speed <= 2.384185791015625e-07) {
        VEC_COPY(*v, saved);
        v->x /= t;
        v->y /= t;
        v->z /= t;
        speed = VEC_DOT(rel, *v);
    }
    if (speed > 2.384185791015625e-07) {
        d = VEC_DOT(rel, saved);
        if (d > 2.384185791015625e-07) {
            f = (span - t) * t / d;
            if (f > 2.0) {
                f = 2.0;
            } else if (f <= 2.384185791015625e-07) {
                f = 0.0;
                goto apply;
            }
            MOVE_FRAME(a, -=, f);
            MOVE_FRAME(b, -=, f);
        } else {
            f = 0.0;
        }
apply:

        VEC_CROSS(arm, *na, *v);
        k = VEC_DOT(arm, arm) * 1.151863978686485;
        VEC_CROSS(arm, *nb, *v);
        k += VEC_DOT(arm, arm) * 1.151863978686485;
        k = speed * 1.73 / (k + 2.0);
        VEC_SCALE(step, *v, k);
        accumulateFrameStep(b, nb, &step);
        step.x = -step.x;
        step.y = -step.y;
        step.z = -step.z;
        accumulateFrameStep(a, na, &step);

        if (f > 0.0) {
            MOVE_FRAME(a, +=, f);
            FRAME_POINTS(a);
            MOVE_FRAME(b, +=, f);
            FRAME_POINTS(b);
        }
        if (frameRecs[a].state == 1) {
            D_8007CCD8 |= 1 << (0x1E - a);
            D_8007C404[a] = blinkFrameCount;
            frameRecs[a].state = 2;
        }
    }
}

