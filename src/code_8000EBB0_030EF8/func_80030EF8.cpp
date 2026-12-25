#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
struct Node { Node *next, *prev; };
struct Iter;
extern "C" void listInsertAfter(Node *, Iter *);
struct Iter { Node *node; Iter(Node *n) : node(n) {} Iter(const Iter &o) : node(o.node) {} };
struct List { s32 a, b; Node head;
    Iter end() { return Iter(&head); }
    Iter link(Iter x, Iter pos) { listInsertAfter(x.node, &pos); return x; }
    static Iter make(const Iter &x) { return Iter(x.node); }
    Iter insert(Node *n) { return link(make(Iter(n)), end()); }
    Iter add(Node &x) { Iter r(&x); insert(r.node); return r; }
    void push_back(Node &x) { add(x); } };
struct Player { u8 pad0[0x19]; u8 config; u8 pad1A[0xE]; s32 active; u8 pad2C[0x16]; u8 group; u8 pad43[5]; s32 f48, f4C, f50; u8 pad54[8]; };
struct Config { u8 pad[4]; u8 id; u8 pad5[0x13]; };
struct Match { u8 pad[0x18]; s32 enabled; u8 pad1C[0x28]; s32 round; u8 count; u8 group;
    s32 matches(Player *p) { s32 r = 0; if (p->active != 0) r = group == p->group; return r; } };
struct Block { u8 pad[0x14]; s32 f14; };
extern "C" {
void buildPlayerRecord(Player *, Config *);
void resetActiveSelection(Node *);
s32 randRange(s32);
void emptyCallbackG(...);
void assignPlayerSlot(Match *, s32, s32, s32);
s32 findTiebreakPartner(Match *, s32);
extern s32 playerRecCount;
extern s32 playerCount;
extern Config playerConfigs[];
extern Player playerNames[];
extern u8 playerOrder[];
extern u8 D_80081A6C[];
extern Node blinkListHead;
extern s32 playerPinRecords;
extern Block matchStateBlock;
extern Node matchModeState;
extern List gameState;
void func_80030EF8(Match *arg0);
}

/* Sets up the pairings for the current match round: a random roll of up to four
   players at the start, then the lanes for each round (round 4 and 5 pair the
   matching players, 6-9 pair the last two), and finally moves the match into the game state. */
void func_80030EF8(Match *match) {
    s32 i;
    s32 n;

    playerCount = 0;
    if (matchStateBlock.f14 != 0) {
        emptyCallbackG(&matchStateBlock);
    } else if (match->enabled == 0) {
        if (playerPinRecords != 0 && playerRecCount == 1) {
            playerCount = playerRecCount;
            s32 k = 1;
            while (1) {
                if (k >= 4) break;
                s32 pick = randRange(7);
                s32 used;
                do {
                    s32 j;
                    used = 0;
                    j = 0;
                    pick = (pick + 1) % 7;
                    while (1) {
                        if (j >= playerCount) break;
                        if (playerNames[j].config == playerConfigs[pick].id - 1) {
                            used = 1;
                            break;
                        }
                        j++;
                    }
                } while (used);
                buildPlayerRecord(&playerNames[k], &playerConfigs[pick]);
                playerNames[k].f50 = 0;
                playerNames[k].f4C = 0;
                playerNames[k].f48 = 0;
                playerCount++;
                k++;
            }
        } else {
            playerCount = playerRecCount;
        }
        for (i = 0; i < playerCount; i++) {
            assignPlayerSlot(match, i, i, 1);
        }
    } else {
        switch (match->round) {
        case 1:
        case 2:
        case 3:
            n = 0;
            playerCount = playerRecCount;
            i = 0;
            while (1) {
                if (i >= 100) break;
                if (playerNames[i].active != 0) {
                    assignPlayerSlot(match, i, n, 1);
                    n++;
                }
                i++;
            }
            break;
        case 4:
            for (i = 0; ; i++) {
                if (i >= match->count) break;
                Player *p = &playerNames[D_80081A6C[i]];
                if (match->matches(p)) {
                    s32 other = findTiebreakPartner(match, i);
                    s32 side = (other + i) & 1;
                    assignPlayerSlot(match, D_80081A6C[i], side, 1);
                    assignPlayerSlot(match, D_80081A6C[other], side ^ 1, 1);
                    playerCount = 2;
                    break;
                }
            }
            break;
        case 5:
            for (i = 0; ; i++) {
                if (i >= match->count) break;
                Player *p = &playerNames[playerOrder[i]];
                if (match->matches(p)) {
                    assignPlayerSlot(match, playerOrder[i], 0, 1);
                    assignPlayerSlot(match, playerOrder[i ^ 1], 1, 1);
                    playerCount = 2;
                    break;
                }
            }
            break;
        case 6:
        case 7:
        case 8:
        case 9:
            assignPlayerSlot(match, playerOrder[match->count - 2], 0, 1);
            assignPlayerSlot(match, playerOrder[match->count - 1], 1, 1);
            playerCount = 2;
            break;
        }
    }
    resetActiveSelection(&blinkListHead);
    matchModeState.next->prev = matchModeState.prev;
    matchModeState.prev->next = matchModeState.next;
    gameState.push_back(blinkListHead);
}

