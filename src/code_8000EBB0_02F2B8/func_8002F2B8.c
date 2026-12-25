#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern volatile int rosterInitialized;
extern int statsEnabled;
void clearActiveEntry(void *);
void initPlayerBlock(void *);
void backupPlayerBlocks(void *);
void applyAudioSettings(void *);
void tickPlayerTimer(void *);
void setupMatchPairings(void *);
void setActiveListItem(void *, void *);
s32 isPlayerIdFree(void *);
s32 testScoreBitmapFlag(void *, s32, s32);
void setupGameRound(void *, s32);
void clearRoundStartState(void *);
extern char saveStream[];
extern char spareSlotTable[];
extern char gameEventContainer[];
extern char matchModeState[];
extern s32 oilPatternIndex;
extern char voiceSlotFlags[];
extern s32 blinkTimer;
extern char hudRec[];

static __inline__ s32 isLastBallState(void *state) {
    return *(s32 *)((char *)state + 0x44) == 9 && isPlayerIdFree(state) != 0;
}

static __inline__ s32 canContinue(void *state) {
    s32 result = 0;

    if (*(s32 *)((char *)state + 0x44) == 0 || isLastBallState(state)) {
        result = 1;
    }
    return result;
}

static __inline__ void reloadStream(void *stream) {
    if (*(s32 *)((char *)stream + 0x5480) != 0) {
        clearActiveEntry(stream);
        backupPlayerBlocks(stream);
    } else if (statsEnabled != 0) {
        initPlayerBlock(stream);
        backupPlayerBlocks(stream);
    }
}

static __inline__ void tickIfReady(void *state) {
    if (*(s32 *)((char *)state + 0x18) != 0 && isPlayerIdFree(state) != 0) {
        tickPlayerTimer(state);
    }
}

/* Steps the countdown between rounds. At zero it starts the next round and returns 1. Once it goes negative and times out, it either waits on the event list or reloads the save stream and sets up pairings, then returns 2. Otherwise returns 1 to keep waiting. */ s32 func_8002F2B8(void *transition) {
    s32 timedOut = 0;

    if (testScoreBitmapFlag(voiceSlotFlags, 0xFF, 0x20A) != 0) {
        timedOut = *(s16 *)((char *)transition + 0x18) < 1;
    }
    *(s16 *)((char *)transition + 0x18) -= 1;
    if (*(s16 *)((char *)transition + 0x18) == 0) {
        clearRoundStartState(hudRec);
        setupGameRound(hudRec, oilPatternIndex);
        applyAudioSettings(spareSlotTable);
        return 1;
    }
    if (*(s16 *)((char *)transition + 0x18) < 0) {
        if (timedOut != 0 || (u32)(blinkTimer - *(s32 *)((char *)transition + 0x14)) >= 0x2329) {
            s32 mustWait = 0;

            if (rosterInitialized != 0 && !canContinue(matchModeState)) {
                mustWait = 1;
            }
            if (mustWait) {
                setActiveListItem(matchModeState, gameEventContainer);
                return 2;
            }
            reloadStream(saveStream);
            tickIfReady(matchModeState);
            setupMatchPairings(matchModeState);
            return 2;
        }
    }
    return 1;
}

