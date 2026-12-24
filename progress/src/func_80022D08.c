typedef struct { s16 delta; s16 pad; s32 (*fn)(void *, void *, s32); } VEntry;
typedef struct { s32 value; VEntry *vtable; u8 pos[8][0x10]; } PosList;
typedef struct { u8 pad0[0x18]; s16 x; s16 y; u8 pad1C[0x1E]; s16 w; u8 pad3C[4]; } MenuItem;
typedef struct { u8 pad0[0x14]; s16 x; s16 y; } Panel;
typedef struct { void *p; s32 pad; } Slot;
extern MenuItem D_80081CE8[];
extern PosList spareSlotTable;
extern void *D_8008BA98;
extern s32 D_80089D20, D_80089D2C, D_80089D30, D_80089DC4;
extern char updateVoiceSlotFlag[], applyMusicVolume[], restartVoiceRecord[];
extern s32 tempoEventObj;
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

void func_80022D08(Panel *arg0) {
    s32 n;
    s32 i;
    PosList *list;

    push_back(arg0, D_8008BA98);
    n = 4;
    list = &spareSlotTable;
    list->value = list->vtable[1].fn((char *)list + list->vtable[1].delta, list, 0);
    initMenuItem(&D_80081CE8[0], D_80089D20, list->pos[0], -1, updateVoiceSlotFlag);
    initMenuItem(&D_80081CE8[1], D_80089D2C, list->pos[2], -1, applyMusicVolume);
    initMenuItem(&D_80081CE8[2], D_80089D30, list->pos[4], -1, restartVoiceRecord);
    initMenuItem(&D_80081CE8[3], D_80089DC4, list->pos[7], -1, NULL);
    arg0->x = 0x5E;
    arg0->y = 0x49;
    i = 0;
    while (1) {
        if (i >= n) {
            break;
        }
        push_back(&D_80081CE8[i], (char *)arg0 + 8);
        setPos(&D_80081CE8[i], 0xA4, arg0->y + i * 10 + 0x18);
        D_80081CE8[i].w = 0x138;
        i++;
    }
    setActiveObject(&tempoEventObj, D_80081CE8, 0);
}
