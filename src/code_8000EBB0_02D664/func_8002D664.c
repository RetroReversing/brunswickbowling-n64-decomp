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

/* Moves a popup entry from its current list onto the blink list, saves the current blink value into it, and resets the blink value to -160 before placing the count tile. */
void func_8002D664(Obj *entry, Link *node) {
    Slot slots[6];
    s32 blinkValue;
    s32 savedValue;
    char *listHead;

    node->prev->next = node->next;
    node->next->prev = node->prev;
    listHead = gameState;
    slots[3].p = slots[4].p = slots[1].p = entry;
    slots[5].p = listHead + 8;
    listInsertAfter(&entry->link, &slots[5]);
    slots[2].p = slots[3].p;
    slots[0].p = slots[1].p;
    entry->item = node;
    savedValue = hudRec.blinkValue;
    entry->value = savedValue;
    blinkValue = -0xA0;
    hudRec.blinkValue = blinkValue;
    placeCountTile(&D_8008ABE0, blinkValue);
}
