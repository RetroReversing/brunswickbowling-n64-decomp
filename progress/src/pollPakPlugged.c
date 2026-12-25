s32 isPakPluggedIn();
extern s8 pakPluggedFlag;

/* Thread loop: polls the controller pak plugged state forever and stores it in pakPluggedFlag. */ void pollPakPlugged(void) {
    while (1) {
        pakPluggedFlag = isPakPluggedIn();
    }
}
