#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x5AE];
    s16 standing;
    s16 previous;
} LaneState;
typedef struct {
    u8 pad0[0x14];
    s16 frameA;
    s16 frameB;
    s16 result;
} SplitState;
extern LaneState blinkListHead;
extern u8 voiceSlotBase[];
extern s32 D_8007C404[];
extern s16 D_80082D52;
extern s16 D_80082D54;
extern s32 rollTallyPending;
extern void scoreSplitLeave();
extern s32 isSplitLeave(s16);
extern void playVoiceCues(void *);
extern void startVoiceCues(void *);
extern void playAltVoiceCues(void *);
extern void playAnnouncementVoices(void *);

/* Works out the announcer result for the roll just finished from the standing and previous pin masks, then plays the matching voice cue. */ void func_8001A12C(SplitState *cue) {
    s32 pin;
    s16 previousCount;
    s16 standingCount;
    s32 allHit;

    cue->result = 0;
    scoreSplitLeave(cue, blinkListHead.standing);
    if (blinkListHead.previous == 0) {
        cue->result = 1;
        playAnnouncementVoices(voiceSlotBase);
        if (*(s32 *)&cue->frameA != 0) {
            if (cue->frameA + cue->frameB >= 3) {
                startVoiceCues(voiceSlotBase);
            } else {
                playVoiceCues(voiceSlotBase);
            }
        }
    } else if (blinkListHead.previous == blinkListHead.standing) {
        cue->result = -1;
    } else {
        allHit = 1;
        previousCount = 0;
        standingCount = 0;
        for (pin = 0; pin < 10; pin++) {
            if ((blinkListHead.previous >> (14 - pin)) & 1) {
                if (D_8007C404[pin] == 0) {
                    allHit = 0;
                }
                previousCount++;
            }
            if ((blinkListHead.standing >> (14 - pin)) & 1) {
                standingCount++;
            }
        }
        if (allHit) {
            scoreSplitLeave(cue, blinkListHead.previous);
            cue->result = -2;
            playAltVoiceCues(voiceSlotBase);
        } else if (rollTallyPending) {
            scoreSplitLeave(cue, blinkListHead.previous);
            if (cue->frameB < 2) {
                playVoiceCues(voiceSlotBase);
            } else {
                cue->result = -1;
                playAltVoiceCues(voiceSlotBase);
            }
        } else if (!isSplitLeave(blinkListHead.standing) && previousCount == 1 && (u16)(standingCount - 2) < 3) {
            cue->result = -1;
            playAltVoiceCues(voiceSlotBase);
        } else {
            playVoiceCues(voiceSlotBase);
        }
    }
}

