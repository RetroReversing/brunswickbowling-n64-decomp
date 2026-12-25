#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct Node { struct Node *prev; struct Node *next; } Node;
typedef struct TempoEntry { Node link; u8 pad8[0x44]; } TempoEntry;
typedef struct VEntry { s16 delta; s16 index; s32 (*fn)(void *); } VEntry;
typedef struct Obj { u8 pad0[8]; Node head; VEntry *vt; u8 pad14[0x30]; u8 *sources; s16 count; s16 total; s16 start; } Obj;
typedef struct Slot { void *p; s32 pad; } Slot;
typedef struct TempoSource { s32 a; s32 b; s32 c; s32 d; } TempoSource;

extern TempoEntry tempoEventTable[];
extern TempoSource D_80075CC4;
void listInsertAfter(Node *node, Node **after);
void initTempoEvent(void *event, void *source, s32 eventIndex, s32 channel, s32 value);

static __inline__ void push_back(Node *head, Node *node) {
    Slot slots[5];
    Node *after;

    slots[1].p = node;
    slots[4].p = node;
    slots[3].p = node;
    after = head;
    listInsertAfter(node, &after);
    slots[2].p = slots[3].p;
    slots[0].p = slots[1].p;
}

/* Refreshes the visible window of a scrolling list: clamps the window to the item count, unlinks the old rows, then links and initialises up to 12 rows 19 pixels apart, or one placeholder row when the window is empty. */
void func_800233FC(Obj *list, s32 channel) {
    s32 y;
    s32 totalCount;
    s16 visibleCount;
    s32 row;
    s32 slot;

    y = 0x53;
    if (list->vt[14].fn((char *)list + list->vt[14].delta) == 6) {
        y = 0x4B;
    }
    totalCount = list->total;
    visibleCount = list->vt[14].fn((char *)list + list->vt[14].delta) >= totalCount
        ? (u16)list->total
        : list->vt[14].fn((char *)list + list->vt[14].delta);
    list->count = visibleCount;
    if (list->total < list->start + visibleCount) {
        list->start = list->total - visibleCount;
    }
    slot = 0;
    while (1) {
        if (slot >= 12) {
            break;
        }
        if (list->head.prev == &list->head) {
            break;
        }
        tempoEventTable[slot].link.prev->next = tempoEventTable[slot].link.next;
        tempoEventTable[slot].link.next->prev = tempoEventTable[slot].link.prev;
        slot++;
    }
    if (list->count > 0) {
        row = 0;
        while (1) {
            if (row >= list->count) {
                break;
            }
            push_back(&list->head, &tempoEventTable[row].link);
            initTempoEvent(&tempoEventTable[row], list->sources + (list->start + row) * 16, list->start + row, channel, y);
            y += 0x13;
            row++;
        }
    } else {
        TempoSource src = D_80075CC4;
        initTempoEvent(tempoEventTable, &src, 0, channel, y);
    }
}
