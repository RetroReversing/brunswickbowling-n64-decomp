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

s32 startVoiceRequest();
s32 addVoiceCue();
extern char D_8008C798[];
extern char D_8008C7C4[];

/* Plays the opening announcement voice, then either queues the second voice on the announcer's slot list or plays it directly, and ends with the closing voice. */ void func_80037F38(void *announcer) {
    startVoiceRequest(D_8008C798, 0);
    if (M2C_FIELD(announcer, s32 *, 0x13C) != 0) {
        addVoiceCue(announcer, D_8008C798 + 0x16);
    } else {
        startVoiceRequest(D_8008C798 + 0x16, 0);
    }
    startVoiceRequest(D_8008C7C4, 0);
}

