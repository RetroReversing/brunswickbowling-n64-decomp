#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct {
    char pad0[0xF4];
    char channel[0x14];
    s32 turns;
    char pad10C[8];
    s32 out;
    s32 done;
} Player;

typedef struct {
    char pad0[0x44];
    Player *player;
} Name;

typedef struct {
    s32 pad0;
    s32 rolled;
    s32 over;
    s32 current;
    s32 winner;
    s32 pad14;
    s32 rounds;
    s32 score;
    char pad20[0xC];
    s32 strikes;
    s32 mode;
} Game;

void resetSoundChannel(void *);
s32 calcStrikeBonus(void *, s32);
extern s32 playerCount;
extern Name *playerEntries[];

static __inline__ s32 isSkipped(Game *game, Player *player) {
    return (game->rolled && !player->done && !game->over) || player->out;
}

/* Moves the turn to the next player who is still in the game. On a roll it counts strikes, ends the game after 12, resets the sound channels, and returns the next player index when a turn change is due. */ s32 func_8002DD30(Game *game, s32 playerIdx) {
    Player *player;
    s32 loopIdx;
    s32 nextIdx;

    player = playerEntries[playerIdx]->player;
    do {
        if (game->rolled) {
            player->turns++;
        }
        playerIdx++;
        if (playerIdx >= playerCount) {
            playerIdx = 0;
        }
        player = playerEntries[playerIdx]->player;
        if (playerIdx == game->current) {
            if (game->rolled) {
                game->strikes++;
                if (game->strikes == 0xC) {
                    playerIdx = 0;
                    game->over = 1;
                    game->current = 0;
                    game->winner = -1;
                }
                game->mode = 0;
                {
                    Name **cursor;
                    loopIdx = 0;
                    cursor = playerEntries;
                loop:
                    if (loopIdx < playerCount) {
                        Name *name = *cursor++;
                        loopIdx++;
                        resetSoundChannel(name->player->channel);
                        goto loop;
                    }
                }
                if (!game->over) {
                    s32 bonus = calcStrikeBonus(game, game->strikes);

                    nextIdx = (game->current + 1) % playerCount;
                    game->rolled = 0;
                    game->score += bonus;
                    game->rounds++;
                    do { game->current = nextIdx; } while (0);
                    return nextIdx;
                }
            } else {
                game->rolled = 1;
            }
        }
    } while (isSkipped(game, player) || (!game->over && game->mode == 2));
    return playerIdx;
}

