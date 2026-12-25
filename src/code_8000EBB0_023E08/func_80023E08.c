#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct Slot { void *p; s32 pad; } Slot;
typedef struct MenuItem { char pad0[0x18]; s16 x; s16 y; char pad1[0x1C]; s16 width; s16 unk3A; char pad2[4]; } MenuItem;
typedef struct Menu { char pad0[0x14]; s16 x; s16 y; s32 unk18; s32 unk1C; s16 unk20; s16 unk22; s16 unk24; u16 unk26; s16 unk28; char pad1[2]; s32 unk2C; } Menu;

void listInsertAfter(void *item, void **head);
void setActiveObject(void *obj, void *item, s32 arg);
extern MenuItem playerDetailItems[];
extern char tempoCurrentEvent[];

static __inline__ void place(MenuItem *item, s32 px, s32 py, s16 top) {
    item->unk3A = top;
    item->x = px;
    item->y = py;
}

/* Lays out a menu at the given origin: sizes it to its widest item, links the first itemCount items into its list and stacks them 10 pixels apart, then makes the menu active. */
void func_80023E08(Menu *menu, s32 originX, s32 originY, s32 top, s32 itemCount) {
    Slot slots[5];
    void *head;
    MenuItem *item;
    s16 maxWidth;
    s32 i;
    MenuItem *scan;
    s32 width;
    s32 startY;

    maxWidth = 0;
    menu->unk22 = originX;
    originX += 10;
    startY = originY;
    menu->unk24 = originY;
    originY += 5;
    menu->unk18 = 1;
    menu->unk20 = 0xF0;
    menu->x = 0x280;
    menu->unk1C = 0;
    menu->unk2C = 0;
    menu->y = 0x3D;
    i = 0;
    scan = playerDetailItems;
    while (1) {
    if (i < itemCount) {
        width = scan->width;
        if (maxWidth < width) {
            maxWidth = width;
        }
        scan++;
        i++;
    } else {
        break;
    }
    }
    i = 0;
    while (1) {
    if (i < itemCount) {
        item = &playerDetailItems[i];
        slots[1].p = item;
        slots[4].p = item;
        slots[3].p = item;
        head = (char *)menu + 8;
        listInsertAfter(item, &head);
        slots[2].p = slots[3].p;
        slots[0].p = slots[1].p;
        place(item, menu->x + originX, menu->y + originY, top - 0x14);
        originY += 10;
        i++;
    } else {
        break;
    }
    }
    originY += 5;
    menu->unk28 = originY - startY;
    menu->unk26 = top;
    setActiveObject(tempoCurrentEvent, playerDetailItems, 0);
}
