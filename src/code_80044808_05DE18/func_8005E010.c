#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_80099E34 in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80067204 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003E304 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80014CD4 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FDEC4 in BATTLETANXGA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003E674 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80082DA4 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80029F04 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E7344 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800257D4 in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002BFF4 in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007F524 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80093E00 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008D410 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BFAC4 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009C6E4 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80089A70 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006C804 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008A510 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80068164 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002E1C8 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019E2C0 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800D0A50 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80067E20 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007FB34 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80098594 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in seqCmdChannelVolume in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct Voice {
    u8 pad0[0x74];
    s32 channel;   /* 0x74 */
    u8 pad78[0x9C - 0x78];
    s16 vol;       /* 0x9C */
    u8 pad9E[0xA8 - 0x9E];
    s16 base;      /* 0xA8 */
    u8 padAA[0x13C - 0xAA];
} Voice;
extern s32 D_800A5A64;
extern Voice *D_800A5A5C;
extern s32 D_800A5A54;

/* Sequence command: scales the volume byte at seq and applies it to the track when its direct flag is set, otherwise to every voice on the track's channel. Returns the advanced sequence pointer. */ u8 *func_8005E010(u8 *track, u8 *seq) {
    s32 trackVol;
    s32 voiceVol;
    s32 i;
    Voice *voice;

    trackVol = (*seq * 0x6000 / 120) / D_800A5A64;
    voiceVol = (trackVol * *(s16 *) (track + 0x98)) >> 7;
    seq++;
    if (*(s32 *) (track + 0x78) != 0) {
        *(s16 *) (track + 0x9C) = trackVol;
    } else {
        voice = D_800A5A5C;
        for (i = 0; i < D_800A5A54; i++, voice++) {
            if (voice->channel == *(s32 *) (track + 0x74)) {
                voice->base = trackVol;
                voice->vol = voiceVol;
            }
        }
    }
    return seq;
}

