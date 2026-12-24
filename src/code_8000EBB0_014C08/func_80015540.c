#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
void getActorBounds(void *, f32 *, f32 *, f32 *, f32 *, f32 *, f32 *);
typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 limit;
    s32 index0;
    s32 index1;
    s32 index2;
} PlaneRecord;
extern PlaneRecord D_800826D0[];
s32 func_80015540(void *actor) {
    f32 xs[2], ys[2], zs[2];
    s32 i;
    getActorBounds(actor, &xs[0], &ys[0], &zs[0], &xs[1], &ys[1], &zs[1]);
i = 0;
while (1) {
if (i >= 5) return 1;
if (D_800826D0[i].limit < D_800826D0[i].x * xs[D_800826D0[i].index0] + D_800826D0[i].y * -ys[D_800826D0[i].index1 == 0] + D_800826D0[i].z * zs[D_800826D0[i].index2]) return 0;
i++;
}
}

