#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct Link { struct Link *next; struct Link *prev; } Link;
typedef struct Vt { char pad[0x40]; s16 o40; void (*f44)(void *); s16 o48; void (*f4c)(void *); } Vt;
typedef struct Item { Link link; char pad[8]; Vt *vt; } Item;
typedef struct Obj { char pad[8]; Link head; char pad2[8]; Item *cur; } Obj;
typedef struct Slot { void *p; s32 pad; } Slot;

void listInsertAfter(Item *item, void **head);

/* Makes item the active item of obj: deactivates and unlinks the previous one, links the new one into obj's list, and activates it. */
void func_80016550(Obj *obj, Item *item) {
    Slot slots[5];
    Item *oldItem;
    Item *newItem;
    void *headLink;

    if ((*(Item * *)((char *)obj + 0x14)) != NULL) {
        oldItem = (*(Item * *)((char *)obj + 0x14));
        oldItem->vt->f4c((char *)oldItem + oldItem->vt->o48);
        oldItem = (*(Item * *)((char *)obj + 0x14));
        oldItem->link.next->prev = oldItem->link.prev;
        oldItem->link.prev->next = oldItem->link.next;
    }
    (*(Item * *)((char *)obj + 0x14)) = item;
    if (item != NULL) {
        slots[1].p = item;
        slots[4].p = item;
        slots[3].p = item;
        headLink = (char *)obj + 8;
        listInsertAfter(item, &headLink);
        slots[2].p = slots[3].p;
        slots[0].p = slots[1].p;
        newItem = (*(Item * *)((char *)obj + 0x14));
        newItem->vt->f44((char *)newItem + newItem->vt->o40);
    }
}
