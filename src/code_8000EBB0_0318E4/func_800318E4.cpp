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

void func_800318E4(Match *match, s32 count, u8 *order) {
    s32 i;
    s32 swapped;
    u8 tmp;

    if (match->round < 6) {
        do {
            swapped = 0;
            i = 1;
            while (1) {
                if (i >= count) {
                    break;
                }
                u32 a = order[i - 1];
                u32 b = order[i];

                if (playerNames[b].score < playerNames[a].score) {
                    goto next;
                }
                if (playerNames[b].score == playerNames[a].score) {
                    if (IS_CPU(b) && !IS_CPU(a)) {
                        goto next;
                    }
                    if (IS_CPU(b) == IS_CPU(a) && a < b) {
                        goto next;
                    }
                }
                tmp = order[i];
                order[i] = order[i - 1];
                order[i - 1] = tmp;
                swapped = 1;
            next:
                i++;
            }
        } while (swapped);
    } else {
        u8 *end = (u8 *)(match->count + (s32)order);
        s32 last = end[-1];
        s32 prev = end[-2];

        if (playerNames[last].frameScore > playerNames[prev].frameScore) {
            end[-1] = prev;
            order[match->count - 2] = last;
        }
        {
            u16 score = playerNames[order[match->count - 2]].frameScore;
            match->scores[match->round - 6].first = score;
            score = playerNames[order[match->count - 1]].frameScore;
            match->scores[match->round - 6].second = score;
        }
        match->players[match->round - 6].first = order[match->count - 2];
        match->players[match->round - 6].second = order[match->count - 1];
    }
}

