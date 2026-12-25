#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
void menuAddItem(void *, s32, s32, s32);
void unlinkMatchListNode(void *);
void finishPendingVoice(void *, s32);
void startVoiceRequest(void *, s32);
s32 activateEntryQueue(void *, void *);
s32 func_80020178(void *);
s32 initOptionMenu(void *, void *);
s32 openPlayerDetailMenu(void *);
s32 func_80029FE4(void *, void *, s32);
s32 queueBlinkItem(void *, void *);
s32 addToEmptyRootList(void *);
s32 runGameSession(void *, void *);
extern s32 D_800244A0;
extern s32 D_80075F84;
extern s32 D_80075F8C;
extern s32 D_80082760;
extern s32 blinkListHead;
extern s32 entryQueue;
extern s32 confirmMenu;
extern s32 emptyRootObject;
extern s32 D_80089890;
extern s32 D_8008989C;
extern s32 D_800898A8;
extern s32 D_800898B0;
extern s32 D_800898BC;
extern s32 lastMenuFrame;
extern s32 matchState;
extern s32 tallyDisabled;
extern s32 blinkEventContainer;
extern s32 playerPinRecords;
extern s32 emptyRootObject5;
extern s32 statsEnabled;
extern s32 ballVoiceRequest;
extern s32 D_8008C87C;
extern s32 D_8008E560;
extern s32 frameCounter;
extern s32 runBlinkListMenuItem;

typedef struct {
    u8 pad0[0x14];
    s16 count;
    s16 items[10];
    s16 cursor;
    u8 pad2C[4];
    u8 owner;
} Popup;
typedef struct {
    u8 pad0[0x31A];
    s8 m31A;
} Rec_D_8008B470;
extern Rec_D_8008B470 D_8008B470;
typedef struct {
    char pad0[0x8];
    s32 m8;
    char padC[0x5488];
    s32 m5494;
} Rec_save;
extern Rec_save saveStream;
typedef struct {
    u8 b[0x2C0];
} Block;
typedef struct {
    u8 pad0[0x2E];
    Block shown;
    Block saved;
} ListRec;

/* Handles one input event for a popup menu: moves the cursor with wrap-around, and on select runs the chosen menu action. */ s32 func_800248A8(Popup *popup, s32 senderId, s32 eventCode) {
    ListRec *listNode;

    if (lastMenuFrame != frameCounter && (senderId & 0xFF) == popup->owner) {
    switch (eventCode) {
    case 0x20F:
        popup->cursor--;
        popup->cursor = (popup->cursor + popup->count) % popup->count;
        startVoiceRequest(&D_8008C87C, 1);
        break;
    case 0x210:
        popup->cursor = (popup->cursor + 1) % popup->count;
        startVoiceRequest(&D_8008C87C, 1);
        break;
    case 0x209:
    case 0x20B:
        unlinkMatchListNode(popup);
        finishPendingVoice(popup, 1);
        break;
    case 0x20A:
        startVoiceRequest(&ballVoiceRequest, 1);
        switch (popup->items[popup->cursor]) {
        case 0:
            unlinkMatchListNode(popup);
            finishPendingVoice(popup, 0);
            break;
        case 1:
            unlinkMatchListNode(popup);
            runGameSession(&D_8008B470, &blinkListHead);
            D_8008B470.m31A = senderId;
            break;
        case 2:
            unlinkMatchListNode(popup);
            queueBlinkItem(&blinkEventContainer, &blinkListHead);
            break;
        case 3:
            unlinkMatchListNode(popup);
            addToEmptyRootList(&emptyRootObject5);
            break;
        case 4:
            unlinkMatchListNode(popup);
            func_80029FE4(&matchState, &blinkListHead, 1);
            break;
        case 5:
            unlinkMatchListNode(popup);
            finishPendingVoice(popup, 0);
            listNode = (ListRec *) &blinkListHead;
            listNode->shown = listNode->saved;
            break;
        case 6:
            unlinkMatchListNode(popup);
            openPlayerDetailMenu(&emptyRootObject);
            break;
        case 7:
            unlinkMatchListNode(popup);
            activateEntryQueue(&entryQueue, &D_8008E560);
            break;
        case 8:
            unlinkMatchListNode(popup);
            saveStream.m5494 = 1;
            saveStream.m8 = 1;
            func_80020178(&saveStream);
            break;
        case 9:
            if (D_80082760 != 0) {
                initOptionMenu(&confirmMenu, &D_80089890);
            } else if (statsEnabled != 0) {
                initOptionMenu(&confirmMenu, &D_8008989C);
            } else if (playerPinRecords != 0) {
                initOptionMenu(&confirmMenu, &D_800898B0);
            } else if (tallyDisabled != 0) {
                initOptionMenu(&confirmMenu, &D_800898A8);
            } else {
                initOptionMenu(&confirmMenu, &D_800898BC);
            }
            menuAddItem(&confirmMenu, 0x20A, (s32) &D_80075F84, (s32) &D_800244A0);
            menuAddItem(&confirmMenu, 0x20B, (s32) &D_80075F8C, (s32) &runBlinkListMenuItem);
            break;
        }
        break;
    }
    }
    return 0;
}

