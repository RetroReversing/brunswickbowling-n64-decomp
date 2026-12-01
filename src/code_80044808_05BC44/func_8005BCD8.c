#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_80097AE8 in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80064EB8 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003C008 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800129D8 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FBBC8 in BATTLETANXGA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003C378 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80080AA8 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80027BFC in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E4E58 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800234CC in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to MusHandleGetPtrBank in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007D228 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80091AC8 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008B128 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BD778 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009A348 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80087788 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006A4E8 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80088228 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80065E18 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002BE18 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019BF88 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800CE768 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80065AE8 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80087AD8 in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007D838 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80096298 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in lookupVoiceChannelId in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct E8DA30 {
    u8 pad0[0x44];
    s32 f44;
    u8 pad48[0x7C - 0x48];
    s32 f7C;
    u8 pad80[0x13C - 0x80];
} E8DA30;
extern s32 D_800A5A54;
extern E8DA30 *D_800A5A5C;

/* Returns the id (f7C) of the voice channel whose key (f44) matches key; 0 if key is 0 or no channel matches. */ s32 func_8005BCD8(s32 key) {
    E8DA30 *channel;
    s32 i;

    if (key == 0) {
        return 0;
    }
    i = 0;
    channel = D_800A5A5C;
    for (; i < D_800A5A54; i++, channel++) {
        if (channel->f44 == key) {
            return channel->f7C;
        }
    }
    return 0;
}

