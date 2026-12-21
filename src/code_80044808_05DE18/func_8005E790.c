#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_8009A5B4 in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80067984 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003EA84 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80015454 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FE644 in BATTLETANXGA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003EDF4 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80083524 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002A5F0 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E7AC4 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80025EC0 in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to Fchangefx in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007FCA4 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80094580 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008DB90 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C0244 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009CE64 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008A1F0 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006CF84 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80071FEC in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008AC90 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800688E4 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002E948 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019EA40 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800D11D0 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800685A0 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008A554 in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800802B4 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80098D14 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in seqCmdDelayFxPreset in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
extern s32 pendingValue;
void startSynFx();

/* Sequence command: reads a delay FX preset index byte from the script stream and starts that preset when pendingValue is 1. Returns the advanced cursor. */ /* Sequence command: reads a preset index byte from the stream and applies that delay FX preset when pendingValue is 1. Returns the advanced cursor. */ u8 *func_8005E790(s32 unusedChannel, u8 *cursor) {
    u8 presetIndex;

    presetIndex = *cursor++;
    if (pendingValue == 1) {
        startSynFx(presetIndex);
    }
    return cursor;
}


