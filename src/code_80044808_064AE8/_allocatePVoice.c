#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to allocatePVoice in Glover (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80058418 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to allocatePVoice in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80018198 in Forsaken (local match library) (matched), with its names changed by decompdecomp */
/* identical to allocatePVoice in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to allocatePVoice in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to allocatePVoice in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to allocatePVoice in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to allocatePVoice in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to allocatePVoice in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to allocatePVoice in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A1158 in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to allocatePVoice in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80048678 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to allocatePVoice in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to allocatePVoice in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 linkNodeAtHead();
s32 alUnlink();

/* Picks a voice for a new note from the pool at `pool`. A free voice from the list at +0x14,
 * or else the list at +0x4, is moved onto the active list at +0xC and returned in *voiceOut.
 * If both are empty, scans the active list for an idle voice (+0xD8 == 0) whose wave priority
 * (+0x16 of its wave at +8) is no greater than `prio` and returns the one with the lowest
 * priority. Returns 1 when a voice was picked from the active list, 0 otherwise. */
s32 _allocatePVoice(u8 *voiceChannels, void **voiceOut, s16 priorityLimit)
{
    s32 found = 0;
    void *voice;

    voice = *(void **)(voiceChannels + 0x14);
    if (voice == NULL) {
        voice = *(void **)(voiceChannels + 0x4);
    }
    if (voice != NULL) {
        *voiceOut = voice;
        alUnlink(voice);
        linkNodeAtHead(voice, voiceChannels + 0xC);
    } else {
        voice = *(void **)(voiceChannels + 0xC);
        while (voice != NULL) {
            if (priorityLimit >= *(s16 *)(*(u8 **)((u8 *)voice + 8) + 0x16) && *(s32 *)((u8 *)voice + 0xD8) == 0) {
                *voiceOut = voice;
                found = 1;
                priorityLimit = *(u16 *)(*(u8 **)((u8 *)voice + 8) + 0x16);
            }
            voice = *(void **)voice;
        }
    }
    return found;
}

