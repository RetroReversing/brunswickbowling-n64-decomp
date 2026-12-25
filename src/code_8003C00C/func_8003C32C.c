#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 initMenuRecord();
s32 initListMenu();
s32 buildPlayerMenuEntries();
s32 buildCurrentSelectMenu();
extern char selectBowlerPrompt[];
extern s32 playerRecCount;
extern char bowlerTypeList[];
extern char panelFont[];
extern char blankTextImg[];
extern char selectMenuText[];
extern char D_8008E560[];
extern char D_8008E670[];
extern s32 selectMenuEntries;

typedef struct {
    s32 field0;
    s32 field4;
    s32 *field8;
    s32 *fieldC;
} D_8008D8EC_entry;

/* Opens the select-bowler screen for a controller slot: sets the prompt, fills the menu entry table, and shows it. */ void func_8003C32C(s32 slot) {
    s32 *unusedPtr;
    s32 *extraTable;
    char *promptText;
    D_8008D8EC_entry *entry;
    s32 i;

    initMenuRecord();
    promptText = selectBowlerPrompt;
    if (slot == (s32)D_8008E560) {
        extraTable = NULL;
    } else {
        extraTable = (s32 *)bowlerTypeList;
    }
    buildPlayerMenuEntries(slot);
    initListMenu(slot, promptText, D_8008E670, playerRecCount, extraTable, 0);
    entry = (D_8008D8EC_entry *)&selectMenuEntries;
    i = 0;
    do {
        entry[i].fieldC = (s32 *)(selectMenuText + i * 32);
        entry[i].field0 = 5;
        entry[i].field4 = 1;
        entry[i].field8 = (s32 *)panelFont;
        i += 1;
    } while (i < 9);
    ((D_8008D8EC_entry *)&selectMenuEntries)->field8 = (s32 *)blankTextImg;
    ((D_8008D8EC_entry *)&selectMenuEntries)[1].field8 = (s32 *)panelFont;
    selectMenuEntries = 0;
    ((D_8008D8EC_entry *)&selectMenuEntries)[1].field0 = 7;
    buildCurrentSelectMenu(slot);
}

