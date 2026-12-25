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

void accumulateFrameStep(s32 index, Vec3d *axis, Vec3d *delta);
void applyContactTorque(s32 index, Vec3d *axis, Vec3d *delta);
f64 absDouble(f64 x);

#define VEC_CROSS(out, a, b) \
    ((out).x = (a).y * (b).z - (a).z * (b).y, \
     (out).y = (a).z * (b).x - (a).x * (b).z, \
     (out).z = (a).x * (b).y - (a).y * (b).x)
#define VEC_DOT(a, b) ((a).x * (b).x + (a).y * (b).y + (a).z * (b).z)

/* Resolves one ball's contact with the lane surface along normal: if the contact point is moving into it, moves the frame back to contact and applies friction and bounce, otherwise applies a resting-contact correction. */ void func_80007D34(s32 index, f64 start, f64 limit, f64 scale, f64 stick, f64 slide, Vec3d *n) {
    FrameRec *frame;
    FrameRec *recs;
    FrameRec *recs2;
    Vec3d rel;
    Vec3d step;
    Vec3d cross;
    Vec3d arm;
    f64 contactSpeed;
    f64 span;
    f64 f;
    f64 k;
    f64 d;
    f64 a;
    f64 b;
    f64 t;
    f64 q;

    recs = frameRecs;
    frame = recs + index;
    VEC_CROSS(rel, frame->angVel, *n);
    rel.x += frame->vel.x;
    rel.y += frame->vel.y;
    rel.z += frame->vel.z;
    contactSpeed = rel.y;

    if (contactSpeed > 2.3841857910156250e-07) {
        span = limit - start;
        f = 2.0;
        if (!(2.0 * contactSpeed <= span)) {
            f = span / contactSpeed;
        }

        frame->pos.x -= f * frame->vel.x;
        frame->pos.y -= f * frame->vel.y;
        frame->pos.z -= f * frame->vel.z;
        VEC_CROSS(cross, frame->angVel, frame->up);
        frame->up.x -= f * cross.x;
        frame->up.y -= f * cross.y;
        frame->up.z -= f * cross.z;
        VEC_CROSS(cross, frame->angVel, frame->side);
        frame->side.x -= f * cross.x;
        frame->side.y -= f * cross.y;
        frame->side.z -= f * cross.z;

        arm.x = -n->z;
        arm.y = 0.0;
        arm.z = n->x;
        k = VEC_DOT(arm, arm) * 1.151863978686485;
        k = (scale + 1.0) * contactSpeed / (k + 1.0);
        if (k < 0.0067013888888888895) {
            q = span / ((n->x * n->x + n->z * n->z) * 1.151863978686485 + 1.0);
            if (q < k) {
                step.y = -k;
            } else {
                step.y = -q;
            }
        } else {
            step.y = -k;
        }

        a = absDouble(rel.x);
        b = absDouble(rel.z);
        if (a > b) {
            start = a * 0.9604 + b * 0.3978;
        } else {
            start = b * 0.9604 + a * 0.3978;
        }
        if (start < k * stick) {
            step.x = -rel.x;
            step.z = -rel.z;
        } else {
            q = k * slide / start;
            step.x = -(rel.x * q);
            step.z = -(rel.z * q);
        }
        applyContactTorque(index, n, &step);

        recs2 = frameRecs;
    frame = recs2 + index;
        frame->pos.x += f * frame->vel.x;
        frame->pos.y += f * frame->vel.y;
        frame->pos.z += f * frame->vel.z;
        VEC_CROSS(cross, frame->angVel, frame->up);
        frame->up.x += f * cross.x;
        frame->up.y += f * cross.y;
        frame->up.z += f * cross.z;
        VEC_CROSS(cross, frame->angVel, frame->side);
        frame->side.x += f * cross.x;
        frame->side.y += f * cross.y;
        frame->side.z += f * cross.z;

        frame->pt0.x = frame->pos.x + frame->up.x * -0.9375;
        frame->pt0.y = frame->pos.y + frame->up.y * -0.9375;
        frame->pt0.z = frame->pos.z + frame->up.z * -0.9375;
        frame->pt2.x = frame->pos.x + frame->up.x;
        frame->pt2.y = frame->pos.y + frame->up.y;
        frame->pt2.z = frame->pos.z + frame->up.z;
        frame->pt1.x = frame->pos.x + frame->up.x * 1.8125;
        frame->pt1.y = frame->pos.y + frame->up.y * 1.8125;
        frame->pt1.z = frame->pos.z + frame->up.z * 1.8125;
    } else if (contactSpeed > start - limit && -contactSpeed < 0.0067013888888888895) {
        d = contactSpeed + 0.0067013888888888895;
        t = limit - start;
        step.x = 0.0;
        if (t < d) {
            step.y = -t;
        } else {
            step.y = -d;
        }
        step.z = 0.0;
        accumulateFrameStep(index, n, &step);
    }
}

