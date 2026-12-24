typedef struct {
    f64 x, y, z;
} Vec3d;

typedef struct {
    void *eyeObj;
    void *targetObj;
    Vec3d eye;
    Vec3d target;
    u8 flags;
} Camera;

typedef struct {
    u8 pad00[0x7C];
    f32 x;
} Body;

extern Camera D_800823A8;
extern Body D_800926E8;
extern u8 D_80082047;
extern f64 D_80082698;
extern Vec3d D_800826A0;
extern Vec3d D_800826B8;
extern f64 D_8008ED88;
extern f64 D_8008ED90;
extern f64 D_8008ED98;
extern f64 D_8008EDA0;
extern f64 D_8008EDA8;
extern f64 D_8008EDB0;
extern f64 D_8008EDC0;
extern s32 D_8008F09C;
extern f64 D_80073E40;
extern f64 D_80073E48;
extern s32 hudRec;
void updateCameraMatrix(void *);
static inline void mirrorVec(f64 *x, f64 *y, f64 *z, Vec3d *v) {
    *x = v->x;
    *y = -v->y;
    *z = v->z;
}
void copyVec3ToDoubleNegZ(void *, void *);
void func_80047C24(void *, u8, f64 *, f64 *, f64 *);

void func_80014530(Camera *cam) {
    Vec3d v;
    Vec3d at;
    Vec3d eye;
    f64 dist;
    f64 off;
    s32 changed;

    changed = 0;
    if (cam == &D_800823A8) {
        func_80047C24(&D_800926E8, D_80082047, &at.x, &eye.x, &dist);
        if (dist != D_80082698) {
            changed = 1;
            D_80082698 = dist;
            D_8008EDC0 = dist;
        }
        off = D_800926E8.x;
        if (D_800826A0.x != eye.x + off || D_800826A0.y != eye.y || D_800826A0.z != eye.z) {
            changed = 1;
            D_800826A0.x = eye.x + off;
            D_800826A0.y = eye.y;
            D_800826A0.z = eye.z;
            mirrorVec(&D_8008EDA0, &D_8008EDA8, &D_8008EDB0, &D_800826A0);
        }
        if (D_800826B8.x != at.x + off || D_800826B8.y != at.y || D_800826B8.z != at.z) {
            D_800826B8.x = at.x + off;
            D_800826B8.y = at.y;
            D_800826B8.z = at.z;
            mirrorVec(&D_8008ED88, &D_8008ED90, &D_8008ED98, &D_800826B8);
            changed = 1;
        }
    } else {
        if (cam->eyeObj != 0) {
            D_800826B8.x = D_800826B8.y = D_800826B8.z = 0.0;
            copyVec3ToDoubleNegZ(cam->eyeObj, &v);
            if (cam->flags & 0x20) {
                D_800826B8.x = v.x;
            } else if ((cam->flags & 0x80) && D_8008F09C != 0) {
                D_800826B8.x += D_80073E40;
            }
            if (cam->flags & 0x10) {
                D_800826B8.y = v.y;
            }
            if (cam->flags & 8) {
                D_800826B8.z = v.z;
            }
            D_800826B8.x += cam->eye.x;
            D_800826B8.y += cam->eye.y;
            D_800826B8.z += cam->eye.z;
            mirrorVec(&D_8008ED88, &D_8008ED90, &D_8008ED98, &D_800826B8);
            changed = 1;
        }
        if (cam->targetObj != 0) {
            D_800826A0.x = D_800826A0.y = D_800826A0.z = 0.0;
            copyVec3ToDoubleNegZ(cam->targetObj, &v);
            if (cam->flags & 4) {
                D_800826A0.x = v.x;
            } else if ((cam->flags & 0x80) && D_8008F09C != 0) {
                D_800826A0.x += D_80073E48;
            }
            if (cam->flags & 2) {
                D_800826A0.y = v.y;
            }
            if (cam->flags & 1) {
                D_800826A0.z = v.z;
            }
            D_800826A0.x += cam->target.x;
            D_800826A0.y += cam->target.y;
            D_800826A0.z += cam->target.z;
            mirrorVec(&D_8008EDA0, &D_8008EDA8, &D_8008EDB0, &D_800826A0);
            changed = 1;
        }
    }
    if (changed != 0) {
        updateCameraMatrix(&hudRec);
    }
}
