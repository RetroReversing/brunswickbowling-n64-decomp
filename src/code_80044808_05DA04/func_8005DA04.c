#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_80099828 in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80066BF8 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003DCF8 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800146C8 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FD8B8 in BATTLETANXGA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003E068 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80082798 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800298EC in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E6D38 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800251BC in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800D0444 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002B9E8 in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007EF18 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800937F4 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008CE04 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BF4B8 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009C0D8 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80089464 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006C1F8 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80089F04 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80067B58 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019DCB4 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to allocSeqSlotVoice in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
typedef struct {
    s32 script;
    s32 priority;
} SeqSlot;

typedef struct {
    u8 pad0[0x10];
    s32 data10;
    u8 pad14[4];
    SeqSlot slots[1];
} SeqBank;

typedef struct {
    u8 pad0[4];
    s32 f4;
    u8 pad8[0x3C];
    s32 f44;
    s32 f48;
    u8 pad4C[0x2C];
    SeqBank *f78;
    s32 f7C;
    s32 f80;
    u8 pad84[0x1A];
    s16 f9E;
    u8 padA0[6];
    s16 fA6;
    u8 padA8[8];
    s16 fB0;
    u8 padB2[0x8A];
} SeqVoice;

void resetSeqChannel(SeqVoice *voice);
extern s32 voiceChannelCount;
extern SeqVoice *seqVoicePool;
extern s32 nextBankHandle;

/* Finds a free dynamic voice (or steals the lowest-priority one if it is outranked), binds it to the bank slot's script, and returns its sequence id, or 0 on failure. */ /* Finds a free dynamic voice (or steals the lowest-priority one if it is outranked), binds it to the bank slot's script, and returns its sequence id, or 0 on failure. */ s32 func_8005DA04(SeqBank *bank, s32 index, s16 volume, s16 pan, s32 priority) {
    SeqVoice *voice;
    SeqVoice *victim;
    s32 lowestPriority;
    s32 i;

    if (priority == -1) {
        priority = bank->slots[index].priority;
    }
    lowestPriority = priority + 1;
    for (i = 4, voice = seqVoicePool; i < voiceChannelCount; i++, voice++) {
        if (voice->f4 == 0) {
            resetSeqChannel(voice);
            voice->fA6 = index;
            voice->f78 = bank;
            voice->f9E = volume;
            voice->fB0 = pan;
            voice->f48 = priority;
            voice->f44 = nextBankHandle++;
            if (bank->data10 != 0) {
                voice->f7C = bank->data10;
            }
            voice->f4 = voice->f80 = bank->slots[index].script;
            return voice->f44;
        }
        if (voice->f78 != 0 && voice->f48 < lowestPriority) {
            lowestPriority = voice->f48;
            victim = voice;
        }
    }
    if (lowestPriority < priority) {
        resetSeqChannel(victim);
        victim->fA6 = index;
        victim->f78 = bank;
        victim->f9E = volume;
        victim->fB0 = pan;
        victim->f48 = priority;
        victim->f44 = nextBankHandle++;
        if (bank->data10 != 0) {
            victim->f7C = bank->data10;
        }
        victim->f4 = victim->f80 = bank->slots[index].script;
        return victim->f44;
    }
    return 0;
}

