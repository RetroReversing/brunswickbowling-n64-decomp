#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct Voice {
    u8 pad0[0x74];
    s32 channel;   /* 0x74 */
    u8 pad78[0x9C - 0x78];
    s16 vol;       /* 0x9C */
    u8 pad9E[0xA8 - 0x9E];
    s16 base;      /* 0xA8 */
    u8 padAA[0x13C - 0xAA];
} Voice;
extern s32 audioFrameRate;
extern Voice *voiceChannels;
extern s32 voiceChannelCount;

/* Sequence command: scales the volume byte at seq and applies it to the track when its direct flag is set, otherwise to every voice on the track's channel. Returns the advanced sequence pointer. */
u8 *func_8005E010(u8 *track, u8 *seq) {
    s32 trackVol;
    s32 voiceVol;
    s32 i;
    Voice *voice;

    trackVol = (*seq * 0x6000 / 120) / audioFrameRate;
    voiceVol = (trackVol * *(s16 *) (track + 0x98)) >> 7;
    seq++;
    if (*(s32 *) (track + 0x78) != 0) {
        *(s16 *) (track + 0x9C) = trackVol;
    } else {
        voice = voiceChannels;
        for (i = 0; i < voiceChannelCount; i++, voice++) {
            if (voice->channel == *(s32 *) (track + 0x74)) {
                voice->base = trackVol;
                voice->vol = voiceVol;
            }
        }
    }
    return seq;
}

