#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct Node {
    struct Node *next;
    struct Node *prev;
} Node;
typedef struct { Node *node; struct {} tag; } It;
typedef struct {
    u8 pad0[8];
    Node head;
} List;
typedef struct {
    u8 pad0[0x14];
    s32 frame;
    u8 pad18[0xC];
    s16 x;
} Spr;

extern Node D_80083950;
extern Spr blinkSprite;
typedef struct { s32 v; } Flag; extern Flag D_80092788;

static inline s32 contains(List *l, Node *n) {
    It it;
    It tmp;
    Node *next;
    it.node = l->head.next;
    while (1) {
        tmp.node = &l->head;
        if (it.node == tmp.node) break;
        if (it.node == n) return 1;
        next = it.node->next;
        tmp.node = it.node;
        it.node = next;
    }
    return 0;
}
static inline void unlink(Node *n) {
    n->next->prev = n->prev;
    n->prev->next = n->next;
}
/* Hides the blink sprite: sets the flag, moves the sprite off screen at x=240 and resets its frame, then unlinks the blink node from the list if it is still on it. */ void func_800192F4(List *blinkList) {
    D_80092788.v = 1;
    blinkSprite.x = 0xF0;
    blinkSprite.frame = 0;
    if (contains(blinkList, &D_80083950)) {
        unlink(&D_80083950);
    }
}

