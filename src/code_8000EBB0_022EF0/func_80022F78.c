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
extern Iter tempoCurrentEvent;
extern u8 D_80089860;
static __inline__ Iter list_begin(Node *l) { return l->next; }
static __inline__ Iter list_end(Node *l) { return (Iter){ l }; }
static __inline__ Iter iter_dec(Iter *i) { Node *n = i->node; i->node = n->prev.node; return (Iter){ n }; }
static __inline__ void notify(Table *t) {
    VtEntry *e = (VtEntry *)(t->vtbl + 8);
    e->pfn((char *)t + e->delta, t->unk0, t);
}

/* Tempo menu message handler: 0x20B confirms and applies the audio settings, 0x209/0x20A apply and close, and 0x20F/0x210 move the selection up and down the tempo list. Only handles messages for its own menu id. */
s32 func_80022F78(Menu *menu, u8 menuId, s32 msg) {
    Iter cur, tmp;
    if (menuId == D_80089860) {
        switch (msg) {
        case 0x20B:
            notify(&spareSlotTable);
            applyAudioSettings(&spareSlotTable);
            removeNodeAndDrainList(menu, 1);
            break;
        case 0x209:
        case 0x20A:
            applyAudioSettings(&spareSlotTable);
            removeNodeAndDrainList(menu, 1);
            break;
        case 0x20F:
            cur = tempoCurrentEvent;
            if ((tmp = iter_dec(&cur)).node == list_begin(&menu->head).node) {
                iter_dec(&cur);
            }
            setActiveObject(&tempoCurrentEvent, cur.node, 1);
            break;
        case 0x210:
            cur = tempoCurrentEvent;
            cur.node = cur.node->next.node;
            if (cur.node == (tmp = list_end(&menu->head)).node) {
                cur.node = list_begin(&menu->head).node;
            }
            setActiveObject(&tempoCurrentEvent, cur.node, 1);
            break;
        }
    }
    return 0;
}
