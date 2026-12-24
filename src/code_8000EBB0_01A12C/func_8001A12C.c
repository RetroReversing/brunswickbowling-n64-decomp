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

void func_8001A12C(SplitState *obj) {
    s32 i;
    s16 count;
    s16 standingCount;
    s32 allHit;

    obj->result = 0;
    scoreSplitLeave(obj, blinkListHead.standing);
    if (blinkListHead.previous == 0) {
        obj->result = 1;
        playAnnouncementVoices(voiceSlotBase);
        if (*(s32 *)&obj->frameA != 0) {
            if (obj->frameA + obj->frameB >= 3) {
                startVoiceCues(voiceSlotBase);
            } else {
                playVoiceCues(voiceSlotBase);
            }
        }
    } else if (blinkListHead.previous == blinkListHead.standing) {
        obj->result = -1;
    } else {
        allHit = 1;
        count = 0;
        standingCount = 0;
        for (i = 0; i < 10; i++) {
            if ((blinkListHead.previous >> (14 - i)) & 1) {
                if (D_8007C404[i] == 0) {
                    allHit = 0;
                }
                count++;
            }
            if ((blinkListHead.standing >> (14 - i)) & 1) {
                standingCount++;
            }
        }
        if (allHit) {
            scoreSplitLeave(obj, blinkListHead.previous);
            obj->result = -2;
            playAltVoiceCues(voiceSlotBase);
        } else if (rollTallyPending) {
            scoreSplitLeave(obj, blinkListHead.previous);
            if (obj->frameB < 2) {
                playVoiceCues(voiceSlotBase);
            } else {
                obj->result = -1;
                playAltVoiceCues(voiceSlotBase);
            }
        } else if (!isSplitLeave(blinkListHead.standing) && count == 1 && (u16)(standingCount - 2) < 3) {
            obj->result = -1;
            playAltVoiceCues(voiceSlotBase);
        } else {
            playVoiceCues(voiceSlotBase);
        }
    }
}

