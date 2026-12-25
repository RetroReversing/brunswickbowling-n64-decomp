extern u16 pressedButtons[];
extern u16 lastButtons[];
extern u16 prevButtons[];
extern u16 repeatTimer[];
extern u16 repeatInterval;
extern u16 repeatDelay;

/* Auto-repeat for one controller: while the buttons stay held, re-arms pressedButtons every repeatInterval frames after repeatDelay; any change restarts the delay. */ void updateButtonRepeat(s32 port) {
    if (lastButtons[port] == prevButtons[port]) {
        if (--repeatTimer[port] == 0xFFFF) {
            pressedButtons[port] = prevButtons[port];
            repeatTimer[port] = repeatInterval;
        }
    } else {
        repeatTimer[port] = repeatDelay;
    }
    lastButtons[port] = prevButtons[port];
}
