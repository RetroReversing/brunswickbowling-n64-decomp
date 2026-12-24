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
extern Name *playerNameTable[];

static __inline__ s32 isSkipped(Game *game, Player *player) {
    return (game->rolled && !player->done && !game->over) || player->out;
}

s32 func_8002DD30(Game *game, s32 index) {
    Player *player;
    s32 i;
    s32 next;

    player = playerNameTable[index]->player;
    do {
        if (game->rolled) {
            player->turns++;
        }
        index++;
        if (index >= playerCount) {
            index = 0;
        }
        player = playerNameTable[index]->player;
        if (index == game->current) {
            if (game->rolled) {
                game->strikes++;
                if (game->strikes == 0xC) {
                    index = 0;
                    game->over = 1;
                    game->current = 0;
                    game->winner = -1;
                }
                game->mode = 0;
                {
                    Name **cursor;
                    i = 0;
                    cursor = playerNameTable;
                loop:
                    if (i < playerCount) {
                        Name *name = *cursor++;
                        i++;
                        resetSoundChannel(name->player->channel);
                        goto loop;
                    }
                }
                if (!game->over) {
                    s32 bonus = calcStrikeBonus(game, game->strikes);

                    next = (game->current + 1) % playerCount;
                    game->rolled = 0;
                    game->score += bonus;
                    game->rounds++;
                    do { game->current = next; } while (0);
                    return next;
                }
            } else {
                game->rolled = 1;
            }
        }
    } while (isSkipped(game, player) || (!game->over && game->mode == 2));
    return index;
}

