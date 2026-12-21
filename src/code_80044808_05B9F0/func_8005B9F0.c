#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

typedef struct VoiceChannel {
    u8 pad0[0x44];
    s32 ownerId;
    u8 pad48[0x56];
    s16 param9E;
    u8 padA0[0x13C - 0xA0];
} VoiceChannel;
extern s32 voiceChannelCount;
extern VoiceChannel *voiceChannels;

/* Sets the s16 parameter on every voice channel owned by ownerId and returns how many matched; does nothing for owner 0. */
s32 func_8005B9F0(s32 ownerId, s16 value) {
    VoiceChannel *channel;
    s32 index;
    s32 matchCount;

    if (ownerId == 0) {
        return 0;
    }
    index = 0;
    matchCount = 0;
    channel = voiceChannels;
    for (; index < voiceChannelCount; index++, channel++) {
        if (channel->ownerId == ownerId) {
            channel->param9E = value;
            matchCount++;
        }
    }
    return matchCount;
}

