#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct Node {
    struct Node *next;
    struct Node *prev;
} Node;
typedef struct { Node *node; char dummy[0]; } Iter;
typedef struct { void *p; s32 pad; } Slot;
typedef struct { u8 pad[0x70]; u16 flags; } Screen;

s32 listInsertAfter();
s32 initPlayerRoster();
s32 freeVoiceRecord();
s32 initWarningObjects();
s32 freeObjectSpriteGroup();
s32 initMenuSprites();
s32 setupScene();
s32 clearRoundStartFlag();
s32 presentGfxFrame();
s32 setFillColor();
extern Node entryQueue;
extern s32 scoreScreenObj;
extern s32 D_80083B90;
extern s32 matchModeState;
extern s32 D_8008C8F4;
extern s32 D_8008CBAC;
extern s32 hudRec;
extern s32 D_800927B0;
extern s32 D_80095CF0;
extern Screen blackFillObj;

static __inline__ Iter list_end(Node *head) { return (Iter){ head }; }
static __inline__ Iter iter_inc(Iter *i) { Node *n = i->node; i->node = n->next; return (Iter){ n }; }
static __inline__ s32 contains(Node *head, Node *node) {
    Iter it, tmp;
    for (it.node = head->next; it.node != (tmp = list_end(head)).node; tmp = iter_inc(&it))
        if (it.node == node) return 1;
    return 0;
}

static __inline__ void push_back(Node *head, void *item) {
    Slot slots[6];
    slots[3].p = slots[4].p = slots[1].p = item;
    slots[5].p = head;
    listInsertAfter(item, &slots[5].p);
    slots[2].p = slots[3].p;
    slots[0].p = slots[1].p;
}

/* Returns the game to its idle match state once the queue is empty: clears the round and
   scene state, rebuilds the menu and warning sprites, re-queues the match mode entry on
   the game's list and unlinks the idle node from it if present. */
void func_80034244(void *game) {
    Node *node;
    clearRoundStartFlag();
    freeVoiceRecord(&D_8008C8F4);
    freeObjectSpriteGroup(&scoreScreenObj);
    presentGfxFrame();
    setupScene(5, 2, 0x5000, 0x10);
    setFillColor(&blackFillObj, 0, 0, 0, 1);
    D_80095CF0 = 0;
    blackFillObj.flags &= 0xBFFF;
    initMenuSprites(&hudRec);
    initWarningObjects(&scoreScreenObj);
    initPlayerRoster(&matchModeState);
    push_back((Node *)((s8 *)game + 8), &matchModeState);
    node = &entryQueue;
    if (contains((Node *)((s8 *)game + 8), node)) {
        entryQueue.next->prev = entryQueue.prev;
        entryQueue.prev->next = entryQueue.next;
    }
    D_8008CBAC = 0;
    D_800927B0 = 0;
    D_80083B90 = 0;
}

