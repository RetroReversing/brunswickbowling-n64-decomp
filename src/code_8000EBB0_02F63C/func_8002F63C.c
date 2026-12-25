#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct {
    char pad0[0x14];
    s32 m14;
    s32 m18;
    s32 m1C;
} Rec8002F63C;
typedef struct {
    char pad0[0x30];
    s8 m30;
} Pend8002F63C;
typedef struct {
    char pad0[0x44];
    s32 m44;
} Match8002F63C;
typedef struct {
    char pad0[0x8];
    s32 m8;
    char padC[0x5488];
    s32 m5494;
} Save8002F63C;
extern Pend8002F63C pendingVoice;
extern Match8002F63C matchModeState;
extern Save8002F63C saveStream;
extern s32 saveBlocked;
extern s16 voiceMenuEnabled;
extern char ballVoiceRequest;
extern void func_80020178(void *);
extern void buildGameMenu(void *, s32);
extern void tickRoundPhase(void *);
extern s32 isPlayerIdFree(void *);
extern void startVoiceRequest(void *, s32);

static __inline__ s32 playerFree(void) {
    return matchModeState.m44 == 9 && isPlayerIdFree(&matchModeState) != 0;
}

static __inline__ s32 canSave(void) {
    return saveBlocked == 0 && !playerFree();
}

/* Handles one message for the round menu: 0x216 opens the game menu with menuValue, 0x215 starts the save stream, 0x20B toggles the flag at +0x1C, and 0x20A advances the round phase. */ s32 func_8002F63C(Rec8002F63C *self, s32 menuValue, s32 msgId) {
    if (self->m18 < 0) {
        if (msgId == 0x216) {
            if (voiceMenuEnabled != 0) {
                pendingVoice.m30 = menuValue;
                buildGameMenu(&pendingVoice, 1);
            }
            return 0;
        }
        if (msgId == 0x215) {
            if (canSave()) {
                startVoiceRequest(&ballVoiceRequest, 0);
                saveStream.m5494 = 0;
                saveStream.m8 = 1;
                func_80020178(&saveStream);
                return 0;
            }
        }
        if (msgId == 0x20B) {
            if (self->m1C) {
                self->m1C = 0;
            } else {
                self->m1C = 1;
            }
        }
        if (msgId == 0x20A) {
            switch (self->m14) {
            case 0:
                if (isPlayerIdFree(&matchModeState)) {
                    tickRoundPhase(self);
                }
                break;
            case 1:
                tickRoundPhase(self);
                break;
            case 2:
                tickRoundPhase(self);
                break;
            }
        }
    }
    return 0;
}

