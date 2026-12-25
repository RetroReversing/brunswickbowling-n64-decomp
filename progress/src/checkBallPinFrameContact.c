typedef struct { f64 x; f64 y; f64 z; } Vec3d;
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
extern f64 D_8007CD00[];
extern f64 D_8007CF00[];

f64 absDouble(f64 x);
void accumulateFrameStep(s32 index, Vec3d *axis, Vec3d *delta);
void applyBallPinSegmentContact(s32 index, f64 start, f64 limit, Vec3d *v, Vec3d *n, f64 *table);

#define VEC_CROSS(out, a, b) \
    ((out).x = (a).y * (b).z - (a).z * (b).y, \
     (out).y = (a).z * (b).x - (a).x * (b).z, \
     (out).z = (a).x * (b).y - (a).y * (b).x)
#define VEC_SCALE(out, a, s) \
    ((out).x = (s) * (a).x, (out).y = (s) * (a).y, (out).z = (s) * (a).z)
#define VEC_DOT(a, b) ((a).x * (b).x + (a).y * (b).y + (a).z * (b).z)

/* Approximate length of (dx, dy, dz) in len when it is at most lim: then BODY runs. */
#define IF_NEAR(dx, dy, dz, lim, BODY) \
    d.x = dx; \
    ax = absDouble(d.x); \
    if (!(ax > lim)) { \
        d.z = dz; \
        az = absDouble(d.z); \
        if (ax < az) { \
            len = az * 0.9264 + ax * 0.3872; \
            if (len > lim) goto BODY; \
            d.y = dy; \
            ay = absDouble(d.y); \
            if (ay <= az) len += ay * 0.3872; \
            else len += ay * 0.9264 - az * 0.5392; \
        } else { \
            len = ax * 0.9264 + az * 0.3872; \
            if (len > lim) goto BODY; \
            d.y = dy; \
            ay = absDouble(d.y); \
            if (ay <= ax) len += ay * 0.3872; \
            else len += ay * 0.9264 - ax * 0.5392; \
        } \
        if (len <= lim)

/* Checks the ball against one pin's frame record: the pin's body and its pin-segment points. On contact it pushes the ball and the frame back, adds spin, and marks the frame as hit. */ void checkBallPinFrameContact(s32 index) {
    Vec3d d;
    Vec3d v;
    Vec3d step;
    Vec3d cross;
    Vec3d arm;
    Vec3d axis;
    f64 ax;
    f64 ay;
    f64 az;
    f64 len;
    f64 speed;

    if (frameRecs[index].state == 1 && ballState.pos.x >= 0.0 && ballState.pos.x <= 10.375) {
        IF_NEAR(frameRecs[index].pos.x - ballState.pos.x, -0.05624999999999991, frameRecs[index].pos.z - ballState.pos.z, 1.65625, end) {
            d.x /= len;
            d.y /= len;
            d.z /= len;
            v.x = ballState.vel.x;
            v.y = ballState.vel.y;
            v.z = ballState.vel.z;
            speed = VEC_DOT(v, d);
            if (speed > 2.384185791015625e-07) {
                f64 span;
                f64 f;
                f64 k;
                f64 t;
                span = 1.65625 - len;
                f = 2.0;
                if (!(2.0 * speed <= span)) {
                    f = span / speed;
                }
                VEC_SCALE(axis, d, 0.5875);
                axis.y = 0.3765624999999999;
                ballState.pos.x -= f * ballState.vel.x;
                ballState.pos.y -= f * ballState.vel.y;
                ballState.pos.z -= f * ballState.vel.z;
                VEC_CROSS(arm, axis, d);
                k = VEC_DOT(arm, arm) * 18.42982365898376;
                k = speed * 1.73 / (k + 19.5);
                t = -3.5 * k;
                VEC_SCALE(step, d, t);
                ballState.vel.x += step.x;
                ballState.vel.z += step.z;
                t = 16.0 * k;
                VEC_SCALE(step, d, t);
                accumulateFrameStep(index, &axis, &step);
                ballState.pos.x += f * ballState.vel.x;
                ballState.pos.y += f * ballState.vel.y;
                ballState.pos.z += f * ballState.vel.z;
                frameRecs[index].pos.x += f * frameRecs[index].vel.x;
                frameRecs[index].pos.y += f * frameRecs[index].vel.y;
                frameRecs[index].pos.z += f * frameRecs[index].vel.z;
                VEC_CROSS(cross, frameRecs[index].angVel, frameRecs[index].up);
                frameRecs[index].up.x += f * cross.x;
                frameRecs[index].up.y += f * cross.y;
                frameRecs[index].up.z += f * cross.z;
                VEC_CROSS(cross, frameRecs[index].angVel, frameRecs[index].side);
                frameRecs[index].side.x += f * cross.x;
                frameRecs[index].side.y += f * cross.y;
                frameRecs[index].side.z += f * cross.z;
                frameRecs[index].pt0.x = frameRecs[index].pos.x + frameRecs[index].up.x * -0.9375;
                frameRecs[index].pt0.y = frameRecs[index].pos.y + frameRecs[index].up.y * -0.9375;
                frameRecs[index].pt0.z = frameRecs[index].pos.z + frameRecs[index].up.z * -0.9375;
                frameRecs[index].pt2.x = frameRecs[index].pos.x + frameRecs[index].up.x;
                frameRecs[index].pt2.y = frameRecs[index].pos.y + frameRecs[index].up.y;
                frameRecs[index].pt2.z = frameRecs[index].pos.z + frameRecs[index].up.z;
                frameRecs[index].pt1.x = frameRecs[index].pos.x + frameRecs[index].up.x * 1.8125;
                frameRecs[index].pt1.y = frameRecs[index].pos.y + frameRecs[index].up.y * 1.8125;
                frameRecs[index].pt1.z = frameRecs[index].pos.z + frameRecs[index].up.z * 1.8125;
                switch (frameRecs[index].state) {
                case 1:
                    D_8007CCD8 |= 1 << (0x1E - index);
                    D_8007C404[index] = blinkFrameCount;
                    frameRecs[index].state = 2;
                    break;
                case 2:
                case 3:
                    break;
                }
                ballState.flag = 1;
            }
        }
        }
    } else {
        IF_NEAR(frameRecs[index].pos.x - ballState.pos.x, frameRecs[index].pos.y - ballState.pos.y, frameRecs[index].pos.z - ballState.pos.z, 3.31875, end) {
            if (len <= 2.56875) {
                if (len <= 1.69375) {
                    VEC_SCALE(v, d, 0.3690036900369004);
                    applyBallPinSegmentContact(index, len, 1.69375, &d, &v, D_8007CF00);
                }
                do { do {
                IF_NEAR(frameRecs[index].pt0.x - ballState.pos.x, frameRecs[index].pt0.y - ballState.pos.y, frameRecs[index].pt0.z - ballState.pos.z, 1.63125, next) {
                    VEC_SCALE(v, d, 0.3448275862068965);
                    v.x += frameRecs[index].pt0.x;
                    v.y += frameRecs[index].pt0.y;
                    v.z += frameRecs[index].pt0.z;
                    v.x -= frameRecs[index].pos.x;
                    v.y -= frameRecs[index].pos.y;
                    v.z -= frameRecs[index].pos.z;
                    applyBallPinSegmentContact(index, len, 1.63125, &d, &v, D_8007CD00);
                }
                }
                } while (0); } while (0);
            }
next:
            do { do {
            IF_NEAR(frameRecs[index].pt1.x - ballState.pos.x, frameRecs[index].pt1.y - ballState.pos.y, frameRecs[index].pt1.z - ballState.pos.z, 1.50625, end) {
                VEC_SCALE(v, d, 0.2904564315352697);
                v.x += frameRecs[index].pt1.x;
                v.y += frameRecs[index].pt1.y;
                v.z += frameRecs[index].pt1.z;
                v.x -= frameRecs[index].pos.x;
                v.y -= frameRecs[index].pos.y;
                v.z -= frameRecs[index].pos.z;
                applyBallPinSegmentContact(index, len, 1.50625, &d, &v, D_8007CF00);
            }
            }
            } while (0); } while (0);
        }
        }
    }
end:;
}
