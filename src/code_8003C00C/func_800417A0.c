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
extern s32 emptyRootList;

/* Attaches owner to rec, clears its counter, copies owner's name into rec's name buffer and applies it to the player, then links rec into the list. */ void func_800417A0(Rec *rec, Obj *owner) {
    H v, x, w, z, y;
    H head;
    H name;
    rec->src = owner;
    
    rec->unk118 = 0;
    rec->src->vt[2].fn((s8 *)rec->src + rec->src->vt[2].delta, &name);
    sprintfToBuffer((s8 *)rec + 0x18, D_80079640, name.a);
    setPlayerName(rec->src, D_80079644);
    x.a = (s32)rec;
    y.a = (s32)rec;
    z.a = (s32)rec;
    head.a = emptyRootList;
    listInsertAfter((s32)rec, &head.a);
    w.a = z.a;
    v.a = x.a;
}

