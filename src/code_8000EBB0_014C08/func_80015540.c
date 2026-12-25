#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
void getActorBounds(void *, f32 *, f32 *, f32 *, f32 *, f32 *, f32 *);
typedef struct {
    f32 nx;
    f32 ny;
    f32 nz;
    f32 d;
    s32 xCorner;
    s32 yCorner;
    s32 zCorner;
} PlaneRecord;
extern PlaneRecord cullPlanes[];

/* Returns 1 if the actor's bounding box is on the inside of all five cull planes, 0 if it is fully outside one of them. */
s32 func_80015540(void *actor) {
    f32 xs[2], ys[2], zs[2];
    s32 i;

    getActorBounds(actor, &xs[0], &ys[0], &zs[0], &xs[1], &ys[1], &zs[1]);
    i = 0;
    while (1) {
        if (i >= 5) return 1;
        if (cullPlanes[i].d < cullPlanes[i].nx * xs[cullPlanes[i].xCorner] + cullPlanes[i].ny * -ys[cullPlanes[i].yCorner == 0] + cullPlanes[i].nz * zs[cullPlanes[i].zCorner]) return 0;
        i++;
    }
}
