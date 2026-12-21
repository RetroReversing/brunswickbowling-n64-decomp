#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_80099F50 in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80067320 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008E3DC in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003E420 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80014DF0 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FDFE0 in BATTLETANXGA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003E790 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80082EC0 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002A020 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E7460 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800258F0 in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008E7F8 in PUZZLE LEAGUE N64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002C110 in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007458C in PPG CHEMICAL X (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007F640 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80093F1C in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008D52C in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009C800 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80089B8C in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006C920 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008A62C in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80068280 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006FFFC in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019E3DC in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800D0B6C in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80067F3C in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007FC50 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800986B0 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in readSpinEffectParams in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct {
    u8 pad_0[0x20];
    f32 f20;
    u8 pad_24[0x92];
    u8 fB6;
    u8 pad_B7[0x1E];
    u8 fD5;
    u8 pad_D6[6];
    f32 fDC;
} Obj8C630;

/* Reads the spin effect's start step (+0xB6) and segment count (+0xD5) from the script stream, sets the rate at +0x20 and the angle step 2*PI/count at +0xDC, and returns the cursor past the data. */ /* Reads the start step (+0xB6) and step count (+0xD5) from the script stream, sets the rate at +0x20 and the angle step 2*PI/count at +0xDC, and returns the cursor past the data. */ /* Reads two bytes from the script stream: a flag at +0xB6 and a segment count at +0xD5. Sets the rate at +0x20 and the angle step (2*PI / count) at +0xDC, then returns the cursor past the data. */ u8 *func_8005E12C(Obj8C630 *effect, u8 *cursor) {
    effect->fB6 = *cursor++;
    effect->fD5 = *cursor++;
    effect->f20 = (f32)*cursor / 50.0;
    effect->fDC = 6.2831852 / (f32)effect->fD5;
    return cursor + 1;
}

