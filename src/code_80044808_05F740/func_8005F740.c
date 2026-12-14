#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80099C30 in ARMYMENAIRCOMBAT (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in initAudioDriver in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct Cfg908D0 {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    u8 pad10[0x28 - 0x10];
    s32 f28;
    s32 f2C;
    s32 f30;
    s32 f34;
    s32 f38;
    s32 f3C;
} Cfg908D0;
typedef struct A908D0 {
    s32 a;
    s32 b;
    s32 c;
} A908D0;
typedef struct B908D0 {
    s32 a;
    s32 b;
    s32 c;
    s8 d;
    s32 e;
    s32 f;
} B908D0;
typedef struct C908D0 {
    s32 p;
    s32 q;
} C908D0;

s32 func_8005E850(void *, A908D0 *);
s32 func_8005F130(s32, s32);
s32 func_8005FA00(s32, s32, s32, s32);
s32 func_8005FB0C(s32);
s32 func_8005FB54(void);
s32 osAiSetFrequency(s32);
void osCreateThread(void *, s32, void (*)(void *), void *, void *, s32);
void osStartThread(void *);
void func_8005F878(void *);
extern char D_800A5B50[];
extern s32 D_800A5D00;
extern C908D0 *D_800A5D04;
extern s32 D_800A5D08;
extern char D_800A5D10[];

/* Sets up the audio driver from its config: allocates the synth memory pools and sample buffers, sets the AI frequency, then creates and starts the audio thread. */ void func_8005F740(Cfg908D0 *cfg, s32 arg1, s8 arg2) {
    A908D0 a;
    B908D0 b;
    s32 bufLen;
    u32 poolIdx;

    a.a = a.b = cfg->f4;
    a.c = cfg->f28;
    b.a = func_8005F130(cfg->f38, cfg->f3C);
    b.d = arg2;
    b.c = osAiSetFrequency(cfg->f2C);
    b.b = func_8005FB54();
    func_8005E850(D_800A5D10, &a);
    bufLen = func_8005FA00(cfg->f34, b.c, arg1, 30);
    D_800A5D08 = func_8005FB0C(cfg->f30 * 8);
    D_800A5D04 = (C908D0 *)func_8005FB0C(0x18);
    for (poolIdx = 0; poolIdx < 3; poolIdx++) {
        D_800A5D04[poolIdx].p = func_8005FB0C(bufLen * 4);
    }
    D_800A5D00 = func_8005FB0C(0x2000);
    osCreateThread(D_800A5B50, 3, func_8005F878, 0, (void *)(D_800A5D00 + 0x2000), cfg->fC);
    osStartThread(D_800A5B50);
}

