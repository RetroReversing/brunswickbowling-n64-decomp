extern u8 isPakPluggedIn(void);

s32 func_800400F8(void) {
    return isPakPluggedIn() != 0;
}
