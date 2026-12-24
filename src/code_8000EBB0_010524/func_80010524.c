#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { f64 x, y, z; } Vec3d;
typedef struct { Vec3d pos; Vec3d vel; u8 pad30[0x64]; s32 bouncing; } Camera;
typedef struct {
    Vec3d pos;
    Vec3d a;
    Vec3d b;
    s32 state;
    u8 pad4C[4];
    Vec3d vel;
    Vec3d w;
    Vec3d p80;
    Vec3d p98;
    Vec3d pB0;
} FrameRec;

extern Camera cameraFrame;
extern FrameRec frameRecs[];
extern s32 D_8007C3FC;
void func_80010274(void);

void func_80010524(void) {
    s32 i;
    FrameRec *r;
    Vec3d v;

    if (cameraFrame.bouncing != 0) {
        if (D_8007C3FC != 0) {
            cameraFrame.pos.y += cameraFrame.vel.y;
            if (cameraFrame.pos.y > 6.0) {
                cameraFrame.bouncing = 0;
            }
        }
        cameraFrame.pos.x += cameraFrame.vel.x;
        cameraFrame.pos.z += cameraFrame.vel.z;
        func_80010274();
    }
    i = 0;
    while (1) {
        if (i >= 10) {
            break;
        }
        r = &frameRecs[i];
        if ((u32)(r->state - 2) < 2U) {
            r->pos.x += r->vel.x;
            r->pos.y += r->vel.y;
            r->pos.z += r->vel.z;
            v.x = r->w.y * r->a.z - r->w.z * r->a.y;
            v.y = r->w.z * r->a.x - r->w.x * r->a.z;
            v.z = r->w.x * r->a.y - r->w.y * r->a.x;
            r->a.x += v.x;
            r->a.y += v.y;
            r->a.z += v.z;
            v.x = r->w.y * r->b.z - r->w.z * r->b.y;
            v.y = r->w.z * r->b.x - r->w.x * r->b.z;
            v.z = r->w.x * r->b.y - r->w.y * r->b.x;
            r->b.x += v.x;
            r->b.y += v.y;
            r->b.z += v.z;
            r->p80.x = r->pos.x + r->a.x * -0.9375;
            r->p80.y = r->pos.y + r->a.y * -0.9375;
            r->p80.z = r->pos.z + r->a.z * -0.9375;
            r->pB0.x = r->pos.x + r->a.x;
            r->pB0.y = r->pos.y + r->a.y;
            r->pB0.z = r->pos.z + r->a.z;
            r->p98.x = r->pos.x + r->a.x * 1.8125;
            r->p98.y = r->pos.y + r->a.y * 1.8125;
            r->p98.z = r->pos.z + r->a.z * 1.8125;
        }
        i++;
    }
}

