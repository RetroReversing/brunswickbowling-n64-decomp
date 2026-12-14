#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8002EAC0 in BRUNSWICKBOWLING (matched), with its names changed by decompdecomp */
typedef struct Link { struct Link *next; struct Link *prev; } Link;
typedef struct Vt { char pad[0x40]; s16 o40; void (*f44)(void *); s16 o48; void (*f4c)(void *); } Vt;
typedef struct Item { Link link; char pad[8]; Vt *vt; } Item;
typedef struct Obj { char pad[8]; Link head; char pad2[8]; Item *cur; } Obj;
typedef struct Slot { void *p; s32 pad; } Slot;

void func_8001C210(Item *item, void **head);

void func_80031350(Obj *arg0, Item *arg1) {
    Slot s[5];
    Item *cur;
    Item *nxt;
    void *head;

    if ((*(Item * *)((char *)arg0 + 0x1C)) != NULL) {
        cur = (*(Item * *)((char *)arg0 + 0x1C));
        cur->vt->f4c((char *)cur + cur->vt->o48);
        cur = (*(Item * *)((char *)arg0 + 0x1C));
        cur->link.next->prev = cur->link.prev;
        cur->link.prev->next = cur->link.next;
    }
    (*(Item * *)((char *)arg0 + 0x1C)) = arg1;
    if (arg1 != NULL) {
        s[1].p = arg1;
        s[4].p = arg1;
        s[3].p = arg1;
        head = (char *)arg0 + 8;
        func_8001C210(arg1, &head);
        s[2].p = s[3].p;
        s[0].p = s[1].p;
        nxt = (*(Item * *)((char *)arg0 + 0x1C));
        nxt->vt->f44((char *)nxt + nxt->vt->o40);
    }
}

