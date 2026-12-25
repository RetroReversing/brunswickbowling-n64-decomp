#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct Node { struct Node *next; } Node;
typedef struct { Node *node; char dummy[0]; } Iter;
typedef struct { u8 pad[8]; Node head; } List;

static __inline__ Iter list_end(List *l) { return (Iter){ &l->head }; }
static __inline__ Iter iter_inc(Iter *i) { Node *n = i->node; i->node = n->next; return (Iter){ n }; }

static __inline__ s32 contains(List *list, Node *node) {
    Iter it;
    Iter tmp;
    for (it.node = list->head.next; it.node != (tmp = list_end(list)).node; tmp = iter_inc(&it)) {
        if (it.node == node) {
            return 1;
        }
    }
    return 0;
}

/* Returns 1 if node is linked into list (walks from the head to the sentinel), else 0. */ s32 func_80022450(List *list, Node *node)
{
    return contains(list, node);
}

