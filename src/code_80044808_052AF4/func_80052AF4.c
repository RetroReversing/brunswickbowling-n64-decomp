#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
u32 allocFromHeapTop(s32 size, s32 align);
void dmaReadUnaligned(s32 romAddr, s32 dstAddr, u32 size);
void initAudioDriver(void *audioConfig);
void setAudioMixLevels(s32 levelMask, s16 level);
void pushValueEvent(s32 value);
extern u32 audioHeap;
extern s32 audioReady;
extern u8 gfxScheduler[];
extern u32 audioBuf;
extern u8 audioBank[];
extern u8 D_B0099200[];
extern u8 D_B009A704[];
extern u8 D_B009A800[];
extern u8 D_B0287900[];
extern u8 D_B0287C3E[];

typedef struct {
    s32 f0;
    s32 f4;
    u8 *f8;
    s32 fC;
    u32 heap;
    s32 heapSize;
    u32 buf;
    u8 *sfx;
    u8 *bank;
    s32 f24;
    s32 f28;
    s32 f2C;
    s32 f30;
    s32 f34;
    s32 f38;
    s32 f3C;
    s32 f40;
    s32 f44;
} AudioConfig;

/* Brings up the sound system once: reserves the heap and work buffer, copies the sound
   bank and sfx tables from ROM, initializes the audio driver with its configuration, sets
   the mix levels and marks audio as ready. */
void func_80052AF4(void) {
    AudioConfig config;

    if (audioHeap == 0) {
        audioHeap = allocFromHeapTop(0x29810, 0x40);
        audioBuf = allocFromHeapTop(0x2000, 0x10);
    }
    dmaReadUnaligned((s32)D_B0099200, audioBuf, D_B009A704 - D_B0099200);
    dmaReadUnaligned((s32)D_B0287900, (s32)audioBank, D_B0287C3E - D_B0287900);
    config.f0 = 0;
    config.f4 = 0x10;
    config.f8 = gfxScheduler;
    config.fC = 0x28;
    config.f24 = 0x40;
    config.heap = audioHeap;
    config.heapSize = 0x29810;
    config.buf = audioBuf;
    config.sfx = D_B009A800;
    config.bank = audioBank;
    config.f2C = 0x2B11;
    config.f28 = 0x100;
    config.f30 = 0x1000;
    config.f34 = 1;
    config.f38 = 0x24;
    config.f3C = 0x800;
    initAudioDriver(&config);
    setAudioMixLevels(1, 0x3FFF);
    setAudioMixLevels(2, 0x3FFF);
    pushValueEvent(0);
    audioReady = 1;
}

