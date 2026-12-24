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
void func_80032DA0(void *, s32);
s32 updateBlinkFrame(void *);
void replaceVoiceRequest(void *, void *);
void freeVoiceRecord(s32);
void func_80016868(void *);
void copyVec3ToDoubleNegZ(void *, Vec3d *);
s32 randRange(s32);
void func_800149E4(void *);
s32 updateMainFrame(void);
s16 getFrameRecActiveMask(void);
void updateScoreStats(void *);
void playAltVoiceCues(void *);
void queueVoiceObject(void *);
void func_8001A12C(void *);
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

s32 func_8001AFD8(Cue *cue) {
    Vec3d pos;
    Anim *anim;

    if (cue->pending != 0) {
        setLaneTiming(&D_8008B470, 1, 1);
        setLaneFrame(&D_8008B470, 0);
        cue->pending = 0;
        cue->request = 0;
    }
    if (cue->request != 0) {
        func_80032DA0(&D_8008B470, cue->request);
        cue->request = 0;
    }
    anim = &D_8008B470;
    if (updateBlinkFrame(anim) == 0) {
        D_80092524 = 1;
        D_800925F0 = 1;
        anim->unk330 = D_80082D52;
        anim->saved = anim->current;
        D_8008996C = 1;
        replaceVoiceRequest(cue, NULL);
        if (cue->voiceB != 0) {
            freeVoiceRecord(cue->voiceB);
            cue->voiceB = 0;
        }
        if (cue->voiceA != 0) {
            freeVoiceRecord(cue->voiceA);
            cue->voiceA = 0;
        }
        func_80016868(blinkListHead);
        return 2;
    }
    copyVec3ToDoubleNegZ(D_80092484, &pos);
    if (pos.z > 500.0) {
        if (cue->step == 0) {
            func_800149E4(D_80082198[randRange(3) >= 2]);
        } else if (cue->step == 3) {
            if (D_8008F0A0 != 0) {
                while (updateMainFrame() != 0) {
                }
                D_8008F0A0 = 0;
                cue->request = blinkTimer;
            }
            D_80082D54 = getFrameRecActiveMask();
            updateScoreStats(cue);
        }
        cue->step++;
    }
    if (D_8007C3F8 != 0 && crossed(&D_8008B470, D_8007C3F8)) {
        replaceVoiceRequest(cue, D_8008C5E0);
        playAltVoiceCues(voiceSlotBase);
    }
    if (lastBounceFrame != 0 && crossed(&D_8008B470, lastBounceFrame)) {
        queueVoiceObject(emptyRootObject7);
        replaceVoiceRequest(cue, D_8008C670);
    }
    if (D_8007C3FC != 0 && crossed(&D_8008B470, D_8007C3FC)) {
        replaceVoiceRequest(cue, NULL);
        if (cue->active == 0 || cue->frameC == 0) {
            func_8001A12C(D_80082ED0);
        }
    }
    if (cue->active != 0) {
        if (crossed(&D_8008B470, cue->frameA)) {
            startVoiceRequest(cue->voiceB, 0);
            queueVoiceObject(emptyRootObject7);
            if (cue->rank >= 2 && (cue->total >> 1) < cue->count) {
                playCueVoices(D_80082ED0);
            }
        }
        if (cue->active != 0) {
            if (crossed(&D_8008B470, cue->frameB)) {
                startVoiceRequest(cue->voiceA, 0);
            }
            if (cue->active != 0 && cue->frameC != 0 && crossed(&D_8008B470, cue->frameC)) {
                func_8001A12C(D_80082ED0);
            }
        }
    }
    return 1;
}
