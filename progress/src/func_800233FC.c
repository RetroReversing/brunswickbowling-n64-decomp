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

void func_800233FC(Obj *obj, s32 channel) {
    s32 value;
    s32 max;
    s16 n;
    s32 i;
    s32 j;

    value = 0x53;
    if (obj->vt[14].fn((char *)obj + obj->vt[14].delta) == 6) {
        value = 0x4B;
    }
    max = obj->total;
    n = obj->vt[14].fn((char *)obj + obj->vt[14].delta) >= max
        ? (u16)obj->total
        : obj->vt[14].fn((char *)obj + obj->vt[14].delta);
    obj->count = n;
    if (obj->total < obj->start + n) {
        obj->start = obj->total - n;
    }
    j = 0;
    while (1) {
        if (j >= 12) {
            break;
        }
        if (obj->head.prev == &obj->head) {
            break;
        }
        tempoEventTable[j].link.prev->next = tempoEventTable[j].link.next;
        tempoEventTable[j].link.next->prev = tempoEventTable[j].link.prev;
        j++;
    }
    if (obj->count > 0) {
        i = 0;
        while (1) {
            if (i >= obj->count) {
                break;
            }
            push_back(&obj->head, &tempoEventTable[i].link);
            initTempoEvent(&tempoEventTable[i], obj->sources + (obj->start + i) * 16, obj->start + i, channel, value);
            value += 0x13;
            i++;
        }
    } else {
        TempoSource src = D_80075CC4;
        initTempoEvent(tempoEventTable, &src, 0, channel, value);
    }
}
