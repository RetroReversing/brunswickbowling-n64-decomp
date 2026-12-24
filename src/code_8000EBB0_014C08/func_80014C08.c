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

void func_80014C08(PlaneCorner *plane, Vec3d a, Vec3d b, Vec3d c) {
    Vec3d u;
    Vec3d v;
    Vec3d n;
    f32 best;
    f32 dist;
    s32 i;
    s32 j;
    s32 k;

    u.x = b.x - a.x;
    u.y = b.y - a.y;
    u.z = b.z - a.z;
    v.x = c.x - a.x;
    v.y = c.y - a.y;
    v.z = c.z - a.z;
    n.x = u.y * v.z - u.z * v.y;
    n.y = u.z * v.x - u.x * v.z;
    n.z = u.x * v.y - u.y * v.x;
    plane->x = n.x;
    plane->y = n.y;
    plane->z = n.z;
    plane->d = n.x * a.x + n.y * a.y + n.z * a.z;
    best = 1.0e14f;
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
                if (dist < best) {
                    best = dist;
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

