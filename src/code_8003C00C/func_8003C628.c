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
extern char panelFont[];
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

/* Fills the controller pak format menu for the current state (formatting, unformatted, or pending), lays it out, and closes it once the pak is ready or steps the formatting and pending timers. */
void func_8003C628(FormatMenu *formatMenu) {
    s32 menuEvent;
    s32 entryIndex;
    s32 entryCount;
    s32 shouldClose;

    menuEvent = getCurrentEventIndex(formatMenu);
    for (entryIndex = 0; entryIndex < 7; entryIndex++) {
        selectMenuEntries[entryIndex].text = selectMenuText[entryIndex];
        selectMenuEntries[entryIndex].type = 5;
        selectMenuEntries[entryIndex].enabled = 1;
        selectMenuEntries[entryIndex].values = panelFont;
    }
    if (menuEvent == 1) {
        if (formatMenu->formatting != 0 || formatMenu->pending != 0) {
            sprintfToBuffer(selectMenuText[0], D_80078838);
            sprintfToBuffer(selectMenuText[1], D_80078844, getPfsEntry(&pfsOpState, formatMenu->slot));
            sprintfToBuffer(selectMenuText[2], D_80078848);
            sprintfToBuffer(selectMenuText[3], D_8007884C);
            sprintfToBuffer(selectMenuText[4], D_8007885C);
            sprintfToBuffer(selectMenuText[5], D_80078870, bitEntryTable[formatMenu->slot]);
            selectMenuEntries[2].values = assignControllerText;
            selectMenuEntries[3].values = assignControllerText;
            selectMenuEntries[4].values = assignControllerText;
            selectMenuEntries[5].values = assignControllerText;
            selectMenuEntries[3].type = 7;
            selectMenuEntries[4].type = 7;
            selectMenuEntries[5].type = 7;
            entryCount = 6;
        } else {
            sprintfToBuffer(selectMenuText[0], D_80078878, getPfsEntry(&pfsOpState, formatMenu->slot));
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
            entryCount = 7;
        }
    } else {
        sprintfToBuffer(selectMenuText[0], D_800788D8);
        sprintfToBuffer(selectMenuText[1], D_800788E4);
        sprintfToBuffer(selectMenuText[2], D_80078878, getPfsEntry(&pfsOpState, formatMenu->slot));
        entryCount = 3;
    }
    layoutSelectMenu(D_80083A70, selectMenuEntries, entryCount);
    shouldClose = 0;
    if (!isBusy(formatMenu) && (pfsOpState.status[formatMenu->slot] != 2 || (formatMenu->started != 0 && formatMenu->pending == 0))) {
        shouldClose = 1;
    }
    if (shouldClose) {
        dispatchChildMessage(formatMenu, 1, 0x20B, 0);
    } else if (formatMenu->formatting == 0) {
        if (formatMenu->pending != 0) {
            if (formatMenu->started == 0) {
                formatMenu->started = 1;
            } else {
                formatMenu->pending--;
            }
        }
    } else {
        formatMenu->formatting--;
    }
    stepTween(formatMenu);
}
