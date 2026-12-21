extern volatile s32 spTaskFlag;

/* Busy-waits until spTaskFlag has changed count times, polling it each time it changes. */ void waitSpTaskChanges(s32 count) {
    s32 flag;

    while (count-- > 0) {
        flag = spTaskFlag;
        while (flag == spTaskFlag) {}
    }
}
