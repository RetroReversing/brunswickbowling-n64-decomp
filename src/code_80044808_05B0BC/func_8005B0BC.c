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

M2C_UNK func_8005B354(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_8005BC44(s32, s32);                    /* extern */
M2C_UNK func_8005BE0C(s32);                         /* extern */
M2C_UNK func_8005BFC0(s32);                         /* extern */
M2C_UNK func_8005D618(s32);                         /* extern */
M2C_UNK func_8005F590(s32);                         /* extern */
M2C_UNK func_8005F740(void *, s32, M2C_UNK);        /* extern */
M2C_UNK func_8005FAC0(s32, s32);                    /* extern */
s32 func_8005FB0C(s32);                             /* extern */
M2C_UNK func_8005FB3C();                            /* extern */
M2C_UNK alSynAddPlayer(M2C_UNK *, s32 *);            /* extern */
M2C_UNK alSynAllocVoice(M2C_UNK *, s32, s16 *);       /* extern */
extern s32 D_80000300;
extern s32 D_800A5A40;
extern s32 *D_800A5A44;
extern M2C_UNK *D_800A5A48;
extern s32 D_800A5A54;
extern s32 D_800A5A58;
extern s32 D_800A5A5C;
extern s32 D_800A5A60;
extern s32 D_800A5A64;
extern s32 D_800A5A68;
extern s32 D_800A5A70;
extern s32 D_800A5A74;
extern s32 D_800A5A78;
extern s32 D_800A5A7C;
extern s32 D_800A5A84;
extern s32 D_800A5A88;
extern s32 D_800A5A8C;
extern s32 D_800A5A90;
extern s32 D_800A5AB0;
extern s32 D_800A5B30;
extern M2C_UNK D_800A5D10;
extern M2C_UNK func_8005C13C;

/* Sets up the audio driver from a config block: voice pools, master volume, and the synth player. */
void func_8005B0BC(void *config) {
    struct {
        s16 f10;
        s16 f12;
        s8 f14;
    } __repair_frame;
    s32 *playerHandle;
    s32 tableA;
    s32 tableB;
    s32 tableC;
    s32 voiceBlock;
    s32 voiceIndex;
    s32 voiceOffset;
    s32 synVoiceOffset;

    D_800A5B30 = M2C_FIELD(config, const s32 *, 0x40);
    D_800A5AB0 = M2C_FIELD(config, const s32 *, 0);
    D_800A5A54 = M2C_FIELD(config, const s32 *, 4) + 4;
    if (D_80000300 == 0) {
        D_800A5A64 = 0x32;
    } else {
        D_800A5A64 = 0x3C;
    }
    D_800A5A68 = 0xF4240 / (s32) D_800A5A64;
    func_8005FAC0(M2C_FIELD(config, const s32 *, 0x10), M2C_FIELD(config, const s32 *, 0x14));
    func_8005F590(M2C_FIELD(config, const s32 *, 8));
    D_800A5A58 = func_8005FB0C((D_800A5A54 - 4) * 0x1C);
    voiceBlock = func_8005FB0C(D_800A5A54 * 0x13C);
    D_800A5A5C = voiceBlock;
    D_800A5A60 = voiceBlock + 0x4F0;
    func_8005BFC0(M2C_FIELD(config, const s32 *, 0x24));
    tableA = M2C_FIELD(config, const s32 *, 0x18);
    D_800A5A78 = 0;
    D_800A5A7C = 0;
    if (tableA != 0) {
        tableB = M2C_FIELD(config, const s32 *, 0x1C);
        if (tableB != 0) {
            func_8005BC44(tableA, tableB);
        }
    }
    tableC = M2C_FIELD(config, const s32 *, 0x20);
    D_800A5A8C = 0;
    D_800A5A88 = 0;
    if (tableC != 0) {
        func_8005BE0C(tableC);
    }
    D_800A5A90 = 0;
    D_800A5A84 = 2;
    func_8005F740(config, D_800A5A64, 2);
    func_8005B354(3, 0x7FFF);
    D_800A5A70 = 1;
    D_800A5A74 = 0x12345678;
    playerHandle = &D_800A5A40;
    (*playerHandle) = 0;
    D_800A5A48 = &func_8005C13C;
    D_800A5A44 = playerHandle;
    voiceIndex = 0;
    alSynAddPlayer(&D_800A5D10, playerHandle);
    if (voiceIndex < D_800A5A54) {
        synVoiceOffset = -0x70;
        voiceOffset = 0;
        do {
            M2C_FIELD((voiceOffset + D_800A5A5C), s8 *, 0xC9) = 0;
            func_8005D618(D_800A5A5C + voiceOffset);
            __repair_frame.f14 = 0;
            __repair_frame.f10 = (s16) M2C_FIELD(config, const s32 *, 0xC);
            __repair_frame.f12 = 0;
            if (voiceIndex >= 4) {
                alSynAllocVoice(&D_800A5D10, D_800A5A58 + synVoiceOffset, &__repair_frame);
            }
            synVoiceOffset += 0x1C;
            voiceIndex += 1;
            voiceOffset += 0x13C;
        } while (voiceIndex < D_800A5A54);
    }
    func_8005FB3C();
}
