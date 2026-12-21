#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 isSplitLeave();
s16 countKnockedPins();
s32 updateFrameScore();
s32 addFrameRoll();
s32 tallyRollCounts();
s32 tallyRollStat();
extern s32 rollTallyPending;
extern s32 playerPinRecords;

/* Records one roll into a bowler's frame: scores the pins knocked down, sets the roll's mark flags, and updates the stat tallies. */ void func_8002C0DC(void *frame, s16 pinsStandingBefore, s16 pinsStandingAfter, s32 *statRecords) {
    s16 pinsKnocked;
    s32 i;
    s32 k;
    s32 j;
    s32 statRecord;

    pinsKnocked = countKnockedPins(frame, pinsStandingBefore, pinsStandingAfter);
    *(u8 *)((u8 *)frame + 0xE) += 1;
    if (playerPinRecords != 0) {
        if (pinsStandingAfter == 0) {
            *(s8 *)((u8 *)frame + *(u8 *)((u8 *)frame + 0xD) + 6) = 2;
            *(s8 *)((u8 *)frame + *(u8 *)((u8 *)frame + 0xD) + 0xF) = 0xA;
        } else {
            *(s8 *)((u8 *)frame + *(u8 *)((u8 *)frame + 0xD) + 0xF) = 0;
        }
        *(u8 *)((u8 *)frame + 0xD) += 1;
        rollTallyPending = 1;
        for (j = 0; j < 3; j++) {
            do { statRecord = statRecords[j]; } while (0);
            if (statRecord != 0) {
                tallyRollCounts(statRecord, pinsStandingAfter == 0);
            }
        }
        return;
    }
    statRecord = *(s32 *)((u8 *)frame + 0);
    if (statRecord != 0) {
        addFrameRoll(statRecord, pinsKnocked);
    }
    *(s8 *)((u8 *)frame + *(u8 *)((u8 *)frame + 0xD) + 0xF) = (s8) pinsKnocked;
    rollTallyPending = 0;
    switch (*(u8 *)((u8 *)frame + 0xD)) {
    case 0:
        if (pinsStandingAfter != 0) {
            if (isSplitLeave(pinsStandingAfter) != 0) {
                *(u8 *)((u8 *)frame + 6) |= 1;
            }
        } else {
            *(u8 *)((u8 *)frame + 6) |= 2;
        }
        rollTallyPending = 1;
        for (j = 0; j < 3; j++) {
            do { statRecord = statRecords[j]; } while (0);
            if (statRecord != 0) {
                tallyRollCounts(statRecord, pinsStandingAfter == 0);
            }
        }
        break;
    case 1:
        if (*(u8 *)((u8 *)frame + 0xF) == 0xA) {
            if (pinsStandingAfter != 0) {
                if (isSplitLeave(pinsStandingAfter) != 0) {
                    *(u8 *)((u8 *)frame + 7) |= 1;
                }
            } else {
                *(u8 *)((u8 *)frame + 7) |= 2;
            }
            rollTallyPending = 1;
            for (k = 0; k < 3; k++) {
                do { statRecord = statRecords[k]; } while (0);
                if (statRecord != 0) {
                    tallyRollCounts(statRecord, pinsStandingAfter == 0);
                }
            }
        } else {
            if (pinsStandingAfter == 0) {
                *(u8 *)((u8 *)frame + 7) |= 4;
            }
            for (i = 0; i < 3; i++) {
                do { statRecord = statRecords[i]; } while (0);
                if (statRecord != 0) {
                    tallyRollStat(statRecord, pinsStandingAfter == 0);
                }
            }
        }
        break;
    case 2:
;
        if ((*(u8 *)((u8 *)frame + 0xF) == 0xA) && (*(u8 *)((u8 *)frame + 0x10) < 0xA)) {
            if (pinsStandingAfter == 0) {
                *(u8 *)((u8 *)frame + 8) |= 4;
            }
            for (i = 0; i < 3; i++) {
                do { statRecord = statRecords[i]; } while (0);
                if (statRecord != 0) {
                    tallyRollStat(statRecord, pinsStandingAfter == 0);
                }
            }
        } else {
            if (((pinsStandingAfter * 0x10000) >> 0x10) != 0) {
                if (isSplitLeave((s16) ((pinsStandingAfter * 0x10000) >> 0x10)) != 0) {
                    *(u8 *)((u8 *)frame + 8) |= 1;
                }
            } else {
                *(u8 *)((u8 *)frame + 8) |= 2;
            }
            rollTallyPending = 1;
            for (i = 0; i < 3; i++) {
                do { statRecord = statRecords[i]; } while (0);
                if (statRecord != 0) {
                    tallyRollCounts(statRecord, pinsStandingAfter == 0);
                }
            }
        }
        break;
    }
    *(u8 *)((u8 *)frame + 0xD) += 1;
    updateFrameScore(frame);
}
