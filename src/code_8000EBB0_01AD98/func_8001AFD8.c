#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct {
    s32 w[12];
} Block30;

typedef struct {
    u8 pad0[0x2FA];
    s16 frame;
    s16 prevFrame;
    u8 pad2FE[0x32];
    u16 unk330;
    u8 pad332[6];
    Block30 current;
    Block30 saved;
} Anim;

typedef struct {
    u8 pad0[0x1C];
    s32 voiceA;
    s32 voiceB;
    s32 frameA;
    s32 frameB;
    s32 frameC;
    s32 total;
    s32 count;
    s32 rank;
    s32 step;
    s32 request;
    s32 pending;
    s32 active;
} Cue;

typedef struct {
    f64 x, y, z;
} Vec3d;

void setLaneTiming(void *, s32, s32);
void setLaneFrame(void *, s32);
void advancePinFrames(void *, s32);
s32 updateBlinkFrame(void *);
void replaceVoiceRequest(void *, void *);
void freeVoiceRecord(s32);
void advanceTurnState(void *);
void copyVec3ToDoubleNegZ(void *, Vec3d *);
s32 randRange(s32);
void setCurrentCamera(void *);
s32 updateMainFrame(void);
s16 getFrameRecActiveMask(void);
void updateScoreStats(void *);
void playAltVoiceCues(void *);
void queueVoiceObject(void *);
void announceRollResult(void *);
void startVoiceRequest(s32, s32);
void playCueVoices(void *);

extern s32 D_8007C3F8;
extern s32 D_8007C3FC;
extern s32 lastBounceFrame;
extern void *D_80082198[];
extern u8 blinkListHead[];
extern u16 D_80082D52;
extern s16 D_80082D54;
extern u8 D_80082ED0[];
extern s32 D_8008996C;
extern Anim D_8008B470;
extern u8 D_8008C5E0[];
extern u8 D_8008C670[];
extern u8 voiceSlotBase[];
extern s32 blinkTimer;
extern s32 D_8008F0A0;
extern u8 emptyRootObject7[];
extern u8 D_80092484[];
extern s32 D_80092524;
extern s32 D_800925F0;

static inline s32 crossed(Anim *anim, s32 frame) {
    return anim->frame >= frame && anim->prevFrame < frame;
}

/* Advances an announcer cue each frame: plays its voice lines when the animation crosses their frames, and returns 2 when the animation ends. */ s32 func_8001AFD8(Cue *cueState) {
    Vec3d lanePos;
    Anim *anim;

    if (cueState->pending != 0) {
        setLaneTiming(&D_8008B470, 1, 1);
        setLaneFrame(&D_8008B470, 0);
        cueState->pending = 0;
        cueState->request = 0;
    }
    if (cueState->request != 0) {
        advancePinFrames(&D_8008B470, cueState->request);
        cueState->request = 0;
    }
    anim = &D_8008B470;
    if (updateBlinkFrame(anim) == 0) {
        D_80092524 = 1;
        D_800925F0 = 1;
        anim->unk330 = D_80082D52;
        anim->saved = anim->current;
        D_8008996C = 1;
        replaceVoiceRequest(cueState, NULL);
        if (cueState->voiceB != 0) {
            freeVoiceRecord(cueState->voiceB);
            cueState->voiceB = 0;
        }
        if (cueState->voiceA != 0) {
            freeVoiceRecord(cueState->voiceA);
            cueState->voiceA = 0;
        }
        advanceTurnState(blinkListHead);
        return 2;
    }
    copyVec3ToDoubleNegZ(D_80092484, &lanePos);
    if (lanePos.z > 500.0) {
        if (cueState->step == 0) {
            setCurrentCamera(D_80082198[randRange(3) >= 2]);
        } else if (cueState->step == 3) {
            if (D_8008F0A0 != 0) {
                while (updateMainFrame() != 0) {
                }
                D_8008F0A0 = 0;
                cueState->request = blinkTimer;
            }
            D_80082D54 = getFrameRecActiveMask();
            updateScoreStats(cueState);
        }
        cueState->step++;
    }
    if (D_8007C3F8 != 0 && crossed(&D_8008B470, D_8007C3F8)) {
        replaceVoiceRequest(cueState, D_8008C5E0);
        playAltVoiceCues(voiceSlotBase);
    }
    if (lastBounceFrame != 0 && crossed(&D_8008B470, lastBounceFrame)) {
        queueVoiceObject(emptyRootObject7);
        replaceVoiceRequest(cueState, D_8008C670);
    }
    if (D_8007C3FC != 0 && crossed(&D_8008B470, D_8007C3FC)) {
        replaceVoiceRequest(cueState, NULL);
        if (cueState->active == 0 || cueState->frameC == 0) {
            announceRollResult(D_80082ED0);
        }
    }
    if (cueState->active != 0) {
        if (crossed(&D_8008B470, cueState->frameA)) {
            startVoiceRequest(cueState->voiceB, 0);
            queueVoiceObject(emptyRootObject7);
            if (cueState->rank >= 2 && (cueState->total >> 1) < cueState->count) {
                playCueVoices(D_80082ED0);
            }
        }
        if (cueState->active != 0) {
            if (crossed(&D_8008B470, cueState->frameB)) {
                startVoiceRequest(cueState->voiceA, 0);
            }
            if (cueState->active != 0 && cueState->frameC != 0 && crossed(&D_8008B470, cueState->frameC)) {
                announceRollResult(D_80082ED0);
            }
        }
    }
    return 1;
}

