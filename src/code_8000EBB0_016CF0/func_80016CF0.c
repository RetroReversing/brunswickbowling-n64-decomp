#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct VT { char pad[0x40]; s16 delta; s16 pad42; void *(*fn)(); } VT;
typedef struct Obj { VT *vt; } Obj;
typedef struct Holder { char pad[0x44]; Obj *obj; } Holder;
extern Holder *playerNameTable[];
extern s32 tvRoundCounter;

/* Returns 1 once tvRoundCounter reaches 6 and the first two players' value at index 2 match; 0 otherwise. */
s32 func_80016CF0(void) {
    Obj *secondObj;
    VT *secondVt;
    s32 firstValue;
    s32 roundsReached = tvRoundCounter >= 6;

    if (!roundsReached) {
        return 0;
    }
    firstValue = ((s16 *)playerNameTable[0]->obj->vt->fn((char *)playerNameTable[0]->obj + playerNameTable[0]->obj->vt->delta, 9))[2];
    secondObj = playerNameTable[1]->obj;
    secondVt = secondObj->vt;
    return firstValue == ((s16 *)secondVt->fn((char *)secondObj + secondVt->delta, 9, secondVt))[2];
}

