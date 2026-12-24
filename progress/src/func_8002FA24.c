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
extern PlayerName *playerNameTable[];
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
extern char D_8008C864[];

s32 isPlayerIdFree();
void tickPlayerTimer();
s32 allPlayersSettled();
void waitForPlayerSlot();
void func_80030EF8();
void setPointsFromConfig();
void checkTiebreak();
void advanceFrame();
void func_80020178();
void func_800343AC();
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

void func_8002FA24(RoundState *self) {
    s32 request = TRUE;
    s32 i;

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
            func_80030EF8(&matchModeState);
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
            func_80030EF8(&matchModeState);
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
                for (i = 0; i < 6; i++) {
                    playerNameTable[i] = &playerNames[i];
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
            func_80030EF8(&matchModeState);
        }
        break;
    case 3:
        request = FALSE;
        if (D_80082760.running) {
            func_800343AC(gameState, currentList());
        } else {
            func_800343AC(gameState, NULL);
        }
        break;
    }
    if (request) {
        startVoiceRequest(D_8008C864, 0);
    }
}
