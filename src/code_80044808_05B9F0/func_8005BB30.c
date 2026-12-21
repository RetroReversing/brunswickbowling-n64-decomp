#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_80097940 in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80064D10 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003BE60 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80012830 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FBA20 in BATTLETANXGA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003C1D0 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80080900 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80027A54 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E4CB0 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80023324 in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80029B00 in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007D080 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80091920 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008AF80 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BD5D0 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009A1A0 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSndpPlay in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006A340 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80088080 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80065C70 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002BC70 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019BDE0 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800CE5C0 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80065940 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007D690 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800960F0 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in setVoiceChannelVolume in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct {
    u8 pad0[0x44];
    s32 i44;
    u8 pad48[0x98 - 0x48];
    s16 h98;
    u8 pad9A[2];
    s16 h9C;
    u8 pad9E[0xA8 - 0x9E];
    u16 hA8;
    u8 padAA[0x13C - 0xAA];
} Rec;

extern s32 voiceChannelCount;
extern Rec *voiceChannels;

/* Sets the volume of every voice channel playing soundId, scaling its base volume, and returns how many channels matched. */ /* Sets the volume of every voice channel playing soundId, scaling its base volume, and returns how many channels matched. */ s32 func_8005BB30(s32 soundId, s32 volume) {
    s32 i;
    s32 matched;
    Rec *chan;

    if (soundId == 0) {
        return 0;
    }
    if (volume <= 0) {
        volume = 1;
    } else if (volume >= 0x101) {
        volume = 0x100;
    }
    matched = 0;
    chan = voiceChannels;
    for (i = 0; i < voiceChannelCount; i++, chan++) {
        if (chan->i44 == soundId) {
            matched++;
            chan->h98 = volume;
            chan->h9C = (chan->hA8 * volume) >> 7;
        }
    }
    return matched;
}

