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

s32 queueItem();
s32 defaultMessageHandler();
s32 startVoiceRequest();
extern char D_80082F78[];
extern char D_800833B0[];
extern char D_8008C894[];

/* Message handler for sound requests: message 0x209 starts a voice request and queues the sound, any other message goes to the default handler. */ s32 func_8001D890(s32 client, s32 param, s32 msgType) {
    s32 result;
    if (msgType != 0x209) {
        result = defaultMessageHandler(client, param & 0xFF);
    } else {
        startVoiceRequest(D_8008C894, 0);
        queueItem(D_80082F78, D_800833B0);
        result = 0;
    }
    return result;
}

