#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { s16 delta; s16 index; s32 (*pfn)(void *); } VtEntry;
typedef struct { u8 pad0[0x20]; VtEntry isReady; } VTable;
typedef struct { VTable *vt; } Obj;
typedef struct { u8 pad0[0x44]; Obj *obj; } Player;

extern s32 playerCount;
extern Player *playerEntries[];

/* Returns 1 when every player object reports ready through its vtable isReady hook, or 0 as soon as one does not. */
s32 func_80016C70(void) {
    s32 playerIdx;
    Obj *playerObj;
    playerIdx = 0;
    while (1) {
        if (playerIdx < playerCount) {
        playerObj = playerEntries[playerIdx]->obj;
        if (playerObj->vt->isReady.pfn((u8 *)playerObj + playerObj->vt->isReady.delta) == 0) { return 0; }
        playerIdx++;
        } else { return 1; }
    }
}
