#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_80035F38 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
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

extern s32 voiceChannelCount;
extern void *voiceChannels;

typedef struct { int field_0; unsigned char pad_4[64]; int field_44; } __repair_record_var_v1;
/* Updates the flags of every voice channel owned by ownerId: keeps the bits in clearMask, then ORs in setBits. */ void func_8005DE18(s32 ownerId, s32 clearMask, s32 setBits) {
    s32 i;
    void *channel;

    channel = voiceChannels;
    i = 0;
    if (i < voiceChannelCount) {
        do {
            i += 1;
            if (((__repair_record_var_v1*)channel)->field_44 == ownerId) {
                ((__repair_record_var_v1*)channel)->field_0 = (s32) ((((__repair_record_var_v1*)channel)->field_0 & clearMask) | setBits);
            }
            channel += 0x13C;
        } while (i < voiceChannelCount);
    }
}

