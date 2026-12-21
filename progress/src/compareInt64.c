/* Compares two 64-bit values given as signed high and unsigned low words: returns 0 if a is less than b, 1 if equal, 2 if greater. */
s32 compareInt64(s32 aHi, u32 aLo, s32 bHi, u32 bLo) {
    int hiLess;
    s32 ret;

    do { hiLess = aHi < bHi; } while (0);
    if (hiLess) {
        return 0;
    }
    if (bHi < aHi) {
        return 2;
    }
    if (aLo >= bLo) {
    if (bLo >= aLo) {
        s32 ret = 1;
        return ret;
    } else {
        s32 ret = 2;
        return ret;
    }
    }
    return 0;
}
