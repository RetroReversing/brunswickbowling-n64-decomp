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
void func_80010A28(s32 index, Vec3d *axis, Vec3d *delta);
f64 func_80057DC0(f64 x);

#define VEC_CROSS(out, a, b) \
    ((out).x = (a).y * (b).z - (a).z * (b).y, \
     (out).y = (a).z * (b).x - (a).x * (b).z, \
     (out).z = (a).x * (b).y - (a).y * (b).x)
#define VEC_DOT(a, b) ((a).x * (b).x + (a).y * (b).y + (a).z * (b).z)

void func_80007D34(s32 index, f64 start, f64 limit, f64 scale, f64 stick, f64 slide, Vec3d *n) {
    FrameRec *rec;
    FrameRec *recs;
    FrameRec *recs2;
    Vec3d rel;
    Vec3d step;
    Vec3d cross;
    Vec3d arm;
    f64 speed;
    f64 span;
    f64 f;
    f64 k;
    f64 d;
    f64 a;
    f64 b;
    f64 t;
    f64 q;

    recs = frameRecs;
    rec = recs + index;
    VEC_CROSS(rel, rec->angVel, *n);
    rel.x += rec->vel.x;
    rel.y += rec->vel.y;
    rel.z += rec->vel.z;
    speed = rel.y;

    if (speed > 2.3841857910156250e-07) {
        span = limit - start;
        f = 2.0;
        if (!(2.0 * speed <= span)) {
            f = span / speed;
        }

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

        arm.x = -n->z;
        arm.y = 0.0;
        arm.z = n->x;
        k = VEC_DOT(arm, arm) * 1.151863978686485;
        k = (scale + 1.0) * speed / (k + 1.0);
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

        a = func_80057DC0(rel.x);
        b = func_80057DC0(rel.z);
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
        func_80010A28(index, n, &step);

        recs2 = frameRecs;
    rec = recs2 + index;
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
    } else if (speed > start - limit && -speed < 0.0067013888888888895) {
        d = speed + 0.0067013888888888895;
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
