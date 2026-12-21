#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_8009A498 in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80067868 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003E968 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80015338 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FE528 in BATTLETANXGA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003ECD8 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80083408 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002A4D4 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E79A8 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80025DA4 in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002C658 in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007FB88 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80094464 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008DA74 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C0128 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009CD48 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008A0D4 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006CE68 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008AB74 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800687C8 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002E82C in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019E924 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800D10B4 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80068484 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* Partial candidate from function #98784249633 in project #23; rechecked locally. */
/* adapted from similar verified C in seqHandleChannelCommand in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct {
    u8 pad0[0x44];
    s32 i44;
    u8 pad48[0x7C - 0x48];
    s32 i7C;
    u8 pad80[0x13C - 0x80];
} Rec;

typedef struct {
    u8 pad0[0x44];
    s32 i44;
    s32 depth48;
    u8 pad4C[0x78 - 0x4C];
    s32 i78;
    s32 i7C;
    u8 pad80[0x9E - 0x80];
    s16 h9E;
    u8 padA0[0xB0 - 0xA0];
    s16 hB0;
} Obj;

s32 allocSeqSlotVoice(s32, s32, s32, s32, s32);
extern s32 voiceChannelCount;
extern Rec *voiceChannels;

/* Reads a variable-length operand from the sequence script, allocates a voice for it, and copies the sequence's i44/i7C into each voice channel with that id. Returns the advanced script pointer. */ /* Reads a variable-length value from the sequence script, evaluates it, and copies the sequence's i44/i7C fields into any voice channel whose id matches the result. Returns the advanced script pointer. */ u8 *func_8005E674(Obj *seq, u8 *script) {
    s32 operand;
    s32 voiceId;
    s32 i;
    s32 unusedCount;
    Rec *voice;

    operand = *script++;
    if (operand >= 0x80) {
        operand = ((operand & 0x7F) << 8) + *script++;
    }
    seq->depth48++;
    voiceId = allocSeqSlotVoice(seq->i78, operand, seq->h9E, seq->hB0, seq->depth48);
    seq->depth48--;
    if (voiceId != 0) {
        voice = voiceChannels;
        for (i = 0; i < voiceChannelCount; i++, voice++) {
            if (voice->i44 == voiceId) {
                voice->i44 = seq->i44;
                voice->i7C = seq->i7C;
            }
        }
    }
    return script;
}

