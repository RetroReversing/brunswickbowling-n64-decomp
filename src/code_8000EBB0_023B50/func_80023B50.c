#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct Node { struct Node *next; struct Node *prev; u8 pad8[0x10]; s16 y; } Node;
typedef struct { Node *next; Node *prev; } List;
typedef struct { Node *node; char dummy[0]; } Iter;
typedef struct { s16 delta; s16 index; void (*pfn)(void *); } VEntry;
typedef struct { u8 pad0[8]; List list; VEntry *vtbl; s16 cur; u8 pad16[2]; s32 active; s32 closing; s16 target; u8 pad22[2]; s32 last; Node *selected; } Panel;
static __inline__ Iter list_end(List *l) { return (Iter){ (Node *)l }; }
s32 absValue(s32);
void startNextQueueEntry(void *);
extern s32 D_80082F78;
extern s32 D_80089820;
extern s32 blinkTimer;

s32 func_80023B50(Panel *p) {
    Iter it;
    s32 elapsed;
    s32 step;
    s32 remain;
    s32 move;
    s32 done;
    Node *node;
    s32 goal;

    if (p->active != 0) {
        D_80089820 = 0;
        if (p->last != 0) {
            elapsed = blinkTimer - p->last;
            if (elapsed > 0xFA) {
                elapsed = 0xFA;
            }
            step = (elapsed * 5) >> 3;
            if (p->closing != 0) {
                step = -step;
            }
            done = 1;
            for (it.node = p->list.next; it.node != list_end(&p->list).node; it.node = it.node->next) {
                node = it.node;
                goal = (node == p->selected) ? 0x1A : p->target;
                remain = node->y - goal;
                if (remain != 0) {
                    move = (absValue(step) < absValue(remain)) ? step : -remain;
                    node->y += move;
                    done = 0;
                }
            }
            if (done != 0) {
                p->active = 0;
                if (p->closing != 0 && p->selected == 0) {
                    p->vtbl[10].pfn((u8 *)p + p->vtbl[10].delta);
                    startNextQueueEntry(&D_80082F78);
                }
            }
        }
        p->last = blinkTimer;
    }
    return 1;
}

