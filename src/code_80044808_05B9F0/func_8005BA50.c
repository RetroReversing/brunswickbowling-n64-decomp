#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_80097860 in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80064C30 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003BD80 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80012750 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FB940 in BATTLETANXGA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003C0F0 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80080820 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80027974 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E4BD0 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80023244 in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80029A20 in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007CFA0 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80091840 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008AEA0 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BD4F0 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009A0C0 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80087500 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006A260 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80087FA0 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80065B90 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002BB90 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019BD00 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800CE4E0 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80065860 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80087850 in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007D5B0 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80096010 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in setVoiceChannelsByOwner in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct E8D790 {
    u8 pad0[0x44];
    s32 f44;
    u8 pad48[0xB0 - 0x48];
    s16 fB0;
    u8 padB2[0xBE - 0xB2];
    u8 fBE;
    u8 padBF[0x13C - 0xBF];
} E8D790;
extern s32 D_800A5A54;
extern E8D790 *D_800A5A5C;

/* Sets the value of every voice channel owned by ownerId and marks those channels dirty. Returns how many channels matched. */
s32 func_8005BA50(s32 ownerId, s16 value) {
    E8D790 *channel;
    s32 i;
    s32 count;

    if (ownerId == 0) {
        return 0;
    }
    i = 0;
    count = 0;
    channel = D_800A5A5C;
    for (; i < D_800A5A54; i++, channel++) {
        if (channel->f44 == ownerId) {
            count++;
            channel->fB0 = value;
            channel->fBE = 0xFF;
        }
    }
    return count;
}
