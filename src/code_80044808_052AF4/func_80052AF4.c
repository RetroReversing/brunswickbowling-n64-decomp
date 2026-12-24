#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
u32 allocFromHeapTop(s32 size, s32 align);
void dmaReadUnaligned(s32 romAddr, s32 dstAddr, u32 size);
void initAudioDriver(void *audioConfig);
void setAudioMixLevels(s32 levelMask, s16 level);
void pushValueEvent(s32 value);
extern u32 D_80097040;
extern s32 D_80097044;
extern u8 D_8009DB88[];
extern u32 D_800A2110;
extern u8 D_800A2118[];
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

void func_80052AF4(void) {
    AudioConfig cfg;

    if (D_80097040 == 0) {
        D_80097040 = allocFromHeapTop(0x29810, 0x40);
        D_800A2110 = allocFromHeapTop(0x2000, 0x10);
    }
    dmaReadUnaligned((s32)D_B0099200, D_800A2110, D_B009A704 - D_B0099200);
    dmaReadUnaligned((s32)D_B0287900, (s32)D_800A2118, D_B0287C3E - D_B0287900);
    cfg.f0 = 0;
    cfg.f4 = 0x10;
    cfg.f8 = D_8009DB88;
    cfg.fC = 0x28;
    cfg.f24 = 0x40;
    cfg.heap = D_80097040;
    cfg.heapSize = 0x29810;
    cfg.buf = D_800A2110;
    cfg.sfx = D_B009A800;
    cfg.bank = D_800A2118;
    cfg.f2C = 0x2B11;
    cfg.f28 = 0x100;
    cfg.f30 = 0x1000;
    cfg.f34 = 1;
    cfg.f38 = 0x24;
    cfg.f3C = 0x800;
    initAudioDriver(&cfg);
    setAudioMixLevels(1, 0x3FFF);
    setAudioMixLevels(2, 0x3FFF);
    pushValueEvent(0);
    D_80097044 = 1;
}

