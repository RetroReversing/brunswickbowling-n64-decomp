void pollPakPlugged(void);
extern u8 pakPollThread[];
extern u64 pressedButtons[];

/* Starts the pakPollThread, which keeps pakPluggedFlag updated with whether a controller pak is plugged in. */ void startPakPollThread(void *unusedArg) {
    osCreateThread(pakPollThread, 2, pollPakPlugged, unusedArg, pressedButtons, 1);
    osStartThread(pakPollThread);
}
