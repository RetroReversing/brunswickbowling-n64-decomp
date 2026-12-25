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

extern Camera ballState;
extern FrameRec frameRecs[];
extern s32 D_8007C3FC;
void updateBallSpin(void);

/* Advances the camera and the ten tracked frame records: moves records in states 2 and 3 and updates their spin and marker points. */
void func_80010524(void) {
    s32 i;
    FrameRec *rec;
    Vec3d delta;

    if (ballState.bouncing != 0) {
        if (D_8007C3FC != 0) {
            ballState.pos.y += ballState.vel.y;
            if (ballState.pos.y > 6.0) {
                ballState.bouncing = 0;
            }
        }
        ballState.pos.x += ballState.vel.x;
        ballState.pos.z += ballState.vel.z;
        updateBallSpin();
    }
    i = 0;
    while (1) {
        if (i >= 10) {
            break;
        }
        rec = &frameRecs[i];
        if ((u32)(rec->state - 2) < 2U) {
            rec->pos.x += rec->vel.x;
            rec->pos.y += rec->vel.y;
            rec->pos.z += rec->vel.z;
            delta.x = rec->w.y * rec->a.z - rec->w.z * rec->a.y;
            delta.y = rec->w.z * rec->a.x - rec->w.x * rec->a.z;
            delta.z = rec->w.x * rec->a.y - rec->w.y * rec->a.x;
            rec->a.x += delta.x;
            rec->a.y += delta.y;
            rec->a.z += delta.z;
            delta.x = rec->w.y * rec->b.z - rec->w.z * rec->b.y;
            delta.y = rec->w.z * rec->b.x - rec->w.x * rec->b.z;
            delta.z = rec->w.x * rec->b.y - rec->w.y * rec->b.x;
            rec->b.x += delta.x;
            rec->b.y += delta.y;
            rec->b.z += delta.z;
            rec->p80.x = rec->pos.x + rec->a.x * -0.9375;
            rec->p80.y = rec->pos.y + rec->a.y * -0.9375;
            rec->p80.z = rec->pos.z + rec->a.z * -0.9375;
            rec->pB0.x = rec->pos.x + rec->a.x;
            rec->pB0.y = rec->pos.y + rec->a.y;
            rec->pB0.z = rec->pos.z + rec->a.z;
            rec->p98.x = rec->pos.x + rec->a.x * 1.8125;
            rec->p98.y = rec->pos.y + rec->a.y * 1.8125;
            rec->p98.z = rec->pos.z + rec->a.z * 1.8125;
        }
        i++;
    }
}

