#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { s32 pad[2]; void *p; s32 pad2; } Ent;
typedef struct { s32 pad[2]; s32 w; } Obj;
typedef struct { s16 x; u16 y; s16 w; u16 h; s8 a; s8 b; s8 c; Ent *ents; s32 n; s16 out; } Box;
typedef struct { s32 h; s32 a; s32 b; s32 c; Ent *ents; s32 n; } Args;
extern Obj D_8008CEEC;
void func_800298C0(Box *arg0, s16 arg1, u16 arg2, s16 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, Ent *arg8, s32 arg9) {
    s16 sum;
    s32 x;
    s32 i;
    Obj *o;
    Obj *d;
    s32 h, a, b, c, n; Ent *e;
    sum = 0;
    i = 0;
    d = &D_8008CEEC;
    arg0->x = arg1;
    arg0->y = arg2;
    arg0->w = arg3;
    arg0->h = arg4;
    arg0->a = arg5;
    arg0->b = arg6;
    arg0->c = arg7;
    arg0->ents = arg8;
    arg0->n = arg9;
    while (1) {
        if (i >= arg0->n) break;
        o = arg0->ents[i].p;
        if (o != NULL) {
            x = o->w;
            sum = sum + x;
            if (o == d) {
                sum = sum - 3;
            }
        } else {
            sum += 4;
        }
        i++;
    }
    arg0->out = arg0->y + ((s16)arg0->h >> 1) - ((s16)sum >> 1);
}

