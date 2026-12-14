#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_8009A0A4 in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80067474 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008E530 in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003E574 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80014F44 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FE134 in BATTLETANXGA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003E8E4 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80083014 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002A174 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E75B4 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80025A44 in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008E94C in PUZZLE LEAGUE N64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to Fdistort in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800746E0 in PPG CHEMICAL X (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007F794 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80094070 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008D680 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BFD34 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009C954 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80089CE0 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006CA74 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008A780 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800683D4 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80070150 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002E438 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019E530 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800D0CC0 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80068090 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007FDA4 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80098804 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in readDeltaSample in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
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

typedef struct L8C774 { u8 pad0[0x30]; f32 f30; u8 pad34[0x5C]; f32 f90; } L8C774;
extern f64 D_8007A268;

/* Reads one signed byte from src, scales it to a delta (value / 100), and adds it to state->f30, remembering the delta in state->f90; returns the advanced source pointer. */ u8 *func_8005E280(L8C774 *state, u8 *src) {
    s32 raw;
    f32 delta;

    raw = *src++;
    if (raw & 0x80) {
        raw |= ~0xFF;
    }
    delta = (f32)raw / D_8007A268;
    state->f30 = state->f30 - state->f90 + delta;
    state->f90 = delta;
    return src;
}

