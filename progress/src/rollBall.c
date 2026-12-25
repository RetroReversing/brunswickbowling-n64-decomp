s32 recordBallFrame();
s32 holdBallFrames();
s32 applyBallContact(f64);
s32 applyBallFriction(f64, f64);
s32 updateBallSpin();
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

/* Rolls the ball down the lane one frame at a time until it leaves the lane or the
 * recording goes idle. Each frame applies lane oil and wear, friction, gutter contact,
 * spin and orientation updates, and records the frame. */
void rollBall(void) {
    s32 laneRow;
    s32 laneCol;
    f64 upDot;
    s32 finished = 0;
    f64 rollSpeed;

    D_8007CCD8 = 0;
    recordBallFrame();
    while (1) {
        if (finished != 0 || idleTimedOut != 0) {
            break;
        }
        if (cameraFrame.active != 0 &&
            ((cameraFrame.pos.x >= 0.0 && cameraFrame.pos.x < 10.375) || D_8007C3F8 != 0)) {
            if (cameraFrame.pos.z < 176.0 && D_8007C3F8 == 0) {
                laneCol = (s32) (cameraFrame.pos.x / 0.6484375);
                laneRow = (s32) (cameraFrame.pos.z * 0.125);

                if (D_8007CCD4 == 1) {
                    rollSpeed = 0.07;
                    if (!(cameraFrame.pos.z < 105.0)) {
                        rollSpeed = D_8007CCC8;
                    }
                } else {
                    s32 cellWear = ((u16 (*)[16]) D_8007CCD0)[laneRow][laneCol];
                    f64 oilAmount;

                    if (D_80099130 > D_80099132) {
                        cellWear += (D_80099130 - D_80099132) / 8;
                    }
                    oilAmount = (u16) cellWear * 0.00048828125;
                    if (oilAmount > 0.0) {
                        if (oilAmount < 5.495798319328) {
                            rollSpeed = 0.3 - oilAmount * 0.05;
                        } else {
                            rollSpeed = 0.0275 - oilAmount * 0.0004166666666666667;
                        }
                        if (D_8007CCC8 < rollSpeed) {
                            rollSpeed = D_8007CCC8;
                        }
                    } else {
                        rollSpeed = D_8007CCC8;
                    }
                }
                if (D_8007CCD4 != 0) {
                    s32 wearDelta = ((u16 (*)[16]) D_8007CCD0)[laneRow][laneCol] / (1 << (0xA - D_80099138));

                    if (D_80099130 > D_80099132) {
                        wearDelta -= (D_80099130 - D_80099132) / 8;
                    }
                    D_80099130 += wearDelta;
                    ((u16 (*)[16]) D_8007CCD0)[laneRow][laneCol] -= wearDelta;
                }
                if (D_80099130 > D_80099134) {
                    D_80099130 -= D_80099134;
                } else {
                    D_80099130 = 0;
                }
            } else {
                rollSpeed = D_8007CCC8;
            }
            applyBallFriction(rollSpeed, 0.02680555555555556);
        } else if (cameraFrame.pos.x >= 0.0 && cameraFrame.pos.x <= 10.375 &&
                   D_8007CCD4 != 0 && cameraFrame.pos.z < 176.0) {
            laneRow = (s32) (cameraFrame.pos.z * 0.125);
            laneCol = (s32) (cameraFrame.pos.x / 0.6484375);
            s32 wearDelta = ((u16 (*)[16]) D_8007CCD0)[laneRow][laneCol] / (1 << (0xA - D_80099138));

            if (D_80099130 > D_80099132) {
                wearDelta -= (D_80099130 - D_80099132) / 8;
            }
            D_80099130 += wearDelta;
            ((u16 (*)[16]) D_8007CCD0)[laneRow][laneCol] -= wearDelta;
        }
        cameraFrame.pos.x += cameraFrame.vel.x;
        cameraFrame.pos.z += cameraFrame.vel.z;
        updateBallSpin();
        normalizeVec3d(&cameraFrame.dir);
        {
            upDot = cameraFrame.dir.x * cameraFrame.up.x
                    + cameraFrame.dir.y * cameraFrame.up.y
                    + cameraFrame.dir.z * cameraFrame.up.z;

            cameraFrame.up.x -= upDot * cameraFrame.dir.x;
            cameraFrame.up.y -= upDot * cameraFrame.dir.y;
            cameraFrame.up.z -= upDot * cameraFrame.dir.z;
        }
        normalizeVec3d(&cameraFrame.up);
        if (178.34375 < cameraFrame.pos.z + cameraFrame.vel.z) {
            upDot = (cameraFrame.pos.x + cameraFrame.vel.x) * 1.732050807569;

            if (185.6725135642642 <= upDot + (cameraFrame.pos.z + cameraFrame.vel.z) &&
                upDot - (cameraFrame.pos.z + cameraFrame.vel.z) <= -167.7024864357358) {
                finished = 1;
            }
        }
        if (cameraFrame.pos.x < 0.0 || 10.375 < cameraFrame.pos.x) {
            if (189.046875 < cameraFrame.pos.z + cameraFrame.vel.z) {
                finished = 1;
            } else {
                applyBallContact(0.02680555555555556);
            }
        }
        holdBallFrames();
        recordBallFrame();
    }
}
