#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_800728AC in monopoly (matched), with its names changed by decompdecomp */
/* identical to func_800A1F1C in READY 2 RUMBLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80081D2C in OgreBattle64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008064C in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80033D2C in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80186D4C in BATMAN BEYOND RETURN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800979CC in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80064D9C in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003BEEC in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800128BC in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FBAAC in BATTLETANXGA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003C25C in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008098C in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80027AE0 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E4D3C in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to unlinkAllListNodes in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80029B8C in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007D10C in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800919AC in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008B00C in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BD65C in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009A22C in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008766C in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006A3CC in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008810C in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80065CFC in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002BCFC in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019BE6C in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800CE64C in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800659CC in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007D71C in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009617C in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in setVoiceVolumeById in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct {
    u8 pad0[0x44];
    s32 i44;
    u8 pad48[0xCB - 0x48];
    u8 bCB;
    u8 bCC;
    u8 padCD[0x13C - 0xCD];
} Rec;

extern s32 voiceChannelCount;
extern Rec *voiceChannels;

/* Sets the volume (clamped to 0-127) on every voice channel playing soundId, and returns how many channels matched. */ /* Sets the volume (clamped to 0..127) on every voice channel playing soundId, and returns how many channels matched. */ s32 func_8005BBBC(s32 soundId, s32 volume) {
    s32 index;
    s32 matches;
    Rec *voice;

    if (soundId == 0) {
        return 0;
    }
    if (volume < 0) {
        volume = 0;
    } else if (volume >= 0x80) {
        volume = 0x7F;
    }
    matches = 0;
    voice = voiceChannels;
    for (index = 0; index < voiceChannelCount; index++, voice++) {
        if (voice->i44 == soundId) {
            matches++;
            voice->bCB = volume;
            voice->bCC = 0xFF;
        }
    }
    return matches;
}

