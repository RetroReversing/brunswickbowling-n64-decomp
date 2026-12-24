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
extern char D_8008CEB0[];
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

void func_8001F59C(SlotMenu *menu) {
    s32 n;
    s32 i;
    SlotRecord *record;

    n = 0;
    for (i = 0; i < 16; i++) {
        selectMenuEntries[i].type = 0;
        selectMenuEntries[i].enabled = 1;
        selectMenuEntries[i].values = D_8008CEB0;
    }
    record = getSlotRecord(saveStream, menu->slot);
    if (record->used != 0) {
        strcpy(selectMenuText[n], getSlotAddress(saveStream, menu->slot, 0) + 2);
        selectMenuEntries[n++].text = selectMenuText[n];
        selectMenuEntries[n++].text = D_80075758;
        selectMenuEntries[n].values = assignControllerText;
        selectMenuEntries[n++].text = D_80075764;
        strcpy(selectMenuText[n], pointsConfigTable[record->config].name);
        selectMenuEntries[n++].text = selectMenuText[n];
    } else {
        strcpy(selectMenuText[n], pointsConfigTable[record->config].name);
        selectMenuEntries[n++].text = selectMenuText[n];
        selectMenuEntries[n++].text = D_80075768;
        selectMenuEntries[n].values = assignControllerText;
        selectMenuEntries[n++].text = D_80075764;
        selectMenuEntries[n++].text = D_80075774;
        for (i = 0; i < 6; i++, n++) {
            selectMenuEntries[n].type = 6;
            selectMenuEntries[n].enabled = 1;
            selectMenuEntries[n].values = D_8008CEB0;
            strcpy(selectMenuText[n], getSlotAddress(saveStream, menu->slot, i) + 2);
            selectMenuEntries[n].text = selectMenuText[n];
        }
    }
    layoutSelectMenu(D_80083A70, selectMenuEntries, n);
}

