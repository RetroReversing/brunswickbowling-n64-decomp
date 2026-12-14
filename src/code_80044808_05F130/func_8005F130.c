#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_8009AF60 in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80068330 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003F3A0 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80015D70 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FEF60 in BATTLETANXGA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80042650 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80083E40 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002AF00 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E83E0 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800267D0 in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002D120 in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800805C0 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80098ED0 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008E4A0 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C4B90 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008AB00 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006D8A0 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008B5A0 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80069290 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002F2F0 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019F3E0 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800D1AE0 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006CEF0 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008AE70 in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80080BD0 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80099630 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in initDmaPool in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct DmaBuf {
    struct DmaBuf *f0;
    struct DmaBuf *f4;
    s32 f8;
    s32 fC;
    s32 f10;
} DmaBuf;
s32 osCartRomInit(void);
s32 func_8005FB0C(s32);
void func_8005FB60(DmaBuf *, s32, s32);
void osCreateMesgQueue(void *, s32, s32);
s32 func_8005F374(void);
extern s32 D_800A5AF0;
extern DmaBuf *D_800A5AF4;
extern DmaBuf *D_800A5AF8;
extern s32 D_800A5AFC;
extern s32 D_800A5B00;
extern s32 D_800A5B04;
extern s32 D_800A5B08;
extern u8 D_800A5B10[];
extern s32 D_800A5B28;

/* Sets up the DMA block pool: allocates blockCount blocks, each with its own bufSize buffer, links them into the free list, and creates the DMA message queue. Returns the DMA read function. */ void *func_8005F130(s32 blockCount, s32 bufSize) {
    s32 i;

    D_800A5B28 = osCartRomInit();
    D_800A5AFC = func_8005FB0C(blockCount * 48);
    D_800A5B00 = func_8005FB0C(blockCount * 8);
    D_800A5AF8 = (DmaBuf *)func_8005FB0C(blockCount * sizeof(DmaBuf));
    func_8005FB60(D_800A5AF8, 0, blockCount * sizeof(DmaBuf));
    for (i = 0; i < blockCount - 1; i++) {
        D_800A5AF8[i].f4 = &D_800A5AF8[i] + 1;
        D_800A5AF8[i + 1].f0 = &D_800A5AF8[i];
        D_800A5AF8[i].f10 = func_8005FB0C(bufSize);
        D_800A5AF8[i].fC = -1;
    }
    D_800A5AF8[i].f10 = func_8005FB0C(bufSize);
    D_800A5AF8[i].fC = -1;
    D_800A5B04 = bufSize;
    D_800A5B08 = 0;
    D_800A5AF0 = 0;
    D_800A5AF4 = D_800A5AF8;
    osCreateMesgQueue(D_800A5B10, D_800A5B00, blockCount * 2);
    return func_8005F374;
}

