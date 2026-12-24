#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct Link { struct Link *prev; struct Link *next; } Link;
typedef struct { Link link; char pad8[0x14 - 8]; Link *item; s16 value; } Obj;
typedef struct { void *p; s32 pad; } Slot;
void listInsertAfter(Link *, Slot *);
void finishPendingVoice(void *, s32);
void placeCountTile(void *, s32);
void blinkListProcess(void *);
extern s32 blinkListHead;
extern s32 pendingVoice;
extern s32 D_8008ABE0;
extern char gameState[];
extern s16 blinkValue;

void func_8002D708(Obj *obj) {
    Slot slots[6];
    Link *item;
    s32 value;
    char *head;

    obj->link.prev->next = obj->link.next;
    obj->link.next->prev = obj->link.prev;
    item = obj->item;
    head = gameState;
    slots[5].p = head + 8;
    slots[3].p = slots[4].p = slots[1].p = item;
    listInsertAfter(item, &slots[5]);
    slots[2].p = slots[3].p;
    slots[0].p = slots[1].p;
    finishPendingVoice(&pendingVoice, 1);
    value = obj->value;
    blinkValue = value;
    placeCountTile(&D_8008ABE0, value);
    blinkListProcess(&blinkListHead);
}

