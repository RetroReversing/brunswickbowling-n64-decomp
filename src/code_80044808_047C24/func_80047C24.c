#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[0x30];
    f32 x;
    f32 y;
    f32 z;
    u8 pad3C[0xC];
    f32 dist;
    u8 pad4C[4];
} CamKey;

typedef struct {
    u8 pad00[0xE];
    u8 frame[1];
} CamFrameMap;

typedef struct {
    u8 pad00[0x18];
    CamKey *keys;
    u8 pad1C[0x20];
    CamFrameMap *frameMap;
} CamTrack;

typedef struct {
    u8 pad00[0xC8];
    CamTrack *track;
} CamTrackOwner;

extern f32 D_80095B00;

/* Samples the camera track at frameIdx: writes the eye and target points (scaled by 0.25) and the
   distance, which falls back to the last distance when the key has none. */
void func_80047C24(CamTrackOwner *owner, u8 frameIdx, f64 *eyePos, f64 *targetPos, f64 *distOut) {
    CamFrameMap *table;
    u8 i;
    f64 v;

    table = owner->track->frameMap;
    if (table != 0) {
        i = (table->frame[frameIdx] & 0x7F) * 2;
        eyePos[0] = owner->track->keys[i].x * 0.25f;
        eyePos[1] = owner->track->keys[i].y * 0.25f;
        eyePos[2] = owner->track->keys[i].z * 0.25f;
        if (owner->track->keys[i].dist > 10.0f) {
            *distOut = owner->track->keys[i].dist;
        } else {
            *distOut = D_80095B00;
        }
        i += 2;
        v = *distOut;
        targetPos[0] = owner->track->keys[i].x * 0.25f;
        targetPos[1] = owner->track->keys[i].y * 0.25f;
        targetPos[2] = owner->track->keys[i].z * 0.25f;
        D_80095B00 = v;
    }
}

