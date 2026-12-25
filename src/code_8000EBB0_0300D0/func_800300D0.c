#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 getModeAdjustedPoints(void *);
void clearRosterEntry(void *);
void setRandomSeed(s32);
u32 randRange(s32);
void sortPlayerOrder(void *, u8, u8 *);
typedef struct {
    u8 pad0[0x18];
    u8 kind;
    u8 level;
    u8 pad1A[0x1E];
    u16 score;
    u8 pad3A[0x22];
} Rec;
extern s32 playerRecCount;
extern Rec playerNames[];
extern u8 playerOrder[];

/* Seeds the RNG from the game state, gives each roster entry a fixed bonus (human or first-slot players) or a random score, sorts the order, then clears the roster. */ void func_800300D0(u8 *gameState)
{
    s32 index;
    s32 scoreRange;

    setRandomSeed((((gameState[0x14] << 8) + gameState[0x15]) * 0xC) & 0x7FFC);
    index = 0;
    for (;;) {
        if (index < 100) {
        if ((playerNames[index].kind ^ 2) != 0 || index < playerRecCount) {
            playerNames[index].score += 0xBB8;
        } else {
            scoreRange = (getModeAdjustedPoints(&playerNames[index]) & 0xFF) * 10;
            scoreRange += 20;
            if (playerNames[index].level < 7) {
                scoreRange += 5;
            }
            playerNames[index].score += randRange(scoreRange);
        }
        index++;
            continue;
        }
        break;
    }
    sortPlayerOrder(gameState, gameState[0x48], playerOrder);
    for (index = 0; index < 100; index++) {
        clearRosterEntry(&playerNames[index]);
    }
}

