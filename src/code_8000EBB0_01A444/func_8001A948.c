#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern s32 advanceTurnState(void *);
extern s32 playVoiceCues(void *);
extern s32 startVoiceCues(void *);
extern s32 playAnnouncementVoices(void *);
extern s32 syncEntryTable(void *);
extern s32 stepAnimEntryTable(void *);
extern u8 blinkListHead[];
extern s32 D_80089C54;
extern u8 voiceSlotBase[];
extern u8 animFileBuf[];

typedef struct { u8 pad_0[0x1A]; u16 phase; s32 restartPending; } VoiceState;

/* Advances the voice prompt state machine: when a restart is pending, starts the voice clip for the current phase. Returns 1 while the prompt is still busy, 2 once it has finished. */
s32 func_8001A948(void *voice) {
    s32 pendingFlag;
    s16 nextPhase;
    s32 busy;

    if (((VoiceState *)voice)->restartPending != 0) {
        ((VoiceState *)voice)->restartPending = 0;
        syncEntryTable(animFileBuf);
        nextPhase = ((VoiceState *)voice)->phase + 2;
        switch (nextPhase) {
        case 3:
        case 4:
            playAnnouncementVoices(voiceSlotBase);
            break;
        case 5:
            startVoiceCues(voiceSlotBase);
            break;
        case 0:
        case 1:
            playVoiceCues(voiceSlotBase);
            break;
        default:
            break;
        }
    }
    do { busy = stepAnimEntryTable(animFileBuf); } while (0);
    pendingFlag = D_80089C54;
    if ((s16)((VoiceState *)voice)->phase != 0) {
        if (busy == 0) {
            return 1;
        }
        if (pendingFlag != 0) {
            return 1;
        }
    }
    advanceTurnState(blinkListHead);
    return 2;
}
