typedef struct { f64 x, y, z; } Vec3d;
typedef struct {
    Vec3d pos;
    Vec3d vel;
    f64 spinX;
    u8 pad38[0x20];
    f64 spinZ;
} Cam;
extern Cam cameraFrame;
extern s32 D_8007C3F8;
extern s32 blinkFrameCount;

/* Bounces the ball off the lane floor and the gutter walls: applies gravity once it is airborne, damps spin on each hit, and pushes it back inside the lane edges. */
void applyBallContact(f64 timeStep) {
    f64 offsetX, offsetY, offsetDist, pushScale;

    if (-0.1937500000000001 < cameraFrame.pos.y) {
        cameraFrame.pos.y = -0.1937500000000001;
        cameraFrame.vel.y = 0.0;
        D_8007C3F8 = blinkFrameCount;
    }
    if (D_8007C3F8 != 0) {
        if (cameraFrame.pos.x < 0.0) {
            if (cameraFrame.pos.x <= -1.15625) {
                cameraFrame.pos.x = -1.15625;
                cameraFrame.vel.x = 0.0;
                cameraFrame.spinX *= 0.5;
                cameraFrame.spinZ *= 0.5;
                return;
            }
            if (timeStep / 0.0067013888888888895 * -0.0020833333333333333 < cameraFrame.vel.x) {
                cameraFrame.vel.x -= timeStep * 0.5;
            }
            if (cameraFrame.spinX < 0.0) {
                cameraFrame.spinX *= 0.5;
                cameraFrame.spinZ *= 0.5;
            }
        } else {
            if (11.53125 <= cameraFrame.pos.x) {
                cameraFrame.pos.x = 11.53125;
                cameraFrame.vel.x = 0.0;
                cameraFrame.spinX *= 0.5;
                cameraFrame.spinZ *= 0.5;
                return;
            }
            if (cameraFrame.vel.x < timeStep / 0.0067013888888888895 * 0.0020833333333333333) {
                cameraFrame.vel.x += timeStep * 0.5;
            }
            if (0.0 < cameraFrame.spinX) {
                cameraFrame.spinX *= 0.5;
                cameraFrame.spinZ *= 0.5;
            }
        }
    } else {
        cameraFrame.vel.y += timeStep;
        cameraFrame.pos.y += cameraFrame.vel.y;
        if (cameraFrame.pos.x < 0.0) {
            offsetX = -cameraFrame.pos.x;
            offsetY = -cameraFrame.pos.y;
            if (offsetY < offsetX) {
                offsetDist = offsetX * 0.9604 + offsetY * 0.3978;
            } else {
                offsetDist = offsetY * 0.9604 + offsetX * 0.3978;
            }
            if (offsetDist < 1.06875) {
                pushScale = (1.06875 - offsetDist) / offsetDist;
                offsetX *= pushScale;
                offsetY *= pushScale;
                cameraFrame.pos.x -= offsetX;
                cameraFrame.pos.y -= offsetY;
                cameraFrame.vel.x -= offsetX;
                cameraFrame.vel.y -= offsetY;
            } else if (cameraFrame.pos.x <= -1.15625) {
                cameraFrame.pos.x = -1.15625;
                cameraFrame.vel.x = 0.0;
            }
        } else {
            offsetX = cameraFrame.pos.x - 10.375;
            offsetY = -cameraFrame.pos.y;
            if (offsetY < offsetX) {
                offsetDist = offsetX * 0.9604 + offsetY * 0.3978;
            } else {
                offsetDist = offsetY * 0.9604 + offsetX * 0.3978;
            }
            if (offsetDist < 1.06875) {
                pushScale = (1.06875 - offsetDist) / offsetDist;
                offsetX *= pushScale;
                offsetY *= pushScale;
                cameraFrame.pos.x += offsetX;
                cameraFrame.pos.y -= offsetY;
                cameraFrame.vel.x += offsetX;
                cameraFrame.vel.y -= offsetY;
            } else if (11.53125 <= cameraFrame.pos.x) {
                cameraFrame.pos.x = 11.53125;
                cameraFrame.vel.x = 0.0;
            }
        }
    }
}
