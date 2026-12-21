#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_80099578 in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007C624 in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80066948 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003DA48 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80014418 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FD608 in BATTLETANXGA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003DDB8 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800824E8 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002963C in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E6A88 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80024F0C in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002B738 in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007EC68 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80093544 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008CB54 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BF208 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009BE28 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800891B4 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006BF48 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80089C54 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800678A8 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002D8A4 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019DA04 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to allocSeqVoice in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008FEE8 in HERCULES (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80089518 in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _loadOutputBuffer in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80067564 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to allocSeqVoice in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
typedef struct Voice {
    /* 0x000 */ s32 f0;
    /* 0x004 */ s32 active;
    /* 0x008 */ u8 pad8[0x40];
    /* 0x048 */ s32 prio;
    /* 0x04C */ u8 pad4C[0x28];
    /* 0x074 */ void *owner;
    /* 0x078 */ s32 busy;
    /* 0x07C */ s32 pad7C;
    /* 0x080 */ s32 id;
    /* 0x084 */ u8 pad84[0xB8];
} Voice;
typedef struct {
    u8 pad0[0xC];
    s32 *ids;
} Owner;
extern s32 voiceChannelCount;
extern Voice *voiceChannels;
extern Voice *seqVoicePool;

/* Chooses a synth voice for a sequence channel. Voices 0-3 are reserved for
 * fixed channels (negative slot requests use them). Otherwise it prefers an inactive
 * voice, then steals the busy voice with the lowest priority, then a voice not owned
 * by this owner, then one this owner already used for the slot. Falls back to a
 * slot spread across the dynamic voices. */
/* Chooses a synth voice for a sequence channel: reserved voices 0-3 for fixed slots, else an inactive voice, else steal the lowest-priority busy voice, else a voice not owned by this owner, else the owner's previous voice for the slot. */ s32 func_8005D754(Owner *owner, s32 slot) {
    Voice *voice;
    s32 voiceIdx;
    s32 bestIdx;
    s32 minPrio;

    if (slot < 0) {
        for (voiceIdx = 0, voice = voiceChannels; voiceIdx < 4; voiceIdx++, voice++) {
            if (voice->active == 0) {
                return voiceIdx;
            }
        }
    }
    for (voiceIdx = 4, voice = seqVoicePool; voiceIdx < voiceChannelCount; voiceIdx++, voice++) {
        if (voice->active == 0) {
            return voiceIdx;
        }
    }
    voiceIdx = 4;
    voice = seqVoicePool;
    minPrio = 0x7FFFFFFF;
    bestIdx = 3;
    for (; voiceIdx < voiceChannelCount; voiceIdx++, voice++) {
        if (voice->busy != 0 && voice->prio <= minPrio) {
            minPrio = voice->prio;
            bestIdx = voiceIdx;
        }
    }
    if (bestIdx >= 4) {
        return bestIdx;
    }
    for (voiceIdx = 4, voice = seqVoicePool; voiceIdx < voiceChannelCount; voiceIdx++) {
        if (voice->busy == 0 && voice->owner != owner) {
            return voiceIdx;
        }
    }
    for (voiceIdx = 4, voice = seqVoicePool; voiceIdx < voiceChannelCount; voiceIdx++, voice++) {
        if (voice->owner == owner && owner->ids[slot] == voice->id) {
            return voiceIdx;
        }
    }
    return slot % (voiceChannelCount - 4) + 4;
}
