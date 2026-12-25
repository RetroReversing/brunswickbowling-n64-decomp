extern u8 isPakPluggedIn(void);

/* Returns 1 if a controller pak is plugged in (wraps isPakPluggedIn), else 0. Called through a table. */ s32 isPakPresent(void) {
    return isPakPluggedIn() != 0;
}
