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
extern Camera cameraFrame;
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

void func_8000436C(s32 index, f64 start, f64 limit, Vec3d *v, Vec3d *n, f64 *table) {
    FrameRec *rec;
    Vec3d rel;
    Vec3d step;
    Vec3d cross;
    Vec3d arm;
    s32 i;
    s32 t;
    f64 d;
    f64 *p;
    f64 speed;
    f64 span;
    f64 f;
    f64 k;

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
    rec = &frameRecs[index];
    v->x += *p * rec->up.x;
    v->y += *p * rec->up.y;
    v->z += *p * rec->up.z;
    normalizeVec3dIfNonZero(v);

    VEC_CROSS(rel, *n, rec->angVel);
    rel.x += cameraFrame.vel.x;
    rel.y += cameraFrame.vel.y;
    rel.z += cameraFrame.vel.z;
    rel.x -= rec->vel.x;
    rel.y -= rec->vel.y;
    rel.z -= rec->vel.z;
    speed = VEC_DOT(rel, *v);

    if (speed > 2.3841857910156250e-07) {
        span = limit - start;
        f = 2.0;
        if (!(2.0 * speed <= span)) {
            f = span / speed;
        }

        cameraFrame.pos.x -= f * cameraFrame.vel.x;
        cameraFrame.pos.y -= f * cameraFrame.vel.y;
        cameraFrame.pos.z -= f * cameraFrame.vel.z;
        rec->pos.x -= f * rec->vel.x;
        rec->pos.y -= f * rec->vel.y;
        rec->pos.z -= f * rec->vel.z;
        VEC_CROSS(cross, rec->angVel, rec->up);
        rec->up.x -= f * cross.x;
        rec->up.y -= f * cross.y;
        rec->up.z -= f * cross.z;
        VEC_CROSS(cross, rec->angVel, rec->side);
        rec->side.x -= f * cross.x;
        rec->side.y -= f * cross.y;
        rec->side.z -= f * cross.z;

        VEC_CROSS(arm, *n, *v);
        d = VEC_DOT(arm, arm);
        k = d * 18.42982365898376;
        k = speed * 1.73 / (k + 19.5);
        d = -3.5 * k;
        VEC_SCALE(step, *v, d);
        cameraFrame.vel.x += step.x;
        cameraFrame.vel.z += step.z;
        d = 16.0 * k;
        VEC_SCALE(step, *v, d);
        accumulateFrameStep(index, n, &step);

        cameraFrame.pos.x += f * cameraFrame.vel.x;
        cameraFrame.pos.y += f * cameraFrame.vel.y;
        cameraFrame.pos.z += f * cameraFrame.vel.z;
        rec->pos.x += f * rec->vel.x;
        rec->pos.y += f * rec->vel.y;
        rec->pos.z += f * rec->vel.z;
        VEC_CROSS(cross, rec->angVel, rec->up);
        rec->up.x += f * cross.x;
        rec->up.y += f * cross.y;
        rec->up.z += f * cross.z;
        VEC_CROSS(cross, rec->angVel, rec->side);
        rec->side.x += f * cross.x;
        rec->side.y += f * cross.y;
        rec->side.z += f * cross.z;

        rec->pt0.x = rec->pos.x + rec->up.x * -0.9375;
        rec->pt0.y = rec->pos.y + rec->up.y * -0.9375;
        rec->pt0.z = rec->pos.z + rec->up.z * -0.9375;
        rec->pt2.x = rec->pos.x + rec->up.x;
        rec->pt2.y = rec->pos.y + rec->up.y;
        rec->pt2.z = rec->pos.z + rec->up.z;
        rec->pt1.x = rec->pos.x + rec->up.x * 1.8125;
        rec->pt1.y = rec->pos.y + rec->up.y * 1.8125;
        rec->pt1.z = rec->pos.z + rec->up.z * 1.8125;

        cameraFrame.flag = 1;
        if (rec->state == 1) {
            D_8007CCD8 |= 1 << (0x1E - index);
            D_8007C404[index] = blinkFrameCount;
            rec->state = 2;
        }
    }
}

