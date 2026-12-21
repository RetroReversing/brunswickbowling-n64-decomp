#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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

extern s32 blinkTimer;
extern s32 lastVoiceCueTime;

/* Stores a cue in the first empty word of the voice's 12-entry cue table at +0x44, and records the current blink timer as the last cue time. */ void func_80037A10(void *voice, s32 cue) {
    s32 slot;

    do { slot = 0; } while (0);
    if (M2C_FIELD(voice, s32 *, 0x44) != 0) {
      void *slotPtr;
        slotPtr = voice;
loop_2:
        slotPtr += 4;
        if (slot < 0xC) {
            do { slot += 1; } while (0);
            if (M2C_FIELD(slotPtr, s32 *, 0x44) != 0) {
                goto loop_2;
            }
        }
    }
    M2C_FIELD((voice + ((slot << 2))), s32 *, 0x44) = cue;
    lastVoiceCueTime = blinkTimer;
}

