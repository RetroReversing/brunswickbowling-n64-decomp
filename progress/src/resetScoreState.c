extern s32 D_8008E9E0;
extern u8 D_8008E9F4[];
extern s32 D_8009C430[0x3E];
extern s16 D_8009C528;
extern s16 D_8009C52A;
extern u8 D_8009C52C[];
extern s16 playerScores[4][0x3E];
extern u8 D_8009C220[];

/* Clears the score tables for all players and sets the initial state values. */ void resetScoreState(void *state) {
    s16 index;
    s16 frame;

    D_8009C528 = 0;
    D_8009C52A = 0;
    *(s32 *)((u8 *)state + 0x1C) = 0;
    for (index = 0; index < 0x3E; index++) {
        D_8009C430[index] = 0;
    }
    for (index = 0; index < 4; index++) {
        D_8009C52C[index] = 5;
        for (frame = 0; frame < 0x3E; frame++) {
            playerScores[index][frame] = 0;
        }
    }
    for (index = 0; index < 0x17; index++) {
        D_8009C220[index] = 0;
    }
    *(u8 **)state = D_8008E9F4;
    D_8008E9E0 = 0x10;
}
