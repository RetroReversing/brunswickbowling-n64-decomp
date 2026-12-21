#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct Link { struct Link *next; struct Link *prev; } Link;
typedef struct Vt { char pad[0x40]; s16 enterOffset; void (*enter)(void *); s16 exitOffset; void (*exit)(void *); } Vt;
typedef struct Item { Link link; char pad[8]; Vt *vt; } Item;
typedef struct Obj { char pad[8]; Link head; char pad2[12]; Item *cur; } Obj;
typedef struct Slot { void *p; s32 pad; } Slot;

void listInsertAfter(Item *item, void **head);

/* Makes item the active item of obj: exits and unlinks the old one, links the new one into obj's list, then enters it. */
void func_80031350(Obj *obj, Item *item) {
    Slot slots[5];
    Item *oldItem;
    Item *newItem;
    void *headLink;

    if (obj->cur != NULL) {
        oldItem = obj->cur;
        oldItem->vt->exit((char *)oldItem + oldItem->vt->exitOffset);
        oldItem = obj->cur;
        oldItem->link.next->prev = oldItem->link.prev;
        oldItem->link.prev->next = oldItem->link.next;
    }
    obj->cur = item;
    if (item != NULL) {
        slots[1].p = item;
        slots[4].p = item;
        slots[3].p = item;
        headLink = (char *)obj + 8;
        listInsertAfter(item, &headLink);
        slots[2].p = slots[3].p;
        slots[0].p = slots[1].p;
        newItem = obj->cur;
        newItem->vt->enter((char *)newItem + newItem->vt->enterOffset);
    }
}

