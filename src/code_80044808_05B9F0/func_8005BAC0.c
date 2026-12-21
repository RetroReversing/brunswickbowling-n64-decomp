#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_800978D0 in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80064CA0 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003BDF0 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800127C0 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FB9B0 in BATTLETANXGA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003C160 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80080890 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800279E4 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E4C40 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800232B4 in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800CE550 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80029A90 in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007D010 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800918B0 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008AF10 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BD560 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009A130 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80087570 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006A2D0 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80088010 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80065C00 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002BC00 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019BD70 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800658D0 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
typedef struct {
    u8 pad0[0x30];
    f32 f30;
    u8 pad34[0x10];
    s32 f44;
    u8 pad48[0x48];
    f32 f90;
    u8 pad94[0x13C - 0x94];
} Chan658D0;
extern s32 voiceChannelCount;
extern Chan658D0 *voiceChannels;

/* Sets the volume of every voice channel owned by ownerId to offset plus that channel's base volume. Returns how many channels matched; does nothing for owner 0. */ s32 func_8005BAC0(s32 ownerId, f32 offset) {
    Chan658D0 *chan;
    s32 i;
    s32 matches;

    if (ownerId == 0) {
        return 0;
    }
    i = 0;
    matches = 0;
    chan = voiceChannels;
    for (; i < voiceChannelCount; i++, chan++) {
        if (chan->f44 == ownerId) {
            chan->f30 = offset + chan->f90;
            matches++;
        }
    }
    return matches;
}

