#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct {
    u8 name0;
    u8 name1;
    u8 busy;
    u8 type;
} SlotRecord;

typedef struct {
    char *name;
    u8 pad[0x18];
} PointsConfig;

typedef struct {
    char *text;
    void *extra;
    void (*handler)();
    s32 height;
} MenuItem;

SlotRecord *getSlotRecord();
char *getSlotAddress();
void initMenuRecord();
void buildSlotDetailMenu();
void initListMenu();
void openPlayerSlot();
void confirmDeleteSlot();
void openDeleteGameConfirm();
extern char D_80075780[];
extern char D_80075794[];
extern char D_800757AC[];
extern char D_80083280[];
extern char D_800833B0[];
extern char sentinelNode[];
extern char messageObjA[];
extern char messageObjB[];
extern char messageObjC[];
extern char saveStream[];
extern PointsConfig pointsConfigTable[];
extern MenuItem D_800993E0[];

static __inline__ s32 slotEmpty(SlotRecord *record) {
    return record->name0 == 0 && record->name1 == 0;
}

/* Builds the save-slot select menu (load, delete or delete-all, chosen by which message object is passed): lists each used slot, using its name or points config, and sets the menu title. */ void func_8001F890(void *menu) {
    s32 slotIdx;
    s32 entryCount;
    char *title;
    void (*handler)();
    void *back;
    SlotRecord *record;

    initMenuRecord();
    *(s32 *)((char *)menu + 0x50) = 0;
    buildSlotDetailMenu(menu);
    if (menu == messageObjA) {
        handler = openPlayerSlot;
        title = D_80075780;
        back = D_800833B0;
    } else if (menu == messageObjB) {
        title = D_80075794;
        handler = confirmDeleteSlot;
        back = sentinelNode;
    } else if (menu == messageObjC) {
        title = D_800757AC;
        handler = openDeleteGameConfirm;
        back = 0;
    }
    entryCount = 0;
    slotIdx = entryCount;
    while (1) {
        if (slotIdx >= 6) {
            break;
        }
        record = getSlotRecord(saveStream, slotIdx);
        if (!slotEmpty(record)) {
        D_800993E0[entryCount].text = record->busy ? getSlotAddress(saveStream, slotIdx, 0) + 2 : pointsConfigTable[record->type].name;
        D_800993E0[entryCount].extra = menu != messageObjA ? D_80083280 : 0;
        D_800993E0[entryCount].handler = handler;
        D_800993E0[entryCount].height = 0x14;
        entryCount++;
        }
        slotIdx++;
    }
    initListMenu(menu, title, D_800993E0, entryCount, back, 0);
}

