#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct {
    /* 0x00 */ u8 pad0[0xD0];
    /* 0xD0 */ s32 frameCount;
    /* 0xD4 */ u8 padD4[2];
    /* 0xD6 */ char diffText[0x10];
} Scorecard;

typedef struct {
    s16 delta;
    s16 index;
    s32 (*fn)(void *);
} VtEntry;

typedef struct {
    /* 0x00 */ VtEntry *vtable;
} ScorecardObj;

typedef struct {
    /* 0x00 */ u8 pad0[0x44];
    /* 0x44 */ Scorecard *card;
} Player;

extern char D_80073F54[];
extern char D_80073F5C[];
extern s32 playerCount;
extern s32 currentPlayer;
extern Player *playerEntries[];

s16 getRunningScore(void *scorecard, s32 frameIdx);
s32 sprintfToBuffer(char *buf, const char *fmt, ...);

static inline void showDiff(Scorecard *card, s16 diff) {
    if (diff == 0) {
        sprintfToBuffer(card->diffText, D_80073F54);
    } else {
        sprintfToBuffer(card->diffText, D_80073F5C, diff > 0 ? '+' : ' ', diff);
    }
}

/* Once the current player has reached frame 4 and there are at least two players, sets each player's score-difference text against the leader (the runner-up for the leader) at the frame everyone has reached. */
void func_80016610(void *unused) {
    s16 scores[8];
    ScorecardObj *cardObj;
    VtEntry *vtEntry;
    s32 minFrames;
    s32 maxFrames;
    s32 leader;
    s32 runnerUp;
    s32 frame;
    s32 frameTotal;
    s32 i;
    s32 j;

    cardObj = (ScorecardObj *)playerEntries[currentPlayer]->card;
    vtEntry = &cardObj->vtable[7];
    if (vtEntry->fn((char *)cardObj + vtEntry->delta) < 4) {
        return;
    }
    if (playerCount < 2) {
        return;
    }
    maxFrames = 0;
    minFrames = 10;
    leader = 0;
    j = 0;
    while (1) {
        if (j >= playerCount) {
            break;
        }
        frameTotal = playerEntries[j]->card->frameCount;
        {
            s32 other = frameTotal;
            if (frameTotal < minFrames) {
                minFrames = frameTotal;
            }
            if (maxFrames < other) {
                maxFrames = other;
            }
        }
        j++;
    }
    frame = minFrames;
    if (frame < maxFrames) {
        frame++;
    }
    if (frame < 0) {
        return;
    }
    i = 0;
    while (1) {
        if (i >= playerCount) {
            break;
        }
        scores[i] = getRunningScore(playerEntries[i]->card, frame);
        if (scores[i] >= scores[leader]) {
            runnerUp = leader;
            leader = i;
        } else if (runnerUp == leader) {
            runnerUp = i;
        }
        i++;
    }
    i = 0;
    while (1) {
        if (i >= playerCount) {
            break;
        }
        if (i == leader) {
            showDiff(playerEntries[i]->card, scores[i] - scores[runnerUp]);
        } else {
            showDiff(playerEntries[i]->card, scores[i] - scores[leader]);
        }
        i++;
    }
}
