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

/* Takes a popup entry off the blink list, returns its saved list node to the list, restores the blink value it saved, and refreshes the blink display. */
void func_8002D708(Obj *entry) {
    Slot slots[6];
    Link *listNode;
    s32 savedValue;
    char *listHead;

    entry->link.prev->next = entry->link.next;
    entry->link.next->prev = entry->link.prev;
    listNode = entry->item;
    listHead = gameState;
    slots[5].p = listHead + 8;
    slots[3].p = slots[4].p = slots[1].p = listNode;
    listInsertAfter(listNode, &slots[5]);
    slots[2].p = slots[3].p;
    slots[0].p = slots[1].p;
    finishPendingVoice(&pendingVoice, 1);
    savedValue = entry->value;
    blinkValue = savedValue;
    placeCountTile(&D_8008ABE0, savedValue);
    blinkListProcess(&blinkListHead);
}
