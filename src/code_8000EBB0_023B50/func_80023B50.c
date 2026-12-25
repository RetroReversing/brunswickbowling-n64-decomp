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
extern s32 entryQueue;
extern s32 D_80089820;
extern s32 blinkTimer;

/* Eases every node in the panel's list toward its goal height (the selected node's
   fixed row, the others the panel target) using elapsed blink-timer ticks. When the
   motion finishes on a closing panel with nothing selected, it runs the close callback
   and starts the next queue entry. */
s32 func_80023B50(Panel *panel) {
    Iter it;
    s32 elapsed;
    s32 step;
    s32 remain;
    s32 move;
    s32 done;
    Node *node;
    s32 goal;

    if (panel->active != 0) {
        D_80089820 = 0;
        if (panel->last != 0) {
            elapsed = blinkTimer - panel->last;
            if (elapsed > 0xFA) {
                elapsed = 0xFA;
            }
            step = (elapsed * 5) >> 3;
            if (panel->closing != 0) {
                step = -step;
            }
            done = 1;
            for (it.node = panel->list.next; it.node != list_end(&panel->list).node; it.node = it.node->next) {
                node = it.node;
                goal = (node == panel->selected) ? 0x1A : panel->target;
                remain = node->y - goal;
                if (remain != 0) {
                    move = (absValue(step) < absValue(remain)) ? step : -remain;
                    node->y += move;
                    done = 0;
                }
            }
            if (done != 0) {
                panel->active = 0;
                if (panel->closing != 0 && panel->selected == 0) {
                    panel->vtbl[10].pfn((u8 *)panel + panel->vtbl[10].delta);
                    startNextQueueEntry(&entryQueue);
                }
            }
        }
        panel->last = blinkTimer;
    }
    return 1;
}

