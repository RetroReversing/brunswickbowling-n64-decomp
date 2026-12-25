#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct OptionMenu {
    s32 pad0[5];
    u8 **items;
    s32 pad18[9];
    s32 value3C;
    s32 count;
    s32 width;
    s32 height;
    s32 selected;
} OptionMenu;
void listInsertAfter(void *, void **);
s32 measureTextWidth(s32 *, u8 *);
extern void *emptyRootList;
extern s32 panelFont[];
typedef struct Slot { void *p; s32 pad; } Slot;
static __inline__ void addToList(void *node, void *listHead) {
    Slot queueSlots[5];
    void *headLink;
    queueSlots[1].p = node;
    queueSlots[4].p = node;
    queueSlots[3].p = node;
    headLink = listHead;
    listInsertAfter(node, &headLink);
    queueSlots[2].p = queueSlots[3].p;
    queueSlots[0].p = queueSlots[1].p;
}

/* Stores the item list on an option menu, sizes it from the widest item and the item count, and adds it to the option list. */
void func_80021DD0(OptionMenu *self, u8 **items) {
    s32 textWidth;
    u8 *text;
    s32 maxWidth;
    s32 height;
    OptionMenu *m;
    self->items = items;
    self->value3C = 0;
    self->width = 0;
    self->selected = -1;
    self->count = 0;
    m = self;
    for (;;) {
        text = self->items[self->count];
        if (text != 0) {
            textWidth = measureTextWidth(panelFont, text);
            { s32 x = self->width; if (x < textWidth) x = textWidth; self->width = x; }
            self->count++;
            continue;
        }
        break;
    }
    maxWidth = self->width;
    m = self;
    m->width = (maxWidth + 0x53) & ~3;
    height = m->count;
    m->height = (height - 1) * 0xF + 0x36;
    do { } while (0);
    addToList(m, emptyRootList);
}
