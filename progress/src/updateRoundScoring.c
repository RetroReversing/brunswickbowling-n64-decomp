typedef struct { u8 pad[0x5C]; } Sample;
extern s32 D_80089028[];
extern s32 D_8008AB10;
extern s32 playerRecCount;
extern Sample D_8007F618[];
void accumulateSampleTime(void *);
void finishRoundScoring(void);
/* Per-frame round update: clears the state's flag at +0x14, then finishes round scoring if it has started, or else adds each player's sample time while the timing flag is set. */ void updateRoundScoring(s32 *state) {
    s32 playerIdx;
    state[5] = 0;
    if (D_80089028[0] != 0) {
        finishRoundScoring();
    } else if (D_8008AB10 != 0) {
        for (playerIdx = 0; playerIdx < playerRecCount; playerIdx++) {
            accumulateSampleTime(&D_8007F618[playerIdx]);
        }
    }
}
