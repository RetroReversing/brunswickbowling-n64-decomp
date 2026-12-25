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
extern Iter tempoCurrentEvent;
extern s32 entryQueue;
extern s32 D_8008C894;
extern s32 sharedVoiceRequest;
static __inline__ Iter list_begin(Node *l) { return l->next; }
static __inline__ Iter list_end(Node *l) { return (Iter){ l }; }
static __inline__ Iter iter_dec(Iter *i) { Node *n = i->node; i->node = n->prev.node; return (Iter){ n }; }

/* Handles a list menu message: cancel (0x20B) plays the cancel voice and queues the sequence;
   confirm (0x209, 0x20A) queues the menu's item when it has one; 0x20F and 0x210 move the
   selection up and down the tempo event list, wrapping at the ends. Returns 1 if unhandled. */
s32 func_80023FBC(Menu *menu, s32 unusedArg, s32 msg) {
    Iter cursor, edge;
    switch (msg) {
    case 0x20B:
        startVoiceRequest(&sharedVoiceRequest, 1);
        forwardToTarget(&entryQueue, 0);
        queueSequenceNode(&entryQueue, 0);
        break;
    case 0x209:
    case 0x20A:
        startVoiceRequest(&D_8008C894, 1);
        forwardToTarget(&entryQueue, 0);
        if (menu->item != 0) {
            queueItem(&entryQueue, menu->item);
        }
        queueSequenceNode(&entryQueue, 0);
        break;
    case 0x20F:
        cursor = tempoCurrentEvent;
        if ((edge = iter_dec(&cursor)).node == list_begin(&menu->head).node) {
            iter_dec(&cursor);
        }
        setActiveObject(&tempoCurrentEvent, cursor.node, 1);
        break;
    case 0x210:
        cursor = tempoCurrentEvent;
        cursor.node = cursor.node->next.node;
        if (cursor.node == (edge = list_end(&menu->head)).node) {
            cursor.node = list_begin(&menu->head).node;
        }
        setActiveObject(&tempoCurrentEvent, cursor.node, 1);
        break;
    default:
        return 1;
    }
    return 0;
}

