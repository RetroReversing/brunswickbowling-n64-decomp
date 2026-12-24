#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
struct Node;
typedef struct { struct Node *node; char dummy[0]; } Iter;
typedef struct Node { Iter next; Iter prev; } Node;
typedef struct { s16 delta; s16 index; void (*pfn)(void *, s32, void *); } VtEntry;
typedef struct { s32 unk0; char *vtbl; } Table;
typedef struct { char pad0[8]; Node head; } Menu;
s32 setActiveObject();
s32 applyAudioSettings();
s32 removeNodeAndDrainList();
extern Table spareSlotTable;
extern Iter tempoEventObj;
extern u8 D_80089860;
static __inline__ Iter list_begin(Node *l) { return l->next; }
static __inline__ Iter list_end(Node *l) { return (Iter){ l }; }
static __inline__ Iter iter_dec(Iter *i) { Node *n = i->node; i->node = n->prev.node; return (Iter){ n }; }
static __inline__ void notify(Table *t) {
    VtEntry *e = (VtEntry *)(t->vtbl + 8);
    e->pfn((char *)t + e->delta, t->unk0, t);
}

s32 func_80022F78(Menu *m, u8 arg1, s32 arg2) {
    Iter cur, tmp;
    if (arg1 == D_80089860) {
        switch (arg2) {
        case 0x20B:
            notify(&spareSlotTable);
            applyAudioSettings(&spareSlotTable);
            removeNodeAndDrainList(m, 1);
            break;
        case 0x209:
        case 0x20A:
            applyAudioSettings(&spareSlotTable);
            removeNodeAndDrainList(m, 1);
            break;
        case 0x20F:
            cur = tempoEventObj;
            if ((tmp = iter_dec(&cur)).node == list_begin(&m->head).node) {
                iter_dec(&cur);
            }
            setActiveObject(&tempoEventObj, cur.node, 1);
            break;
        case 0x210:
            cur = tempoEventObj;
            cur.node = cur.node->next.node;
            if (cur.node == (tmp = list_end(&m->head)).node) {
                cur.node = list_begin(&m->head).node;
            }
            setActiveObject(&tempoEventObj, cur.node, 1);
            break;
        }
    }
    return 0;
}

