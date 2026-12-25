#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { s32 count; s32 visible; void *data; char *text; } SelectEntry;
void initMenuRecord();
void initListMenu();
extern s32 bowlerTypeTitle;
extern s32 D_80081B60;
extern s32 bowlerTypeMenu;
extern s32 bowlerTypeList;
extern s32 *selectMenuListPtr;
extern s32 selectMenuOwner;
extern s32 panelFont;
extern SelectEntry selectMenuEntries[];
extern char selectMenuText[][0x20];

/* Opens the "Select Bowler Type" list for an owner: sets up the menu record and list, links the list to the owner, and fills the 16 select entries with their text buffers, a count of 5 and visible set. */
void func_8001C2E0(s32 owner) {
    s32 *list;
    s32 i;

    list = &bowlerTypeList;
    D_80081B60 = 2;
    initMenuRecord(owner);
    initListMenu(owner, &bowlerTypeTitle, &bowlerTypeMenu, 4, list, 0);
    selectMenuOwner = owner;
    selectMenuListPtr = list;
    for (i = 0; i < 16; i++) {
        selectMenuEntries[i].text = selectMenuText[i];
        selectMenuEntries[i].count = 5;
        selectMenuEntries[i].visible = 1;
        selectMenuEntries[i].data = &panelFont;
    }
}

