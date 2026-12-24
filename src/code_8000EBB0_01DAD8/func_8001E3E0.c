#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { u8 pad[0x1C4]; } PlayerRec;
typedef struct { u8 pad[0x20]; s16 unk20; } Rec83744;
extern char pfsOpState[];
extern char *D_80082F8C;
extern char D_800836F0[];
extern Rec83744 D_80083744;
extern char saveStream[];
extern PlayerRec playerRecs[];
extern s32 currentPlayer;
extern void *playerNameTable[];
void func_80040A5C();
void clearPfsOpBusy();
void saveBowlerToPak();
void func_800233FC();
void initSaveBuffer();
void runPakOpOnSaveStream();
void startPfsOpIfIdle();

s32 func_8001E3E0(void) {
    char *screen;
    func_80040A5C(pfsOpState, 0, -1);
    clearPfsOpBusy(pfsOpState);
    if (D_80082F8C == (screen = D_800836F0)) {
        saveBowlerToPak(saveStream, &playerRecs[currentPlayer], playerNameTable[currentPlayer]);
    } else {
        func_800233FC(&D_80083744, D_80083744.unk20);
        initSaveBuffer(saveStream);
        runPakOpOnSaveStream(saveStream);
    }
    startPfsOpIfIdle(pfsOpState);
    return 1;
}

