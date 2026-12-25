typedef struct {
    f64 x, y, z;
} Vec3d;

typedef struct {
    s32 active;
    s32 mode;
    Vec3d eye;
    Vec3d target;
    u8 flags;
} Camera;

Camera *func_8001496C(Camera *self, s32 active, s32 mode, Vec3d eye, Vec3d target, u8 flags) {
    self->active = active;
    self->mode = mode;
    self->eye = eye;
    self->target = target;
    self->flags = flags;
    return self;
}
