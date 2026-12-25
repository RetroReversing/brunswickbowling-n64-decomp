#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct Node { u32 base; struct Node *next; s32 pad8; s32 size; } Node;
typedef struct Blk { u32 addr; s32 pad4; s32 pad8; s32 size; u16 gen; s16 pad12; void *owner; } Blk;
typedef struct Heap { s32 pad; Node *next; } Heap;

s32 dumpHeapRecords();
void *poolPop(s32);
s32 poolPush(s32, void *);
s32 func_800716BC(Node *, void *, u32);
extern u16 D_8009C790;
extern s32 sceneHeap;
extern s32 heapDumpEnabled;

/* Allocates size bytes from heap at the given alignment: finds a free gap in the node list, or returns NULL. */ void *func_8004C9A8(Heap *heap, s32 size, s32 align) {
    Node *node = heap->next;
    s32 alignMask = -align;
    Blk *blk = poolPop(sceneHeap);
    u32 addr;

    if (blk != NULL) {
        while (node->next != NULL) {
            if (alignMask == -0x100) {
                addr = node->next->base - size;
                if ((addr & alignMask) != ((addr + size - 1) & alignMask)) {
                    addr = ((addr + size) & alignMask) - size;
                }
            } else {
                addr = (node->next->base - size) & alignMask;
            }
            if (addr >= node->base + node->size) {
                goto found;
            }
            node = node->next;
        }
        if ((s32)heap == sceneHeap) {
            heapDumpEnabled = -1;
            dumpHeapRecords();
        }
        poolPush(sceneHeap, blk);
        return NULL;
found:
        blk->addr = addr;
        blk->size = size;
        blk->owner = heap;
        blk->gen = D_8009C790;
        func_800716BC(node, blk, addr);
        return blk;
    }
    return NULL;
}

