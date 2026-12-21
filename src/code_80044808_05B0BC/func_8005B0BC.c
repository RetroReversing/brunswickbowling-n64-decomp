#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_80096ECC in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006429C in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002908C in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80090EAC in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BCB5C in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002B1FC in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019B36C in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to initAudioDriver in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* Partial candidate from function #184683594999 in project #43; rechecked locally. */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK setAudioMixLevels(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK initSeqFallbackBank(s32, s32);                    /* extern */
M2C_UNK relocateBankHeader(s32);                         /* extern */
M2C_UNK initAudioRing(s32);                         /* extern */
M2C_UNK resetSeqChannel(s32);                         /* extern */
M2C_UNK setAudioScheduler(s32);                         /* extern */
M2C_UNK setupAudioDriver(void *, s32, M2C_UNK);        /* extern */
M2C_UNK initAudioHeap(s32, s32);                    /* extern */
s32 audHeapAlloc(s32);                             /* extern */
M2C_UNK audHeapRemaining();                            /* extern */
M2C_UNK alSynAddPlayer(M2C_UNK *, s32 *);            /* extern */
M2C_UNK alSynAllocVoice(M2C_UNK *, s32, s16 *);       /* extern */
extern s32 osTvType;
extern s32 D_800A5A40;
extern s32 *D_800A5A44;
extern M2C_UNK *D_800A5A48;
extern s32 voiceChannelCount;
extern s32 voiceArray;
extern s32 voiceChannels;
extern s32 seqVoicePool;
extern s32 audioFrameRate;
extern s32 voiceVolTime;
extern s32 nextBankHandle;
extern s32 randomSeed;
extern s32 seqDefaultBank;
extern s32 seqFallbackBank;
extern s32 eventValue;
extern s32 voiceBank;
extern s32 queuedVoiceBank;
extern s32 actorCommandCallback;
extern s32 D_800A5AB0;
extern s32 D_800A5B30;
extern M2C_UNK alSynth;
extern M2C_UNK updateAudioVoices;

/* Sets up the audio driver from a config block: voice pools, master volume, and the synth player. */
/* Sets up the audio driver from a config block: voice pools, master volume, and the synth player. */ void func_8005B0BC(void *audioConfig) {
    struct {
        s16 f10;
        s16 f12;
        s8 f14;
    } __repair_frame;
    s32 *playerHandle;
    s32 sampleTableA;
    s32 sampleTableB;
    s32 envelopeTable;
    s32 voiceMemory;
    s32 voiceNum;
    s32 voiceByteOffset;
    s32 synVoiceByteOffset;

    D_800A5B30 = M2C_FIELD(audioConfig, const s32 *, 0x40);
    D_800A5AB0 = M2C_FIELD(audioConfig, const s32 *, 0);
    voiceChannelCount = M2C_FIELD(audioConfig, const s32 *, 4) + 4;
    if (osTvType == 0) {
        audioFrameRate = 0x32;
    } else {
        audioFrameRate = 0x3C;
    }
    voiceVolTime = 0xF4240 / (s32) audioFrameRate;
    initAudioHeap(M2C_FIELD(audioConfig, const s32 *, 0x10), M2C_FIELD(audioConfig, const s32 *, 0x14));
    setAudioScheduler(M2C_FIELD(audioConfig, const s32 *, 8));
    voiceArray = audHeapAlloc((voiceChannelCount - 4) * 0x1C);
    voiceMemory = audHeapAlloc(voiceChannelCount * 0x13C);
    voiceChannels = voiceMemory;
    seqVoicePool = voiceMemory + 0x4F0;
    initAudioRing(M2C_FIELD(audioConfig, const s32 *, 0x24));
    sampleTableA = M2C_FIELD(audioConfig, const s32 *, 0x18);
    seqDefaultBank = 0;
    seqFallbackBank = 0;
    if (sampleTableA != 0) {
        sampleTableB = M2C_FIELD(audioConfig, const s32 *, 0x1C);
        if (sampleTableB != 0) {
            initSeqFallbackBank(sampleTableA, sampleTableB);
        }
    }
    envelopeTable = M2C_FIELD(audioConfig, const s32 *, 0x20);
    queuedVoiceBank = 0;
    voiceBank = 0;
    if (envelopeTable != 0) {
        relocateBankHeader(envelopeTable);
    }
    actorCommandCallback = 0;
    eventValue = 2;
    setupAudioDriver(audioConfig, audioFrameRate, 2);
    setAudioMixLevels(3, 0x7FFF);
    nextBankHandle = 1;
    randomSeed = 0x12345678;
    playerHandle = &D_800A5A40;
    (*playerHandle) = 0;
    D_800A5A48 = &updateAudioVoices;
    D_800A5A44 = playerHandle;
    voiceNum = 0;
    alSynAddPlayer(&alSynth, playerHandle);
    if (voiceNum < voiceChannelCount) {
        synVoiceByteOffset = -0x70;
        voiceByteOffset = 0;
        do {
            M2C_FIELD((voiceByteOffset + voiceChannels), s8 *, 0xC9) = 0;
            resetSeqChannel(voiceChannels + voiceByteOffset);
            __repair_frame.f14 = 0;
            __repair_frame.f10 = (s16) M2C_FIELD(audioConfig, const s32 *, 0xC);
            __repair_frame.f12 = 0;
            if (voiceNum >= 4) {
                alSynAllocVoice(&alSynth, voiceArray + synVoiceByteOffset, &__repair_frame);
            }
            synVoiceByteOffset += 0x1C;
            voiceNum += 1;
            voiceByteOffset += 0x13C;
        } while (voiceNum < voiceChannelCount);
    }
    audHeapRemaining();
}
