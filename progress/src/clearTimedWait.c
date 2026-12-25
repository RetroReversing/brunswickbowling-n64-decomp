extern s32 voiceSlotFlags[];
/* Clears the timed-wait countdown and start-time fields in the shared voice slot block. */ void clearTimedWait(void) {
    s32 *slot = voiceSlotFlags;
    slot[9] = 0;
    slot[11] = 0;
}
