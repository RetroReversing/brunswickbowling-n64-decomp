#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct AudioConfig {
    s32 f0;
    s32 synthParam;
    s32 f8;
    s32 threadStackArg;
    u8 pad10[0x28 - 0x10];
    s32 synthPoolSize;
    s32 aiFrequency;
    s32 cmdListCount;
    s32 sampleBufCount;
    s32 dmaPoolBase;
    s32 dmaPoolSize;
} AudioConfig;

typedef struct SynthParams {
    s32 a;
    s32 b;
    s32 c;
} SynthParams;

typedef struct AudioInit {
    s32 dmaPool;
    s32 heapRef;
    s32 aiSetting;
    s8 flag;
    s32 e;
    s32 f;
} AudioInit;

typedef struct AudioFrameBuf {
    s32 samples;
    s32 unused;
} AudioFrameBuf;

s32 initAudioSynth(void *, SynthParams *);
s32 initDmaPool(s32, s32);
s32 computeAudioBufferSamples(s32, s32, s32, s32);
s32 audHeapAlloc(s32);
s32 audHeapInit(void);
s32 osAiSetFrequency(s32);
void osCreateThread(void *, s32, void (*)(void *), void *, void *, s32);
void osStartThread(void *);
void audioThreadLoop(void *);
extern char audioThread[];
extern s32 audCmdHeap;
extern AudioFrameBuf *audFrameBufs;
extern s32 audCmdList;
extern char alSynth[];

/* Sets up the audio driver from its config: allocates the synth memory pools and sample buffers, sets the AI frequency, then creates and starts the audio thread. */
void func_8005F740(AudioConfig *cfg, s32 arg1, s8 arg2) {
    SynthParams a;
    AudioInit b;
    s32 bufLen;
    u32 poolIdx;

    a.a = a.b = cfg->synthParam;
    a.c = cfg->synthPoolSize;
    b.dmaPool = initDmaPool(cfg->dmaPoolBase, cfg->dmaPoolSize);
    b.flag = arg2;
    b.aiSetting = osAiSetFrequency(cfg->aiFrequency);
    b.heapRef = audHeapInit();
    initAudioSynth(alSynth, &a);
    bufLen = computeAudioBufferSamples(cfg->sampleBufCount, b.aiSetting, arg1, 30);
    audCmdList = audHeapAlloc(cfg->cmdListCount * 8);
    audFrameBufs = (AudioFrameBuf *)audHeapAlloc(0x18);
    for (poolIdx = 0; poolIdx < 3; poolIdx++) {
        audFrameBufs[poolIdx].samples = audHeapAlloc(bufLen * 4);
    }
    audCmdHeap = audHeapAlloc(0x2000);
    osCreateThread(audioThread, 3, audioThreadLoop, 0, (void *)(audCmdHeap + 0x2000), cfg->threadStackArg);
    osStartThread(audioThread);
}
