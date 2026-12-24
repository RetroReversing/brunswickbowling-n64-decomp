#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct Slot { void *p; s32 pad; } Slot;
typedef struct MenuItem { char pad0[0x18]; s16 x; s16 y; char pad1[0x1C]; s16 width; s16 unk3A; char pad2[4]; } MenuItem;
typedef struct Menu { char pad0[0x14]; s16 x; s16 y; s32 unk18; s32 unk1C; s16 unk20; s16 unk22; s16 unk24; u16 unk26; s16 unk28; char pad1[2]; s32 unk2C; } Menu;

void listInsertAfter(void *item, void **head);
void setActiveObject(void *obj, void *item, s32 arg);
extern MenuItem D_80081CE8[];
extern char tempoEventObj[];

static __inline__ void place(MenuItem *item, s32 px, s32 py, s16 top) {
    item->unk3A = top;
    item->x = px;
    item->y = py;
}

void func_80023E08(Menu *menu, s32 x, s32 y, s32 z, s32 count) {
    Slot slots[5];
    void *head;
    MenuItem *item;
    s16 width;
    s32 i;
    MenuItem *scan;
    s32 w;
    s32 startY;

    width = 0;
    menu->unk22 = x;
    x += 10;
    startY = y;
    menu->unk24 = y;
    y += 5;
    menu->unk18 = 1;
    menu->unk20 = 0xF0;
    menu->x = 0x280;
    menu->unk1C = 0;
    menu->unk2C = 0;
    menu->y = 0x3D;
    i = 0;
    scan = D_80081CE8;
    while (1) {
    if (i < count) {
        w = scan->width;
        if (width < w) {
            width = w;
        }
        scan++;
        i++;
    } else {
        break;
    }
    }
    i = 0;
    while (1) {
    if (i < count) {
        item = &D_80081CE8[i];
        slots[1].p = item;
        slots[4].p = item;
        slots[3].p = item;
        head = (char *)menu + 8;
        listInsertAfter(item, &head);
        slots[2].p = slots[3].p;
        slots[0].p = slots[1].p;
        place(item, menu->x + x, menu->y + y, z - 0x14);
        y += 10;
        i++;
    } else {
        break;
    }
    }
    y += 5;
    menu->unk28 = y - startY;
    menu->unk26 = z;
    setActiveObject(tempoEventObj, D_80081CE8, 0);
}

