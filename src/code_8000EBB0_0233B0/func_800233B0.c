#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct Node Node;
struct Node { Node *next; Node *prev; };
typedef struct { u8 pad[8]; Node head; } List;
typedef struct { Node *node; char dummy[0]; } Iter;
static __inline__ Iter list_begin(List *l) { return (Iter){ l->head.next }; }
static __inline__ Iter list_end(List *l) { return (Iter){ &l->head }; }
static __inline__ void unlink(Node *n) { n->next->prev = n->prev; n->prev->next = n->next; }
/* Unlinks every node from the list without freeing them, leaving the list's head as the only link. */ void func_800233B0(List *list) {
    Iter iter;
    for (iter.node = list->head.next; iter.node != list_end(list).node; iter.node = iter.node->next) {
        unlink(iter.node);
    }
}

