#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
struct Node;
typedef struct { struct Node *node; char dummy[0]; } Iter;
typedef struct Node { Iter next; Iter prev; } Node;
typedef struct { char pad0[8]; Node head; char pad10[0x24]; s32 item; } Menu;
s32 setActiveObject();
s32 queueItem();
s32 queueSequenceNode();
s32 forwardToTarget();
s32 startVoiceRequest();
extern Iter tempoEventObj;
extern s32 D_80082F78;
extern s32 D_8008C894;
extern s32 sharedVoiceRequest;
static __inline__ Iter list_begin(Node *l) { return l->next; }
static __inline__ Iter list_end(Node *l) { return (Iter){ l }; }
static __inline__ Iter iter_dec(Iter *i) { Node *n = i->node; i->node = n->prev.node; return (Iter){ n }; }

s32 func_80023FBC(Menu *m, s32 arg1, s32 arg2) {
    Iter cur, tmp;
    switch (arg2) {
    case 0x20B:
        startVoiceRequest(&sharedVoiceRequest, 1);
        forwardToTarget(&D_80082F78, 0);
        queueSequenceNode(&D_80082F78, 0);
        break;
    case 0x209:
    case 0x20A:
        startVoiceRequest(&D_8008C894, 1);
        forwardToTarget(&D_80082F78, 0);
        if (m->item != 0) {
            queueItem(&D_80082F78, m->item);
        }
        queueSequenceNode(&D_80082F78, 0);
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
    default:
        return 1;
    }
    return 0;
}

