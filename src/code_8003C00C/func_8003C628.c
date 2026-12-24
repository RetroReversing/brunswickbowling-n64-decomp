#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { s32 type; s32 enabled; char *values; char *text; } MenuEntry;
typedef struct {
    u8 pad0[0x18];
    s32 active;
    u32 timer;
    u8 pad20[0x30];
    s32 slot;
    s32 formatting;
    s32 pending;
    s32 started;
} FormatMenu;
typedef struct { u8 pad0[0x6C]; s32 status[4]; } PfsState;
extern MenuEntry selectMenuEntries[];
extern char selectMenuText[][32];
extern PfsState pfsOpState;
extern char *bitEntryTable[];
extern char D_8008CEB0[];
extern char assignControllerText[];
extern char D_80078838[];
extern char D_80078844[];
extern char D_80078848[];
extern char D_8007884C[];
extern char D_8007885C[];
extern char D_80078870[];
extern char D_80078878[];
extern char D_8007887C[];
extern char D_8007888C[];
extern char D_8007889C[];
extern char D_800788B4[];
extern char D_800788C8[];
extern char D_800788D8[];
extern char D_800788E4[];
extern s32 D_80083A70;
s32 getCurrentEventIndex(void *);
char *getPfsEntry(PfsState *, s32);
s32 sprintfToBuffer(char *, char *, ...);
void layoutSelectMenu(s32, MenuEntry *, s32);
s32 dispatchChildMessage();
s32 stepTween();

static inline s32 isBusy(FormatMenu *menu) {
    s32 busy = 0;
    if (menu->active != 0) {
        busy = menu->timer > 0;
    }
    return busy;
}

void func_8003C628(FormatMenu *menu) {
    s32 event;
    s32 i;
    s32 n;
    s32 close;

    event = getCurrentEventIndex(menu);
    for (i = 0; i < 7; i++) {
        selectMenuEntries[i].text = selectMenuText[i];
        selectMenuEntries[i].type = 5;
        selectMenuEntries[i].enabled = 1;
        selectMenuEntries[i].values = D_8008CEB0;
    }
    if (event == 1) {
        if (menu->formatting != 0 || menu->pending != 0) {
            sprintfToBuffer(selectMenuText[0], D_80078838);
            sprintfToBuffer(selectMenuText[1], D_80078844, getPfsEntry(&pfsOpState, menu->slot));
            sprintfToBuffer(selectMenuText[2], D_80078848);
            sprintfToBuffer(selectMenuText[3], D_8007884C);
            sprintfToBuffer(selectMenuText[4], D_8007885C);
            sprintfToBuffer(selectMenuText[5], D_80078870, bitEntryTable[menu->slot]);
            selectMenuEntries[2].values = assignControllerText;
            selectMenuEntries[3].values = assignControllerText;
            selectMenuEntries[4].values = assignControllerText;
            selectMenuEntries[5].values = assignControllerText;
            selectMenuEntries[3].type = 7;
            selectMenuEntries[4].type = 7;
            selectMenuEntries[5].type = 7;
            n = 6;
        } else {
            sprintfToBuffer(selectMenuText[0], D_80078878, getPfsEntry(&pfsOpState, menu->slot));
            sprintfToBuffer(selectMenuText[1], D_8007887C);
            sprintfToBuffer(selectMenuText[2], D_8007888C);
            sprintfToBuffer(selectMenuText[3], D_80078848);
            sprintfToBuffer(selectMenuText[4], D_8007889C);
            sprintfToBuffer(selectMenuText[5], D_800788B4);
            sprintfToBuffer(selectMenuText[6], D_800788C8);
            selectMenuEntries[3].values = assignControllerText;
            selectMenuEntries[4].values = assignControllerText;
            selectMenuEntries[5].values = assignControllerText;
            selectMenuEntries[6].values = assignControllerText;
            selectMenuEntries[4].type = 7;
            selectMenuEntries[5].type = 7;
            selectMenuEntries[6].type = 7;
            n = 7;
        }
    } else {
        sprintfToBuffer(selectMenuText[0], D_800788D8);
        sprintfToBuffer(selectMenuText[1], D_800788E4);
        sprintfToBuffer(selectMenuText[2], D_80078878, getPfsEntry(&pfsOpState, menu->slot));
        n = 3;
    }
    layoutSelectMenu(D_80083A70, selectMenuEntries, n);
    close = 0;
    if (!isBusy(menu) && (pfsOpState.status[menu->slot] != 2 || (menu->started != 0 && menu->pending == 0))) {
        close = 1;
    }
    if (close) {
        dispatchChildMessage(menu, 1, 0x20B, 0);
    } else if (menu->formatting == 0) {
        if (menu->pending != 0) {
            if (menu->started == 0) {
                menu->started = 1;
            } else {
                menu->pending--;
            }
        }
    } else {
        menu->formatting--;
    }
    stepTween(menu);
}

