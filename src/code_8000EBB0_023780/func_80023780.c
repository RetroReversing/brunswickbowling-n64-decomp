#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
struct Node;
typedef struct { struct Node *node; char dummy[0]; } Iter;
typedef struct Node { Iter next; Iter prev; } Node;
typedef struct { s16 delta; s16 index; s32 (*pfn)(void *); } VtEntry;
typedef struct {
    char pad0[8];
    Node head;
    char *vtbl;
    char pad14[0xC];
    s16 unk20;
    char pad22[0x28];
    s16 count;
    s16 top;
} Menu;
void setActiveObject(void **, void *, s32);
s32 func_800233FC(void *, s16);
extern Iter tempoEventObj;
extern s32 D_80089820;
extern s32 D_80089824;
extern s32 blinkTimer;
static __inline__ Iter list_begin(Node *l) { return l->next; }
static __inline__ Iter list_end(Node *l) { return (Iter){ l }; }
static __inline__ Iter iter_dec(Iter *i) { Node *n = i->node; i->node = n->prev.node; return (Iter){ n }; }
static __inline__ s32 numVisible(Menu *m) {
    VtEntry *e = (VtEntry *)(m->vtbl + 0x70);
    return e->pfn((char *)m + e->delta);
}
void func_80023780(Menu *m) {
    Iter cur;
    D_80089820 = 1;
    cur = tempoEventObj;
    D_80089824 = blinkTimer;
    if (m->count > numVisible(m)) {
        cur.node = cur.node->next.node;
        if (cur.node == list_end(&m->head).node) {
            { s32 top = m->top; if (top + numVisible(m) < m->count) {
                setActiveObject((void **)&tempoEventObj, 0, 1);
                m->top++;
                func_800233FC(m, m->unk20);
            }
            }
            iter_dec(&cur);
        }
    } else {
        cur.node = cur.node->next.node;
        if (cur.node == list_end(&m->head).node) {
            cur.node = list_begin(&m->head).node;
        }
    }
    setActiveObject((void **)&tempoEventObj, cur.node, 1);
}

