#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct Node { u32 base; struct Node *next; s32 pad8; s32 size; } Node;
typedef struct Blk { u32 addr; s32 pad4; s32 pad8; s32 size; u16 gen; s16 pad12; void *owner; } Blk;
typedef struct Heap { s32 pad; Node *next; } Heap;

s32 func_80050EA4();
void *func_80071668(s32);
s32 func_8007169C(s32, void *);
s32 func_800716BC(Node *, void *, u32);
extern u16 D_8009C790;
extern s32 D_8009C898;
extern s32 D_8009DB00;

void *func_8004C9A8(Heap *heap, s32 size, s32 align) {
    Node *n = heap->next;
    s32 mask = -align;
    Blk *b = func_80071668(D_8009C898);
    u32 addr;

    if (b != NULL) {
        while (n->next != NULL) {
            if (mask == -0x100) {
                addr = n->next->base - size;
                if ((addr & mask) != ((addr + size - 1) & mask)) {
                    addr = ((addr + size) & mask) - size;
                }
            } else {
                addr = (n->next->base - size) & mask;
            }
            if (addr >= n->base + n->size) {
                goto found;
            }
            n = n->next;
        }
        if ((s32)heap == D_8009C898) {
            D_8009DB00 = -1;
            func_80050EA4();
        }
        func_8007169C(D_8009C898, b);
        return NULL;
found:
        b->addr = addr;
        b->size = size;
        b->owner = heap;
        b->gen = D_8009C790;
        func_800716BC(n, b, addr);
        return b;
    }
    return NULL;
}

