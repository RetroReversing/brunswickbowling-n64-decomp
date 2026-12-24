#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct Link { struct Link *prev; struct Link *next; } Link;
typedef struct { Link link; char pad8[0x14 - 8]; Link *item; s16 value; } Obj;
typedef struct { void *p; s32 pad; } Slot;
typedef struct { char pad[0x318]; s16 blinkValue; } HudRec;
void listInsertAfter(Link *, Slot *);
void placeCountTile(void *, s32);
extern s32 D_8008ABE0;
extern char gameState[];
extern HudRec hudRec;

void func_8002D664(Obj *item, Link *link) {
    Slot slots[6];
    s32 value;
    s32 old;
    char *head;

    link->prev->next = link->next;
    link->next->prev = link->prev;
    head = gameState;
    slots[3].p = slots[4].p = slots[1].p = item;
    slots[5].p = head + 8;
    listInsertAfter(&item->link, &slots[5]);
    slots[2].p = slots[3].p;
    slots[0].p = slots[1].p;
    item->item = link;
    old = hudRec.blinkValue;
    item->value = old;
    value = -0xA0;
    hudRec.blinkValue = value;
    placeCountTile(&D_8008ABE0, value);
}

