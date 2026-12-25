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

typedef struct {
    Vec3d pos;
    Vec3d vel;
    u8 pad30[0x60];
    s32 flag;
} Camera;

extern FrameRec frameRecs[];
extern Camera ballState;
extern s32 blinkFrameCount;
extern s32 D_8007C404[];
extern s32 D_8007CCD8;

void normalizeVec3dIfNonZero(Vec3d *v);
void accumulateFrameStep(s32 index, Vec3d *axis, Vec3d *delta);

#define VEC_CROSS(out, a, b) \
    ((out).x = (a).y * (b).z - (a).z * (b).y, \
     (out).y = (a).z * (b).x - (a).x * (b).z, \
     (out).z = (a).x * (b).y - (a).y * (b).x)
#define VEC_SCALE(out, a, s) \
    ((out).x = (s) * (a).x, (out).y = (s) * (a).y, (out).z = (s) * (a).z)
#define VEC_DOT(a, b) ((a).x * (b).x + (a).y * (b).y + (a).z * (b).z)

/* Resolves the ball against one pin segment (its up/side frame): pushes the pin and ball apart along the contact direction, transfers impulse, and marks the pin as hit when it was standing. */ void func_8000436C(s32 index, f64 start, f64 limit, Vec3d *v, Vec3d *n, f64 *table) {
    FrameRec *pin;
    Vec3d relVel;
    Vec3d step;
    Vec3d cross;
    Vec3d arm;
    s32 i;
    s32 t;
    f64 d;
    f64 *p;
    f64 closingSpeed;
    f64 overlap;
    f64 scale;
    f64 impulse;

    d = VEC_DOT(*n, frameRecs[index].up);
    t = (s32) (((d + 0.5625 + 1.5) - 0.5625) * 16.0);
    if (t >= 0) {
        i = t;
        if (i >= 0x40) {
            i = 0x3F;
        }
    } else {
        i = 0;
    }
    p = (f64 *) (i * 8 + (s32) table);
    pin = &frameRecs[index];
    v->x += *p * pin->up.x;
    v->y += *p * pin->up.y;
    v->z += *p * pin->up.z;
    normalizeVec3dIfNonZero(v);

    VEC_CROSS(relVel, *n, pin->angVel);
    relVel.x += ballState.vel.x;
    relVel.y += ballState.vel.y;
    relVel.z += ballState.vel.z;
    relVel.x -= pin->vel.x;
    relVel.y -= pin->vel.y;
    relVel.z -= pin->vel.z;
    closingSpeed = VEC_DOT(relVel, *v);

    if (closingSpeed > 2.3841857910156250e-07) {
        overlap = limit - start;
        scale = 2.0;
        if (!(2.0 * closingSpeed <= overlap)) {
            scale = overlap / closingSpeed;
        }

        ballState.pos.x -= scale * ballState.vel.x;
        ballState.pos.y -= scale * ballState.vel.y;
        ballState.pos.z -= scale * ballState.vel.z;
        pin->pos.x -= scale * pin->vel.x;
        pin->pos.y -= scale * pin->vel.y;
        pin->pos.z -= scale * pin->vel.z;
        VEC_CROSS(cross, pin->angVel, pin->up);
        pin->up.x -= scale * cross.x;
        pin->up.y -= scale * cross.y;
        pin->up.z -= scale * cross.z;
        VEC_CROSS(cross, pin->angVel, pin->side);
        pin->side.x -= scale * cross.x;
        pin->side.y -= scale * cross.y;
        pin->side.z -= scale * cross.z;

        VEC_CROSS(arm, *n, *v);
        d = VEC_DOT(arm, arm);
        impulse = d * 18.42982365898376;
        impulse = closingSpeed * 1.73 / (impulse + 19.5);
        d = -3.5 * impulse;
        VEC_SCALE(step, *v, d);
        ballState.vel.x += step.x;
        ballState.vel.z += step.z;
        d = 16.0 * impulse;
        VEC_SCALE(step, *v, d);
        accumulateFrameStep(index, n, &step);

        ballState.pos.x += scale * ballState.vel.x;
        ballState.pos.y += scale * ballState.vel.y;
        ballState.pos.z += scale * ballState.vel.z;
        pin->pos.x += scale * pin->vel.x;
        pin->pos.y += scale * pin->vel.y;
        pin->pos.z += scale * pin->vel.z;
        VEC_CROSS(cross, pin->angVel, pin->up);
        pin->up.x += scale * cross.x;
        pin->up.y += scale * cross.y;
        pin->up.z += scale * cross.z;
        VEC_CROSS(cross, pin->angVel, pin->side);
        pin->side.x += scale * cross.x;
        pin->side.y += scale * cross.y;
        pin->side.z += scale * cross.z;

        pin->pt0.x = pin->pos.x + pin->up.x * -0.9375;
        pin->pt0.y = pin->pos.y + pin->up.y * -0.9375;
        pin->pt0.z = pin->pos.z + pin->up.z * -0.9375;
        pin->pt2.x = pin->pos.x + pin->up.x;
        pin->pt2.y = pin->pos.y + pin->up.y;
        pin->pt2.z = pin->pos.z + pin->up.z;
        pin->pt1.x = pin->pos.x + pin->up.x * 1.8125;
        pin->pt1.y = pin->pos.y + pin->up.y * 1.8125;
        pin->pt1.z = pin->pos.z + pin->up.z * 1.8125;

        ballState.flag = 1;
        if (pin->state == 1) {
            D_8007CCD8 |= 1 << (0x1E - index);
            D_8007C404[index] = blinkFrameCount;
            pin->state = 2;
        }
    }
}

