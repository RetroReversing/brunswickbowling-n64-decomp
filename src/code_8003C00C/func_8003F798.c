#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern s32 blinkTimer;
extern u8 D_8008E9F4[];
extern s32 scoreSlotFlags[0x3E];
extern s16 scoreQueueHead;
extern s16 D_8009C52A;
extern u8 D_8009C52C[];
extern s16 playerScores[4][0x3E];
extern u8 scoreBitmap[];

/* Clears the score tables for all players and sets the initial state values. */ void func_8003F798(void *state) {
    s16 index;
    s16 frame;

    scoreQueueHead = 0;
    D_8009C52A = 0;
    *(s32 *)((u8 *)state + 0x1C) = 0;
    for (index = 0; index < 0x3E; index++) {
        scoreSlotFlags[index] = 0;
    }
    for (index = 0; index < 4; index++) {
        D_8009C52C[index] = 5;
        for (frame = 0; frame < 0x3E; frame++) {
            playerScores[index][frame] = 0;
        }
    }
    for (index = 0; index < 0x17; index++) {
        scoreBitmap[index] = 0;
    }
    *(u8 **)state = D_8008E9F4;
    blinkTimer = 0x10;
}

