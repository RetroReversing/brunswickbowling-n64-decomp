#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { u8 pad[0x1C4]; } PlayerRec;
typedef struct { u8 pad[0x20]; s16 unk20; } Rec83744;
extern char pfsOpState[];
extern char *activeMenu;
extern char pakSaveMenu[];
extern Rec83744 D_80083744;
extern char saveStream[];
extern PlayerRec playerRecs[];
extern s32 currentPlayer;
extern void *playerEntries[];
void buildPakSelectMenu();
void clearPfsOpBusy();
void saveBowlerToPak();
void refreshScrollWindow();
void initSaveBuffer();
void runPakOpOnSaveStream();
void startPfsOpIfIdle();

/* Runs one step of the controller pak menu: saves the current player's bowler when the save menu is active, otherwise runs the save stream operation, then starts the pending pak operation. */ s32 func_8001E3E0(void) {
    char *menu;
    buildPakSelectMenu(pfsOpState, 0, -1);
    clearPfsOpBusy(pfsOpState);
    if (activeMenu == (menu = pakSaveMenu)) {
        saveBowlerToPak(saveStream, &playerRecs[currentPlayer], playerEntries[currentPlayer]);
    } else {
        refreshScrollWindow(&D_80083744, D_80083744.unk20);
        initSaveBuffer(saveStream);
        runPakOpOnSaveStream(saveStream);
    }
    startPfsOpIfIdle(pfsOpState);
    return 1;
}

