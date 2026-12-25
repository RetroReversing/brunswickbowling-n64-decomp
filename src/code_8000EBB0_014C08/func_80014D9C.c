#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { f64 x, y, z; } Vec3;
extern Vec3 cameraEye, cameraTarget;
extern f64 cameraDist;
extern s32 D_8008268C;
extern u8 cullPlanes[];
s32 memsetBytes(s32, s32, u32);
void normalizeVec3d(Vec3 *);
void buildTrianglePlane(void *, Vec3, Vec3, Vec3);

static __inline__ void vecSub(Vec3 *dst, Vec3 *a, Vec3 *b) {
    dst->x = a->x - b->x;
    dst->y = a->y - b->y;
    dst->z = a->z - b->z;
}
static __inline__ void vecCross(Vec3 *dst, Vec3 *a, Vec3 *b) {
    dst->x = a->y * b->z - a->z * b->y;
    dst->y = a->z * b->x - a->x * b->z;
    dst->z = a->x * b->y - a->y * b->x;
}
static __inline__ void vecScale(Vec3 *v, f64 s) {
    v->x *= s;
    v->y *= s;
    v->z *= s;
}
static __inline__ void vecScaled(Vec3 *dst, Vec3 *v, f64 s) {
    dst->x = v->x * s;
    dst->y = v->y * s;
    dst->z = v->z * s;
}
static __inline__ void vecAdd(Vec3 *dst, Vec3 *v) {
    dst->x += v->x;
    dst->y += v->y;
    dst->z += v->z;
}
static __inline__ void vecAddScaled(Vec3 *dst, Vec3 *v, f64 s) {
    dst->x += v->x * s;
    dst->y += v->y * s;
    dst->z += v->z * s;
}

/* Rebuilds the five view-frustum cull planes in cullPlanes from the camera eye and target, sized to a 640-wide view, and sets the cull-planes-dirty flag. */ void func_80014D9C(void) {
    Vec3 *cameraEyePtr;
    Vec3 *cameraTargetPtr;

    D_8008268C = 1;
    {
    Vec3 up = {0.0, -1.0, 0.0};
    Vec3 delta, a, b, base, p, q, p1, p2, q1, q2;

    memsetBytes((s32)&a, 0, sizeof(a));
    cameraEyePtr = &cameraEye;
    cameraTargetPtr = &cameraTarget;
    vecSub(&a, cameraEyePtr, cameraTargetPtr);
    delta = a;
    normalizeVec3d(&delta);
    a.x = delta.y * up.z - delta.z * up.y;
    a.y = delta.z * up.x - delta.x * up.z;
    a.z = delta.x * up.y - delta.y * up.x;
    normalizeVec3d(&a);
    vecScale(&a, 32.0 / cameraDist);
    vecCross(&b, &a, &delta);
    normalizeVec3d(&b);
    vecScale(&b, 32.0 / cameraDist);
    vecScaled(&base, &delta, 32.0);
    vecAdd(&base, cameraTargetPtr);
    p = base;
    q = base;
    vecAddScaled(&p, &a, -320.0);
    vecAddScaled(&q, &a, 320.0);
    p1 = p;
    p2 = p;
    q1 = q;
    q2 = q;
    vecAddScaled(&p1, &b, 120.0);
    vecAddScaled(&q1, &b, 120.0);
    vecAddScaled(&p2, &b, -120.0);
    vecAddScaled(&q2, &b, -120.0);
    buildTrianglePlane(cullPlanes, p2, q2, q1);
    buildTrianglePlane(cullPlanes + 0x1c, *cameraTargetPtr, p1, p2);
    buildTrianglePlane(cullPlanes + 0x38, *cameraTargetPtr, q2, q1);
    buildTrianglePlane(cullPlanes + 0x54, *cameraTargetPtr, p2, q2);
    buildTrianglePlane(cullPlanes + 0x70, *cameraTargetPtr, q1, p1);
    }
}

