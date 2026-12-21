#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct VoiceChannel {
    u8 pad0[0x44];
    s32 ownerId;
    u8 pad48[0xB0 - 0x48];
    s16 volume;
    u8 padB2[0xBE - 0xB2];
    u8 dirty;
    u8 padBF[0x13C - 0xBF];
} VoiceChannel;
extern s32 voiceChannelCount;
extern VoiceChannel *voiceChannels;

/* Sets the volume of every voice channel owned by ownerId and marks those channels dirty. Returns how many channels matched. */
s32 func_8005BA50(s32 ownerId, s16 volume) {
    VoiceChannel *channel;
    s32 i;
    s32 count;

    if (ownerId == 0) {
        return 0;
    }
    i = 0;
    count = 0;
    channel = voiceChannels;
    for (; i < voiceChannelCount; i++, channel++) {
        if (channel->ownerId == ownerId) {
            count++;
            channel->volume = volume;
            channel->dirty = 0xFF;
        }
    }
    return count;
}
