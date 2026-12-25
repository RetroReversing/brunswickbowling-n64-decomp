#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { s32 pad[2]; void *p; s32 pad2; } Ent;
typedef struct { s32 pad[2]; s32 w; } Obj;
typedef struct { s16 x; u16 y; s16 w; u16 h; s8 a; s8 b; s8 c; Ent *ents; s32 n; s16 out; } Box;
typedef struct { s32 h; s32 a; s32 b; s32 c; Ent *ents; s32 n; } Args;
extern Obj blankTextImg;
/* Stores the box geometry and entry list, then sets the box's output y so its entries are vertically centred: an empty slot counts as 4 units and the blank entry as 3 less than its width. */ void func_800298C0(Box *box, s16 arg1, u16 arg2, s16 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, Ent *arg8, s32 arg9) {
    s16 total;
    s32 x;
    s32 i;
    Obj *o;
    Obj *d;
    s32 h, a, b, c, n; Ent *e;
    total = 0;
    i = 0;
    d = &blankTextImg;
    box->x = arg1;
    box->y = arg2;
    box->w = arg3;
    box->h = arg4;
    box->a = arg5;
    box->b = arg6;
    box->c = arg7;
    box->ents = arg8;
    box->n = arg9;
    while (1) {
        if (i >= box->n) break;
        o = box->ents[i].p;
        if (o != NULL) {
            x = o->w;
            total = total + x;
            if (o == d) {
                total = total - 3;
            }
        } else {
            total += 4;
        }
        i++;
    }
    box->out = box->y + ((s16)box->h >> 1) - ((s16)total >> 1);
}

