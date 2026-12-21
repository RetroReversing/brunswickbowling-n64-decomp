#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct VoiceChannel {
    s32 flags;
    u8 pad4[0xC];
    s32 status;                 /* 0x10: -1 when idle */
    u8 pad14[8];
    s32 level;                  /* 0x1C */
    u8 pad20[0x24];
    s32 owner;                  /* 0x44 */
    u8 pad48[0x13C - 0x48];
} VoiceChannel;
extern s32 voiceChannelCount;
extern VoiceChannel *voiceChannels;

/* Walks the voice channels. For each one owned by owner that is idle
 * (status == -1): if it has the flag bit 1 set it is stopped and cleared, else it
 * is given the level (level, or 1 when level is 0). Returns the number of
 * channels touched. A zero owner matches nothing. */
s32 func_8005B8E4(s32 owner, s32 level) {
    VoiceChannel *channel;
    s32 i;
    s32 count;
    s32 newLevel;

    if (owner == 0) {
        return 0;
    }
    newLevel = level;
    if (level == 0) {
        newLevel = 1;
    }
    i = 0;
    count = 0;
    channel = voiceChannels;
    for (; i < voiceChannelCount; i++, channel++) {
        if (channel->owner == owner && channel->status == -1) {
            if (channel->flags & 1) {
                channel->level = 1;
                channel->status = 0;
                channel->flags &= ~1;
            } else {
                channel->level = newLevel;
                channel->status = level;
            }
            count++;
        }
    }
    return count;
}
