#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { s16 delta; s16 index; s32 (*fn)(); } VtEntry;
typedef struct { u8 pad0[0x38]; VtEntry m38; VtEntry m40; } Vtbl;
typedef struct { Vtbl *vt; u8 pad4[0xB4]; u8 node[4]; } Frames;
typedef struct { u8 pad0[0x44]; Frames *m44; } PlayerEnt;
typedef struct { u8 pad0[0x14]; s16 score; } Tally;
typedef struct { u8 pad0[0x10]; s32 m10; u8 pad14[0xF8]; s32 m10C; s32 m110; } Rec;
typedef struct {
    s32 m0; s32 m4; s32 m8; u8 padC[0xC]; s32 m18; s32 m1C; u8 pad20[0xC]; s32 m2C; s32 m30;
    u8 pad34[0x90]; Rec *mC4;
} PinRecords;
typedef struct { u8 pad0[0x18]; s32 m18; u8 pad1C[0x28]; s32 m44; } MatchMode;
extern PinRecords playerPinRecords;
extern Rec *D_8008ABD4;
extern s32 currentPlayer;
extern s32 playerCount;
extern s32 tallyDisabled;
extern s16 D_80082D52;
extern MatchMode matchModeState;
extern PlayerEnt *playerEntries[];
s16 getNodeCoord(void *, s32);
s16 countKnockedPins(s32, s32, s32);
s32 getBallsLeftInFrame(void *);
s32 allOtherPlayersDone(void *, s32);

#define VCALL(o, e) ((o)->vt->e.fn((u8 *)(o) + (o)->vt->e.delta))

static inline s32 isSixOrMore(s32 n) {
    return n >= 6;
}

static inline s16 bestNodeCoord(Frames *frames, s32 flag) {
    return getNodeCoord(frames->node, flag);
}

static inline s32 isMarked(PinRecords *r) {
    return r->m4 != 0 || r->m8 != 0;
}

static inline s32 isFinal(PinRecords *r) {
    return allOtherPlayersDone(r, currentPlayer) != 0 && r->m30 != 1;
}

#define SCORE (*(s16 *) ((u8 *) t + 0x14))

/* Computes the current player's tally score for this shot. The one t->score++ (a member access) lets the call's argument load move above the store. */
void func_80019ACC(Tally *t) {
    SCORE = 0;
    if (tallyDisabled == 0) {
        if (playerPinRecords.m0 != 0) {
            Rec *rec = (Rec *) playerEntries[currentPlayer]->m44;
            if (!isMarked(&playerPinRecords)) {
                SCORE += rec->m10C / 4;
                SCORE += rec->m110 / (D_8008ABD4->m10 / 3);
                return;
            }
            SCORE += playerPinRecords.m18 / 4;
            SCORE += playerPinRecords.m1C / (playerPinRecords.mC4->m10 / 3);
            if (playerPinRecords.m8 != 0) {
                t->score++;
                if (isFinal(&playerPinRecords)) {
                    SCORE -= (playerPinRecords.m2C - 12) / 4;
                }
            }
        } else {
            s16 best;
            s16 worst;
            s16 mine;
            s16 mineAll;
            s16 knocked;
            Frames *frames = playerEntries[currentPlayer]->m44;
            s32 i;
            s16 diff;

            mineAll = bestNodeCoord(frames, 1);
            mine = bestNodeCoord(frames, 0);
            knocked = countKnockedPins(frames->vt->m40.fn((u8 *) frames + frames->vt->m40.delta, -1), D_80082D52, 0);
            best = 0;
            worst = 300;
            i = 0;
            while (1) {
                if (i >= playerCount) {
                    break;
                }
                if (i != currentPlayer) {
                    s16 v = bestNodeCoord(playerEntries[i]->m44, 1);
                    if (best < v) {
                        best = v;
                    }
                    v = bestNodeCoord(playerEntries[i]->m44, 0);
                    if (v < worst) {
                        worst = v;
                    }
                }
                i++;
            }
            if (matchModeState.m18 != 0) {
                if (matchModeState.m44 >= 4) {
                    SCORE++;
                }
                if (isSixOrMore(matchModeState.m44)) {
                    SCORE++;
                }
            }
            if (VCALL(frames, m38) == 8) {
                SCORE++;
                if (mineAll >= 280) {
                    SCORE++;
                    if (mineAll == 300) {
                        SCORE++;
                    }
                } else if (mineAll < 160) {
                    SCORE--;
                }
            } else if (VCALL(frames, m38) == 9) {
                if (mineAll >= 260) {
                    SCORE++;
                    if (mineAll >= 280) {
                        SCORE++;
                        if (mineAll == 300) {
                            SCORE++;
                        }
                    }
                } else if (mineAll < 160) {
                    SCORE--;
                }
            } else if (VCALL(frames, m38) == 10) {
                if (mineAll >= 240) {
                    SCORE++;
                    if (mineAll >= 260) {
                        if (mineAll >= 280) {
                            SCORE++;
                            if (mineAll == 300) {
                                SCORE++;
                            }
                        }
                    }
                } else if (mineAll < 160) {
                    SCORE--;
                }
            }
            if (playerCount >= 2) {
                diff = best - mine;
                if (diff > 0) {
                    if (diff < 30 && diff < (s16) getBallsLeftInFrame(frames) * knocked) {
                        SCORE++;
                    }
                    if (mineAll < worst) {
                        SCORE -= 2;
                    }
                }
            }
        }
    } else {
        SCORE = -1;
    }
}

