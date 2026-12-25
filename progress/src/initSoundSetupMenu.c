typedef struct { u8 pad[0x40]; } MenuItem;
typedef struct { s16 delta; s16 pad; s32 (*fn)(void *, void *, s32); } VEntry;
typedef struct { s32 value; VEntry *vtable; } PosList;
typedef struct { u8 pad[0x30]; void *unk30; void *unk34; s32 unk38; s16 unk3C; } Panel;
extern MenuItem playerDetailItems[];
extern u8 soundSetupRowPos[][0x10];
extern s32 D_80089D20, D_80089D24, D_80089D28, D_80089D2C, D_80089D30;
extern char soundSetupPanel[];
extern char D_80013758[], D_80013490[], D_800134D0[], D_8001373C[], D_800136C0[];
extern char soundSetupTitle[], D_80083744[];
void initMenuItem(void *, s32, void *, s32, void *);
void setObjectPos(void *, f32, f32, f32);
void layoutMenuItems(void *, s32, s32, s32, s32);

/* Sets up the Sound Setup screen: positions its panel, fills the five option rows with their labels and handlers, lays them out, and runs the handler of the last row's list entry. */
void initSoundSetupMenu(Panel *panel) {
    s32 slotCount;
    MenuItem *items;
    PosList *posList;
    u8 (*rowPos)[0x10];

    panel->unk38 = 0;
    setObjectPos(soundSetupPanel, -75.0f, -160.0f, 40.0f);
    slotCount = 3;
    items = playerDetailItems;
    rowPos = soundSetupRowPos;
    initMenuItem(&items[0], D_80089D20, rowPos[0], 0xE, D_80013758);
    initMenuItem(&items[1], D_80089D24, rowPos[1], 0xE, D_80013490);
    initMenuItem(&items[2], D_80089D28, rowPos[3], 0xE, D_800134D0);
    panel->unk3C = slotCount;
    initMenuItem(&items[slotCount], D_80089D2C, rowPos[2], 0xE, D_8001373C);
    slotCount = 5;
    initMenuItem(&items[4], D_80089D30, rowPos[4], 0xE, D_800136C0);
    panel->unk30 = soundSetupTitle;
    panel->unk34 = D_80083744;
    layoutMenuItems(panel, 0xA, 0x4A, 0x14A, slotCount);
    posList = (PosList *)((u8 *)rowPos - 8);
    posList->value = posList->vtable[1].fn((char *)posList + posList->vtable[1].delta, posList, 0);
}
