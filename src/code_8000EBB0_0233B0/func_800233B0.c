#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct Node Node;
struct Node { Node *next; Node *prev; };
typedef struct { u8 pad[8]; Node head; } List;
typedef struct { Node *node; char dummy[0]; } Iter;
static __inline__ Iter list_begin(List *l) { return (Iter){ l->head.next }; }
static __inline__ Iter list_end(List *l) { return (Iter){ &l->head }; }
static __inline__ void unlink(Node *n) { n->next->prev = n->prev; n->prev->next = n->next; }
void func_800233B0(List *list) {
    Iter it;
    for (it.node = list->head.next; it.node != list_end(list).node; it.node = it.node->next) {
        unlink(it.node);
    }
}

