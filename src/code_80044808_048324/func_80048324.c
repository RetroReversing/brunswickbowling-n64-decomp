#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern f32 viewProjMatrix[];
extern f32 screenScaleX;
extern f32 screenScaleY;
extern f32 screenOffsetX;
extern f32 screenOffsetY;

/* Transforms the point (x, y, z) by the view-projection matrix and writes its screen
   position (screenX, screenY) and depth. Points with w == 0 get a fixed fallback value. */
void func_80048324(f32 x, f32 y, f32 z, f32 *screenX, f32 *screenY, f32 *depth) {
    f32 tx, ty, tz, tw;

    tx = viewProjMatrix[0] * x + viewProjMatrix[4] * y + viewProjMatrix[8] * z + viewProjMatrix[12];
    ty = viewProjMatrix[1] * x + viewProjMatrix[5] * y + viewProjMatrix[9] * z + viewProjMatrix[13];
    tz = viewProjMatrix[2] * x + viewProjMatrix[6] * y + viewProjMatrix[10] * z + viewProjMatrix[14];
    tw = viewProjMatrix[3] * x + viewProjMatrix[7] * y + viewProjMatrix[11] * z + viewProjMatrix[15];
    if (tw != 0.0f) {
        *depth = tz / tw;
        *screenX = tx / tw * screenScaleX + screenOffsetX;
        *screenY = ty / tw * screenScaleY + screenOffsetY;
    } else {
        *screenX = 10.0f;
        *screenY = 10.0f;
        *depth = 10.0f;
    }
}

