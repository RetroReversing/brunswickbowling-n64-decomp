#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_8009B698 in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80068A68 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003FAD8 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800164B8 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FF698 in BATTLETANXGA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80084578 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002B648 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80026F18 in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002D858 in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80080CE8 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80099838 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008EBE8 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C5368 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008B248 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006DFE8 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008BCE8 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800699C8 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002FA38 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019FBE8 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800D2228 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006D858 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008B5A8 in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80081308 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80099D68 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in audioThreadLoop in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct { u32 w0, w1; } Acmd;
typedef struct {
    Acmd *list;
    s32 size;
    void *a;
    void *b;
} AudMsg;
typedef struct {
    void (*init)(void);
    void (*wait)(void);
    void (*rdbSend)(AudMsg *);
} AudFuncs;
typedef struct {
    s32 addr;
    s32 len;
} AudBuf;
void osAiSetNextBuffer(s32, s32);
Acmd *alAudioFrame(Acmd *, s32 *, s32, s32);
void dmaRetireRequests(void);
s32 calcAudioBufLen(u32);
u32 aiGetLength(void);
s32 aiGetStatus(void);
s32 osVirtualToPhysical(s32);
extern u8 D_80002570[];
extern u8 D_8007AF50[];
extern AudFuncs *audFuncs;
extern AudBuf *audPrevFrameBuf;
extern AudBuf *audFrameBufs;
extern Acmd *audCmdList;

/* Audio thread main loop: waits for each retrace, builds one audio frame of ALIST commands into a rotating buffer, DMAs the previous buffer and sends the new command list to the RSP. */
/**
 * Renames the audio globals and gives the function its name; locals already read clearly.
 */
void func_8005F878(void) {
    AudMsg audMsg;
    s32 cmdBytes;
    u32 bufIndex;
    s32 audStatus;
    u32 frameLen;
    AudBuf *frameBuf;
    Acmd *cmdEnd;

    audMsg.list = audCmdList;
    audMsg.a = D_80002570;
    audMsg.b = D_8007AF50;
    bufIndex = 0;
    audFuncs->init();
    for (;;) {
        do {
            audFuncs->wait();
            audStatus = aiGetStatus();
            frameLen = aiGetLength() >> 2;
        } while (audStatus & 0x80000000);
        dmaRetireRequests();
        if (audPrevFrameBuf != NULL && cmdBytes != 0) {
            osAiSetNextBuffer(audPrevFrameBuf->addr, audPrevFrameBuf->len << 2);
        }
        frameBuf = &audFrameBufs[bufIndex];
        frameBuf->len = calcAudioBufLen(frameLen);
        cmdEnd = alAudioFrame(audCmdList, &cmdBytes, osVirtualToPhysical(frameBuf->addr), frameBuf->len);
        if (cmdBytes != 0) {
            audMsg.size = (cmdEnd - audCmdList) * sizeof(Acmd);
            audFuncs->rdbSend(&audMsg);
            audPrevFrameBuf = frameBuf;
        }
        bufIndex = (bufIndex + 1) % 3;
    }
}
