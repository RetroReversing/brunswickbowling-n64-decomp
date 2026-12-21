#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_80099D0C in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800670DC in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003E1DC in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80014BAC in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FDD9C in BATTLETANXGA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003E54C in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80082C7C in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80029DDC in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E721C in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800256AC in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002BECC in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007F3FC in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80093CD8 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008D2E8 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009C5BC in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80089948 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006C6DC in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008A3E8 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006803C in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019E198 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800D0928 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80067CF8 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80089CAC in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007FA0C in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009846C in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in readSeqEnvelope in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct {
    u8 pad0[0x58];
    f32 slope[3];
    s32 stepTicks;
    u8 pad68[0xBF - 0x68];
    u8 divisor;
    u8 level[3];
    u8 padC3[3];
    u8 length[3];
} SeqEnvelope;

/* Reads one envelope's header from the sequence bytes: a divisor, then three (length, level) segments, each with its slope. Returns the byte after the header. */
/* Reads one envelope's header from the sequence bytes: a divisor, then three (length, level) segments with their slopes. Returns the byte after the header. */ u8 *func_8005DEE8(SeqEnvelope *envelope, u8 *seqBytes) {
    u8 segCount;
    s32 level;

    segCount = *seqBytes++;
    if (segCount == 0) {
        segCount = 1;
    }
    envelope->divisor = segCount;
    envelope->stepTicks = 0x400 / segCount;
    envelope->level[0] = *seqBytes++;
    segCount = *seqBytes++;
    envelope->length[0] = segCount;
    level = *seqBytes++;
    envelope->level[1] = level;
    envelope->slope[0] = (1.0 / (f32)segCount) * (f32)(level - envelope->level[0]);
    segCount = *seqBytes++;
    envelope->length[1] = segCount;
    level = *seqBytes++;
    envelope->level[2] = level;
    envelope->slope[1] = (1.0 / (f32)segCount) * (f32)(level - envelope->level[1]);
    segCount = *seqBytes++;
    envelope->length[2] = segCount;
    envelope->slope[2] = 1.0 / (f32)segCount;
    return seqBytes;
}
