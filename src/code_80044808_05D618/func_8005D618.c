#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_8009943C in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006680C in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003D90C in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800142DC in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FD4CC in BATTLETANXGA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003DC7C in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800823AC in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80029500 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E694C in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80024DD0 in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002B5FC in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007EB2C in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80093408 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008CA18 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BF0CC in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009BCEC in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80089078 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006BE0C in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80089B18 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006776C in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002D768 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019D8C8 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800D0058 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80067428 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800893DC in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007F13C in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80097B9C in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in resetSeqChannel in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
extern s32 audioFrameRate;
extern s32 seqDefaultBank;
extern s32 seqFallbackBank;

/* Resets a sound sequence channel block to its default state: zeroes it, sets default volume, pan, rate and envelope values, and keeps the byte at offset 0xC9. */ /* Resets a sound sequence channel block to its default state: zeroes it, sets default volume, pan, rate and envelope values, and keeps the byte at offset 0xC9. */ void func_8005D618(u8 *chan) {
    u8 keptByte;
    u8 *fill;
    u32 i;
    s16 defaultRateStep;
    s32 bankId;

    keptByte = chan[0xC9];
    *(s32 *) (chan + 0x4) = 0;
    fill = chan;
    for (i = 0; i < 0x13C; i++) {
        *fill++ = 0;
    }
    chan[0xCC] = 0xFF;
    chan[0xBE] = 0xFF;
    defaultRateStep = 0x6000 / audioFrameRate;
    chan[0xD3] = 0x7F;
    chan[0xBC] = 0x7F;
    chan[0xBD] = 0x40;
    chan[0xBF] = 1;
    chan[0xC1] = 0x7F;
    chan[0xC7] = 0xFF;
    chan[0xC2] = 0x7F;
    chan[0xC6] = 1;
    chan[0xC8] = 0xF;
    bankId = seqDefaultBank;
    *(u16 *) (chan + 0xA0) = 0xFFFF;
    *(s16 *) (chan + 0x9A) = 1;
    *(s16 *) (chan + 0xA2) = 1;
    *(f32 *) (chan + 0x28) = 99.9f;
    *(s16 *) (chan + 0xA4) = 1;
    *(s32 *) (chan + 0x10) = -1;
    *(s16 *) (chan + 0x9E) = 0x80;
    *(s16 *) (chan + 0xB0) = 0x80;
    *(f32 *) (chan + 0x6C) = 0.03125f;
    *(f32 *) (chan + 0x58) = 1.0f;
    *(s16 *) (chan + 0x98) = 0x80;
    *(f32 *) (chan + 0x5C) = 0.003921569f;
    *(f32 *) (chan + 0x60) = 0.06666667f;
    *(s16 *) (chan + 0xA8) = defaultRateStep;
    *(s16 *) (chan + 0x9C) = defaultRateStep;
    if (bankId == 0) {
        bankId = seqFallbackBank;
    }
    *(s32 *) (chan + 0x7C) = bankId;
    chan[0xC9] = keptByte;
}

