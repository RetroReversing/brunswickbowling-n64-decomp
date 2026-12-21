#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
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

typedef struct EnvelopeChannel {
    u8 pad0[0x3C];
    s32 startTime;
    s32 baseTime;
    u8 pad44[0x54 - 0x44];
    s32 endTime;
    u8 pad58[0x9A - 0x58];
    u16 holdTime;
    u8 pad9C[0xB2 - 0x9C];
    u16 attackRate;
    u16 releaseRate;
    u8 padB6[0xBF - 0xB6];
    u8 releaseFlag;
    u8 sustainLevel;
    u8 padC1[0xC3 - 0xC1];
    s8 active;
    u8 volumeTarget;
    u8 volumeCurrent;
} EnvelopeChannel;

/* Starts a channel envelope: picks its end time from the hold or attack rate, then marks it active and copies the current volume. */
void func_8005CCA4(void *channelPtr) {
    EnvelopeChannel *channel = channelPtr;
    u16 rate;

    if (channel->holdTime != 0x7FFF) {
        rate = channel->attackRate;
        if (rate != 0) {
            s32 end;
            end = channel->baseTime + (rate << 8);
            channel->endTime = end; goto block_5;
        }
        channel->endTime = (s32) (channel->startTime - (channel->releaseRate << 8));
    } else {
        s32 end;
        end = channel->baseTime + 0x7FFFFFFF;
        channel->endTime = end;
block_5: ;
    }
    channel->active = 1;
    channel->volumeTarget = channel->sustainLevel;
    channel->volumeCurrent = channel->releaseFlag;
}
