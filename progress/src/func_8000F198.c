s32 func_8000F784();
s32 func_8000F968();
s32 func_8000FD5C(f64);
s32 func_800100C8(f64, f64);
s32 func_80010274();
typedef struct { f64 x, y, z; } Vec3d;
void normalizeVec3d(Vec3d *);
typedef struct {
    Vec3d pos;
    Vec3d vel;
    u8 pad30[0x30];
    Vec3d dir;
    Vec3d up;
    s32 active;
} Camera;
extern Camera cameraFrame;
extern s32 D_8007C3F8;
extern f64 D_8007CCC8;
extern u8 *D_8007CCD0;
extern s32 D_8007CCD4;
extern s32 D_8007CCD8;
extern s32 idleTimedOut;
extern u16 D_80099130;
extern u16 D_80099132;
extern u16 D_80099134;
extern s32 D_80099138;

void func_8000F198(void) {
    s32 row;
    s32 col;
    f64 dot;
    s32 done = 0;
    f64 speed;

    D_8007CCD8 = 0;
    func_8000F784();
    while (1) {
        if (done != 0 || idleTimedOut != 0) {
            break;
        }
        if (cameraFrame.active != 0 &&
            ((cameraFrame.pos.x >= 0.0 && cameraFrame.pos.x < 10.375) || D_8007C3F8 != 0)) {
            if (cameraFrame.pos.z < 176.0 && D_8007C3F8 == 0) {
                col = (s32) (cameraFrame.pos.x / 0.6484375);
                row = (s32) (cameraFrame.pos.z * 0.125);

                if (D_8007CCD4 == 1) {
                    speed = 0.07;
                    if (!(cameraFrame.pos.z < 105.0)) {
                        speed = D_8007CCC8;
                    }
                } else {
                    s32 wear = ((u16 (*)[16]) D_8007CCD0)[row][col];
                    f64 amount;

                    if (D_80099130 > D_80099132) {
                        wear += (D_80099130 - D_80099132) / 8;
                    }
                    amount = (u16) wear * 0.00048828125;
                    if (amount > 0.0) {
                        if (amount < 5.495798319328) {
                            speed = 0.3 - amount * 0.05;
                        } else {
                            speed = 0.0275 - amount * 0.0004166666666666667;
                        }
                        if (D_8007CCC8 < speed) {
                            speed = D_8007CCC8;
                        }
                    } else {
                        speed = D_8007CCC8;
                    }
                }
                if (D_8007CCD4 != 0) {
                    s32 delta = ((u16 (*)[16]) D_8007CCD0)[row][col] / (1 << (0xA - D_80099138));

                    if (D_80099130 > D_80099132) {
                        delta -= (D_80099130 - D_80099132) / 8;
                    }
                    D_80099130 += delta;
                    ((u16 (*)[16]) D_8007CCD0)[row][col] -= delta;
                }
                if (D_80099130 > D_80099134) {
                    D_80099130 -= D_80099134;
                } else {
                    D_80099130 = 0;
                }
            } else {
                speed = D_8007CCC8;
            }
            func_800100C8(speed, 0.02680555555555556);
        } else if (cameraFrame.pos.x >= 0.0 && cameraFrame.pos.x <= 10.375 &&
                   D_8007CCD4 != 0 && cameraFrame.pos.z < 176.0) {
            row = (s32) (cameraFrame.pos.z * 0.125);
            col = (s32) (cameraFrame.pos.x / 0.6484375);
            s32 delta = ((u16 (*)[16]) D_8007CCD0)[row][col] / (1 << (0xA - D_80099138));

            if (D_80099130 > D_80099132) {
                delta -= (D_80099130 - D_80099132) / 8;
            }
            D_80099130 += delta;
            ((u16 (*)[16]) D_8007CCD0)[row][col] -= delta;
        }
        cameraFrame.pos.x += cameraFrame.vel.x;
        cameraFrame.pos.z += cameraFrame.vel.z;
        func_80010274();
        normalizeVec3d(&cameraFrame.dir);
        {
            dot = cameraFrame.dir.x * cameraFrame.up.x
                    + cameraFrame.dir.y * cameraFrame.up.y
                    + cameraFrame.dir.z * cameraFrame.up.z;

            cameraFrame.up.x -= dot * cameraFrame.dir.x;
            cameraFrame.up.y -= dot * cameraFrame.dir.y;
            cameraFrame.up.z -= dot * cameraFrame.dir.z;
        }
        normalizeVec3d(&cameraFrame.up);
        if (178.34375 < cameraFrame.pos.z + cameraFrame.vel.z) {
            dot = (cameraFrame.pos.x + cameraFrame.vel.x) * 1.732050807569;

            if (185.6725135642642 <= dot + (cameraFrame.pos.z + cameraFrame.vel.z) &&
                dot - (cameraFrame.pos.z + cameraFrame.vel.z) <= -167.7024864357358) {
                done = 1;
            }
        }
        if (cameraFrame.pos.x < 0.0 || 10.375 < cameraFrame.pos.x) {
            if (189.046875 < cameraFrame.pos.z + cameraFrame.vel.z) {
                done = 1;
            } else {
                func_8000FD5C(0.02680555555555556);
            }
        }
        func_8000F968();
        func_8000F784();
    }
}
