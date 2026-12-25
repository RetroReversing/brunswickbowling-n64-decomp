extern s32 D_8008E9E0;
/* Arms a timed wait: stores the frame count to wait and the current timer value as the start time. */ void armTimedWait(s32 *state, s32 frames) {
    s32 startTime = D_8008E9E0;
    state[9] = frames;
    state[10] = startTime;
}
