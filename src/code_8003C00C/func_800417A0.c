#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { s32 a; s32 b; } H;
typedef struct { s16 delta; s16 index; void (*fn)(void *, void *); } VEnt;
typedef struct { VEnt *vt; } Obj;
typedef struct { s8 pad[0x14]; Obj *src; s8 pad2[0x100]; s32 unk118; } Rec;
void setPlayerName(void *, void *);
void listInsertAfter(s32, s32 *);
void sprintfToBuffer(void *, void *, s32);
extern u8 D_80079640[];
extern u8 D_80079644[];
extern s32 D_8008BA98;

void func_800417A0(Rec *arg0, Obj *arg1) {
    H v, x, w, z, y;
    H head;
    H name;
    arg0->src = arg1;
    
    arg0->unk118 = 0;
    arg0->src->vt[2].fn((s8 *)arg0->src + arg0->src->vt[2].delta, &name);
    sprintfToBuffer((s8 *)arg0 + 0x18, D_80079640, name.a);
    setPlayerName(arg0->src, D_80079644);
    x.a = (s32)arg0;
    y.a = (s32)arg0;
    z.a = (s32)arg0;
    head.a = D_8008BA98;
    listInsertAfter((s32)arg0, &head.a);
    w.a = z.a;
    v.a = x.a;
}

