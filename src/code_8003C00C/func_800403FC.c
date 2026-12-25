#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 initPakSlot(void);
s32 formatPakSlotEntry(s32 arg0, s32 arg1, s32 arg2);

/* Polls one slot's state machine: returns its state when busy, otherwise issues the next command and checks the expected tag. */ s32 func_800403FC(char *slots, s32 slot, s32 *cmdOut, u8 *expectTag) {
    u8 scratch[128];
    u8 *scratchPtr;
    s32 tagMatches;

    if ((u32)(*(s32 *)(slots + (slot << 2) + 0x6C) + 2) >= 2) {
        if (initPakSlot() != 0) {
            return *(s32 *)(slots + (slot << 2) + 0x6C);
        }
    }
    if (formatPakSlotEntry((s32)slots, slot, *cmdOut) == 0) {
        if (*cmdOut == 0) {
            *cmdOut = 9;
        }
        formatPakSlotEntry((s32)slots, slot, *cmdOut);
        if (expectTag != NULL) {
            if (*cmdOut != 0) {
                formatPakSlotEntry((s32)slots, slot, *cmdOut);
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
