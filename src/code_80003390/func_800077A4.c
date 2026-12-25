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

#define VEC_CROSS(out, a, b) \
    ((out).x = (a).y * (b).z - (a).z * (b).y, \
     (out).y = (a).z * (b).x - (a).x * (b).z, \
     (out).z = (a).x * (b).y - (a).y * (b).x)
#define VEC_SCALE(out, a, s) \
    ((out).x = (s) * (a).x, (out).y = (s) * (a).y, (out).z = (s) * (a).z)
#define VEC_DOT(a, b) ((a).x * (b).x + (a).y * (b).y + (a).z * (b).z)

/* Resolves frame record `index` against a contact with surface normal `normal` and
 * tangent direction `tangent`, over the time window [tStart, tLimit]. If the record is
 * approaching the contact, it is stepped back to the contact time, given a restitution
 * impulse along the tangent, stepped forward again, and its three contact points on the
 * up axis are refreshed. */
void func_800077A4(s32 index, f64 tStart, f64 tLimit, f64 restitution, Vec3d *tangent, Vec3d *normal) {
    FrameRec *frame;
    FrameRec *frames;
    Vec3d contactVel;
    Vec3d impulseVec;
    Vec3d cross;
    Vec3d arm;
    f64 approachSpeed;
    f64 timeSpan;
    f64 dt;
    f64 impulseScale;
    f64 impulse;

    frames = frameRecs;
    frame = frames + index;
    VEC_CROSS(contactVel, frame->angVel, *normal);
    contactVel.x += frame->vel.x;
    contactVel.y += frame->vel.y;
    contactVel.z += frame->vel.z;
    approachSpeed = VEC_DOT(contactVel, *tangent);

    if (approachSpeed > 2.3841857910156250e-07) {
        timeSpan = tLimit - tStart;
        dt = 2.0;
        if (!(2.0 * approachSpeed <= timeSpan)) {
            dt = timeSpan / approachSpeed;
        }

        frame->pos.x -= dt * frame->vel.x;
        frame->pos.y -= dt * frame->vel.y;
        frame->pos.z -= dt * frame->vel.z;
        VEC_CROSS(cross, frame->angVel, frame->up);
        frame->up.x -= dt * cross.x;
        frame->up.y -= dt * cross.y;
        frame->up.z -= dt * cross.z;
        VEC_CROSS(cross, frame->angVel, frame->side);
        frame->side.x -= dt * cross.x;
        frame->side.y -= dt * cross.y;
        frame->side.z -= dt * cross.z;

        VEC_CROSS(arm, *normal, *tangent);
        impulse = VEC_DOT(arm, arm);
        impulse = impulse * 1.151863978686485;
        impulse = (restitution + 1.0) * approachSpeed / (impulse + 1.0);
        impulseScale = -impulse;
        VEC_SCALE(impulseVec, *tangent, impulseScale);
        accumulateFrameStep(index, normal, &impulseVec);

        frame->pos.x += dt * frame->vel.x;
        frame->pos.y += dt * frame->vel.y;
        frame->pos.z += dt * frame->vel.z;
        VEC_CROSS(cross, frame->angVel, frame->up);
        frame->up.x += dt * cross.x;
        frame->up.y += dt * cross.y;
        frame->up.z += dt * cross.z;
        VEC_CROSS(cross, frame->angVel, frame->side);
        frame->side.x += dt * cross.x;
        frame->side.y += dt * cross.y;
        frame->side.z += dt * cross.z;

        frame->pt0.x = frame->pos.x + frame->up.x * -0.9375;
        frame->pt0.y = frame->pos.y + frame->up.y * -0.9375;
        frame->pt0.z = frame->pos.z + frame->up.z * -0.9375;
        frame->pt2.x = frame->pos.x + frame->up.x;
        frame->pt2.y = frame->pos.y + frame->up.y;
        frame->pt2.z = frame->pos.z + frame->up.z;
        frame->pt1.x = frame->pos.x + frame->up.x * 1.8125;
        frame->pt1.y = frame->pos.y + frame->up.y * 1.8125;
        frame->pt1.z = frame->pos.z + frame->up.z * 1.8125;
    }
}

