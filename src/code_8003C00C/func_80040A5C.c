#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct {
    s32 type;
    s32 pad4;
    void *obj;
    char *text;
} MenuEntry;

extern MenuEntry selectMenuEntries[];
extern char selectMenuText[][0x20];
extern char assignControllerText[];
extern char panelFont[];
extern char *bitEntryTable[];
extern s32 D_8008D944;
extern s32 D_80083A70;
extern char scoreScreenObj[];
extern char D_8007920C[];
extern char D_80079210[];
extern char D_80079220[];
extern char D_80079234[];
extern char D_80079248[];
extern char D_80079258[];
extern char D_8007926C[];
extern char D_8007927C[];
extern char D_80079298[];
extern char D_800792B0[];
s32 sprintfToBuffer();
s32 layoutSelectMenu();
s32 loadIndexedPair();

typedef struct {
    u8 pad[0x8C];
    s32 defaultSlot;
} PakState;

/* Fills the controller pak select menu for a save, load, delete or create action on the given slot, then lays it out. */
void func_80040A5C(PakState *pak, s32 action, s32 slot) {
    s32 i;
    s32 j;
    s32 k;
    s32 n;
    s32 zero;
    s32 one;
    s32 two;
    s32 three;

    for (i = 0; i < 6; i++) {
        selectMenuEntries[i].text = selectMenuText[i];
        selectMenuEntries[i].obj = assignControllerText;
        selectMenuEntries[i].type = 7;
    }
    for (j = 6; j < 9; j++) {
        selectMenuEntries[j].text = selectMenuText[j];
        selectMenuEntries[j].obj = panelFont;
        selectMenuEntries[j].type = 6;
    }
    for (k = 9; k < 13; k++) {
        selectMenuEntries[k].text = selectMenuText[k];
        selectMenuEntries[k].obj = assignControllerText;
        selectMenuEntries[k].type = 7;
    }
    if (slot == -1) {
        slot = pak->defaultSlot;
    }
    sprintfToBuffer(selectMenuText[0], D_8007920C);
    sprintfToBuffer(selectMenuText[1], D_8007920C);
    sprintfToBuffer(selectMenuText[2], D_8007920C);
    sprintfToBuffer(selectMenuText[3], D_8007920C);
    sprintfToBuffer(selectMenuText[4], D_8007920C);
    D_8008D944 = 0;
    n = 6;
    zero = 0;
    one = 1;
    two = 2;
    three = 3;
    sprintfToBuffer(selectMenuText[5], D_8007920C);
    if (action == one) goto l1;
    if (action < two) { if (action == zero) goto l0; goto done; }
    if (action == two) goto l2;
    if (action == three) goto l3;
    goto done;
l0:
    sprintfToBuffer(selectMenuText[n++], D_80079210);
    sprintfToBuffer(selectMenuText[n++], D_80079220);
    sprintfToBuffer(selectMenuText[n++], D_80079234, bitEntryTable[slot]);
    goto done;
l1:
    sprintfToBuffer(selectMenuText[n++], D_80079248);
    sprintfToBuffer(selectMenuText[n++], D_80079220);
    sprintfToBuffer(selectMenuText[n++], D_80079234, bitEntryTable[slot]);
    goto done;
l2:
    sprintfToBuffer(selectMenuText[n++], D_80079258);
    sprintfToBuffer(selectMenuText[n++], D_80079220);
    sprintfToBuffer(selectMenuText[n++], D_80079234, bitEntryTable[slot]);
    goto done;
l3:
    sprintfToBuffer(selectMenuText[n++], D_8007926C);
    sprintfToBuffer(selectMenuText[n++], D_80079220);
    sprintfToBuffer(selectMenuText[n++], D_80079234, bitEntryTable[slot]);
    goto done;
done:
    selectMenuEntries[n].obj = 0;
    sprintfToBuffer(selectMenuText[n++], D_8007920C);
    sprintfToBuffer(selectMenuText[n++], D_8007927C);
    sprintfToBuffer(selectMenuText[n++], D_80079298);
    sprintfToBuffer(selectMenuText[n++], D_800792B0, bitEntryTable[slot]);
    layoutSelectMenu(D_80083A70, selectMenuEntries, n);
    loadIndexedPair(scoreScreenObj, 0x18);
}

