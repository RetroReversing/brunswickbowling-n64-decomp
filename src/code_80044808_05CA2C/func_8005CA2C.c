#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_80098838 in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80065C08 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002A9F8 in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009281C in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BE4C8 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019CCDC in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to updateVoiceVolumePan in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in updateChannelVolumePan in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
void alSynSetPan(void *synth, void *voice, s32 pan);
void alSynSetVol(void *synth, void *voice, s16 vol, s32 t);
extern u8 *voiceArray;
extern s32 voiceVolTime;
extern u16 audioMixLevelA;
extern u16 audioMixLevelB;
extern u8 alSynth[];

/* Recomputes one voice's volume and pan from its channel and master levels, and
   sends each to the synth only when it has changed. */
/* Recomputes one voice's volume and pan from its channel and master levels, and sends each to the synth only when it has changed. */ /* Recomputes one voice's volume and pan from its channel and master levels, and sends each to the synth only when it has changed. */ void func_8005CA2C(u8 *chan, s32 voiceIndex) {
    u32 volume;
    u32 masterVol;

    volume = (u32) (chan[0xBC] * chan[0xC4] * chan[0xBB] * *(s16 *) (chan + 0x9E)) >> 13;
    if (volume > 0x7FFF) {
        volume = 0x7FFF;
    }
    if (*(s32 *) (chan + 0x78) == 0) {
        masterVol = audioMixLevelB;
    } else {
        masterVol = audioMixLevelA;
    }
    volume *= masterVol;
    volume >>= 15;
    if (*(s32 *) (chan + 0x10) != -1) {
        volume = (volume * *(s32 *) (chan + 0x10)) / *(u32 *) (chan + 0x1C);
    }
    if (volume != *(u16 *) (chan + 0xA0)) {
        *(u16 *) (chan + 0xA0) = volume;
        alSynSetVol(alSynth, voiceArray + voiceIndex * 0x1C, volume, voiceVolTime);
    }
    volume = ((chan[0xBD] * *(s16 *) (chan + 0xB0)) >> 7) & 0x7F;
    if (volume != chan[0xBE]) {
        chan[0xBE] = volume;
        alSynSetPan(alSynth, voiceArray + voiceIndex * 0x1C, volume);
    }
}

