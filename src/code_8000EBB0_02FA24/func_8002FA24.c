#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct MatchMode {
    char pad0[0x20];
    s32 over;
    char pad24[4];
    s32 frameCounter;
    char pad2C[0xC];
    s32 pattern;
    char pad3C[8];
    s32 round;
} MatchMode;

typedef struct RoundState {
    char pad0[0x14];
    s32 phase;
    s32 timer;
} RoundState;

typedef struct SaveStream {
    char pad0[8];
    s32 active;
    char padC[0x5488];
    s32 done;
} SaveStream;

typedef struct PlayerName {
    char text[0x5C];
} PlayerName;

extern MatchMode matchModeState;
extern SaveStream saveStream;
extern PlayerName playerNames[];
extern PlayerName *playerEntries[];
typedef struct FrameState {
    s32 running;
    s32 frame;
} FrameState;

extern FrameState D_80082760;
extern s32 D_80084E60;
extern s32 D_8008F068;
extern s32 D_800994E0;
extern s32 D_800994E4;
extern s32 currentPlayer;
extern char selectMenuListHead[];
extern char gameState[];
extern char ballVoiceRequest[];

s32 isPlayerIdFree();
void tickPlayerTimer();
s32 allPlayersSettled();
void waitForPlayerSlot();
void setupMatchPairings();
void setPointsFromConfig();
void checkTiebreak();
void advanceFrame();
void func_80020178();
void enterNextScreen();
void startVoiceRequest();

static __inline__ s32 isLastRound(MatchMode *m) {
    return m->round >= 6;
}

static __inline__ s32 isWaiting(MatchMode *m) {
    return m->round == 9 && isPlayerIdFree(m);
}

static __inline__ char *currentList(void) {
    if (D_80084E60 == 0) {
        return selectMenuListHead;
    }
    return NULL;
}

/* Runs one step of the match round state machine: phase 0 sets up pairings and points, phase 1 and 2 wait for players and start the save stream, phase 3 drives the result list; starts the voice request when needed. */ void func_8002FA24(RoundState *self) {
    s32 wantVoice = TRUE;
    s32 playerIndex;

    switch (self->phase) {
    case 0:
        while (1) {
            if (!isPlayerIdFree(&matchModeState)) {
                break;
            }
            tickPlayerTimer(&matchModeState);
            if (matchModeState.over) {
                break;
            }
        }
        if (matchModeState.over) {
            if (allPlayersSettled(&matchModeState)) {
                waitForPlayerSlot(&matchModeState);
                self->phase = 1;
            } else if (isLastRound(&matchModeState)) {
                self->phase = 1;
            } else {
                self->phase = 2;
            }
        } else if (isLastRound(&matchModeState)) {
            self->phase = 1;
        } else {
            setupMatchPairings(&matchModeState);
        }
        if (self->phase == 1 && !allPlayersSettled(&matchModeState)) {
            setPointsFromConfig(&matchModeState);
            if (matchModeState.pattern != D_8008F068) {
                self->timer = 2;
            }
        }
        break;
    case 1:
        if (isWaiting(&matchModeState)) {
            self->phase = 2;
        } else if (matchModeState.over) {
            if (allPlayersSettled(&matchModeState)) {
                waitForPlayerSlot(&matchModeState);
            }
            self->phase = 2;
        } else {
            setupMatchPairings(&matchModeState);
        }
        break;
    case 2:
        if (allPlayersSettled(&matchModeState)) {
            waitForPlayerSlot(&matchModeState);
        }
        if (isWaiting(&matchModeState)) {
            self->phase = 3;
            if (D_80082760.running) {
                D_800994E0 = matchModeState.frameCounter;
                D_800994E4 = matchModeState.pattern;
                for (playerIndex = 0; playerIndex < 6; playerIndex++) {
                    playerEntries[playerIndex] = &playerNames[playerIndex];
                }
                currentPlayer = 0;
                advanceFrame(&D_80082760);
            }
            saveStream.done = 0;
            saveStream.active = 1;
            func_80020178(&saveStream);
        } else {
            checkTiebreak(&matchModeState);
            while (1) {
                if (!isPlayerIdFree(&matchModeState)) {
                    break;
                }
                tickPlayerTimer(&matchModeState);
            }
            setupMatchPairings(&matchModeState);
        }
        break;
    case 3:
        wantVoice = FALSE;
        if (D_80082760.running) {
            enterNextScreen(gameState, currentList());
        } else {
            enterNextScreen(gameState, NULL);
        }
        break;
    }
    if (wantVoice) {
        startVoiceRequest(ballVoiceRequest, 0);
    }
}

