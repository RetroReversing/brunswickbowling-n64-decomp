s32 func_8004011C(void);
s32 func_80040188(s32 arg0, s32 arg1, s32 arg2);

/* Polls one slot's state machine: returns its state when busy, otherwise issues the next command and checks the expected tag. */ s32 pollSlotState(char *slots, s32 slot, s32 *cmdOut, u8 *expectTag) {
    u8 scratch[128];
    u8 *scratchPtr;
    s32 tagMatches;

    if ((u32)(*(s32 *)(slots + (slot << 2) + 0x6C) + 2) >= 2) {
        if (func_8004011C() != 0) {
            return *(s32 *)(slots + (slot << 2) + 0x6C);
        }
    }
    if (func_80040188((s32)slots, slot, *cmdOut) == 0) {
        if (*cmdOut == 0) {
            *cmdOut = 9;
        }
        func_80040188((s32)slots, slot, *cmdOut);
        if (expectTag != NULL) {
            if (*cmdOut != 0) {
                func_80040188((s32)slots, slot, *cmdOut);
                return 0;
            }
            tagMatches = 0;
            scratchPtr = scratch;
            if (scratch[0] == expectTag[0]) {
                tagMatches = scratchPtr[1] == expectTag[1];
            }
            if (tagMatches != 0) {
                return 0;
            }
        }
    }
    return *(s32 *)(slots + (slot << 2) + 0x6C) == 4;
}
