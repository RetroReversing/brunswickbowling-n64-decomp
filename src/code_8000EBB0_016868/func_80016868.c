#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct Link { struct Link *next; struct Link *prev; } Link;
typedef struct Slot { void *p; s32 pad; } Slot;
typedef struct Vt {
    char pad0[0x20]; s16 o20; s32 (*f24)(void *);
    s16 o28; s32 (*f2c)(void *);
    char pad30[8]; s16 o38; s32 (*f3c)(void *);
    s16 o40; s32 (*f44)(void *, s32);
} Vt;
typedef struct Sub { Vt *vt; } Sub;
typedef struct Player { char pad[0x44]; Sub *sub; } Player;
typedef struct Rec { char vt[0x18]; } Rec;
typedef struct Records { s32 count; char pad[0x24]; s32 last; } Records;
typedef struct Screen { Link link; char pad[0x5A6]; s16 x; s16 y; } Screen;
typedef struct Menu { char pad[0x14]; void *cur; } Menu;

extern Records playerPinRecords;
extern s32 playerCount;
extern s32 currentPlayer;
extern Player *playerEntries[];
extern Screen blinkListHead;
extern s32 D_80082D5C;
extern char rollObject[];
extern char D_80082ED0[];
extern char D_80082F00[];
extern char D_80082F50[];
extern s32 tallyDisabled;
extern Rec playerFrameRecords[];
extern Link gameEventContainer;
extern Link matchModeState;
extern s32 statsEnabled;
extern char D_8008B470[];
extern char gameState[];
extern s32 D_8008E9CC;
extern char hudRec[];
extern s32 D_8007D704;

void listInsertAfter();
void setupPins(s16, s32);
void callSubobjectVirtualAt(void *, s32, s32);
void setActiveItem();
void updateScoreDiffText();
s32 playerValuesMatch();
s32 isFrameOver();
s32 nextTurnWraps();
s32 advanceToNextPlayer();
void resolveSkinsTurn();
void setActiveListItem();
void setupLanePins();
void toggleScreenSlide();

/* Advances the turn to the next player, or resolves the roll; moves the menu to the match-over list when the turn is done. */ void func_80016868(Menu *turnMenu) {
    Slot slots[5];
    void *headLink;
    Sub *sub;
    s32 frameValue;
    s32 turnDone = 0;
    s32 screenWraps;

    if (turnMenu->cur == D_80082F00) {
        sub = playerEntries[currentPlayer]->sub;
        frameValue = sub->vt->f3c((char *) sub + sub->vt->o38);
        callSubobjectVirtualAt(playerEntries[currentPlayer], blinkListHead.x, blinkListHead.y);
        setupPins(blinkListHead.y, 0);
        setupLanePins(D_8008B470);
        if (playerPinRecords.count != 0) {
            resolveSkinsTurn(&playerPinRecords);
            sub = playerEntries[currentPlayer]->sub;
            D_80082D5C = sub->vt->f2c((char *) sub + sub->vt->o28);
        } else if (tallyDisabled != 0) {
            Rec *base = playerFrameRecords;
            Sub *rec = (Sub *) &base[currentPlayer];
            D_80082D5C = rec->vt->f2c((char *) rec + rec->vt->o28);
        } else {
            sub = playerEntries[currentPlayer]->sub;
            D_80082D5C = isFrameOver(sub->vt->f44((char *) sub + sub->vt->o40, frameValue - 1));
        }
        setActiveItem(&blinkListHead, D_80082ED0);
        return;
    }
    screenWraps = 0;
    if (D_80082D5C != 0) {
        if (playerPinRecords.count != 0) {
            turnDone = playerPinRecords.last == 1;
            if (!turnDone) {
                screenWraps = nextTurnWraps(&playerPinRecords, currentPlayer);
                currentPlayer = advanceToNextPlayer(&playerPinRecords, currentPlayer);
            }
        } else {
            currentPlayer++;
            if (currentPlayer >= playerCount) {
                s32 last;
                currentPlayer = 0;
                last = 0;
                if (tallyDisabled == 0) {
                    last = statsEnabled == 0;
                }
                if (last) {
                    screenWraps = 1;
                }
            } else if (statsEnabled != 0) {
                screenWraps = 1;
            }
            if (tallyDisabled == 0) {
                updateScoreDiffText(turnMenu);
            }
            sub = playerEntries[currentPlayer]->sub;
            if (sub->vt->f24((char *) sub + sub->vt->o20) != 0) {
                turnDone = playerValuesMatch(&blinkListHead) == 0;
            }
            {
                s32 late = 0;
                if (D_8007D704 != 0) {
                    sub = playerEntries[currentPlayer]->sub;
                    late = sub->vt->f3c((char *) sub + sub->vt->o38) >= 4;
                }
                if (late) {
                    turnDone = 1;
                }
            }
        }
        if (screenWraps != 0) {
            toggleScreenSlide(hudRec);
        }
    }
    D_8008E9CC = 0;
    if (turnDone) {
        setActiveListItem(&matchModeState, &gameEventContainer);
        slots[1].p = &matchModeState;
        slots[4].p = &matchModeState;
        slots[3].p = &matchModeState;
        { char *menu = gameState; headLink = menu + 8; }
        listInsertAfter(&matchModeState, &headLink);
        slots[2].p = slots[3].p;
        slots[0].p = slots[1].p;
        blinkListHead.link.next->prev = blinkListHead.link.prev;
        blinkListHead.link.prev->next = blinkListHead.link.next;
        return;
    }
    if (playerCount == 1 || D_80082D5C == 0) {
        setActiveItem(&blinkListHead, rollObject);
    } else {
        setActiveItem(&blinkListHead, D_80082F50);
    }
}

