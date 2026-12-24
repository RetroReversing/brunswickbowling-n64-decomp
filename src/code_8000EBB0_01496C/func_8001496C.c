#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { s32 a, b, c, d; } Quad;
typedef struct { s32 a, b; } Pair;
typedef struct {
    s32 x;
    s32 y;
    Quad q0;
    Pair p0;
    Quad q1;
    Pair p1;
    u8 flag;
} Entry;

Entry *func_8001496C(Entry *self, s32 x, s32 y, s32 unused, Quad q0, Pair p0, Quad q1, Pair p1, u8 flag) {
    self->x = x;
    self->y = y;
    self->q0 = q0;
    self->p0 = p0;
    self->q1 = q1;
    self->p1 = p1;
    self->flag = flag;
    return self;
}

