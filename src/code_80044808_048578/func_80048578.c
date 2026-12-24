#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern u8 currentDrawPass;
extern u8 drawFlag;
extern u16 roundStartFlag;

typedef struct {
    s32 w[20];
} SpriteHead_48578;

typedef struct {
    s32 w[12];
    f32 x, y, z;
    s32 rest[5];
} SpriteBody_48578;

typedef struct {
    SpriteBody_48578 body;
    s16 pass;
    s32 a, b, c, d;
    f32 e;
    s32 f;
} Entry_48578;

extern Entry_48578 *D_8009C778;

static inline void sc(SpriteBody_48578 *b) {
    f32 x = b->x * 4.0f;
    f32 y = b->y * 4.0f;
    f32 z = b->z * 4.0f;
    roundStartFlag++;
    b->x = x;
    b->y = y;
    b->z = z;
}

void func_80048578(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, f32 arg5, s32 arg6) {
    Entry_48578 *entry;
    s32 i = roundStartFlag;

    if (i < 0x6E) {
        D_8009C778[i].pass = currentDrawPass;
        if (drawFlag != 0) {
            D_8009C778[i].pass = currentDrawPass | 0x8000;
        }
        D_8009C778[i].a = arg0;
        D_8009C778[i].b = arg2;
        D_8009C778[i].c = arg3;
        D_8009C778[i].d = arg4;
        D_8009C778[i].e = arg5;
        D_8009C778[i].f = arg6;
        D_8009C778[i].body = *(SpriteBody_48578 *)arg1;
        sc(&D_8009C778[i].body);
    }
}

