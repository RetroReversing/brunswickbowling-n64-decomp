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
extern void *D_8008BA98;
extern s32 D_8008CEB0[];
typedef struct Slot { void *p; s32 pad; } Slot;
static __inline__ void addToList(void *node, void *h) {
    Slot slots[5];
    void *headLink;
    slots[1].p = node;
    slots[4].p = node;
    slots[3].p = node;
    headLink = h;
    listInsertAfter(node, &headLink);
    slots[2].p = slots[3].p;
    slots[0].p = slots[1].p;
}
void func_80021DD0(OptionMenu *self, u8 **items) {
    s32 w;
    u8 *text;
    s32 wd;
    s32 ht;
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
            w = measureTextWidth(D_8008CEB0, text);
            { s32 x = self->width; if (x < w) x = w; self->width = x; }
            self->count++;
            continue;
        }
        break;
    }
    wd = self->width;
    m = self;
    m->width = (wd + 0x53) & ~3;
    ht = m->count;
    m->height = (ht - 1) * 0xF + 0x36;
    do { } while (0);
    addToList(m, D_8008BA98);
}

