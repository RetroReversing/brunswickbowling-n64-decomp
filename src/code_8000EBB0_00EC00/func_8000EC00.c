#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { f64 x, y, z; } Vec3d;
typedef struct {
    Vec3d pos;
    Vec3d a;
    Vec3d b;
    s32 state;
    s32 pad4C;
    Vec3d vel;
    Vec3d acc;
    Vec3d p1;
    Vec3d p2;
    Vec3d p3;
} FrameRec;

void normalizeVec3d(Vec3d *);
u32 randRange(s32);
void rollRandomDelayTable(void *);
void func_8000F784(void);
void orthonormalizeFrames(void);
extern s32 D_8007C404[];
extern s32 D_8007C42C[];
extern s32 D_8007C4EC;
extern FrameRec frameRecs[];
extern s32 D_8007CCD8;
extern s32 blinkFrameCount;
extern s32 idleTimedOut;
extern u16 D_80099140;
extern u16 D_80099142;
extern u8 hudRec[];

static __inline__ void placeFrame(FrameRec *rec, f64 x, f64 z) {
    rec->pos.x = x + 5.1875;
    rec->pos.y = -1.5;
    rec->pos.z = z + 180.0;
    rec->p1.x = rec->pos.x;
    rec->p1.y = -0.5625;
    rec->p1.z = rec->pos.z;
    rec->p2.x = rec->pos.x;
    rec->p2.y = -3.3125;
    rec->p2.z = rec->pos.z;
    rec->p3.x = rec->pos.x;
    rec->p3.y = -2.5;
    rec->p3.z = rec->pos.z;
}

void func_8000EC00(s16 mask, s32 init) {
    s32 i;
    s32 col;
    s32 row;
    s16 bits;

    bits = mask;
    blinkFrameCount = 0;
    D_80099140 = 0;
    idleTimedOut = 0;
    if (init) {
        rollRandomDelayTable(hudRec);
    }
    D_8007CCD8 = mask << 16;
    i = 0;
    while (1) {
        if (i >= 10) break;
        bits <<= 1;
        if (bits < 0) {
            frameRecs[i].state = 1;
            frameRecs[i].a.x = 0.0;
            frameRecs[i].a.y = -1.0;
            frameRecs[i].a.z = 0.0;
            if (init) {
                frameRecs[i].b.y = 0.0;
                if (randRange(2)) {
                    frameRecs[i].b.x = 1.0 - (s32) randRange(0x10) * 0.125;
                    frameRecs[i].b.z = randRange(2) ? 1.0 : -1.0;
                } else {
                    frameRecs[i].b.x = randRange(2) ? 1.0 : -1.0;
                    frameRecs[i].b.z = 1.0 - (s32) randRange(0x10) * 0.125;
                }
                normalizeVec3d(&frameRecs[i].a + 1);
            }
            frameRecs[i].vel.x = 0.0;
            frameRecs[i].vel.y = 0.0;
            frameRecs[i].vel.z = 0.0;
            frameRecs[i].acc.x = 0.0;
            frameRecs[i].acc.y = 0.0;
            frameRecs[i].acc.z = 0.0;
            switch (i) {
            case 0: row = 0; col = row; break;
            case 1: row = 1; col = -1; break;
            case 2: row = 1; col = row; break;
            case 3: row = 2; col = -2; break;
            case 4: row = 2; col = 0; break;
            case 5: row = 2; col = row; break;
            case 6: row = 3; col = -3; break;
            case 7: row = 3; col = -1; break;
            case 8: row = 3; col = 1; break;
            case 9: row = 3; col = row; break;
            }
            placeFrame(&frameRecs[i], col * 1.5, row * 2.598075);
        } else {
            frameRecs[i].state = 0;
        }
        D_8007C404[i] = 0;
        D_8007C42C[i] = 0;
        i++;
    }
    D_8007C4EC = 0;
    func_8000F784();
    D_80099142 = D_80099140;
    orthonormalizeFrames();
}

