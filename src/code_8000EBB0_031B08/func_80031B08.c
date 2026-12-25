#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[0x18];
    u8 unk18;
    u8 pad19[0x0F];
    s32 unk28;
    u8 pad2C[0x16];
    u8 unk42;
    u8 pad43[0x19];
} PlayerRec;

typedef struct {
    u8 pad00[0x14];
    u8 unk14[0x30];
    s32 mode;
    u8 playerTotal;
    u8 unk49;
} Match;

s32 simulateSeededGame(PlayerRec *player, void *rules, s32 mode, u8 frame, s32 index, s32 roll);
void recordScoreEvent(PlayerRec *player, s32 kind, s32 value, s32 target);
void assignPlayerSlot(Match *match, s32 player, s32 slot, s32 unused);
s32 findTiebreakPartner(Match *match, s32 player);
void sortPlayerOrder(Match *match, u8 count, u8 *order);
extern s32 playerCount;
extern PlayerRec playerNames[];
extern u8 playerOrder[];
extern u8 D_80081A6C[];

static __inline__ s32 needsRoll(Match *match, PlayerRec *player) {
    return match->unk49 == player->unk42 && player->unk28 == 0;
}

static __inline__ s32 isTied(PlayerRec *player) {
    return player->unk18 == 2;
}

static __inline__ s32 pairNeedsRoll(Match *match, s32 a, s32 b) {
    return match->unk49 == playerNames[a].unk42 && isTied(&playerNames[a]) && isTied(&playerNames[b]);
}

/* Rolls the tiebreakers for the current match mode: a single roll for each player who
   needs one (modes 1-3), or a roll for each tied pair (modes 4-5 and the final rounds 6-9),
   recording each score event, then re-sorts the player order. */
void func_80031B08(Match *match) {
    switch (match->mode) {
    case 1:
    case 2:
    case 3: {
        s32 i;
        i = 0;
        while (1) {
            if (i >= match->playerTotal) {
                break;
            }
            if (needsRoll(match, &playerNames[playerOrder[i]])) {
                playerCount = 1;
                assignPlayerSlot(match, playerOrder[i], 0, 0);
                recordScoreEvent(&playerNames[playerOrder[i]], match->mode,
                                 simulateSeededGame(&playerNames[playerOrder[i]], match->unk14, match->mode, match->unk49, playerOrder[i], 0), -1);
            }
            i++;
        }
        break;
    }
    case 4:
    case 5: {
        s32 i;
        s32 a;
        s32 b;
        s32 scoreA;
        s32 scoreB;
        playerCount = 2;
        i = 0;
        while (1) {
            if (i >= match->playerTotal) {
                break;
            }
            if (match->mode == 4) {
                a = D_80081A6C[i];
                b = D_80081A6C[findTiebreakPartner(match, i)];
            } else {
                a = playerOrder[i];
                b = playerOrder[i ^ 1];
            }
            if (pairNeedsRoll(match, a, b)) {
                assignPlayerSlot(match, a, 0, 0);
                assignPlayerSlot(match, b, 1, 0);
                scoreA = simulateSeededGame(&playerNames[a], match->unk14, match->mode, match->unk49, a, 0);
                scoreB = simulateSeededGame(&playerNames[b], match->unk14, match->mode, match->unk49, b, 0);
                recordScoreEvent(&playerNames[a], match->mode, scoreA, scoreB);
                recordScoreEvent(&playerNames[b], match->mode, scoreB, scoreA);
            }
            i++;
        }
        break;
    }
    case 6:
    case 7:
    case 8:
    case 9: {
        s32 i;
        s32 a;
        s32 b;
        s32 scoreA;
        s32 scoreB;
        a = playerOrder[match->playerTotal - 1];
        b = playerOrder[match->playerTotal - 2];
        playerCount = 2;
        assignPlayerSlot(match, a, 0, 0);
        assignPlayerSlot(match, b, 1, 0);
        i = 0;
        do {
            scoreA = simulateSeededGame(&playerNames[a], match->unk14, match->mode, 1, a, i);
            scoreB = simulateSeededGame(&playerNames[b], match->unk14, match->mode, 1, b, i);
            i++;
        } while (scoreA == scoreB);
        recordScoreEvent(&playerNames[a], match->mode, scoreA, scoreB);
        recordScoreEvent(&playerNames[b], match->mode, scoreB, scoreA);
        break;
    }
    }
    sortPlayerOrder(match, match->playerTotal, playerOrder);
}

