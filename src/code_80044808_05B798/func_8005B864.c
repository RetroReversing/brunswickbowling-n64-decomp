#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_80097674 in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80064A44 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003BB94 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80012564 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FB754 in BATTLETANXGA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003BF04 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80080634 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80027788 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E49E4 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80023058 in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80029834 in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007CDB4 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80091654 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008ACB4 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BD304 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80099ED4 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80087314 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006A074 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80087DB4 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800659A4 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002B9A4 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019BB14 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800CE2F4 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80065674 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80087664 in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007D3C4 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80095E24 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in countActiveVoices in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

typedef struct E8D594 {
    s32 flags;
    s32 f4;
    u8 pad8[0x70];
    s32 f78;
    u8 pad7C[0x13C - 0x7C];
} E8D594;
extern s32 voiceChannelCount;
extern E8D594 *voiceChannels;

/* Counts the in-use voice channels that match the filter: bit 1 for channels with f78 set, bit 2 for the rest. */ /* Counts the voice channels that are in use and match the mask: bit 1 for channels whose f78 is set, bit 2 for the rest. */ s32 func_8005B864(s32 filter) {
    E8D594 *channel;
    s32 i;
    s32 matches;

    matches = 0;
    i = 0;
    channel = voiceChannels;
    for (; i < voiceChannelCount; i++, channel++) {
        if (channel->f4 == 0) {
            continue;
        }
        if (channel->f78 != 0 ? (filter & 1) : (filter & 2)) {
            matches++;
        }
    }
    return matches;
}

