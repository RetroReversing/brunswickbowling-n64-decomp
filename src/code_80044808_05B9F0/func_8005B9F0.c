#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_800726E0 in monopoly (matched), with its names changed by decompdecomp */
/* identical to func_800A1D50 in READY 2 RUMBLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80081B60 in OgreBattle64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80080480 in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80033B60 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80186B80 in BATMAN BEYOND RETURN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80097800 in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80064BD0 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003BD20 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800126F0 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FB8E0 in BATTLETANXGA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003C090 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800807C0 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80027914 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E4B70 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800231E4 in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to MusHandleSetVolume in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007CF40 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800917E0 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008AE40 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BD490 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009A060 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800874A0 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006A200 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80087F40 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80065B30 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002BB30 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019BCA0 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800CE480 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80065800 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800877F0 in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007D550 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80095FB0 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in setVoiceParamByOwner in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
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

typedef struct E8D72C {
    u8 pad0[0x44];
    s32 f44;
    u8 pad48[0x56];
    s16 f9E;
    u8 padA0[0x13C - 0xA0];
} E8D72C;
extern s32 D_800A5A54;
extern E8D72C *D_800A5A5C;

/* Sets the parameter on every voice channel owned by owner and returns how many channels matched; owner 0 matches nothing. */ s32 func_8005B9F0(s32 owner, s16 value) {
    E8D72C *channel;
    s32 index;
    s32 matchCount;

    if (owner == 0) {
        return 0;
    }
    index = 0;
    matchCount = 0;
    channel = D_800A5A5C;
    for (; index < D_800A5A54; index++, channel++) {
        if (channel->f44 == owner) {
            channel->f9E = value;
            matchCount++;
        }
    }
    return matchCount;
}

