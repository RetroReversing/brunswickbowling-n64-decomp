typedef struct { f64 x, y, z; } Vec3d_800100C8;
typedef struct {
    char pad0[0x18];
    f64 m18;
    char pad20[0x8];
    f64 m28;
    f64 m30;
    char pad38[0x8];
    f64 m40;
    f64 m48;
    char pad50[0x8];
    f64 m58;
} Rec_func_800100C8_D_8007C458;
extern Rec_func_800100C8_D_8007C458 cameraFrame;
f64 func_80057DC0(f64);
extern s32 ballMoving;
extern f64 D_8007CCE0;

/* Applies rolling friction to the ball's horizontal velocity: friction is the coefficient and gravity the step, so the most it can slow the ball per frame is friction * gravity. Stops the ball when friction takes all its speed, and otherwise moves the ball and its spin by the new velocity. */
void applyBallFriction(f64 friction, f64 gravity) {
    Vec3d_800100C8 vel;
    f64 absX;
    f64 absZ;
    f64 speed;
    f64 maxDelta;

    vel.x = cameraFrame.m18 + cameraFrame.m30;
    vel.y = 0.0;
    vel.z = cameraFrame.m28 + cameraFrame.m40;
    absX = func_80057DC0(vel.x);
    absZ = func_80057DC0(vel.z);
    if (absZ < absX) {
        speed = absX * 0.9604 + absZ * 0.3978;
    } else {
        speed = absZ * 0.9604 + absX * 0.3978;
    }
    maxDelta = friction * gravity;
    if (speed <= maxDelta) {
        ballMoving = 0;
        vel.x = -vel.x;
        vel.y = -vel.y;
        vel.z = -vel.z;
    } else {
        speed = -maxDelta / speed;
        vel.x *= speed;
        vel.z *= speed;
    }
    cameraFrame.m18 += vel.x;
    cameraFrame.m28 += vel.z;
    vel.x *= D_8007CCE0;
    vel.z *= D_8007CCE0;
    cameraFrame.m30 += vel.x;
    cameraFrame.m40 += vel.z;
    cameraFrame.m48 += vel.z * 0.935672514619883;
    cameraFrame.m58 -= vel.x * 0.935672514619883;
}
