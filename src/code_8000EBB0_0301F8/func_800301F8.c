#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { char name[0x28]; s32 human; char pad2C[0x16]; u8 timer; char pad43[0x19]; } PlayerRec;
typedef struct { char pad0[0x10]; s32 scale; char pad14[8]; } PointsConfig;
typedef struct { s32 unk0; s32 config; } GameSub;
typedef struct {
    char pad0[0x20];
    s32 humanPlaced;
    GameSub sub;
    char pad2C[0x18];
    s32 state;
    u8 count;
    u8 timer;
    u8 timerReload;
    char pad4B[0x1D];
    s32 rank;
    char pad6C[0xC];
    s32 extra;
    char pad7C[0xC];
    s32 mode;
} Game;
extern PlayerRec playerNames[];
extern u8 playerOrder[];
extern u8 D_80081A6C[];
extern PointsConfig pointsConfigTable[];
void sortPlayerOrder();
void awardRoundScores();
void copyMemory();
s32 calcPlacePoints();
void recordStatForSlots();

/* Advances the game's phase (state) and sets the per-player timers for the new phase. Phase 4 copies the player order, and the points for the places after the current count are recorded. */
void func_800301F8(Game *game)
{
    s32 i;
    s32 count;
    s32 reload;

    count = game->count;
    i = 0;
    if (game->state >= 6) {
        sortPlayerOrder(game, count, playerOrder);
    }
    game->state++;
    if ((game->mode ^ 1) == 0) {
        if (game->state == 1) {
            awardRoundScores(game);
            game->state = 4;
        }
    }
    switch (game->state) {
    case 1:
    case 2:
    case 3:
        game->count = 100;
        reload = game->rank + 1;
        game->timerReload = reload;
        break;
    case 4:
        game->count = game->extra * 2 + 6;
        copyMemory(D_80081A6C, playerOrder, game->count);
        if ((game->mode ^ 2) != 0) {
            game->timerReload = game->count - 1;
            break;
        }
        game->state++;
    case 5:
        game->timerReload = 1;
        break;
    case 6:
    case 7:
    case 8:
    case 9:
        game->count = 11 - (u8)game->state;
        i = game->count - 2;
        game->timerReload = 1;
        break;
    }
    game->timer = game->timerReload;
    while (1) {
        s32 idx;
        if (i >= game->count) {
            break;
        }
        idx = playerOrder[i];
        i++;
        playerNames[idx].timer = game->timer;
    }
    i = game->count;
    while (1) {
        PointsConfig *table;
        GameSub *sub;
        if (i >= count) {
            break;
        }
        table = pointsConfigTable;
        sub = &game->sub;
        recordStatForSlots(&playerNames[playerOrder[i]], i + 1,
                           calcPlacePoints(i, table[sub->config].scale));
        if (playerNames[playerOrder[i]].human != 0) {
            game->humanPlaced = 1;
        }
        i++;
    }
}
