#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct VT { char pad[0x40]; s16 delta; s16 pad42; void *(*fn)(); } VT;
typedef struct Obj { VT *vt; } Obj;
typedef struct Holder { char pad[0x44]; Obj *obj; } Holder;
extern Holder *D_80081AD0[];
extern s32 D_8008B3E8;
s32 func_80016CF0(void) {
    Obj *o; VT *vt; s32 a;
    s32 ok = D_8008B3E8 >= 6;
    if (!ok) {
        return 0;
    }
    a = ((s16 *)D_80081AD0[0]->obj->vt->fn((char *)D_80081AD0[0]->obj + D_80081AD0[0]->obj->vt->delta, 9))[2];
    o = D_80081AD0[1]->obj;
    vt = o->vt;
    return a == ((s16 *)vt->fn((char *)o + vt->delta, 9, vt))[2];
}

