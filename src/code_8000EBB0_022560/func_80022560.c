#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern s32 pressStartRequested;
extern char promptRec[];
extern char gameState[];
extern char hudRec[];
extern char scoreScreenObj[];
extern char voiceSlotBase[];
extern char legalScreenName[];
s32 loadPlayerSave();
s32 listInsertAfter();
s32 countVoicesForSlots();
s32 initScoreScreenObj();
s32 showLegalSprite();
s32 flashRecordFlag();

typedef struct { void *p0; s32 pad0; void *p1; s32 pad1; } __pair_s;
typedef struct { unsigned char head[0x9C]; int field; } __repair_view9C_s32;

/* Starts the legal screen: marks it active, loads the save data, links the screen into the message list, and loads the legalscr asset into the HUD. */ void func_80022560(void *screen) {
    __pair_s listNodes[3];

    pressStartRequested = 1;
    loadPlayerSave(promptRec);
    listNodes[0].p1 = screen;
    listNodes[2].p0 = screen;
    listNodes[1].p1 = screen;
    listNodes[2].p1 = (void *)(gameState);
    listNodes[2].p1 = (void *)((char *)listNodes[2].p1 + 8);
    listInsertAfter(screen, &listNodes[2].p1);
    listNodes[1].p0 = listNodes[1].p1;
    listNodes[0].p0 = listNodes[0].p1;
    *(s32 *)((char *)screen + 0x14) = 1;
    flashRecordFlag(hudRec, 0);
    (((__repair_view9C_s32 *)&scoreScreenObj)->field) = 0;
    initScoreScreenObj(scoreScreenObj);
    countVoicesForSlots(voiceSlotBase);
    showLegalSprite(hudRec, legalScreenName);
}
