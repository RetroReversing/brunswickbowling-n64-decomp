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

M2C_UNK waitVoiceSlotIdle(M2C_UNK *);                   /* extern */
M2C_UNK stopActiveSoundVoice();                            /* extern */
extern M2C_UNK soundVoiceRequest;
extern u8 soundVariantPlaying;
extern u8 queuedSoundVariant;

/* Per-frame sound voice update: stops the voice when flagged; otherwise, while another variant is playing, queues this voice's variant and marks it queued. */ void func_80046230(void *voice) {
    if (M2C_FIELD(voice, u8 *, 0x15) != 0) {
        stopActiveSoundVoice(voice);
        return;
    }
    if ((soundVariantPlaying != 0) && (M2C_FIELD(voice, u8 *, 0x14) == 0)) {
        queuedSoundVariant = M2C_FIELD(voice, u8 *, 0x21);
        waitVoiceSlotIdle(&soundVoiceRequest);
        soundVariantPlaying = 0;
        M2C_FIELD(voice, u8 *, 0x14) = 1U;
    }
}

