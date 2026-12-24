#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern volatile int rosterInitialized;
extern int statsEnabled;
void clearActiveEntry(void *);
void initPlayerBlock(void *);
void func_80021378(void *);
void applyAudioSettings(void *);
void tickPlayerTimer(void *);
void func_80030EF8(void *);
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
extern char D_8008E9B0[];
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
        func_80021378(stream);
    } else if (statsEnabled != 0) {
        initPlayerBlock(stream);
        func_80021378(stream);
    }
}

static __inline__ void tickIfReady(void *state) {
    if (*(s32 *)((char *)state + 0x18) != 0 && isPlayerIdFree(state) != 0) {
        tickPlayerTimer(state);
    }
}

s32 func_8002F2B8(void *arg0) {
    s32 expired = 0;

    if (testScoreBitmapFlag(D_8008E9B0, 0xFF, 0x20A) != 0) {
        expired = *(s16 *)((char *)arg0 + 0x18) < 1;
    }
    *(s16 *)((char *)arg0 + 0x18) -= 1;
    if (*(s16 *)((char *)arg0 + 0x18) == 0) {
        clearRoundStartState(hudRec);
        setupGameRound(hudRec, oilPatternIndex);
        applyAudioSettings(spareSlotTable);
        return 1;
    }
    if (*(s16 *)((char *)arg0 + 0x18) < 0) {
        if (expired != 0 || (u32)(blinkTimer - *(s32 *)((char *)arg0 + 0x14)) >= 0x2329) {
            s32 waiting = 0;

            if (rosterInitialized != 0 && !canContinue(matchModeState)) {
                waiting = 1;
            }
            if (waiting) {
                setActiveListItem(matchModeState, gameEventContainer);
                return 2;
            }
            reloadStream(saveStream);
            tickIfReady(matchModeState);
            func_80030EF8(matchModeState);
            return 2;
        }
    }
    return 1;
}

