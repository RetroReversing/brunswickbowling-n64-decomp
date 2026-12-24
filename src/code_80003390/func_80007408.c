#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { f64 x, y, z; } Vec3d;
typedef struct {
    Vec3d pos;
    Vec3d vel;
    char pad30[0x18];
    s32 state;
    char pad4C[4];
    f64 slipX;
    char pad58[8];
    f64 slipZ;
    f64 spinX;
    f64 spinY;
    f64 spinZ;
    char pad80[0x48];
} FrameRec;

extern FrameRec frameRecs[];
extern f64 D_80072618;
extern f64 D_80072620;
extern f64 D_80072628;
extern f64 D_80072630;
extern f64 D_80072638;
extern f64 D_80072640;
extern f64 D_80072648;
extern f64 D_80072650;
extern f64 D_80072658;
extern f64 D_80072660;
extern f64 D_80072668;
extern f64 D_80072670;
extern f64 D_80072678;
extern f64 D_80072680;
extern f64 D_80072688;
extern s32 blinkFrameCount;
extern s32 D_8007C42C[];
extern f64 D_8007D508[];
extern f64 D_8007D5E0[];

void func_80004B64(s32);
void func_80010A28(s32, Vec3d *, Vec3d *);
f64 func_80057DC0(f64);

void func_80007408(s32 arg0) {
    Vec3d force;
    Vec3d vel;
    Vec3d pos;
    f64 t;
    f64 sx;
    f64 sz;
    f64 mx;
    f64 mz;
    f64 mag;
    f64 k;
    s32 i;

    if (frameRecs[arg0].vel.y >= D_80072618) {
        frameRecs[arg0].state = 3;
        D_8007C42C[arg0] = blinkFrameCount;
        func_80004B64(arg0);
        return;
    }
    if (frameRecs[arg0].vel.y <= D_80072620) {
        i = 0;
    } else {
        i = (frameRecs[arg0].vel.y + D_80072628) * D_80072630;
    }
    vel.x = D_8007D508[i] * frameRecs[arg0].vel.x;
    vel.y = D_8007D508[i] * frameRecs[arg0].vel.y;
    vel.z = D_8007D508[i] * frameRecs[arg0].vel.z;
    vel.y += D_8007D5E0[i];
    pos.x = frameRecs[arg0].pos.x + vel.x;
    pos.y = frameRecs[arg0].pos.y + vel.y;
    pos.z = frameRecs[arg0].pos.z + vel.z;
    if (pos.y < D_80072638 || pos.x < 0.0 || D_80072640 < pos.x || D_80072648 < pos.z) {
        frameRecs[arg0].state = 3;
        D_8007C42C[arg0] = blinkFrameCount;
        func_80004B64(arg0);
        return;
    }
    if (pos.y > 0.0) {
        t = pos.y / ((vel.x * vel.x + vel.z * vel.z) * D_80072650 + D_80072658);
        force.y = -t;
        sx = frameRecs[arg0].slipX;
        sx += frameRecs[arg0].spinY * vel.z - frameRecs[arg0].spinZ * vel.y;
        sz = frameRecs[arg0].slipZ;
        sz += frameRecs[arg0].spinX * vel.y - frameRecs[arg0].spinY * vel.x;
        mx = func_80057DC0(sx);
        mz = func_80057DC0(sz);
        if (mz < mx) {
            mag = mx * D_80072660 + mz * D_80072668;
        } else {
            mag = mz * D_80072670 + mx * D_80072678;
        }
        if (mag != 0.0) {
            if (mag < t * D_80072680) {
                force.x = -sx;
                force.z = -sz;
            } else {
                k = -(t * D_80072688 / mag);
                force.x = k * sx;
                force.z = k * sz;
            }
            func_80010A28(arg0, &vel, &force);
        }
        frameRecs[arg0].pos.y -= pos.y;
    }
}

