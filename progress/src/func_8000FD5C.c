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

void func_8000FD5C(f64 arg0) {
    f64 dx, dy, dist, scale;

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
            if (arg0 / 0.0067013888888888895 * -0.0020833333333333333 < cameraFrame.vel.x) {
                cameraFrame.vel.x -= arg0 * 0.5;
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
            if (cameraFrame.vel.x < arg0 / 0.0067013888888888895 * 0.0020833333333333333) {
                cameraFrame.vel.x += arg0 * 0.5;
            }
            if (0.0 < cameraFrame.spinX) {
                cameraFrame.spinX *= 0.5;
                cameraFrame.spinZ *= 0.5;
            }
        }
    } else {
        cameraFrame.vel.y += arg0;
        cameraFrame.pos.y += cameraFrame.vel.y;
        if (cameraFrame.pos.x < 0.0) {
            dx = -cameraFrame.pos.x;
            dy = -cameraFrame.pos.y;
            if (dy < dx) {
                dist = dx * 0.9604 + dy * 0.3978;
            } else {
                dist = dy * 0.9604 + dx * 0.3978;
            }
            if (dist < 1.06875) {
                scale = (1.06875 - dist) / dist;
                dx *= scale;
                dy *= scale;
                cameraFrame.pos.x -= dx;
                cameraFrame.pos.y -= dy;
                cameraFrame.vel.x -= dx;
                cameraFrame.vel.y -= dy;
            } else if (cameraFrame.pos.x <= -1.15625) {
                cameraFrame.pos.x = -1.15625;
                cameraFrame.vel.x = 0.0;
            }
        } else {
            dx = cameraFrame.pos.x - 10.375;
            dy = -cameraFrame.pos.y;
            if (dy < dx) {
                dist = dx * 0.9604 + dy * 0.3978;
            } else {
                dist = dy * 0.9604 + dx * 0.3978;
            }
            if (dist < 1.06875) {
                scale = (1.06875 - dist) / dist;
                dx *= scale;
                dy *= scale;
                cameraFrame.pos.x += dx;
                cameraFrame.pos.y -= dy;
                cameraFrame.vel.x += dx;
                cameraFrame.vel.y -= dy;
            } else if (11.53125 <= cameraFrame.pos.x) {
                cameraFrame.pos.x = 11.53125;
                cameraFrame.vel.x = 0.0;
            }
        }
    }
}
