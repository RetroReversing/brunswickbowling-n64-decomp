#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { s32 type; s32 enabled; char *values; char *text; } MenuEntry;
typedef struct { char *name; s32 pad[6]; } PointsConfig;
typedef struct { u8 pad0[2]; u8 used; u8 config; } SlotRecord;
typedef struct { u8 pad[0x50]; s32 slot; } SlotMenu;
extern MenuEntry selectMenuEntries[];
extern char selectMenuText[][32];
extern PointsConfig pointsConfigTable[];
extern u8 saveStream[];
extern char panelFont[];
extern char D_80075758[];
extern char D_80075764[];
extern char D_80075768[];
extern char D_80075774[];
extern char assignControllerText[];
extern s32 D_80083A70;
SlotRecord *getSlotRecord(u8 *, s32);
char *getSlotAddress(u8 *, s32, s32);
void layoutSelectMenu(s32, MenuEntry *, s32);
char *strcpy(char *, char *);

/* Fills the select menu with the details of one save slot: the saved name and game type if it is used, or the empty slot's six entry rows. */
void func_8001F59C(SlotMenu *menu) {
    s32 entryCount;
    s32 i;
    SlotRecord *slotRecord;

    entryCount = 0;
    for (i = 0; i < 16; i++) {
        selectMenuEntries[i].type = 0;
        selectMenuEntries[i].enabled = 1;
        selectMenuEntries[i].values = panelFont;
    }
    slotRecord = getSlotRecord(saveStream, menu->slot);
    if (slotRecord->used != 0) {
        strcpy(selectMenuText[entryCount], getSlotAddress(saveStream, menu->slot, 0) + 2);
        selectMenuEntries[entryCount++].text = selectMenuText[entryCount];
        selectMenuEntries[entryCount++].text = D_80075758;
        selectMenuEntries[entryCount].values = assignControllerText;
        selectMenuEntries[entryCount++].text = D_80075764;
        strcpy(selectMenuText[entryCount], pointsConfigTable[slotRecord->config].name);
        selectMenuEntries[entryCount++].text = selectMenuText[entryCount];
    } else {
        strcpy(selectMenuText[entryCount], pointsConfigTable[slotRecord->config].name);
        selectMenuEntries[entryCount++].text = selectMenuText[entryCount];
        selectMenuEntries[entryCount++].text = D_80075768;
        selectMenuEntries[entryCount].values = assignControllerText;
        selectMenuEntries[entryCount++].text = D_80075764;
        selectMenuEntries[entryCount++].text = D_80075774;
        for (i = 0; i < 6; i++, entryCount++) {
            selectMenuEntries[entryCount].type = 6;
            selectMenuEntries[entryCount].enabled = 1;
            selectMenuEntries[entryCount].values = panelFont;
            strcpy(selectMenuText[entryCount], getSlotAddress(saveStream, menu->slot, i) + 2);
            selectMenuEntries[entryCount].text = selectMenuText[entryCount];
        }
    }
    layoutSelectMenu(D_80083A70, selectMenuEntries, entryCount);
}

