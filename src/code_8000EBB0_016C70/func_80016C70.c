#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { s16 delta; s16 index; s32 (*pfn)(void *); } VtEntry;
typedef struct { u8 pad0[0x20]; VtEntry isReady; } VTable;
typedef struct { VTable *vt; } Obj;
typedef struct { u8 pad0[0x44]; Obj *obj; } Player;

extern s32 playerCount;
extern Player *playerNameTable[];

s32 func_80016C70(void) {
    s32 i;
    Obj *obj;
    i = 0;
    while (1) {
        if (i < playerCount) {
        obj = playerNameTable[i]->obj;
        if (obj->vt->isReady.pfn((u8 *)obj + obj->vt->isReady.delta) == 0) { return 0; }
        i++;
        } else { return 1; }
    }
}

