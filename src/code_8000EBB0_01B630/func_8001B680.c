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
s32 startVoiceRequest();
extern char D_8008C87C[];
extern char D_8008C894[];
extern char sharedVoiceRequest[];
extern char D_8008C8DC[];

/* Maps an event id to a voice request and starts it; event 0x209 starts it only when owner's flag at 0x30 is set, and unknown ids return 1 (no voice). */ s32 func_8001B680(void *owner, s32 arg1, s32 eventId) {
    s32 *voiceRequest;

    switch (eventId) {
    case 0x209:
        if (M2C_FIELD(owner, s32 *, 0x30) != 0) {
            queueItem(owner, 0);
            voiceRequest = D_8008C894;

            startVoiceRequest(voiceRequest, 1);
            return 0;
        }
        return 1;
    case 0x211:
        voiceRequest = sharedVoiceRequest;
        {
startVoiceRequest(voiceRequest, 1);
return 0;
}
    case 0x212:
        voiceRequest = D_8008C87C;
        {
startVoiceRequest(voiceRequest, 1);
return 0;
}
    case 0x213:
        voiceRequest = D_8008C894;
        {
startVoiceRequest(voiceRequest, 1);
return 0;
}
    case 0x214:
        voiceRequest = D_8008C8DC;
        {
startVoiceRequest(voiceRequest, 1);
return 0;
}
    default:
        /* Duplicate return node #10. Try simplifying control flow for better match */
        return 1;
    }
}

