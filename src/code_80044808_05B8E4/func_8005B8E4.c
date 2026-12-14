#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_800976F4 in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80064AC4 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003BC14 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800125E4 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FB7D4 in BATTLETANXGA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003BF84 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800806B4 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80027808 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E4A64 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800230D8 in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800298B4 in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007CE34 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800916D4 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008AD34 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BD384 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80099F54 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80087394 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006A0F4 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80087E34 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80065A24 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002BA24 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019BB94 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800CE374 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800656F4 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800876E4 in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007D444 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80095EA4 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in setVoiceChannelsForOwner in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct E8D618 {
    s32 flags;
    u8 pad4[0xC];
    s32 f10;
    u8 pad14[8];
    s32 f1C;
    u8 pad20[0x24];
    s32 f44;
    u8 pad48[0x13C - 0x48];
} E8D618;
extern s32 D_800A5A54;
extern E8D618 *D_800A5A5C;

/* Walks the voice channels. For each one owned by owner (f44) that is idle
 * (f10 == -1): if it has the flag bit 1 set it is stopped and cleared, else it
 * is given the level v (arg1, or 1 when arg1 is 0). Returns the number of
 * channels touched. A zero owner matches nothing. */
s32 func_8005B8E4(s32 owner, s32 arg1) {
    E8D618 *channel;
    s32 i;
    s32 count;
    s32 level;

    if (owner == 0) {
        return 0;
    }
    level = arg1;
    if (arg1 == 0) {
        level = 1;
    }
    i = 0;
    count = 0;
    channel = D_800A5A5C;
    for (; i < D_800A5A54; i++, channel++) {
        if (channel->f44 == owner && channel->f10 == -1) {
            if (channel->flags & 1) {
                channel->f1C = 1;
                channel->f10 = 0;
                channel->flags &= ~1;
            } else {
                channel->f1C = level;
                channel->f10 = arg1;
            }
            count++;
        }
    }
    return count;
}
