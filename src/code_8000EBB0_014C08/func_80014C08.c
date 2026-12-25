#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct {
    f64 x;
    f64 y;
    f64 z;
} Vec3d;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 d;
    s32 ix;
    s32 iy;
    s32 iz;
} PlaneCorner;

/* Builds the plane through triangle a, b, c: stores its normal (edge cross product) and offset d, then records the corner of the 0/1 cube that lies furthest against the normal, in ix, iy, iz. */
void func_80014C08(PlaneCorner *plane, Vec3d a, Vec3d b, Vec3d c) {
    Vec3d edgeAB;
    Vec3d edgeAC;
    Vec3d normal;
    f32 minDist;
    f32 dist;
    s32 i;
    s32 j;
    s32 k;

    edgeAB.x = b.x - a.x;
    edgeAB.y = b.y - a.y;
    edgeAB.z = b.z - a.z;
    edgeAC.x = c.x - a.x;
    edgeAC.y = c.y - a.y;
    edgeAC.z = c.z - a.z;
    normal.x = edgeAB.y * edgeAC.z - edgeAB.z * edgeAC.y;
    normal.y = edgeAB.z * edgeAC.x - edgeAB.x * edgeAC.z;
    normal.z = edgeAB.x * edgeAC.y - edgeAB.y * edgeAC.x;
    plane->x = normal.x;
    plane->y = normal.y;
    plane->z = normal.z;
    plane->d = normal.x * a.x + normal.y * a.y + normal.z * a.z;
    minDist = 1.0e14f;
    i = 0;
    while (1) {
        if (i >= 2) {
            break;
        }
        j = 0;
        while (1) {
            if (j >= 2) {
                break;
            }
            k = 0;
            while (1) {
                if (k >= 2) {
                    break;
                }
                dist = i * plane->x + j * plane->y + k * plane->z;
                if (dist < minDist) {
                    minDist = dist;
                    plane->ix = i;
                    plane->iy = j;
                    plane->iz = k;
                }
                k++;
            }
            j++;
        }
        i++;
    }
}
