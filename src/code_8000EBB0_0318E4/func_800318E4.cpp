#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x18];
    u8 type;
    u8 pad19[0x1F];
    u16 score;
    u16 frameScore;
    u8 pad3C[0x20];
} PlayerName;

typedef struct {
    u16 first;
    u16 second;
} ScorePair;

typedef struct {
    u8 first;
    u8 second;
} PlayerPair;

typedef struct {
    u8 pad0[0x44];
    s32 round;
    u8 count;
    u8 pad49[3];
    ScorePair scores[4];
    PlayerPair players[4];
} Match;

extern PlayerName playerNames[];

static __inline__ s32 IS_CPU(s32 index) {
    return playerNames[index].type == 2;
}

/* Orders the players in a match by score. Rounds before 6 sort the whole
 * list with a bubble sort (higher score first, CPUs after humans on a tie,
 * lower index first otherwise). From round 6 on, the tiebreak pair is
 * picked from the last two players by frame score and recorded in the match. */
void func_800318E4(Match *match, s32 playerCount, u8 *playerOrder) {
    s32 i;
    s32 swapped;
    u8 tmp;

    if (match->round < 6) {
        do {
            swapped = 0;
            i = 1;
            while (1) {
                if (i >= playerCount) {
                    break;
                }
                u32 prevIdx = playerOrder[i - 1];
                u32 curIdx = playerOrder[i];

                if (playerNames[curIdx].score < playerNames[prevIdx].score) {
                    goto next;
                }
                if (playerNames[curIdx].score == playerNames[prevIdx].score) {
                    if (IS_CPU(curIdx) && !IS_CPU(prevIdx)) {
                        goto next;
                    }
                    if (IS_CPU(curIdx) == IS_CPU(prevIdx) && prevIdx < curIdx) {
                        goto next;
                    }
                }
                tmp = playerOrder[i];
                playerOrder[i] = playerOrder[i - 1];
                playerOrder[i - 1] = tmp;
                swapped = 1;
            next:
                i++;
            }
        } while (swapped);
    } else {
        u8 *end = (u8 *)(match->count + (s32)playerOrder);
        s32 lastIdx = end[-1];
        s32 prevIdx = end[-2];

        if (playerNames[lastIdx].frameScore > playerNames[prevIdx].frameScore) {
            end[-1] = prevIdx;
            playerOrder[match->count - 2] = lastIdx;
        }
        {
            u16 score = playerNames[playerOrder[match->count - 2]].frameScore;
            match->scores[match->round - 6].first = score;
            score = playerNames[playerOrder[match->count - 1]].frameScore;
            match->scores[match->round - 6].second = score;
        }
        match->players[match->round - 6].first = playerOrder[match->count - 2];
        match->players[match->round - 6].second = playerOrder[match->count - 1];
    }
}

