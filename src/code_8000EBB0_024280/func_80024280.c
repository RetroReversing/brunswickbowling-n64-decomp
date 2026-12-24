#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct Node { struct Node *next; struct Node *prev; u8 pad8[0x10]; u16 y; } Node;
typedef struct { Node *next; Node *prev; } List;
typedef struct { Node *node; char dummy[0]; } Iter;
typedef struct { s16 delta; s16 index; void (*pfn)(void *); } VEntry;
typedef struct { u8 pad0[8]; List list; VEntry *vtbl; s16 cur; u8 pad16[2]; s32 active; s32 closing; s16 target; u8 pad22[0xA]; s32 last; } Panel;
static __inline__ Iter list_end(List *l) { return (Iter){ (Node *)l }; }
s32 absValue(s32);
void promotePendingItem(void *);
extern s32 D_80082F78;
extern s32 blinkTimer;

s32 func_80024280(Panel *p) {
    Iter it;
    s32 elapsed;
    s32 step;
    s32 remain;
    s32 move;

    if (p->active != 0) {
        if (p->last != 0) {
            elapsed = blinkTimer - p->last;
            if (elapsed > 0xFA) {
                elapsed = 0xFA;
            }
            step = (elapsed * 5) >> 3;
            if (p->closing == 0) {
                step = -step;
            }
            remain = p->cur - p->target;
            move = (absValue(step) < absValue(remain)) ? step : -remain;
            for (it.node = p->list.next; it.node != list_end(&p->list).node; it.node = it.node->next) {
                it.node->y += move;
            }
            p->cur += move;
            if (move == 0) {
                if (p->closing != 0) {
                    p->vtbl[10].pfn((u8 *)p + p->vtbl[10].delta);
                    promotePendingItem(&D_80082F78);
                }
                p->active = 0;
            }
        }
        p->last = blinkTimer;
    }
    return 1;
}

