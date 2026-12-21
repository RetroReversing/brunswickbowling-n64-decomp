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

extern M2C_UNK D_800ADF50;

/* Copies one channel's 6-byte entry from the pak channel table into info; the type comes from the top bits of byte 1, and the rest is only copied for type 0. */ void __osPfsGetOneChannelData(s32 channel, void *info) {
    struct { u8 bytes[6]; } __repair_channel;
    u8 *entry;
    s32 entryIdx;
    u32 channelType;

    entry = (u8 *)&D_800ADF50;
    for (entryIdx = 0; entryIdx < channel; entryIdx++) {
        entry++;
    }
    __repair_channel = *(typeof(__repair_channel) *)entry;
    channelType = (u32) (__repair_channel.bytes[1] & 0xC0) >> 4;
    M2C_FIELD(info, s8 *, 3) = (s8) channelType;
    if (channelType == 0) {
        M2C_FIELD(info, s16 *, 0) = (s16) (__repair_channel.bytes[3] | ((u8) __repair_channel.bytes[4] << 8));
        M2C_FIELD(info, u8 *, 2) = __repair_channel.bytes[5];
    }
}

