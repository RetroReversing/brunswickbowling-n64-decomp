#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { s16 delta; s16 pad; s32 (*fn)(void *, void *, s32); } VEntry;
typedef struct { s32 value; VEntry *vtable; u8 pos[8][0x10]; } PosList;
typedef struct { u8 pad0[0x18]; s16 x; s16 y; u8 pad1C[0x1E]; s16 w; u8 pad3C[4]; } MenuItem;
typedef struct { u8 pad0[0x14]; s16 x; s16 y; } Panel;
typedef struct { void *p; s32 pad; } Slot;
extern MenuItem playerDetailItems[];
extern PosList spareSlotTable;
extern void *emptyRootList;
extern s32 D_80089D20, D_80089D2C, D_80089D30, D_80089DC4;
extern char updateVoiceSlotFlag[], applyMusicVolume[], restartVoiceRecord[];
extern s32 tempoCurrentEvent;
void initMenuItem(void *, s32, void *, s32, void *);
void listInsertAfter(void *, void *);
void setActiveObject(void *, void *, s32);

static __inline__ void push_back(void *item, void *head) {
    Slot slots[6];

    slots[3].p = slots[4].p = slots[1].p = item;
    slots[5].p = head;
    listInsertAfter(item, &slots[5].p);
    slots[2].p = slots[3].p;
    slots[0].p = slots[1].p;
}

static __inline__ void setPos(MenuItem *m, s32 x, s32 y) {
    m->x = x;
    m->y = y;
}

/* Opens the player detail menu on a panel: adds the panel to the active list, places four menu items at the spare slot positions, then stacks the items down the panel and activates the menu. */ void func_80022D08(Panel *panel) {
    s32 itemCount;
    s32 row;
    PosList *posList;

    push_back(panel, emptyRootList);
    itemCount = 4;
    posList = &spareSlotTable;
    posList->value = posList->vtable[1].fn((char *)posList + posList->vtable[1].delta, posList, 0);
    initMenuItem(&playerDetailItems[0], D_80089D20, posList->pos[0], -1, updateVoiceSlotFlag);
    initMenuItem(&playerDetailItems[1], D_80089D2C, posList->pos[2], -1, applyMusicVolume);
    initMenuItem(&playerDetailItems[2], D_80089D30, posList->pos[4], -1, restartVoiceRecord);
    initMenuItem(&playerDetailItems[3], D_80089DC4, posList->pos[7], -1, NULL);
    panel->x = 0x5E;
    panel->y = 0x49;
    row = 0;
    while (1) {
        if (row >= itemCount) {
            break;
        }
        push_back(&playerDetailItems[row], (char *)panel + 8);
        setPos(&playerDetailItems[row], 0xA4, panel->y + row * 10 + 0x18);
        playerDetailItems[row].w = 0x138;
        row++;
    }
    setActiveObject(&tempoCurrentEvent, playerDetailItems, 0);
}

